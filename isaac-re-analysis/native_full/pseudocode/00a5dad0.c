/* Static decompiler output; not original source. Address 0x00a5dad0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00a5dad0(int param_1,LONG *param_2,LONG *param_3)

{
  tagRECT local_18;
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  GetClientRect(*(HWND *)(param_1 + 0x2b4),&local_18);
  if (param_2 != (LONG *)0x0) {
    *param_2 = local_18.right;
  }
  if (param_3 != (LONG *)0x0) {
    *param_3 = local_18.bottom;
  }
  return;
}

