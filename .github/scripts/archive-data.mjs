// Shared data format mirrored from index.html; keep parsing and export naming in sync.
const GH = {dataPath:"entries.json"};
const STATUS = { todo: '未完成', done: '已完成' };

// [highlight.js key, 顯示名稱, 預設副檔名, ...其他副檔名]
const LANGS = [
  ['javascript', 'JavaScript', 'js', 'mjs', 'cjs', 'jsx'], ['typescript', 'TypeScript', 'ts', 'tsx'],
  ['python', 'Python', 'py'], ['java', 'Java', 'java'], ['c', 'C', 'c', 'h'], ['cpp', 'C++', 'cpp', 'cc', 'hpp'],
  ['csharp', 'C#', 'cs'], ['go', 'Go', 'go'], ['rust', 'Rust', 'rs'], ['ruby', 'Ruby', 'rb'],
  ['php', 'PHP', 'php'], ['swift', 'Swift', 'swift'], ['kotlin', 'Kotlin', 'kt'],
  ['xml', 'HTML / XML', 'html', 'htm', 'xml', 'vue'], ['css', 'CSS', 'css'], ['scss', 'SCSS', 'scss'],
  ['json', 'JSON', 'json'], ['sql', 'SQL', 'sql'], ['bash', 'Shell', 'sh', 'bash', 'zsh'],
  ['lua', 'Lua', 'lua'], ['r', 'R', 'r'], ['yaml', 'YAML', 'yml', 'yaml'],
  ['markdown', 'Markdown', 'md'], ['plaintext', '純文字', 'txt']
];
const LABEL = {}, EXT = {}, EXT_OF = {};
LANGS.forEach(([k, label, ...exts]) => {
  LABEL[k] = label;
  EXT_OF[k] = exts[0];
  exts.forEach(x => EXT[x] = k);
});
const AUTO_SET = ['javascript', 'typescript', 'python', 'java', 'cpp', 'csharp', 'go', 'rust', 'ruby', 'php', 'xml', 'css', 'json', 'sql', 'bash', 'yaml', 'markdown'];

function safeUrl(s) {
  if (!s) return null;
  try {
    const u = new URL(/^[a-z][a-z0-9+.-]*:/i.test(s) ? s : `https://${s}`);
    return /^https?:$/.test(u.protocol) ? u : null;
  } catch { return null; }
}

// 評測站與題號辨識
const qget = (u, keys) => keys.map(k => u.searchParams.get(k)).find(Boolean) || '';
const JUDGES = [
  [/(^|\.)zerojudge\.tw$/, 'ZeroJudge', u => qget(u, ['problemid'])],
  [/(^|\.)tioj\.(ck\.tp\.edu\.tw|infor\.org)$/, 'TIOJ', u => u.pathname.match(/\/problems\/(\d+)/)?.[1]],
  [/(^|\.)tcirc\.tw$/, 'TCIRC', u => qget(u, ['problemid']) || u.pathname.match(/\/problems?\/([A-Za-z0-9_-]+)/i)?.[1]],
  [/(^|\.)tcgs\.tc\.edu\.tw$/, 'Green Judge', u => qget(u, ['problemid'])],
  [/(^|\.)codeforces\.(com|net|ml|es)$/, 'Codeforces', u => {
    let m = u.pathname.match(/\/problemset\/problem\/(\d+)\/([A-Za-z][A-Za-z0-9]*)/);
    if (m) return m[1] + m[2].toUpperCase();
    m = u.pathname.match(/\/(contest|gym)\/(\d+)\/problem\/([A-Za-z][A-Za-z0-9]*)/);
    return m ? { name: m[1] === 'gym' ? 'Codeforces Gym' : 'Codeforces', pid: m[2] + m[3].toUpperCase() } : '';
  }],
  [/(^|\.)atcoder\.jp$/, 'AtCoder', u => u.pathname.match(/\/contests\/[^/]+\/tasks\/([^/?#]+)/)?.[1]],
  [/(^|\.)leetcode\.(com|cn)$/, 'LeetCode', u => u.pathname.match(/\/problems\/([^/?#]+)/)?.[1]],
  [/(^|\.)luogu\.(com\.cn|com)$/, 'Luogu', u => u.pathname.match(/\/problem\/([A-Za-z0-9_]+)/)?.[1]],
  [/(^|\.)cses\.fi$/, 'CSES', u => u.pathname.match(/\/problemset\/(?:task|view)\/(\d+)/)?.[1]],
  [/(^|\.)kattis\.com$/, 'Kattis', u => u.pathname.match(/\/problems\/([^/?#]+)/)?.[1]],
  [/(^|\.)poj\.org$/, 'POJ', u => /\/problem/.test(u.pathname) ? qget(u, ['id']) : ''],
  [/(^|\.)onlinejudge\.org$/, 'UVa', u => u.pathname.match(/\/external\/\d+\/(\d+)\.pdf/)?.[1]]
];

function detectJudge(raw) {
  let t = String(raw).trim();
  if (/\s/.test(t) || t[0] === '[') t = t.match(/https?:\/\/[^\s)\]>]+/)?.[0] || t;
  const u = safeUrl(t);
  if (!u || !u.hostname.includes('.')) return null;
  const host = u.hostname.toLowerCase().replace(/^www\./, '');
  for (const [re, defName, fn] of JUDGES) {
    if (!re.test(host)) continue;
    const r = fn(u);
    const name = typeof r === 'object' && r ? r.name : defName;
    const pid = typeof r === 'object' && r ? r.pid : (r || '');
    return { name, pid: String(pid).slice(0, 60), href: u.href, known: true };
  }
  const g = qget(u, ['problemid', 'problem_id', 'pid', 'problem', 'id', 'task']) || u.pathname.match(/\/(?:problems?|tasks?)\/([^/?#]+)/i)?.[1] || '';
  return { name: host, pid: g.slice(0, 60), href: u.href, known: false };
}

function srcList(raw) {
  const seen = new Set(), out = [];
  for (const t of String(raw || '').split(/[,，、]+/).map(s => s.trim()).filter(Boolean)) {
    const d = detectJudge(t);
    if (!d) out.push({ bad: true });
    else if (!seen.has(d.href)) { seen.add(d.href); out.push(d); }
  }
  return out;
}
const srcInfo = raw => srcList(raw).find(d => !d.bad) || null;
const srcLabel = d => (d && !d.bad) ? `${d.name}${d.pid ? ' ' + d.pid : ''}` : '';
const srcLabels = raw => srcList(raw).map(srcLabel).filter(Boolean).join('、');

const extOf = name => name?.match(/\.([a-z][a-z0-9]{0,9})$/i)?.[1].toLowerCase() || '';
function langKey(v) {
  if (!v) return '';
  if (LABEL[v]) return v;
  const low = String(v).toLowerCase();
  return LANGS.find(p => p[1].toLowerCase() === low)?.[0] || EXT[low] || '';
}
function guessLang(filename, code) {
  const k = EXT[extOf(filename)];
  if (k) return k;
  try {
    const r = globalThis.hljs && globalThis.hljs.highlightAuto(code.slice(0, 4000), AUTO_SET);
    if (r?.language && r.relevance >= 5) return r.language;
  } catch { }
  return '';
}

function normalize(r) {
  const str = v => typeof v === 'string' ? v : '';
  const created = Number(r.created) || Date.now();
  return {
    id: str(r.id),
    title: str(r.title) || str(r.filename) || '未命名',
    filename: str(r.filename),
    lang: langKey(str(r.lang)),
    code: str(r.code).replace(/\r\n?/g, '\n'),
    solutionName: str(r.solutionName) || '原始解法',
    solutions: Array.isArray(r.solutions) ? r.solutions.filter(v => typeof v?.code === 'string').map((v, i) => ({
      solutionName: str(v.solutionName) || str(v.name) || `解法 ${i + 2}`,
      lang: langKey(str(v.lang)) || guessLang(str(v.filename), str(v.code)) || langKey(str(r.lang)), code: str(v.code).replace(/\r\n?/g, '\n')
    })) : [],
    pinned: r.pinned === true,
    review: r.review === true,
    status: r.status === 'done' ? 'done' : 'todo',
    tags: Array.isArray(r.tags) ? r.tags.map(str).filter(Boolean) : [],
    issues: str(r.issues),
    source: (Array.isArray(r.source) ? r.source.map(str).join(',') : str(r.source)).slice(0, 2000),
    notes: str(r.notes),
    created,
    updated: Number(r.updated) || created
  };
}

const safeName = s => String(s).replace(/[\\\/:*?"<>|\u0000-\u001f]/g, '_').trim() || 'untitled';
// 每題只有一個原始檔名；其他解法沿用同一個檔名主體加順序編號，不受解法名稱影響
function versionPath(e, v, i, sync = false) {
  const d = srcInfo(e.source), original = safeName(e.filename || e.title), originalExt = extOf(original);
  const ext = originalExt && (!v.lang || EXT[originalExt] === v.lang || (i === 0 && !EXT[originalExt]))
    ? originalExt : EXT_OF[v.lang] || originalExt || 'txt';
  const originalStem = originalExt ? original.slice(0, -originalExt.length - 1) || 'untitled' : original;
  const stem = d?.known && d.pid
    ? `${safeName(d.name.toLowerCase().replace(/\s+/g, '-'))}/${safeName(d.pid)}`
    : `${sync ? 'unsorted/' : ''}${originalStem}`;
  return `${stem}${i ? ` (${i + 1})` : ''}.${ext}`;
}
const versions = e => [e, ...e.solutions];
function vaultFiles(entries) {
  const rows = entries.filter(e => versions(e).some(v=>v.code?.trim())).sort((a, b) =>
    ((a.notes || a.issues) ? 0 : 1) - ((b.notes || b.issues) ? 0 : 1) ||
    ((a.status === 'done' ? 0 : 1) - (b.status === 'done' ? 0 : 1)) ||
    (a.created - b.created) || (a.id < b.id ? -1 : 1)
  );
  const files = {}, used = {}, order = [], index = [];
  for (const e of rows) for (const [i, v] of versions(e).entries()) {
    if (!v.code.trim()) continue;
    const info = srcInfo(e.source), path = versionPath(e, v, i, true);
    const code = v.code.replace(/\r\n?/g, '\n');
    const [, base, x] = path.match(/^(.*?)(\.[A-Za-z0-9]+)$/);
    let cand = path, n = 2;
    while (used[cand.toLowerCase()]) cand = `${base} (${n++})${x}`;
    used[cand.toLowerCase()] = cand; files[cand] = code; order.push(cand);
    index.push({ id: e.id, title: e.title, version:v.solutionName, info, all: srcList(e.source).filter(d => !d.bad), status: e.status, review:e.review, path: cand, notes: e.notes.trim(), issues: e.issues.trim() });
  }
  const esc = t => String(t).replace(/\|/g, '\\|');
  const enc = p => p.split('/').map(x => encodeURIComponent(x).replace(/[()!'*]/g, c => '%' + c.charCodeAt(0).toString(16).toUpperCase())).join('/');
  const previewUrl = 'https://syesjohnny.github.io/AC-Archive/';
  const L = [
    '# AC-Archive', '',
    `個人程式設計練習的完整歸檔站 [線上預覽](${previewUrl})  `,
    '從最初的 `Hello World`、基礎語法練習，一路記錄到資料結構、演算法與競程題目的歷程。', '',
    '## 關於本專案（分工說明）',
    '* **核心內容（本人實作）**：所有練習程式碼、解題思路與學習紀錄。',
    '* **展示介面（AI 協助生成）**：網頁前端架構、排版與多數視覺化介面由 AI 輔助建立，方便快速檢索與回顧。', '',
    '## 收錄範圍',
    '* **練習平台**：[ZeroJudge](https://zerojudge.tw/)、[TCIRC（串中電研）](https://judge.tcirc.tw/) 等',
    '* **使用語言**：C++、Python', '',
    '## 動機',
    '學習程式設計的路上，很多人只會展示最難的作品或比賽成績，卻把最初卡關、摸索的階段全部隱藏起來。對我而言，從寫出第一行 `Hello World`、理解基本語法，到後來能獨立解出資料結構與演算法問題，這整段演進過程才是真正有價值的累積。', '',
    '建立 `AC-Archive` 的初衷很簡單：我想有一個統一、好找的地方，完整保留自己的練習足跡。為了不讓繁瑣的網頁排版分散掉我練習演算法的時間，我選擇由 AI 協助建立展示前端，讓自己把精力專注在核心的程式邏輯與解題思考上，也讓這個網站成為一份公開透明的成長紀錄。', '',
    '## 題目索引', '',
    '| 題目 | Judge | 狀態 | 解法 | 檔案 |',
    '|---|---|---|---|---|'
  ];
  index.sort((a, b) => (!a.info !== !b.info ? (a.info ? -1 : 1) : (a.info?.name || '').localeCompare(b.info?.name || '') || (a.info?.pid || '').localeCompare(b.info?.pid || '') || a.title.localeCompare(b.title)))
    .forEach(r => {
      // 評測站與題號寫在一起（如 TCIRC a002）；多個來源各佔一行，並連到原題
      const judges = r.all.map(d => `[${esc(srcLabel(d))}](${d.href})`).join('<br>') || '—';
      L.push(`| [${esc(r.title)}](${previewUrl}#${encodeURIComponent(r.id)}) | ${judges} | ${STATUS[r.status]}${r.review ? '（需要複習）' : ''} | ${esc(r.version)} | [${esc(r.path)}](${enc(r.path)}) |`);
    });
  const extra = index.filter((r,i) => (r.notes || r.issues) && index.findIndex(x=>x.id===r.id)===i);
  if (extra.length) {
    L.push('', '## 問題與心得', '');
    extra.forEach(r => { L.push(`### ${r.title}`); if (r.issues) L.push('', '**問題**', '', r.issues); if (r.notes) L.push('', '**心得**', '', r.notes); L.push(''); });
  }
  files['README.md'] = L.join('\n').replace(/\s+$/, '') + '\n'; order.push('README.md');
  files[GH.dataPath] = JSON.stringify({ version: 3, entries: entries }, null, 2); order.push(GH.dataPath);
  return order.map(path => ({ path, content: files[path] }));
}


export function makeFiles(entries) {
  const files = vaultFiles(entries.map(normalize));
  // Existing entry fields must survive API uploads, including future metadata.
  const index = files.find(file => file.path === GH.dataPath);
  index.content = JSON.stringify({version:3, entries}, null, 2);
  return files;
}

export function buildEntry(inputs, id, now = Date.now()) {
  const read = (key, max, required = false) => {
    const value = inputs[key] ?? '';
    if (typeof value !== 'string' || value.includes(String.fromCharCode(0))) throw new Error('Invalid input: ' + key);
    if (value.length > max || (required && !value.trim())) throw new Error('Invalid length: ' + key);
    return value;
  };
  const filename = read('filename',255,true).trim();
  if (/[\\/:*?"<>|\x00-\x1f]/.test(filename) || filename === '.' || filename === '..') throw new Error('Filename must be a filename, not a path');
  const code = read('code',200*1024,true);
  if (Buffer.byteLength(code,'utf8') > 200*1024) throw new Error('Code exceeds 200 KB');
  const source = read('url',2000).trim();
  if (source && srcList(source).some(d => {
    if(d.bad) return true;
    const u=new URL(d.href);
    return Boolean(u.username || u.password);
  })) throw new Error('Invalid problem URL');
  const tags = [...new Set(read('tags',2000).split(/[,，、\n]+/).map(t=>t.trim()).filter(Boolean))];
  const status = inputs.status || 'todo';
  if (!['todo','done'].includes(status)) throw new Error('Status must be todo or done');
  const issues = read('problem',20000), notes = read('notes',20000);
  if (!/^eapi[0-9]+$/.test(id)) throw new Error('Invalid request ID');
  return normalize({ id, title:filename, filename, lang:guessLang(filename,code),
    code, source, tags, issues, notes, status, solutionName:'原始解法',
    solutions:[], pinned:false, review:false, created:now, updated:now });
}

export function validateVault(data) {
  const entries = Array.isArray(data) ? data : data?.entries;
  if (!Array.isArray(entries)) throw new Error('entries.json is not a valid archive');
  const ids=new Set();
  for (const e of entries) {
    if (!e || typeof e.id!=='string' || !e.id || typeof e.code!=='string' || ids.has(e.id))
      throw new Error('Existing archive contains invalid or duplicate entries; refusing to overwrite');
    ids.add(e.id);
  }
  return entries;
}

export function buildTreeChanges(oldEntries, newEntries, oldTree) {
  if (oldTree.truncated || !Array.isArray(oldTree.tree)) throw new Error('Repository tree incomplete; refusing to overwrite');
  const before = new Map(makeFiles(oldEntries).map(f=>[f.path,f.content]));
  const after = new Map(makeFiles(newEntries).map(f=>[f.path,f.content]));
  const tracked = new Map(oldTree.tree.filter(o=>o.type==='blob').map(o=>[o.path,o]));
  const trackedLower = new Map([...tracked.keys()].map(path=>[path.toLowerCase(),path]));
  const directories = new Set(oldTree.tree.filter(o=>o.type==='tree').map(o=>o.path.toLowerCase()));
  const tree=[];
  for(const [path, content] of after) {
    const existing=trackedLower.get(path.toLowerCase());
    if(directories.has(path.toLowerCase())) throw new Error('Generated file conflicts with a directory: '+path);
    const parts=path.split('/');
    for(let i=1;i<parts.length;i++)
      if(trackedLower.has(parts.slice(0,i).join('/').toLowerCase())) throw new Error('Generated directory conflicts with a file: '+path);
    if (existing && !before.has(existing)) throw new Error('An unrelated repository file conflicts with a generated file: '+path);
    if (before.get(path)!==content || !tracked.has(path))
      tree.push({path,mode:'100644',type:'blob',content});
  }
  for(const path of before.keys()) {
    if (!after.has(path) && tracked.has(path))
      tree.push({path,mode:tracked.get(path).mode,type:'blob',sha:null});
  }
  return tree;
}
