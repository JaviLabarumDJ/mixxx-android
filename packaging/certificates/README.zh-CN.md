# 密钥轮换

*[English](README.md) · [简体中文](README.zh-CN.md) · [繁體中文](README.zh-TW.md)*


## downloads-hostgator.mixxx.org

SSH 访问权限通过存储在 `build/certificates/downloads-hostgator.mixxx.org.key` 中的 RSA 密钥授予。

要轮换此密钥，请生成一个新的 RSA 密钥并设置一个强密码（例如随机生成的 32 个字符）。

    ssh-keygen -t rsa -b 4096 -f downloads-hostgator.mixxx.org.key

将**公钥**复制到 `$HOME/.ssh/authorized_keys`，替换旧文件以撤销当前密钥的访问权限。

使用 `travis encrypt` 加密密码并更新 `.travis.yml`。

    travis encrypt DOWNLOADS_HOSTGATOR_DOT_MIXXX_DOT_ORG_KEY_PASSWORD=hunter2 -r mixxxdj/mixxx
