# Native PNG decoding continuation — WIP, not an accepted unit

2026-10-16. Game remains 0.15.2; accepted milestones remain 0. Original EXE is not launched or distributed. All writes are inside isaac-survivors. Original assets and analysis sources are read-only.

## CURRENT — probe-6, before original pixel-heap allocation

The latest independent replay is **probe-6**, retained tool session **51487**, Python PID **18100** (verify before reuse). It is at `0xa230b0` on the unchanged original caller stack. `h.pngPhase` is `header-and-row-preparation-before-pixel-heap`; the stop is deliberate, not a fabricated allocation result. Globals include `h`, `M`, `R`, `O`, `X`, `json`, `struct`, `importlib`; import `contextlib` before redirected interactive resumes. `h.pngStopAddress` is currently `0xa230b0`; only clear it once the real heap dependency is recovered. `h.resume(new_label)` otherwise stops at the same address again.

`probe-6/prefix-verification.json`: **49 checks**, **10 deliberately corrupted evidence/input rejections**, 33 original code spans, 21 constant spans and 337 original source files hash-checked. Actual PNG prefix: 35,027 instructions, 30 fread calls / 2,741 source bytes, stopping before IDAT data. Native logical size 192x192, storage 256x256, row buffers 773/769 bytes; pending heap ID 2 request is 262,144 bytes. No pixel buffer, pixels, ready, complete Init or normal native frame is produced. These checks validate the one successful source case; the ten rejections are audit-checker tests, not ten native malformed-image cases.

cHRM and pHYs are now executed and agree with independent source parsing. The original binary's dispatch sends iCCP to generic ancillary handler `0xab2580`, which reads/skips it; do not add fictional ICC decompression. Actual current-host GL capability comes from an owned **hidden** WGL context (32768, no GL error; all resources destroyed), through the exact `glGetIntegerv(0xd33,0xc7f620)` API boundary. This is not evidence of the original game's historical context. Source scripts are snapshotted under `probe-6/input-sources/`.

### Exact next dependency

- Current caller: `0xa64dd3 -> 0xa230b0`, expected return `0xa64dd8`. Caller EBP `0x20007ce4`, ESP `0x20007c78`, image `0x12070774`, PNG context `0x12070a40`, info `0x12072cb0` (addresses are this fixture only).
- Restore real memory-manager initialization, not a fake return value: static ctor **0x406740**, main heap construction/registration in the first part of **0xa710a0** and **0xa23230**, manager selector **0xa23260**, tree lookup **0x416440**, registration **0x5cca10**. These are static leads only; not yet executed.
- Manager source vtable **0xb82d40** entries are a22df0/a22e60/a22fb0/a23020/a23260. Global **0xc37964** in this fixture is zero; source initializer is b82d40. The tree at **0xc3796c** and actual heap registration still need their original initialization; copying the vtable pointer alone is insufficient.
- Preserve the original pending stack while preparing the explicit dependency. Never execute original game entrypoints, network/account subsystems or DRM paths as part of recovery. Do not jump ahead to pixel data or mark ready.

### Later failures preserved

- probe-3 eventually called address 0 when executing the uninitialized heap manager (`resume-heap-1.json` and `terminal-state.json`). The interactive process was then cleanly exited; **18922/PID14276 is no longer live**. Do not resume or treat this state as successful.
- probe-5 reached the deliberate prefix boundary but its export crashed: Ghidra local names were wrongly used as EBP offsets. `export-failure.txt` and input snapshots retained. Correct assembly offsets are context `[ebp-38]`, info `[ebp-28]`, image `[ebp-40]`. probe-6 includes object/vtable/register assertions and core-report fallback; full report and independent verification succeeded.

Full scope/limits: `docs/NATIVE-PNG-PREFIX.md`. ANM metadata workUnit 66 is closed; this PNG WIP has **no completed workUnit and no added accepted milestone**. The sections below are historical, not the current stop.

## Historical baseline (probe-4)

`qa/probe-animation-png.py --out <new-directory> --known-prefix` resumes the actual metadata/binder stack, opens the exact PNG bytes, executes the original image constructor, signature validation, PNG context/zlib allocation, IHDR and gAMA handling. `probe-4/png-result.json` independently reproduced boundary `0xab0830` (cHRM handler), 17,902 PNG-prefix instructions, width/height 192/192, depth 8, type 6, row bytes 768. Original PNG header independently agrees. Sprite.ready=false, nativeDecodeCompleted=false. An exit code of zero is NOT success: the probe catches and records the explicit unrecovered-instruction exception.

Source PNG: `F:/xuhuohua/isaac-re-analysis/resource_work/all_assets_by_pack/afterbirthp/resources/gfx/effects/effect_bloodgush.png`, 5,778 bytes, SHA-256 `c1f09a64cceae4ce837299eb2f9c8434f8aaa7ac1bd337d62edeadb740768914`.
Chunks: IHDR at 8 (13 bytes); gAMA at 33 (4); cHRM at 49 (32); iCCP at 93 (2,607); pHYs at 2712 (9); IDAT at 2733 (3,021); IEND at 5766 (0).

## Historical live state (superseded above)

- Interactive tool session **18922**, Python PID **14276**, output `probe-3`. Global `h` retains the real stack. EIP was `0xab0830` at this checkpoint; `h.restore([0xab0830,0xaafe40])` has since restored those original functions without executing them. Recheck EIP before resuming.
- Fresh replay session **1947** finished; authoritative result is `probe-4/png-result.json`.
- Metadata final dashboard session **70021** finished, 23 browser checks, no errors. ANM metadata is separately recorded as workUnit 66, not PNG completion.
- `h.restore(addresses)` maps exact PE functions and invalidates Unicorn translation cache. `h.resume(new_label)` advances at most 500,000 instructions and writes a new evidence JSON. Never overwrite a prior failed attempt.

## Explicit adapters and limits

`qa/png-delete-adapter.py`: records only glDeleteTextures(1,[0xffffffff]); no GPU execution. `qa/png-setjmp-runtime.py`: executes the pinned current SysWOW64 VCRUNTIME _setjmp3 code via the original thunk/IAT, not an injected zero result; original loaded runtime version and longjmp recovery are unknown. `qa/png-work-buffers.py`: bounded host allocation/memset for the observed 11,520- and 32,768-byte workspaces, no decoded pixels supplied. File APIs read exact original bytes with checked positions and writes. Inherited explicit initial-manager/configuration/tree/locale/locks/FLS/path fixtures remain; this is not natural startup.

## Preserved unsuccessful attempts

probe-1 reached the cold constructor. probe-2 failed setup because a non-dictionary inherited STOP was treated as a dictionary (fixed; no execution). probe-3 retained state across the following stops: a69a30 cleanup; a64a50 decoder; a96800 context; af08b7 setjmp thunk; aaf7e0 zlib initialization; allocation limit 11520; aaddd0; abd870; a90f30 CRC; ab0540 gAMA; ab0830 cHRM. One stale translated-code write to b9ff84 was blocked; invalidating the translation cache fixed it without weakening write protection. A first helper-slot write used unmapped memory and was changed to explicit mapping. All failures remain in probe-3 JSON/console records.

Next: verify cHRM read-only constants and execute it, then follow the actual iCCP/pHYs/IDAT control flow. Do not skip profile chunks, inject decompressed pixels, mark Sprite ready, or jump ahead to normal frames. Full PNG decode, texture binding, complete Player.Init, native clock/input/collision/weapons remain incomplete.

## CURRENT OVERRIDE — 2026-10-16, decoder returned (0.15.4 development)

All earlier `a230b0` stops and session51487 are historical. Fresh full-verified-1 proves actual rows/upload/IEND/cleanup and AL=1 return to a11b98; audit.json has97 checks. Session77595 exited0 on stdinEOF, not live. See process-lifecycle.json. Session51487 explicitly destroyed its GPU and exited.

Current confirmed live state: session93784, PythonPID36144, EIP=a11b98, h.pngGpuDevice.context remains non-null. Globals h/M/hp/O; registers use M.X (R is a Path). This is pixels-verified-1 plus completed tail: tail-verified-1 only failed exporter because EBP-24 is height, not temp pointer; correct EBP-3c is proven in fresh replay. Do not relabel that failed output. Parent PNG file still open; Sprite not ready; full image loader/Player.Init/startup uncompleted. Same-stack next dependencies: outer a118d0 file lifecycle, a12c00, vtable+40/a120f0. Consult docs/NATIVE-PNG-DECODE.md and verify live handle before continuing. Close owned h.pngGpuDevice explicitly when retiring the process.

## CURRENT OVERRIDE — blood Sprite returned

All older a11b98 and session93784 checkpoints are historical; 93784 explicitly closed GPU and exited0. Fresh verified-3 (qa/native-blood-sprite) is live session92982/PID58440 at EIP0x75661e. Globals h/M/hp/fin/O; register constants M.X. Actual original binder returned, Sprite.ready=1, image+layer settings[0,0,1,1], both source files closed, final GPU pixels unchanged. Preserve original stack; next Player.Init starts here, not Update. Texture defaults were explicitly prepared by four original MOVs at metadata entry, not natural startup. verified-1 failed setup and idle process was stopped; verified-2 succeeded and is superseded. Full evidence/limits: docs/NATIVE-BLOOD-SPRITE.md.

## 2026-10-16 / 第二份多图层资源原栈返回

已闭环CrownOfLight冷加载至0x756761：60 XML元素、3动画/2层/6轨道/25记录，tEXt原分配清理与共享GPU第二纹理通过；旧纹理和Sprite外Player/RNG/形状保持。14规则和9浏览器检查通过，完整验证见qa/native-player-post-blood/verification-summary.json。仅QA资源加载，不新增光明王冠效果，游戏0.15.4/accepted0不变。显式路径/准备态限制与失败保留见docs/NATIVE-CROWN-RESOURCE.md。

当前会话12336/PID22224停0x756761；旧93784/92982/74653/56851均已退出并清理。下一步先追原字符串清理、0xc798e4来源和0x40b220，不跳Update、不重做已验证段。完整Init/正常帧及输入时钟碰撞武器仍待完成。

## 2026-10-16 / 图形依赖与第三资源请求

原0xa18aa0构造实际返回flags0x212、7分配/132字节，248字节零输入投影核对；原单条OR得到0x216不代表完整启动。6组原图层配置及两查找表各65536像素/完整颜色alpha域通过。原Player.Init已至0x756893第三资源DarkPrincesCrown请求，不是加载完成或新增道具。14规则/10浏览器专项，最终回归见qa/native-graphics-init/verification-summary.json；Game0.15.4/accepted0保持。

继续会话12336/PID22224前重新核实。新记录器目录qa/native-player-resource-sequence/session-12336，旧文本观察器已脱离，旧证据hash不变。下一步复用现有段形成连续资源执行器，勿重映射既有堆、勿复用旧PNG预期、勿跳Update。原生全启动及bit4 PNG/上传/渲染仍未闭合；详见docs/NATIVE-GRAPHICS-INIT.md。

## 2026-10-16 / 连续原生资源执行器

复用REPENTOGON结构线索与既有Basement Suite帧适配器，通用执行器已在verified-3干净通过DarkPrincesCrown和chargebar：7动画、18轨道、285帧记录，真实PNG/GPU/调用者返回。原sRGB分支172字节信息区核对；多次文件检查与单次上传、已释放同尺寸块复用、存活块大复制均有反例保护。16规则/18宿主检查/12浏览器专项通过，最终完整回归见qa/native-player-resource-sequence/verification-summary.json。未改游戏/独立包0.15.4、未新增内容、accepted0。

现存会话29328/PID28264，PC0x7569bd，第二chargebar槽Player+86c；runner记录已轮换至qa/native-player-resource-sequence/next-live/sequence，勿覆盖verified-3或重映射堆。下一步核暖ANM与共用PNG缓存，再续完整Init；不是28项循环，原汇编确认7槽。失败探索、已退进程与清理记录保留，详见docs/NATIVE-RESOURCE-SEQUENCE.md。

## 2026-10-16 / 暖动画缓存与共享贴图

原栈续接6次请求（1暖ANM＋5冷ANM共享PNG），七槽循环真实退出0x756a47；1560帧观察记录通过转换器/浏览器比对，非新增道具。25专项规则、10宿主反例、28浏览器专项通过；最终完整检查见qa/native-player-resource-cache/verification-summary.json。0.15.4/accepted0不变。

当前会话29328/PID28264停0x756a86→0x7a6450，参数[0,0]未执行。runner已转qa/native-player-resource-cache/next-init/sequence，服务/分配器记录同目录；不覆盖旧next-live/verified-3。先追此真实调用，后续角色主ANM还有loadGraphics=false需审计，不能跳完整Init。详见docs/NATIVE-RESOURCE-CACHE.md。

## 2026-10-16 / 主角色动画与 Load(false)

原SetControllerId已返回；发现并拒绝不完整prepared主动画缓存。真实原解析器完成258304字节源、8个XML溢出池，39动画/585层轨道/478关键帧展开670记录零差异。仅替换文件路径输入后，原主Load(false)返回0x756b60，15层元数据/owner正确，真实缓存引用0→1、旧缓存仍5，全部Image为0且无新GPU上传。不是自然资源挂载或完整Init。初始XML导出失败与误把关键帧数当记录数的失败保留。

18专项规则、42宿主检查、11浏览器差分及11正常时钟/断网检查通过；最终完整回归见qa/native-player-controller-init/verification-summary.json。已查看图集/试玩/离线/标准客户端截图。runner在qa/native-player-controller-init/next-main-init，会话29328/PID28264，PC0x756b60；后续沿原栈查WalkDown/角色依赖，不覆盖controllerCompletedRunner旧证据，不猜PNG包优先级。0.15.4与accepted0不变。详见docs/NATIVE-PLAYER-MAIN-ANIMATION.md。

## 2026-10-16 / 原始首帧与外观前缀

同一原Player.Init栈完成WalkDown/HeadDown选择与第0帧定位，四缓存200字节；空外观向量容量32但size0，15槽重置和完整Player字节投影核对。实际停0x756c7c，皮肤0x7bebb0未执行。分配回指审计初次失败保留，修正后只审计，不重启/回绕原栈。

新增静态证据确定原0x6998d0的root+skin拼接到配置+1c，但真实配置XML加载/表安装尚未执行。afterbirth和graphics同名PNG内容不同，不猜挂载优先级，不手填空skin。12专项规则通过；完整回归/浏览器/截图/产物验证以qa/native-player-animation-start/verification-summary.json为准。0.15.4/accepted0不变，无新内容或Claude外审。

会话29328/PID28264/PC0x756c7c已实时复核；runner位于qa/native-player-animation-start/next-skin-init，旧next-main-init冻结。下一步执行配置依赖链，再续皮肤/完整Init，不跳Update。详见docs/NATIVE-PLAYER-ANIMATION-START.md。

## 2026-10-16 / 原生角色配置加载与首个皮肤消费者

上轮只回答GitHub使用情况，属于no-progress；本轮新增真实配置加载/现存管理器填充及皮肤消费证据，属于progress。REPENTOGON两个配置结构文件用于定位后，当前J460原0x6998d0在两个显式依赖栈均真实返回；41条配置、40发型路径与源逐项一致，每份219个存活分配，无XML/栈悬挂引用。其他6配置范围保护保留；只临时开放6个容器指针字段，结束撤销。14规则、11宿主反例、11浏览器专项通过；完整回归/截图/正常RAF/离线包见qa/native-player-config-load/verification-summary.json。

原Player.Init恢复后到0x40bf30，真实slot0皮肤字符串指向加载后的配置，尚未执行ReplaceSpritesheet/PNG加载；只有Player两字段变为-1。会话29328/PID28264继续前核实，runner转qa/native-player-config-load/next-skin-bind，旧next-skin-init冻结。DLC3 XML为明确选定输入、挂载优先级仍未知；41条配置不是41个角色，完整Init/原版引擎/1:1未恢复，0.15.4和accepted0不变。详见docs/NATIVE-PLAYER-CONFIG-LOAD.md。
