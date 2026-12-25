# AC-Archive Upload API

## 啟用

1. 將以下檔案上傳至 `syesjohnny/AC-Archive` 的 `main` 分支，保持路徑不變：
   - `index.html`（包含並行同步保護）
   - `.github/workflows/upload.yml`
   - `.github/scripts/archive-data.mjs`
   - `.github/scripts/upload.mjs`
2. 確認儲存庫 Actions 已啟用，且工作流程允許 Contents 寫入。
3. 建立僅限此儲存庫的 Fine-grained personal access token，授予 **Actions: Read and write**。
   - 若需同一個 Token 在原網頁編輯，另外授予 **Contents: Read and write**。
   - 不要把 Token 寫入 JSON、程式碼、URL 或提交到 GitHub。

## HTTP 請求

`POST https://api.github.com/repos/syesjohnny/AC-Archive/actions/workflows/upload.yml/dispatches`

Headers：

- `Authorization: Bearer <TOKEN>`
- `Accept: application/vnd.github+json`
- `Content-Type: application/json`
- `X-GitHub-Api-Version: 2026-03-10`

JSON body：

```json
{
  "ref": "main",
  "inputs": {
    "filename": "hello.cpp",
    "url": "https://zerojudge.tw/ShowProblem?problemid=a001",
    "tags": "基礎, 輸出",
    "code": "#include <iostream>\nint main(){std::cout << 123;}",
    "problem": "## 問題\n如何輸出整數？",
    "notes": "時間複雜度 $O(1)$",
    "status": "done"
  }
}
```

| 欄位 | 必填 | 說明 |
|---|---|---|
| filename | 是 | 單一檔名，不包含路徑；副檔名用於語言辨識 |
| url | 否 | 題目網址，多個用逗號分隔 |
| tags | 否 | 標籤，用逗號分隔 |
| code | 是 | 原始程式碼 |
| problem | 否 | 問題，支援 Markdown / LaTeX |
| notes | 否 | 心得，支援 Markdown / LaTeX |
| status | 否 | `todo`（預設）或 `done` |

此 API 為非同步。HTTP 成功表示 GitHub 接受建立工作流程，不代表已完成上傳。
最新版 API 會回傳 `workflow_run_id` 與 `html_url`，開啟該網址查看結果；舊版可能回傳 HTTP 204。
工作流程成功後，Summary 顯示單題連結與 commit SHA，ID 為 `eapi<workflow_run_id>`。
重新整理 AC-Archive 可看到新題目；若原頁面未重新整理，下一次同步會合併 API 新題目。

GitHub Actions 的 inputs 總長度上限是 65,535 字元（包含所有欄位），不是網站原本的 200 KB 檔案上限。
公開儲存庫內的上傳資料會公開；請勿送出含祕密、密碼或私人資訊的程式碼與筆記。
重新執行同一個 Actions run 不會重複新增題目。發起新的請求會新增另一題。

## Python 呼叫範例

```python
import json
import getpass
from urllib.request import Request, urlopen

token = getpass.getpass("GitHub token: ")
data = {
    "ref": "main",
    "inputs": {
        "filename": "hello.py",
        "url": "https://zerojudge.tw/ShowProblem?problemid=a001",
        "tags": "基礎,Python",
        "code": "print(123)",
        "problem": "輸出整數",
        "notes": "$O(1)$",
        "status": "done"
    }
}
req = Request(
    "https://api.github.com/repos/syesjohnny/AC-Archive/actions/workflows/upload.yml/dispatches",
    data=json.dumps(data, ensure_ascii=False).encode("utf-8"),
    headers={
        "Authorization": f"Bearer {token}",
        "Accept": "application/vnd.github+json",
        "Content-Type": "application/json",
        "X-GitHub-Api-Version": "2026-03-10"
    },
    method="POST"
)
with urlopen(req, timeout=30) as response:
    body = response.read()
    print(json.loads(body) if body else f"Accepted (HTTP {response.status})")
```

## 輔助 CLI

將上述 JSON 的 `inputs` 物件另存為 `question.json`，執行：

```powershell
python .github/scripts/upload_client.py question.json
```

輸入 Token 時不會顯示；也可使用環境變數 `GH_TOKEN`。
此 CLI 只送出工作流程請求，不會把 Token 寫入磁碟。

## 備註

- GitHub Actions 會用短效工作流程 Token 寫入 repository；使用者的 PAT 僅用來授權 dispatch，沒有傳入工作流程。
- 工作流程只接受儲存庫擁有者從 main 分支觸發。
- API 和網頁共用 `entries.json`，同時更新程式碼檔案和 README 索引。
- 分支更新採用非強制推送，競爭時重新讀取最新資料；不會覆蓋未知檔案。

## ZeroJudge Tampermonkey

1. 安裝瀏覽器擴充功能 Tampermonkey（竄改猴）。
2. 在 Tampermonkey 建立新腳本，貼上專案根目錄的 \`zerojudge-ac-archive.user.js\` 全部內容並儲存。
3. 開啟 ZeroJudge 題目頁，點擊右下角「上傳 AC-Archive」。其他頁面也可透過 Tampermonkey 選單開啟。
4. 首次按「設定 Token」，貼上有 Actions: Read and write 權限的 GitHub Token。Token 只儲存在 Tampermonkey 的腳本設定中，可隨時清除。
5. 題名、題目網址與能辨識的程式碼會自動帶入；檢查後填入標籤、問題、心得和狀態，再按「上傳」。
6. 腳本會查詢 Actions 執行狀態並在成功時提供單題連結。若無法識別程式碼，請直接貼上自己的程式碼，不會擷取題目的範例輸入輸出。

需要先將上述工作流程部署至 GitHub，否則請求會收到 404。
