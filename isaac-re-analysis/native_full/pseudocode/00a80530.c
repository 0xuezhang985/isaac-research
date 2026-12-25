/* Static decompiler output; not original source. Address 0x00a80530 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00a80530(void)

{
  undefined4 uVar1;
  BOOL BVar2;
  char *lpLibFileName;
  int iVar3;
  char *local_1c [4];
  undefined4 local_c;
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  BVar2 = GetModuleHandleExW(6,(LPCWSTR)&DAT_00c73680,(HMODULE *)&DAT_00c74cb0);
  if (BVar2 == 0) {
    FUN_00a80c70();
    return 0;
  }
  DAT_00c75a98 = LoadLibraryA("user32.dll");
  if (DAT_00c75a98 == (HMODULE)0x0) {
    FUN_00a80c70();
    return 0;
  }
  DAT_00c75a9c = GetProcAddress(DAT_00c75a98,"SetProcessDPIAware");
  DAT_00c75aa0 = GetProcAddress(DAT_00c75a98,"ChangeWindowMessageFilterEx");
  DAT_00c75aa4 = GetProcAddress(DAT_00c75a98,"EnableNonClientDpiScaling");
  DAT_00c75aa8 = GetProcAddress(DAT_00c75a98,"SetProcessDpiAwarenessContext");
  DAT_00c75aac = GetProcAddress(DAT_00c75a98,"GetDpiForWindow");
  DAT_00c75ab0 = GetProcAddress(DAT_00c75a98,"AdjustWindowRectExForDpi");
  DAT_00c75ab4 = GetProcAddress(DAT_00c75a98,"GetSystemMetricsForDpi");
  DAT_00c75a80 = LoadLibraryA("dinput8.dll");
  if (DAT_00c75a80 != (HMODULE)0x0) {
    DAT_00c75a84 = GetProcAddress(DAT_00c75a80,"DirectInput8Create");
  }
  iVar3 = 0;
  local_1c[0] = "xinput1_3.dll";
  lpLibFileName = "xinput1_4.dll";
  local_1c[1] = "xinput9_1_0.dll";
  local_1c[2] = "xinput1_2.dll";
  local_1c[3] = "xinput1_1.dll";
  local_c = 0;
  uVar1 = DAT_00c75a8c;
  do {
    DAT_00c75a8c = (HMODULE)uVar1;
    DAT_00c75a8c = LoadLibraryA(lpLibFileName);
    if (DAT_00c75a8c != (HMODULE)0x0) {
      DAT_00c75a90 = GetProcAddress(DAT_00c75a8c,"XInputGetCapabilities");
      DAT_00c75a94 = GetProcAddress(DAT_00c75a8c,"XInputGetState");
      break;
    }
    lpLibFileName = local_1c[iVar3];
    iVar3 = iVar3 + 1;
    uVar1 = 0;
  } while (lpLibFileName != (LPCSTR)0x0);
  DAT_00c75ab8 = LoadLibraryA("dwmapi.dll");
  if (DAT_00c75ab8 != (HMODULE)0x0) {
    DAT_00c75abc = GetProcAddress(DAT_00c75ab8,"DwmIsCompositionEnabled");
    DAT_00c75ac0 = GetProcAddress(DAT_00c75ab8,"DwmFlush");
    DAT_00c75ac4 = GetProcAddress(DAT_00c75ab8,"DwmEnableBlurBehindWindow");
    DAT_00c75ac8 = GetProcAddress(DAT_00c75ab8,"DwmGetColorizationColor");
  }
  DAT_00c75acc = LoadLibraryA("shcore.dll");
  if (DAT_00c75acc != (HMODULE)0x0) {
    DAT_00c75ad0 = GetProcAddress(DAT_00c75acc,"SetProcessDpiAwareness");
    DAT_00c75ad4 = GetProcAddress(DAT_00c75acc,"GetDpiForMonitor");
  }
  DAT_00c75ad8 = LoadLibraryA("ntdll.dll");
  if (DAT_00c75ad8 != (HMODULE)0x0) {
    DAT_00c75adc = GetProcAddress(DAT_00c75ad8,"RtlVerifyVersionInfo");
  }
  return 1;
}

