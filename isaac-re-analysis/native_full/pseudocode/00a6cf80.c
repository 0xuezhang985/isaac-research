/* Static decompiler output; not original source. Address 0x00a6cf80 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a6cf80(void)

{
  ATOM AVar1;
  HMODULE pHVar2;
  code *pcVar3;
  int iVar4;
  undefined4 uVar5;
  undefined *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  char *pcVar9;
  undefined1 auStack_30 [4];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)auStack_30;
  if (DAT_00c7e300 != '\0') {
    return;
  }
  DAT_00c7e304 = 0;
  pHVar2 = LoadLibraryA("XInput1_4.dll");
  if ((pHVar2 == (HMODULE)0x0) &&
     (pHVar2 = LoadLibraryA("bin\\XInput1_4.dll"), pHVar2 == (HMODULE)0x0)) {
    pHVar2 = LoadLibraryA("XInput1_3.dll");
    if ((pHVar2 == (HMODULE)0x0) &&
       (pHVar2 = LoadLibraryA("bin\\XInput1_3.dll"), pHVar2 == (HMODULE)0x0)) {
      FUN_00a112c0(8,
                   "Gamepad_init couldn\'t load XInput1_4.dll or XInput1_3.dll; proceeding with DInput only\n"
                  );
      DAT_00c7e301 = 0;
      DAT_00c7e2f8 = (FARPROC)0x0;
      DAT_00c7e304 = 0;
      pcVar3 = GetProcAddress_exref;
      goto LAB_00a6d013;
    }
    uVar5 = 4;
    pcVar9 = 
    "Failed to load Xinput 1.4, Using XInput 1.3, Some input devices may not work properly \n";
    DAT_00c7e304 = 1;
  }
  else {
    uVar5 = 1;
    pcVar9 = "Using XInput 1.4 \n";
    DAT_00c7e304 = 2;
  }
  FUN_00a112c0(uVar5,pcVar9);
  DAT_00c7e2f8 = (FARPROC)0x0;
  DAT_00c7e301 = 1;
  DAT_00c7e29c = GetProcAddress(pHVar2,&DAT_00000064);
  DAT_00c7e2dc = GetProcAddress(pHVar2,"XInputGetState");
  DAT_00c7e2f0 = GetProcAddress(pHVar2,"XInputSetState");
  DAT_00c7e2f4 = GetProcAddress(pHVar2,"XInputGetCapabilities");
  pcVar3 = GetProcAddress_exref;
  if ((DAT_00c7e304 == 2) &&
     (DAT_00c7e2f8 = GetProcAddress(pHVar2,&DAT_0000006c), DAT_00c7e2f8 == (FARPROC)0x0)) {
    FUN_00a112c0(8,"XInputGetCapabilitiesEx_proc function not found in the XInput DLL. \n");
  }
LAB_00a6d013:
  pHVar2 = LoadLibraryA("DINPUT8.dll");
  if (pHVar2 == (HMODULE)0x0) {
    FUN_00a112c0(8,"Gamepad_init fatal error: Couldn\'t load DINPUT8.dll \n");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  pcVar3 = (code *)(*pcVar3)(pHVar2,"DirectInput8Create");
  uVar8 = 0;
  puVar7 = &DAT_00c7e2fc;
  puVar6 = &DAT_00ba1e80;
  uVar5 = 0x800;
  _DAT_00c78d90 = pcVar3;
  pHVar2 = GetModuleHandleA((LPCSTR)0x0);
  iVar4 = (*pcVar3)(pHVar2,uVar5,puVar6,puVar7,uVar8);
  if (iVar4 != 0) {
    FUN_00a112c0(8,"Warning: DirectInput8Create returned 0x%X\n",iVar4);
  }
  DAT_00c7e300 = '\x01';
  DAT_00c7ac6b = 1;
  FUN_00a6dab0();
  memset(&DAT_00c7e2a0,0,0x3c);
  DAT_00c7e2a0 = CoInitializeEx((LPVOID)0x0,2);
  if (DAT_00c7e2a0 == -0x7ffefefa) {
    DAT_00c7e2a0 = CoInitializeEx((LPVOID)0x0,0);
  }
  DAT_00c7e2b8 = GetModuleHandleA((LPCSTR)0x0);
  DAT_00c7e2cc = "Message";
  _DAT_00c7e2ac = FUN_00a6cef0;
  _DAT_00c7e2a4 = 0x30;
  AVar1 = RegisterClassExA((WNDCLASSEXA *)&DAT_00c7e2a4);
  if (AVar1 == 0) {
    pcVar9 = "Failed to create register class for joystick autodetect";
  }
  else {
    DAT_00c7e2d4 = CreateWindowExA(0,"Message",(LPCSTR)0x0,0,0,0,0,0,(HWND)0xfffffffd,(HMENU)0x0,
                                   (HINSTANCE)0x0,(LPVOID)0x0);
    if (DAT_00c7e2d4 == (HWND)0x0) {
      pcVar9 = "Failed to create message window for joystick autodetect";
    }
    else {
      uStack_24 = 0;
      uStack_10 = 0;
      uStack_2c = 0x20;
      uStack_28 = 5;
      uStack_20 = 0x4d1e55b2;
      uStack_1c = 0x11cff16f;
      uStack_18 = 0x1100cb88;
      uStack_14 = 0x30000011;
      DAT_00c7e2d8 = RegisterDeviceNotificationA(DAT_00c7e2d4,&uStack_2c,0);
      if (DAT_00c7e2d8 != (HDEVNOTIFY)0x0) {
        return;
      }
      pcVar9 = "Failed to create notify device for joystick autodetect";
      DAT_00c7e2d8 = (HDEVNOTIFY)0x0;
    }
  }
  FUN_00a112c0(1,pcVar9);
  FUN_00a6cf30();
  return;
}

