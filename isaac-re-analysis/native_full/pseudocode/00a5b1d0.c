/* Static decompiler output; not original source. Address 0x00a5b1d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a5b1d0(void)

{
  BOOL BVar1;
  HCURSOR hCursor;
  int in_ECX;
  RAWINPUTDEVICE local_14;
  
  if (*(int *)(in_ECX + 0x1f0) != 0) {
    local_14.usUsagePage = 1;
    local_14.usUsage = 2;
    local_14.dwFlags = 1;
    local_14.hwndTarget = (HWND)0x0;
    BVar1 = RegisterRawInputDevices(&local_14,1,0xc);
    if (BVar1 == 0) {
      FUN_00a80c70();
    }
  }
  DAT_00c75a68 = 0;
  ClipCursor((RECT *)0x0);
  local_14.dwFlags = (DWORD)_DAT_00c75a60;
  DAT_00c75a6c = 0;
  local_14._0_4_ = (BADTYPE)_DAT_00c75a58;
  *(DWORD *)(in_ECX + 0x2ec) = local_14.dwFlags;
  *(undefined4 *)(in_ECX + 0x2e8) = local_14._0_4_;
  ClientToScreen(*(HWND *)(in_ECX + 0x2b4),(LPPOINT)&local_14);
  SetCursorPos(local_14._0_4_,local_14.dwFlags);
  if ((*(int *)(in_ECX + 0x70) != 0x34001) && (*(int *)(in_ECX + 0x70) != 0x34004)) {
    SetCursor(DAT_00c75a7c);
    return;
  }
  if (*(int *)(in_ECX + 0x44) != 0) {
    SetCursor(*(HCURSOR *)(*(int *)(in_ECX + 0x44) + 4));
    return;
  }
  hCursor = LoadCursorW((HINSTANCE)0x0,(LPCWSTR)&DAT_00007f00);
  SetCursor(hCursor);
  return;
}

