/* Static decompiler output; not original source. Address 0x00a5d830 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00a5d830(int param_1,LONG *param_2,LONG *param_3)

{
  tagRECT local_1c;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  GetClientRect(*(HWND *)(param_1 + 0x2b4),&local_1c);
  if (param_2 != (LONG *)0x0) {
    *param_2 = local_1c.right;
  }
  if (param_3 != (LONG *)0x0) {
    *param_3 = local_1c.bottom;
  }
  return;
}

