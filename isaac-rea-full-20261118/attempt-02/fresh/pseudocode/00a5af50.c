/* Static decompiler output; not original source. Address 0x00a5af50 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00a5af50(void)

{
  int in_ECX;
  undefined1 local_18 [16];
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  GetClientRect(*(HWND *)(in_ECX + 0x2b4),(LPRECT)local_18);
  ClientToScreen(*(HWND *)(in_ECX + 0x2b4),(LPPOINT)local_18);
  ClientToScreen(*(HWND *)(in_ECX + 0x2b4),(LPPOINT)(local_18 + 8));
  ClipCursor((RECT *)local_18);
  DAT_00c75a6c = in_ECX;
  return;
}

