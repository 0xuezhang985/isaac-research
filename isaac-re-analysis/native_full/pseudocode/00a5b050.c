/* Static decompiler output; not original source. Address 0x00a5b050 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a5b050(void)

{
  BOOL BVar1;
  HCURSOR hCursor;
  int in_ECX;
  undefined1 auStack_7c [40];
  undefined1 local_54 [16];
  uint local_44;
  
  local_44 = DAT_00bf93b4 ^ (uint)auStack_7c;
  DAT_00c75a68 = in_ECX;
  BVar1 = GetCursorPos((LPPOINT)local_54);
  if (BVar1 != 0) {
    ScreenToClient(*(HWND *)(in_ECX + 0x2b4),(LPPOINT)local_54);
    _DAT_00c75a58 = (double)(int)local_54._0_4_;
    _DAT_00c75a60 = (double)(int)local_54._4_4_;
  }
  if ((*(int *)(in_ECX + 0x70) == 0x34001) ||
     (hCursor = DAT_00c75a7c, *(int *)(in_ECX + 0x70) == 0x34004)) {
    if (*(int *)(in_ECX + 0x44) == 0) {
      hCursor = LoadCursorW((HINSTANCE)0x0,(LPCWSTR)&DAT_00007f00);
    }
    else {
      hCursor = *(HCURSOR *)(*(int *)(in_ECX + 0x44) + 4);
    }
  }
  SetCursor(hCursor);
  (*DAT_00c73720)();
  (*DAT_00c736a4)();
  GetClientRect(*(HWND *)(in_ECX + 0x2b4),(LPRECT)local_54);
  ClientToScreen(*(HWND *)(in_ECX + 0x2b4),(LPPOINT)local_54);
  ClientToScreen(*(HWND *)(in_ECX + 0x2b4),(LPPOINT)(local_54 + 8));
  ClipCursor((RECT *)local_54);
  DAT_00c75a6c = in_ECX;
  if (*(int *)(in_ECX + 0x1f0) != 0) {
    local_54._8_4_ = *(LONG *)(in_ECX + 0x2b4);
    local_54._0_4_ = 0x20001;
    local_54._4_4_ = 0;
    BVar1 = RegisterRawInputDevices((PCRAWINPUTDEVICE)local_54,1,0xc);
    if (BVar1 == 0) {
      FUN_00a80c70();
    }
  }
  return;
}

