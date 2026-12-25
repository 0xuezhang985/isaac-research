/* Static decompiler output; not original source. Address 0x00a9d210 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00a9d210(int *param_1)

{
  undefined4 uVar1;
  undefined1 local_d0 [200];
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  (**(code **)(*param_1 + 0xc))(param_1,local_d0);
  uVar1 = __acrt_iob_func(2,&DAT_00b6ec00,local_d0);
  FUN_008c5d50(uVar1);
  return;
}

