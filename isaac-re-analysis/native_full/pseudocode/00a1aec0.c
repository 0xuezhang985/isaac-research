/* Static decompiler output; not original source. Address 0x00a1aec0 */

void FUN_00a1aec0(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  undefined1 local_24 [16];
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b1125d;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_14 = *param_2;
  uVar2 = FUN_00a1bb10(local_24,param_1,param_4,&DAT_00c3793c);
  local_8 = 0;
  FUN_00a1bd80(uVar2,0x3f800000,0x3f800000,*param_3,param_3[1],param_3[2],param_3[3],param_3[4],
               param_4);
  FUN_00a55d60(uVar1);
  FUN_0069dac0();
  ExceptionList = local_10;
  return;
}

