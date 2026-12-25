/* Static decompiler output; not original source. Address 0x00a61e90 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00a61e90(undefined4 param_1)

{
  int *in_ECX;
  undefined1 local_18 [16];
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  FUN_00420a80(local_18,&DAT_00b1bb84,param_1);
  (**(code **)(*in_ECX + 0x2c))(local_18);
  return;
}

