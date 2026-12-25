# 普通头身服装同步：独立原生证据

当前仍 1.03.34。道具优先，目标 active，本单元未接入 renderer，不能当作新道具、外观已完成或 1:1 引擎。

最终结果是 `native-sync-complete.json` / `native-sync-complete-repeat.json`，268 案例逐字节一致；早期 198/262/265 案例文件是中间记录，不用于最终覆盖结论。

- `probe.py`：执行原头部、身体静止/移动三个窗口和原动画/字符串函数；显式准备上游状态，适配 CRT 分配/内存/警告端点。
- `play-rea.json`：REA 包装入口证据，值流未截断，caller 覆盖 partial 且漏 1 条内部入口引用；不是完整源码。
- `evidence-index.json`：8 个 ANM/config 来源、9 个静态绘制消费者、REA 与最终回放指纹。
- `shared-helper.diff`：共享播放操作提取及空帧向量支持；旧特殊效果模型保持接口和输出。
- `verification-summary.json`：本轮真实测试、浏览器、截图与限制；`final-verification.json`：最终指纹，不含其自身。
- 工作区 `qa/costume-sync-10334/shared-helper-regression.log` 保留旧测试错误拒绝空 null 通道的失败；新原生反例确认合法后改为拒绝负结束帧，不是忽略测试。

## 后续复现

封存后禁止直接在本目录执行写输出的脚本。复制 `probe.py` 到**新建的独立目录**，设置 `PYTHONDONTWRITEBYTECODE=1`，先核对证据中固定的工作区验证器/PE/CRT 指纹，再在新目录输出重放结果。失败日志也写在脚本旁；不回写旧目录或原作。

`audit-inputs.py` 只读核对来源并输出 stdout；若需保存后续结果，使用新目录。原素材和 EXE 仅路径/指纹引用，不在这里分发。

下一步是实际接线：必要的 base/overlay 绘制顺序核对后，把已有配置、拆分、槽位、皮肤路径、普通同步、动画推进接到 3/192 与皇后/122；覆盖五角色基础头饰、叠加及离房清理。保留原上游时钟/特殊动作/完整生命周期未知，不重复本轮隔离样本代替接线。
