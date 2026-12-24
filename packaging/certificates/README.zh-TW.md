# 金鑰輪換

*[English](README.md) · [简体中文](README.zh-CN.md) · [繁體中文](README.zh-TW.md)*


## downloads-hostgator.mixxx.org

SSH 存取權限透過儲存在 `build/certificates/downloads-hostgator.mixxx.org.key` 中的 RSA 金鑰授予。

要輪換此金鑰，請產生一個新的 RSA 金鑰並設定一個強密碼（例如隨機產生的 32 個字元）。

    ssh-keygen -t rsa -b 4096 -f downloads-hostgator.mixxx.org.key

將**公鑰**複製到 `$HOME/.ssh/authorized_keys`，替換舊檔案以撤銷目前金鑰的存取權限。

使用 `travis encrypt` 加密密碼並更新 `.travis.yml`。

    travis encrypt DOWNLOADS_HOSTGATOR_DOT_MIXXX_DOT_ORG_KEY_PASSWORD=hunter2 -r mixxxdj/mixxx
