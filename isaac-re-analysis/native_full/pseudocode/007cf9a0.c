/* Static decompiler output; not original source. Address 0x007cf9a0 */

float10 FUN_007cf9a0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0023d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_0041d4d0(param_3);
  local_2c = 0;
  local_28 = 0xffff;
  local_24 = 0;
  local_20 = 0x3f800000;
  local_1c = 0xffffffff;
  local_18 = 0;
  local_14 = 0;
  local_8 = 0;
  FUN_00a1af90(&DAT_00c82240,param_2,&local_2c);
  iVar1 = FUN_00a1b8e0(&DAT_00c82240,0xffffffff);
  ExceptionList = local_10;
  return (float10)(float)((double)iVar1 + (double)(&DAT_00bacb00)[-(iVar1 >> 0x1f)]);
}

