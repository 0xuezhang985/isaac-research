/* Static decompiler output; not original source. Address 0x00a61cd0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00a61cd0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *in_ECX;
  undefined1 local_18 [16];
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  FUN_00420a80(local_18,&DAT_00b1bb84,param_1);
  (**(code **)(*in_ECX + 0x1c))(local_18,param_2,param_3,param_4);
  return;
}

