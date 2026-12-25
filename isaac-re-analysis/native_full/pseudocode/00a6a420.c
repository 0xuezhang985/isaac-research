/* Static decompiler output; not original source. Address 0x00a6a420 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00a6a420(void)

{
  int iVar1;
  void *_Dst;
  uint uVar2;
  LARGE_INTEGER LStack_10;
  
  if (DAT_00c73680 != 0) {
    return 1;
  }
  DAT_00c73680 = 0;
  memset(&DAT_00c73694,0,0x120);
  memset(&DAT_00c737d4,0,0x25d4);
  _DAT_00c737b4 = 1;
  DAT_00c737b8 = 0x37001;
  uRam00c737bc = 0x60000;
  uRam00c737c0 = 0;
  _DAT_00c737c4 = 1;
  uRam00c737c8 = 1;
  uRam00c737cc = 1;
  uRam00c737d0 = 0x38001;
  DAT_00c73684 = _DAT_00c7de80;
  DAT_00c73688 = pcRam00c7de84;
  DAT_00c7368c = pcRam00c7de88;
  DAT_00c73690 = uRam00c7de8c;
  if (_DAT_00c7de80 == (code *)0x0) {
    DAT_00c73684 = FUN_00837010;
    DAT_00c73688 = FUN_00a69be0;
    DAT_00c7368c = FUN_00837030;
  }
  iVar1 = FUN_00a9db50();
  if (iVar1 != 0) {
    iVar1 = (*DAT_00c73698)();
    if (iVar1 != 0) {
      if (DAT_00c74b88 != 0) {
        _wassert(L"mutex->win32.allocated == GLFW_FALSE",
                 L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\win32_thread.c"
                 ,0x4b);
      }
      InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_00c74b8c);
      DAT_00c74b88 = 1;
      iVar1 = FUN_00a9dad0();
      if ((iVar1 != 0) && (iVar1 = FUN_00a9dad0(), iVar1 != 0)) {
        FUN_00a9db20();
        _Dst = (void *)(*DAT_00c73684)(0x15d51,DAT_00c73690);
        if (_Dst == (void *)0x0) {
          FUN_00a69f60(0x10005,0);
          DAT_00c74b70 = (void *)0x0;
        }
        else {
          DAT_00c74b70 = memset(_Dst,0,0x15d51);
        }
        uVar2 = 0;
        do {
          iVar1 = FUN_00a25770();
          if (iVar1 != 0) {
            DAT_00c74b74 = DAT_00c74b74 + 1;
          }
          uVar2 = uVar2 + 4;
        } while (uVar2 < 0x5b4);
        QueryPerformanceFrequency((LARGE_INTEGER *)&DAT_00c74bb0);
        QueryPerformanceCounter(&LStack_10);
        _DAT_00c74ba8 = LStack_10.s.LowPart;
        _DAT_00c74bac = LStack_10.s.HighPart;
        DAT_00c73680 = 1;
        memset(&DAT_00c73c64,0,0x30);
        _DAT_00c73c64 = 0x30001;
        _DAT_00c73c68 = 0x36001;
        _DAT_00c73c6c = 1;
        _DAT_00c73c70 = 0;
        memset(&DAT_00c73818,0,0x44c);
        _DAT_00c7382c = 1;
        _DAT_00c73830 = 1;
        _DAT_00c73834 = 1;
        _DAT_00c73838 = 1;
        _DAT_00c7383c = 1;
        _DAT_00c73848 = 1;
        _DAT_00c7384c = 1;
        DAT_00c73818 = 0x80000000;
        DAT_00c7381c = 0x80000000;
        _DAT_00c73858 = 1;
        memset(&DAT_00c737d4,0,0x44);
        _DAT_00c737d4 = 8;
        _DAT_00c737d8 = 8;
        _DAT_00c737dc = 8;
        _DAT_00c737e0 = 8;
        _DAT_00c737e4 = 0x18;
        _DAT_00c737e8 = 8;
        _DAT_00c7380c = 1;
        DAT_00c73c94 = 0xffffffff;
        return 1;
      }
    }
    FUN_00a69c00();
  }
  return 0;
}

