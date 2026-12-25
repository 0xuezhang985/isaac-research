/* Static decompiler output; not original source. Address 0x00a812f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00a812f0(void)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  WNDCLASSEXW local_78;
  tagMSG tStack_48;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&local_78;
  iVar1 = FUN_00a80530();
  if (iVar1 != 0) {
    FUN_00a80770();
    FUN_00a80d30();
    iVar1 = FUN_00a80fb0();
    if (iVar1 == 0) {
      iVar1 = FUN_00a80ef0(extraout_ECX);
      if (iVar1 == 0) {
        iVar1 = FUN_00a80ef0(extraout_ECX_00);
        if (iVar1 != 0) {
          (*DAT_00c75a9c)();
        }
      }
      else {
        (*DAT_00c75ad0)(2);
      }
    }
    else {
      (*DAT_00c75aa8)(0xfffffffc);
    }
    local_78.cbSize = 0x30;
    memset(&local_78.style,0,0x2c);
    local_78.hInstance = DAT_00c74cb0;
    local_78.style = 0x20;
    local_78.lpfnWndProc = FUN_00a80a40;
    local_78.lpszClassName = L"GLFW3 Helper";
    DAT_00c74cb8 = RegisterClassExW(&local_78);
    if (DAT_00c74cb8 == 0) {
      FUN_00a80c70();
      return 0;
    }
    DAT_00c74cb4 = CreateWindowExW(0x300,(LPCWSTR)(uint)DAT_00c74cb8,L"GLFW message window",
                                   0x6000000,0,0,1,1,(HWND)0x0,(HMENU)0x0,DAT_00c74cb0,(LPVOID)0x0);
    if (DAT_00c74cb4 != (HWND)0x0) {
      ShowWindow(DAT_00c74cb4,0);
      uStack_24 = 0;
      uStack_10 = 0;
      uStack_2c = 0x20;
      uStack_28 = 5;
      uStack_20 = 0x4d1e55b2;
      uStack_1c = 0x11cff16f;
      uStack_18 = 0x1100cb88;
      uStack_14 = 0x30000011;
      DAT_00c74cbc = RegisterDeviceNotificationW(DAT_00c74cb4,&uStack_2c,0);
      iVar1 = PeekMessageW(&tStack_48,DAT_00c74cb4,0,0,1);
      while (iVar1 != 0) {
        TranslateMessage(&tStack_48);
        DispatchMessageW(&tStack_48);
        iVar1 = PeekMessageW(&tStack_48,DAT_00c74cb4,0,0,1);
      }
      FUN_00a81980();
      return 1;
    }
    FUN_00a80c70();
  }
  return 0;
}

