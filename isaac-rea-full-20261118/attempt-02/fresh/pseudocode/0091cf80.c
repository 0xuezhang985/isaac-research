/* Static decompiler output; not original source. Address 0x0091cf80 */

void FUN_0091cf80(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 *in_ECX;
  undefined4 in_XMM3_Da;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b0a31b;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_8 = 0;
  *in_ECX = 0;
  in_ECX[1] = KAGE::System::UserProfileBase::vftable;
  iVar2 = FUN_00a23ae0(uVar1);
  in_ECX[2] = iVar2;
  local_8._0_1_ = 1;
  in_ECX[1] = KAGE::System::UserProfile::vftable;
  if (((iVar2 != 0) && (*(int *)(iVar2 + 8) != 0 || *(int *)(iVar2 + 0xc) != 0)) &&
     (*(int *)(iVar2 + 0x14) == 0)) {
    FUN_00a23610();
  }
  *(undefined1 *)(in_ECX + 3) = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  local_8 = CONCAT31(local_8._1_3_,3);
  in_ECX[8] = 0;
  in_ECX[7] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = in_XMM3_Da;
  FUN_0091d080(param_1,param_2,0,KAGE::System::UserProfile::vftable,param_4);
  ExceptionList = local_10;
  return;
}

