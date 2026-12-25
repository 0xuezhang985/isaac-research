# 1.03.66 普通心掉落来源：私有原生回放

这是新建的独立取证目录。只读使用原作安装和既有 REA 工作区；不含可分发的原游戏程序。本目录不进入独立版打包依赖。ghidra.json 记录 5 个原函数的识别，不能视为恢复整个引擎。按 SHA256SUMS.txt 核对不可变输入及回执；SHA256SUMS.txt 本身由项目验证记录另行签名（SHA-256）。
- 原版 PE SHA-256：3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b。
- 32 位系统数学库：C:/Windows/SysWOW64/ucrtbase.dll，SHA-256 c1024cd6c9be74752d682bbf391a92514869621f1b249d08811e102f034b43a0。复跑保留相同版本；依赖原有只读回放库 run_pool、explicit 及 Python Unicorn/pefile。
- room / geometry / queen / collectible / prefix 五组 a、b：200/160/20/186/14 组。真实执行原版来源分支、随机推进、自由格查找、占用距离、数学库圆周搜索、等待写入。准备态提供普通角色、房间夹取与格碰撞、实体工厂、全局随机字；不等于原进程完整时钟、菜单种子或特殊角色。
- 对新复现使用独立目录和新后缀（脚本以 x 模式写结果）。从项目根运行 node scripts/verify-heart-sources.mjs 本目录 新的空路径（路径不能已存在），验证已冻结的原版双跑、规则、独立包及实际浏览器，不会改动本目录。
- 历史临时位置：项目目录 undefined/ 尚留 room/geometry 的两份自制脚本及四份数值样本副本。无原素材、PE 或反编译正文。生成器从 main.js 相对 import、样式和资产清单取输入，不扫描该目录。
