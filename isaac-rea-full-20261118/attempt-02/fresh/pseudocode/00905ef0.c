/* Static decompiler output; not original source. Address 0x00905ef0 */

undefined4 * FUN_00905ef0(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b087ed;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *param_1 = KAGE::System::UserProfileBase::vftable;
  iVar2 = FUN_00a23ae0(uVar1);
  param_1[1] = iVar2;
  local_8 = 0;
  *param_1 = KAGE::System::UserProfile::vftable;
  if (((iVar2 != 0) && (*(int *)(iVar2 + 8) != 0 || *(int *)(iVar2 + 0xc) != 0)) &&
     (*(int *)(iVar2 + 0x14) == 0)) {
    FUN_00a23610();
  }
  ExceptionList = local_10;
  return param_1;
}

