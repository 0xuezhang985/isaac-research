/* Static decompiler output; not original source. Address 0x00a284d0 */

undefined4 * FUN_00a284d0(undefined4 *param_1,uint param_2)

{
  int iVar1;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b11cad;
  local_10 = ExceptionList;
  iVar1 = *(int *)(in_ECX + 4);
  if (iVar1 == 0) {
    param_1[1] = 0;
    *param_1 = KAGE::System::UserProfile::vftable;
    return param_1;
  }
  ExceptionList = &local_10;
  if ((uint)(*(int *)(iVar1 + 0x14) - *(int *)(iVar1 + 0x10) >> 3) <= param_2) {
    FUN_00a112c0(0x10,"Invalid lobby user index",DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  }
  *param_1 = KAGE::System::UserProfileBase::vftable;
  iVar1 = FUN_00a23ae0();
  param_1[1] = iVar1;
  local_8 = 0;
  *param_1 = KAGE::System::UserProfile::vftable;
  if (((iVar1 != 0) && (*(int *)(iVar1 + 8) != 0 || *(int *)(iVar1 + 0xc) != 0)) &&
     (*(int *)(iVar1 + 0x14) == 0)) {
    FUN_00a23610();
  }
  ExceptionList = local_10;
  return param_1;
}

