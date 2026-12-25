/* Static decompiler output; not original source. Address 0x00a1b2d0 */

void FUN_00a1b2d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                 undefined4 param_5)

{
  uint uVar1;
  undefined4 uVar2;
  undefined1 local_34 [16];
  undefined4 local_24;
  undefined4 local_20;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b112bd;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_24 = param_2;
  local_20 = param_3;
  uVar2 = FUN_00a1c480(local_34,param_1,param_5,&local_24);
  local_8 = 0;
  FUN_00a1c7d0(uVar2,param_2,param_3,*param_4,param_4[1],param_4[2],param_4[3],param_4[4],param_5);
  FUN_00a55d60(uVar1);
  FUN_0069dac0();
  ExceptionList = local_10;
  return;
}

