# 1.03.35 道具优先运行接线 / 独立取证目录

本目录是本轮新成果，原版安装、旧逆向目录、原Skyfall只读。没有分发原EXE或素材；所有产物仅本机。目标保持active，敌人/Boss专项延期。

- baseline.json + baseline/：改动前快照/指纹（额外修改的三份文件也在baseline中）。
- draw-rea.json：REA 0x40a140完整函数证据，caller关系partial。
- probe-draw.py、draw-native.json、draw-native-repeat.json：64准备态原机器码绘制分派案例，2660指令/次，双跑字节一致；只到0x409120绘制提交边界，不执行GPU。
- final-source/：本轮共享运行接线、测试和关键文档快照，不是原版源码。
- evidence-index.json：原EXE/原XML/原ANM及依赖指纹。
- final-verification.json：封存清单明确区分immutable-evidence、qa与workspace-snapshot。下轮开发可修改workspace；不能把该类快照的变化说成旧取证被篡改。
- 完整回归和浏览器证据见F:/xuhuohua/skyfall-bastion/isaac-survivors/qa/costume-runtime-10335。

## 重放

本目录完成后视为封存。重放时先把probe-draw.py复制到另一个新目录，设置PYTHONDONTWRITEBYTECODE=1，再运行该新副本两次，第二次传不同输出名。脚本只读固定原二进制及现有验证器；不要在本目录直接重放覆盖JSON。

## 诚实边界

只有3/192/皇后临时122与四类基础头饰的普通外观接线。原时钟、输入、完整AddCostume/VFS、特殊动作、物理122条件仍开放；自然通关和Claude外审未做。165件当前可玩收藏品接线不等于165件原版忠实度验收，accepted仍0/5。
