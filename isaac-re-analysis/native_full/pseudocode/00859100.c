/* Static decompiler output; not original source. Address 0x00859100 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00859100(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 local_28 [16];
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b036d5;
  local_10 = ExceptionList;
  local_18 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  FUN_0041e420(local_28,0x10,&DAT_00b1bb84,param_3,local_18);
  local_44 = 0;
  local_40 = 0xffff;
  local_3c = 0;
  local_38 = 0x3f800000;
  local_34 = 0xffffffff;
  local_30 = 0;
  local_2c = 0;
  local_8 = 0;
  FUN_00a0f550(0xff362f2d);
  FUN_00a1af90(param_2,extraout_ECX,&local_44);
  FUN_00a1b8e0(local_28,0xffffffff);
  local_44 = 0;
  local_40 = 0xffff;
  local_3c = 0;
  local_38 = 0x3f800000;
  local_34 = 0xffffffff;
  local_30 = 0;
  local_2c = 0;
  local_8 = 1;
  FUN_00a0f550(0xff362f2d);
  FUN_00a1af90(local_28,extraout_ECX_00,&local_44);
  *(float *)(param_1 + 4) = *(float *)(param_1 + 4) + 15.0;
  ExceptionList = local_10;
  return;
}

