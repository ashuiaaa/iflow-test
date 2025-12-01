# GitHub Actions 自动化设置说明

## 设置步骤

1. **获取iFlow API密钥**：
   - 登录心流内网官网
   - 点击右上角头像 -> 我的账户
   - 复制API密钥

2. **在GitHub仓库中设置密钥**：
   - 进入仓库的 Settings -> Secrets and variables -> Actions
   - 点击 "New repository secret"
   - Name: `IFLOW_API_KEY`
   - Secret: 粘贴你的API密钥
   - 点击 "Add secret"

3. **工作流已配置**：
   - 当有新issue创建时，工作流会自动执行
   - 你也可以在issue中评论 `@iflow-cli /triage` 来手动触发工作流

## 工作流功能

- 自动识别issue内容
- 根据内容自动打标签分类
- 智能分析issue并提供解决方案