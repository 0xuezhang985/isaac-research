/* Static decompiler output; not original source. Address 0x00a1b050 */

void FUN_00a1b050(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 param_5)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 local_2c [16];
  undefined4 local_1c;
  undefined4 local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b1128d;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  uVar1 = param_3[1];
  local_18 = *param_3;
  local_1c = *param_2;
  uVar3 = FUN_00a1bb10(local_2c,param_1,param_5,param_3);
  local_8 = 0;
  FUN_00a1bd80(uVar3,local_18,uVar1,*param_4,param_4[1],param_4[2],param_4[3],param_4[4],param_5);
  FUN_00a55d60(uVar2);
  FUN_0069dac0();
  ExceptionList = local_10;
  return;
}

