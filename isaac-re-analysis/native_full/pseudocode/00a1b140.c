/* Static decompiler output; not original source. Address 0x00a1b140 */

void FUN_00a1b140(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 *param_6,undefined4 param_7)

{
  uint uVar1;
  undefined4 uVar2;
  undefined1 local_2c [16];
  undefined4 local_1c;
  undefined4 local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b1128d;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_1c = param_4;
  local_18 = param_5;
  uVar2 = FUN_00a1bb10(local_2c,param_1,param_7,&local_1c);
  local_8 = 0;
  FUN_00a1bd80(uVar2,param_4,param_5,*param_6,param_6[1],param_6[2],param_6[3],param_6[4],param_7);
  FUN_00a55d60(uVar1);
  FUN_0069dac0();
  ExceptionList = local_10;
  return;
}

