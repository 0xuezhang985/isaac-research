# 原生 RGBA8 PNG 解码、上传和清理返回

## 已实际执行

固定J460 PE SHA-256：3bdfc8bae0dc7e334b76009d0ad45dfbb16ee5f00c06ffbc3a0094e34d44616b。原血液PNG5778字节，SHA-256 c1f09a64cceae4ce837299eb2f9c8434f8aaa7ac1bd337d62edeadb740768914。原文件只读，未启动/分发游戏EXE。

全新独立重放 qa/native-animation-png/full-verified-1 从实际Player.Init/ANM绑定栈继续：原堆静态构造0x406740与0xa710a0主堆前缀、原分配、IDAT inflate及逐行还原，192行得到147456字节逻辑RGBA；256×256存储262144字节，其114688字节填充为零。原行指针数组与像素分配由原代码释放。IDAT CRC和inflate Adler32与独立文件解析匹配。

原0xa69b30发起glGenTextures/glBindTexture/glTexImage2D，适配到本机自有隐藏WGL上下文的真实API；上传后glGetTexImage字节完全一致，无GL错误。0xa97100读完IEND，文件位置5778；0xa973a0实际清理三个PNG对象；0xa64a50返回AL=1到0xa11b98，主堆计数恢复56444，Player字节不变。

- 逻辑像素SHA：fd40e30eba9d89927af86836a54e48d206dea03f15881d7998daf052af2cee7e
- 存储/GPU回读SHA：6fa3ae08171eac3f8b9118c39a8e7d4a82b74b17690d4b9687321105619d9426
- 原生像素段2173668条指令，尾段982条；指令数不是恢复率。
- 独立审计97项通过：原始代码/常量hash、stdlib解压/滤波、存储布局、GPU、返回/清理与未完成边界。复验：`python qa/verify-native-png-complete.py --run qa/native-animation-png/full-verified-1`。

## 严格边界

仅验证这一张非交错RGBA8、Sub/Up滤波的源图，不是所有PNG格式或错误恢复路径。初始世界/配置/管理器、主堆准备、renderOptions=0、系统运行库和只读文件服务仍是已披露的准备态/平台适配；不是自然启动。本机独立WGL设备不是原作历史运行设备，不声称已执行游戏完整GPU渲染管线。

PNG解码函数返回不等于外层图像加载器、Sprite绑定或完整Player.Init返回；PNG文件在0xa11b98仍由外层持有且未关闭，Sprite.ready仍false。Game仍用浏览器图片加载，本取证不替换为模拟器，也不增加内容数或accepted节点。REA无可用原生反编译引擎；当前证据来自既有静态导出、原PE、Unicorn和真实宿主API，不伪称新REA运行证据。

## 失败、进程与下一步

首个尾段导出器误用EBP-0x24（高度）作为临时指针；原指令实际使用EBP-0x3c，失败记录留在pixels-verified-1/tail-verified-1。修正后从全新进程重放，full-verified-1成功。该新进程stdin EOF后正常退出，会话77595已终止；原结果的“上下文保留”仅描述报告写入时，生命周期见process-lifecycle.json。后续驱动已添加退出时显式设备清理。

旧探索会话51487的隐藏GPU已显式释放并退出；用于继续的实际现场是会话93784/PID36144，已再次查询为0xa11b98，持有自己的隐藏GPU。其原生尾段执行已成功，只有首版导出断言错误；不能把失败报告改写成功。下一步从此真实栈继续外层0xa118d0的文件析构、0xa12c00和虚表+0x40等依赖，先静态核验再映射，不能置ready或假返回。复用前重新确认进程/寄存器，避免重复启动。
