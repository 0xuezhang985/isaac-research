# 0.8.0 QA — Chub三段首领

日期：2026-10-16。仅独立demo，不是原版引擎恢复或20%阶段交付。

## 最终结果

- 27,975项规则，28个文件全部通过；逐文件执行，结果见full-rules.json及逐文件日志。
- 浏览器825项：基础32、连续地图23、走廊/接触23、道具506、试用130、时间主动68、Charger/Host21、Chub22；console/page errors均0。full-browser.json和各子目录保存结果。
- 原生准备态血量132例，Node134测试、Chromium原始float32位对比零差异；外部RTTI/EntityRef/TakeDamage接受为显式适配，不是整个队列或Chub AI动态回放。
- 37项Chub运行规则通过；30/60/144逻辑步一致。覆盖三段/队列/同步/奖励、距离历史、冲撞/产怪、吞弹边界/生命周期、秒表/暂停/增强和致死帧。
- 正常无test参数RAF运行8.00秒，3次击杀，未调用advanceTime，无debug控制泄露或浏览器错误。
- 32局既有驾驶器，未改HP/伤害/物品/RNG：17胜15死；Isaac/Cain/Magdalene/Judas分别5/5/5/2胜。Boss击杀Monstro28、Duke15、Chub2，所有失败局保留，不将胜率换算移植进度。
- 浏览器Cain seed1正常开局，自动驾驶击败Monstro和Chub并两层通关；没有额外赠道具/属性。与真实键盘、触控、主动、暂停、全屏、中文切换测试分开记录。
- 单HTML复制到隔离子目录，offline=true、HTTP阻断：新Boss、血量核、原图片/音效/旧玩法可用，0外网请求；仍需浏览器，不依赖原作/Steam/Node/本地服务。
- 实际查看标准客户端、Chub冲撞/死亡/离线、自然第二层/胜利、手机和正常RAF截图。标准技能客户端只有其自身MODULE_TYPELESS_PACKAGE_JSON警告，游戏错误0。

## 失败及修复记录

1. 原生切片终点初写0x47b6d7，被指令白名单拒绝；纠正完整JNE之后的0x47b6db，保留initial日志。
2. 相切吞弹边界有double减法误差；修为投影后的float32距离比较，增加斜向边界。
3. 通用秒表测试发现Chub timer/stateTime未更新；修运行代码，没有放宽旧断言。最初误判为Boss数量限制，查日志后已更正。
4. 截图发现头水平翻转反向；依0047a360.c:1382修正，尾部保留不同的parent方向条件，再查看截图。
5. 旧浏览器Isaac seed1自然通关在新Chub关死亡；browser/failure.json和initial-check-v080-browser.txt保留。改用合法可选Cain seed1完成覆盖，未改血或削弱Boss。0.7同32种子25胜，新版17胜，新增首领更难，未完成全构筑平衡验收。
6. 汇总脚本首次按系统GBK读取中文JSON失败，未改动运行代码；改为显式UTF-8读取后重跑报告生成。

## 来源、服务及只读边界

- 21项Chub源SHA匹配，另记录4项队列静态助手hash。80个PNG/WAV源文件及导入文件SHA一致；32个动画actor。没有第三方DLL、原EXE分发或公开部署。
- 本地服务8个关键文件逐字节匹配0.8.0。/health仍是既有0.4.0标识；未重启/绕过限制或创建重复服务。真实网页加载与离线包验证不能被旧health替代。
- 原件基线109项：101不变，8项原Skyfall旧差异与0.7相同；见originals-check.txt。本轮未改原件、不回滚他人文件，不宣称原件检查全绿。
- 自检结果，不存在Claude外部审核通过记录。

## 独立产物和范围

文件：F:/xuhuohua/skyfall-bastion/isaac-survivors/SKYFALL-DESCENT.html

版本0.8.0，3,433,909字节，SHA-256：`7ec3b93670944e1816eda955c4b14909adf2316cbdb6a9308b99df679bd658aa`。

可玩4角色 / 23道具效果 / 7普通怪 / 3首领 / 2层，三段Chub仅计一种Boss。
固定节点0/5，全部pending；原生全引擎、全内容和1:1未实现。详细适配/未知见docs/CHUB-HEALTH-INTEGRATION.md。
