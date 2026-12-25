/* Static decompiler output; not original source. Address 0x00a52e80 */

undefined4 * FUN_00a52e80(undefined4 *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b087ed;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  cVar1 = (**(code **)(*in_ECX + 0xc))(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  if (cVar1 != '\0') {
    piVar2 = (int *)SteamInternal_ContextInit(&PTR_FUN_00c5c504);
    if ((*piVar2 != 0) && (7 < (uint)(in_ECX[5] - in_ECX[4]))) {
      *param_1 = KAGE::System::UserProfileBase::vftable;
      iVar3 = FUN_00a23ae0();
      param_1[1] = iVar3;
      local_8 = 0;
      *param_1 = KAGE::System::UserProfile::vftable;
      if (((iVar3 != 0) && (*(int *)(iVar3 + 8) != 0 || *(int *)(iVar3 + 0xc) != 0)) &&
         (*(int *)(iVar3 + 0x14) == 0)) {
        FUN_00a23610();
      }
      ExceptionList = local_10;
      return param_1;
    }
  }
  param_1[1] = 0;
  *param_1 = KAGE::System::UserProfile::vftable;
  ExceptionList = local_10;
  return param_1;
}

