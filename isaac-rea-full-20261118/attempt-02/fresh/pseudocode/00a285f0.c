/* Static decompiler output; not original source. Address 0x00a285f0 */

void FUN_00a285f0(int param_1,char param_2)

{
  int iVar1;
  undefined4 *puVar2;
  char cVar3;
  uint uVar4;
  int in_ECX;
  int iVar5;
  undefined **local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b09575;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  iVar1 = *(int *)(in_ECX + 4);
  if ((iVar1 != 0) && (iVar5 = *(int *)(iVar1 + 0x10), iVar5 != *(int *)(iVar1 + 0x14))) {
    do {
      local_8 = 0xffffffff;
      local_18 = KAGE::System::UserProfileBase::vftable;
      local_14 = FUN_00a23ae0(uVar4);
      local_8 = 0;
      local_18 = KAGE::System::UserProfile::vftable;
      if ((local_14 != 0) &&
         ((*(int *)(local_14 + 8) != 0 || *(int *)(local_14 + 0xc) != 0 &&
          (*(int *)(local_14 + 0x14) == 0)))) {
        FUN_00a23610();
      }
      local_8 = 1;
      if ((param_2 != '\0') || (cVar3 = FUN_00a5f260(), cVar3 == '\0')) {
        puVar2 = *(undefined4 **)(param_1 + 4);
        if (puVar2 == *(undefined4 **)(param_1 + 8)) {
          FUN_009c59a0(puVar2,&local_18);
        }
        else {
          *puVar2 = KAGE::System::UserProfileBase::vftable;
          puVar2[1] = local_14;
          *puVar2 = KAGE::System::UserProfile::vftable;
          *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 8;
        }
      }
      iVar5 = iVar5 + 8;
    } while (iVar5 != *(int *)(*(int *)(in_ECX + 4) + 0x14));
  }
  ExceptionList = local_10;
  return;
}

