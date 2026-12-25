/* Static decompiler output; not original source. Address 0x00a56ea0 */

undefined4 * FUN_00a56ea0(undefined4 *param_1,char param_2)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  undefined1 local_34 [8];
  undefined **local_2c;
  undefined4 local_28;
  undefined **local_20;
  int local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00b128f6;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  local_8 = 0;
  local_18 = 1;
  local_14 = in_ECX;
  piVar2 = (int *)SteamInternal_ContextInit(&PTR_FUN_00c5c4f8,uVar1);
  if (*piVar2 != 0) {
    puVar3 = (undefined4 *)SteamInternal_ContextInit(&PTR_FUN_00c5c4f8,uVar1);
    iVar4 = (**(code **)(*(int *)*puVar3 + 0xc))(4);
    iVar5 = 0;
    in_ECX = local_14;
    if (0 < iVar4) {
      do {
        puVar3 = (undefined4 *)SteamInternal_ContextInit(&PTR_FUN_00c5c4f8,uVar1);
        puVar3 = (undefined4 *)(**(code **)(*(int *)*puVar3 + 0x10))(local_34,iVar5,4);
        local_2c = (undefined **)*puVar3;
        local_28 = puVar3[1];
        local_20 = KAGE::System::UserProfileBase::vftable;
        local_1c = FUN_00a23ae0();
        local_8 = 1;
        local_20 = KAGE::System::UserProfile::vftable;
        if ((((local_1c != 0) && (*(int *)(local_1c + 8) != 0 || *(int *)(local_1c + 0xc) != 0)) &&
            (param_2 != '\0')) && (*(int *)(local_1c + 0x14) == 0)) {
          FUN_00a23610();
        }
        local_8 = 2;
        puVar3 = (undefined4 *)param_1[1];
        if (puVar3 == (undefined4 *)param_1[2]) {
          FUN_009c59a0(puVar3,&local_20);
        }
        else {
          *puVar3 = KAGE::System::UserProfileBase::vftable;
          puVar3[1] = local_1c;
          *puVar3 = KAGE::System::UserProfile::vftable;
          param_1[1] = param_1[1] + 8;
        }
        iVar5 = iVar5 + 1;
        local_8 = local_8 & 0xffffff00;
        local_20 = KAGE::System::UserProfileBase::vftable;
        in_ECX = local_14;
      } while (iVar5 < iVar4);
    }
  }
  piVar2 = (int *)**(int **)(in_ECX + 0x40);
  if (piVar2 != *(int **)(in_ECX + 0x40)) {
    do {
      iVar4 = FUN_00a232c0(*(undefined4 *)(piVar2[2] + 0x10));
      local_8 = 3;
      puVar3 = (undefined4 *)param_1[1];
      if (puVar3 == (undefined4 *)param_1[2]) {
        FUN_009c59a0(puVar3,iVar4);
      }
      else {
        *puVar3 = KAGE::System::UserProfileBase::vftable;
        puVar3[1] = *(undefined4 *)(iVar4 + 4);
        *puVar3 = KAGE::System::UserProfile::vftable;
        param_1[1] = param_1[1] + 8;
      }
      local_8 = local_8 & 0xffffff00;
      piVar2 = (int *)*piVar2;
      local_2c = KAGE::System::UserProfileBase::vftable;
    } while (piVar2 != (int *)*(int *)(in_ECX + 0x40));
  }
  ExceptionList = local_10;
  return param_1;
}

