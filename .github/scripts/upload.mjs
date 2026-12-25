import {readFile, appendFile} from 'node:fs/promises';
import {pathToFileURL} from 'node:url';
import {buildEntry, validateVault, buildTreeChanges} from './archive-data.mjs';

const BRANCH='main';
const wait = ms => new Promise(resolve=>setTimeout(resolve,ms));

// Only use the GitHub API over HTTPS; token is never in input, URL, output, or repository.
export function createGitHubClient(token, repository, fetchImpl = fetch) {
  if (!token) throw new Error('Missing workflow token');
  if (!/^[A-Za-z0-9_.-]+\/[A-Za-z0-9_.-]+$/.test(repository)) throw new Error('Invalid repository');
  const base='https://api.github.com/repos/'+repository;
  return async (path, {method='GET',body,raw=false}={}) => {
    const res=await fetchImpl(base+path,{
      method, redirect:'error',
      headers:{Accept:raw?'application/vnd.github.raw+json':'application/vnd.github+json',
        Authorization:'Bearer '+token, 'Content-Type':'application/json',
        'X-GitHub-Api-Version':'2022-11-28'},
      body:body===undefined?undefined:JSON.stringify(body)
    });
    if(!res.ok) throw Object.assign(new Error('GitHub API HTTP '+res.status),{status:res.status});
    if(res.status===204) return null;
    return res.json();
  };
}

export async function uploadEntry(api, entry, {maxAttempts=5,delay=wait}={}) {
  for(let attempt=0;attempt<maxAttempts;attempt++) {
    const ref=await api('/git/ref/heads/'+BRANCH), head=ref.object.sha;
    const commit=await api('/git/commits/'+head);
    const data=await api('/contents/entries.json?ref='+encodeURIComponent(head),{raw:true});
    const old=validateVault(data);
    // A retry of the same workflow run must not create a duplicate entry.
    if(old.some(e=>e.id===entry.id)) return {id:entry.id,commit:head,duplicate:true};
    const next=[entry,...old];
    const oldTree=await api('/git/trees/'+commit.tree.sha+'?recursive=1');
    const tree=buildTreeChanges(old,next,oldTree);
    const newTree=await api('/git/trees',{method:'POST',body:{base_tree:commit.tree.sha,tree}});
    const created=await api('/git/commits',{method:'POST',body:{
      message:'AC-Archive API upload: '+entry.id,tree:newTree.sha,parents:[head]
    }});
    try {
      await api('/git/refs/heads/'+BRANCH,{method:'PATCH',body:{sha:created.sha,force:false}});
      return {id:entry.id,commit:created.sha,duplicate:false};
    } catch(error) {
      if(![409,422].includes(error.status)) throw error;
      const latest=await api('/git/ref/heads/'+BRANCH);
      if(latest.object.sha===head || attempt===maxAttempts-1) throw error;
      await delay(250*(attempt+1));
    }
  }
  throw new Error('Concurrent updates; please retry the Actions run');
}

async function main() {
  const {GITHUB_EVENT_PATH:eventPath,GITHUB_RUN_ID:runId,GITHUB_REPOSITORY:repo,
    GH_TOKEN:token,GITHUB_STEP_SUMMARY:summary}=process.env;
  if (!eventPath || !/^[0-9]+$/.test(runId || '')) throw new Error('Run through GitHub Actions workflow_dispatch');
  const event=JSON.parse(await readFile(eventPath,'utf8'));
  if(!event.inputs || event.ref!=='main' && event.ref!=='refs/heads/main') throw new Error('Only main-branch workflow dispatch is supported');
  const id='eapi'+runId;
  const entry=buildEntry(event.inputs,id);
  const result=await uploadEntry(createGitHubClient(token,repo),entry);
  const url='https://'+repo.split('/')[0]+'.github.io/'+repo.split('/')[1]+'/#'+encodeURIComponent(id);
  console.log(JSON.stringify({...result,url}));
  if(summary) await appendFile(summary,'## AC-Archive upload complete\n\n- Entry ID: `'+id+'`\n- [Open question]('+url+')\n- Commit: `'+result.commit+'`\n');
}

if(process.argv[1] && import.meta.url===pathToFileURL(process.argv[1]).href) {
  main().catch(error=>{console.error(error.message);process.exitCode=1;});
}
