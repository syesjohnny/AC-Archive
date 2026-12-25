"""Send an AC-Archive submission to the GitHub Actions HTTP API."""
import argparse
import getpass
import json
import os
import sys
from pathlib import Path
from urllib.request import Request, urlopen, build_opener, HTTPRedirectHandler
from urllib.error import HTTPError, URLError

class NoRedirect(HTTPRedirectHandler):
    def redirect_request(self, req, fp, code, msg, headers, newurl):
        return None

def main():
    parser = argparse.ArgumentParser(description="AC-Archive Upload API")
    parser.add_argument("json_file", type=Path, help="JSON object containing filename, url, tags, code, problem, notes")
    args = parser.parse_args()
    try:
        data = json.loads(args.json_file.read_text(encoding="utf-8-sig"))
        fields = {"filename", "url", "tags", "code", "problem", "notes", "status"}
        if not isinstance(data, dict) or set(data)-fields:
            raise ValueError("JSON must contain only supported API fields (never a token)")
        if not all(isinstance(v,str) for v in data.values()):
            raise ValueError("Field values must be strings")
        if not data.get("filename","").strip() or not data.get("code","").strip():
            raise ValueError("filename and code are required")
        token = os.environ.get("GH_TOKEN") or getpass.getpass("GitHub Token: ")
        if not token.strip():
            raise ValueError("Token is required")
        request = Request(
            "https://api.github.com/repos/syesjohnny/AC-Archive/actions/workflows/upload.yml/dispatches",
            data=json.dumps({"ref":"main","inputs":data},ensure_ascii=False).encode("utf-8"),
            headers={"Authorization":"Bearer "+token.strip(),"Accept":"application/vnd.github+json",
                     "Content-Type":"application/json","X-GitHub-Api-Version":"2026-03-10"},
            method="POST",
        )
        # The repository URL is fixed; do not follow redirects containing credentials.
        with build_opener(NoRedirect()).open(request,timeout=30) as response:
            raw = response.read()
            if raw:
                result = json.loads(raw)
                print("Accepted by GitHub Actions:",result.get("workflow_run_id",""))
                if result.get("html_url"):
                    print(result["html_url"])
            else:
                print("Accepted by GitHub Actions (HTTP %s); view the repository's Actions page." % response.status)
            print("Check workflow success before considering the upload complete.")
    except HTTPError as error:
        print("GitHub rejected the request (HTTP %s)." % error.code,file=sys.stderr)
        return 1
    except (OSError,ValueError,URLError) as error:
        print("Upload request failed: "+str(error),file=sys.stderr)
        return 1
    return 0

if __name__ == "__main__":
    raise SystemExit(main())
