/* Static decompiler output; not original source. Address 0x00983190 */

void FUN_00983190(int param_1,int param_2)

{
  uint uVar1;
  undefined4 extraout_ECX;
  undefined1 local_c4 [108];
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 *local_1c;
  undefined1 *local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b09400;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_14 = 0xffffffff;
  FUN_009c3ab0((undefined4 *)(param_2 + 0x240),&local_14);
  *(undefined4 *)(param_2 + 0x240) = 0xffffffff;
  if (param_1 == 0) {
    FUN_0098ae20(0x13,extraout_ECX);
    ExceptionList = local_10;
    return;
  }
  local_1c = &DAT_bf800000;
  local_18 = &DAT_bf800000;
  FUN_009c25e0(DAT_00c7169c + 0x4ae74,0,0,&local_1c);
  local_8 = 0;
  FUN_009c3c30(uVar1);
  FUN_009c39e0(local_c4);
  local_48 = 0;
  local_44 = 0;
  local_50 = 0;
  local_4c = 0;
  local_58 = 0;
  local_54 = 0;
  FID_conflict__Tidy();
  FID_conflict__Tidy();
  ExceptionList = local_10;
  return;
}

