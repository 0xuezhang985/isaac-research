/* Static decompiler output; not original source. Address 0x00a1b210 */

void FUN_00a1b210(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined1 local_2c [28];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b1128d;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  uVar2 = FUN_00a1c480(local_2c,param_1,param_3,&DAT_00c3793c);
  local_8 = 0;
  FUN_00a1c7d0(uVar2,0x3f800000,0x3f800000,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],
               param_3);
  FUN_00a55d60(uVar1);
  FUN_0069dac0();
  ExceptionList = local_10;
  return;
}

