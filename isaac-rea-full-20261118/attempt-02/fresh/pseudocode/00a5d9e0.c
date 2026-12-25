/* Static decompiler output; not original source. Address 0x00a5d9e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00a5d9e0(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  tagRECT local_18;
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  if (((param_2 != -1) && (param_3 != -1)) || ((param_4 != -1 && (param_5 != -1)))) {
    GetWindowRect(*(HWND *)(param_1 + 0x2b4),&local_18);
    MoveWindow(*(HWND *)(param_1 + 0x2b4),local_18.left,local_18.top,local_18.right - local_18.left,
               local_18.bottom - local_18.top,1);
  }
  return;
}

