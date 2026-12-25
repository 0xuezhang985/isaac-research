# 原版心形拾取初始化与 HP_DROP 消费者延续

日期：2026-10-24。运行版本保持 1.03.31；**仅推进原生取证，本轮没有修复运行时掉心，也没有验收完整跟班或 Boss**。

## 来源与可重复执行

- 新逆向目录：`F:\xuhuohua\isaac-re-pickup-init-20261024`。以前的逆向目录与原作只读；未读取禁区、复制 EXE、分发素材或创建服务。
- PE：`F:\xuhuohua\isaac-re-analysis\native_target\isaac-ng.exe`，SHA-256 `3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b`。
- REA/Ghidra 12.1.4 实际分析 `0x6e02f0`，完整返回保留在新目录 `pickup-init-rea.json`；证据 ID `ev_dd1fd594acafbc29c5d2a1e120c4a73cbee1788c1e1714c02f8deb31cf682bc2`。不是原版源码恢复。
- `probe.py` 直接执行原 PE 指令；`native-a.json`、`native-b.json` 两次独立运行逐字节相同。`verify.mjs` 按原始 XML/ANM 元数据与独立 JS 投影比对，不从原生输出生成期望值。
- `source-inputs.json` 固定十二种心形的 `entities2.xml` 与所选 ANM2 指纹。所选元数据来自 `repentance/resources-dlc3`，ANM 来自 `afterbirthp/resources`；**不据此断言真实挂载优先级**。
- 本机只读 `vcruntime140.dll` 和 `ucrtbase.dll` 参与实际 RTTI、cos/sin 指令执行，其指纹、重定位及执行指令保留于证据；Windows 锁、成功堆分配、memset、日志是显式环境服务。

```powershell
$OutputEncoding=[System.Text.UTF8Encoding]::new($false)
$env:PYTHONIOENCODING='utf-8'; $env:PYTHONDONTWRITEBYTECODE='1'
# 输出文件必须使用尚不存在的新文件名，不能覆盖已经封存的结果。
python F:/xuhuohua/isaac-re-pickup-init-20261024/probe.py --out F:/xuhuohua/isaac-re-pickup-init-20261024/recheck-new-a.json
python F:/xuhuohua/isaac-re-pickup-init-20261024/probe.py --out F:/xuhuohua/isaac-re-pickup-init-20261024/recheck-new-b.json
node F:/xuhuohua/isaac-re-pickup-init-20261024/verify.mjs F:/xuhuohua/isaac-re-pickup-init-20261024/recheck-new-a.json F:/xuhuohua/isaac-re-pickup-init-20261024/recheck-new-b.json F:/xuhuohua/isaac-re-pickup-init-20261024/recheck-new-diff.json
```

## 实际推进了哪一段

```text
上轮：HP_DROP 命中 → 原版零伤请求 → NPC 伤害队列 → Update → NPC.Die 归档
                                                         ↓
                  [Entity.Die / 世界死亡调度间隙仍未执行]
                                                         ↓
本轮：显式调用 0x6bbdc0 → 0x428b20 → Spawn 0x6fe410
                                       ↓ 同一个原生调用栈
                         [显式预置可用 Pickup 池槽]
                                       ↓
                        Pickup.Init 0x6e02f0（虚表 +4）
                                       ↓
        0x6ddcd0 选择/查询 → Base.Init 0x6a93a0
        → 真配置树查找 0x694fb0 → 24 点碰撞轮廓 0x6ac2a0
        → [暖 ANM 载入边界，非文件解析/图像上传]
        → 原版 Play 0x40a380 / 绑定 / 帧与事件重置
        → 价格初始化 0x6e2570 / 原版无回调分支
        → 世界列表注册 0x418500 → 返回消费者首个红心分支之后
```

- `0x6e02f0` 才是 Pickup.Init；虚表 `+8` 的 `0x6ae7d0` 不是它。
- 死亡消费者到工厂、初始化和注册的延续不再截停于“请求生成”。4 个成功样本确实写入普通实体、更新和排序列表，并置 active；2 个未触发样本没有进入工厂。
- 不伪造完整世界：世界列表预分配且初始为空，查询缓存为空，Lua 禁用，玩家背包为空，来源实体为空；这些限制留在证据中。

## 有界验证结果

65 个直接用例覆盖十二种心形、房间进入/活跃时钟、非零种子、位置和速度；另有 6 个 HP_DROP 消费者同栈延续用例，使用准备好的 NPC 类型 10/20，**不是 Gaper/Monstro 完整 AI 回放**。

- 每次执行 1,532,252 条指令，两次一致；独立差分 16,716 项、0 差异。
- 9 种错误模型被实际样本拒绝：立即可碰撞、总播放 Appear、出生时钟偏一帧、全部变成红心、错误推进初始种子、漏世界注册、漏轮廓、掉半颗而非整颗红心、未触发也掉心。
- 在所测普通房间分支，房间未激活或当前帧不晚于房间进入帧时播放 Idle、实体碰撞类别 4；其余播放 Appear、类别 0。房间特殊标记分支未覆盖。
- 十二种心形保持显式指定 subtype；轮廓半径 12、质量 3、24 个点，原生轮廓排列与浮点位一致。不能外推到随机 subtype、道具转换和特殊房间。
- 普通红心 ANM：Appear 33 帧、DropSound 事件第 25 帧，Collect 12 帧，Idle 15 帧。这里只执行 Play/重置，**尚未执行完整 Pickup.Update、实际声音或 Collect**；不能把 ANM 帧数直接当作已证明的碰撞解锁时点。
- 新引用由原版 `0x6eee10` 建立在 Pickup `+0x5c8/+0x5cc`，空存档内容、计数 `0x10001`。`+0x6e4/+0x6e8` 清零不代表引用位置。

## 真实浏览器与限制

`qa/pickup-init-10331/browser.mjs` 复用实际 `updateFamiliars → updateShots` 路径：Bandage 等级 3/4 × Gaper/Monstro，在本地服务和全 HTTP(S) 阻断的离线单文件各 4 例。等级 4 确实带 HP_DROP 标志，但实际命中仍不消费掉心随机数、不生成红心；这是**缺口复现**，不是修复通过。实际截图、WASD、暂停及中英文切换另存本轮 QA。

尚缺：HP_DROP 命中到运行时伤害队列/死亡奖励接线；Entity.Die 到死亡消费者的真实调度；原版 Pickup.Update、落地/碰撞解锁、接触收集、恢复生命、音效及清理；暖缓存以外资源加载、完整对象池、拥挤世界/缓存失效、非空来源/背包、特殊房间和全部拾取类型。

先闭合上述共享生产/消费链再接入 Bandage 4 与其他 HP_DROP 来源，不能添加一个随手设计的“击杀随机掉心”代替。完整跟班、Boss、全内容目标和五节点范围不变；accepted 仍 0/5。本轮没有新完整回归、自然通关、正常时钟验收或 Claude 外部审阅，不发布新游戏版本。
