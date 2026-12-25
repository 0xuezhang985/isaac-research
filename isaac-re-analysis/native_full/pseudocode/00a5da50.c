/* Static decompiler output; not original source. Address 0x00a5da50 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00a5da50(int param_1,int param_2,int param_3)

{
  tagRECT local_1c;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&local_1c;
  if ((param_2 != -1) && (param_3 != -1)) {
    GetWindowRect(*(HWND *)(param_1 + 0x2b4),&local_1c);
    FUN_00a5ad50(&local_1c);
    MoveWindow(*(HWND *)(param_1 + 0x2b4),local_1c.left,local_1c.top,local_1c.right - local_1c.left,
               local_1c.bottom - local_1c.top,1);
  }
  return;
}

