# 本地独立取证：怪物手册 123
原程序 SHA-256：3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b。所有输出仅存本机。输入 PE、选定 XML、已有逆向和存档均只读；不含原程序或素材。所有脚本以本目录为独立输出位置，以未存在的 JSON 路径作参数；需要既有本地 Unicorn/Capstone 工具，种子见证搜索还使用本地 numpy。
- replay.py → native-a/b.json：85 组、565 状态；原 123 分支、物品 RNG、59 标签扫描、临时效果、楼层列表、原房间重放/楼层清理窗口。
- witnesses.py → witness-a/b.json：为全 59 项和并列场景各跑实际分支。verify-tie.py → tie.json：比较点的 59 个实际浮点值。
- bodies.py → bodies-a/b.json：58 个缓存窗口、348 数量对照；不把 519 套入普通缓存。
- special519.py → special-a/b.json：另外 30 组 519 的保留/删除/生成/标记与来源绑定。
- dispatch.py → dispatch-a/b.json：执行原版变体分派到第一目的地址；相同分支不是完整 AI 等价。
- rea.json：7 个辅助函数的 REA 输出，evidence_id 在文件内。SHA256SUMS.txt 不包含自身。
范围：普通玩家/准备态已加载配置、显式 RNG 记录、预留列表容量；回放不是整个原版进程。声音、世界查询、位置合法性、分配／销毁和实际变身是明确边界，详见独立工程 docs/MONSTER-MANUAL-NATIVE.md。
