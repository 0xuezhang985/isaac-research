/* Static decompiler output; not original source. Address 0x006a7f80 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_006a7f80(undefined4 param_1)

{
  uint uVar1;
  int in_ECX;
  undefined4 local_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined1 local_114 [256];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afa330;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_14 = uVar1;
  FUN_006b10f0(param_1);
  FUN_0041e420(local_114,0x100,"e%d.%d",*(undefined4 *)(in_ECX + 0x28),
               *(undefined4 *)(in_ECX + 0x2c),uVar1);
  FUN_00a1b8e0(local_114,0xffffffff);
  local_130 = 0;
  local_12c = 0xffff;
  local_128 = 0;
  local_124 = 0x3f800000;
  local_120 = 0xffffffff;
  local_11c = 0;
  local_118 = 0;
  local_8 = 0;
  local_144 = 0x3f800000;
  uStack_140 = 0x3f800000;
  uStack_13c = 0x3f800000;
  uStack_138 = 0x3f800000;
  local_134 = 0;
  FUN_00a1af90(local_114,&local_144,&local_130);
  ExceptionList = local_10;
  return;
}

