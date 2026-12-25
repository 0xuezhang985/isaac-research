/* Static decompiler output; not original source. Address 0x008ff0f0 */

void FUN_008ff0f0(undefined4 *param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  undefined4 uVar10;
  int local_68;
  int local_5c;
  undefined4 local_54;
  int local_4c;
  int local_44;
  undefined **local_40;
  int local_3c;
  undefined1 local_34 [4];
  undefined **local_30;
  int local_2c;
  undefined4 *local_28;
  undefined1 local_21;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puVar2 = param_1;
  puStack_20 = &stack0xfffffffc;
  puStack_18 = &LAB_00b080a0;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  local_14 = 0;
  puVar3 = &stack0xfffffffc;
  if (param_1[3] != 1) {
    FUN_00a112c0(0x10,"This function should only be called on consolidated messages",
                 DAT_00bf93b4 ^ (uint)&stack0xfffffff0);
    puVar3 = puStack_20;
  }
  puStack_20 = puVar3;
  local_28 = (undefined4 *)(*(int *)(*(int *)puVar2[2] + 0x14) + 8);
  FUN_008fe3a0(*(undefined4 *)(*(int *)(*(int *)puVar2[2] + 0x14) + 0xc),*local_28);
  iVar1 = DAT_00c7169c;
  local_40 = (undefined **)*param_1;
  local_3c = param_1[1];
  iVar9 = DAT_00c7169c + 0x4b3d8;
  local_44 = iVar9;
  local_30 = local_40;
  local_2c = local_3c;
  iVar5 = FUN_0090abf0(&local_40);
  if (iVar5 == 0) {
    FUN_00a112c0(8,"[Frame: %d] Recieved MSG_DESYNC_NOTIFY from a user (%llu) without a device \n",
                 *(undefined4 *)(iVar1 + 0x4b3e4),local_30,local_2c);
  }
  else {
    uVar7 = 0;
    iVar1 = *(int *)(DAT_00c71678 + 0x18300);
    piVar8 = (int *)0x0;
    if (*(int *)(iVar1 + 0x1614) != 0) {
      local_3c = local_28[1];
      do {
        uVar6 = *(int *)(iVar1 + 0x1610) + uVar7 & 0x1f;
        piVar8 = (int *)(iVar1 + 0x1310 + uVar6 * 0x18);
        iVar9 = local_44;
        if (*(int *)(iVar1 + 0x1310 + uVar6 * 0x18) == local_3c) break;
        uVar7 = uVar7 + 1;
        piVar8 = (int *)0x0;
      } while (uVar7 < *(uint *)(iVar1 + 0x1614));
    }
    uVar7 = 0;
    iVar1 = local_28[1];
    local_44 = iVar1;
    if (*(int *)(iVar9 + 0x38) != 0) {
      iVar5 = *(int *)(iVar9 + 0x34);
      do {
        local_3c = iVar5;
        local_44 = *(int *)(iVar9 + 0x34);
        if (**(int **)(*(int *)(iVar9 + 0x2c) + (local_3c + uVar7 & *(int *)(iVar9 + 0x30) - 1U) * 4
                      ) == iVar1) {
          iVar9 = *(int *)(*(int *)(iVar9 + 0x2c) +
                          (local_44 + uVar7 & *(int *)(iVar9 + 0x30) - 1U) * 4);
          if (iVar9 != 0) {
            iVar9 = *(int *)(iVar9 + 8);
            goto LAB_008ff228;
          }
          break;
        }
        uVar7 = uVar7 + 1;
        iVar5 = local_44;
        local_44 = iVar1;
      } while (uVar7 < *(uint *)(iVar9 + 0x38));
    }
    iVar9 = 0;
LAB_008ff228:
    FUN_00a112c0(1,"[Frame: %d] Sending MSG_DESYNC_CONFIRM to user %llu \n",
                 *(undefined4 *)(DAT_00c7169c + 0x4b3e4),local_30,local_2c);
    if (piVar8 == (int *)0x0) {
      FUN_00a112c0(4,"[Frame: %d] Desync occured but we do not have a framestate to send \n",
                   *(undefined4 *)(DAT_00c7169c + 0x4b3e4));
      FUN_00a58040(0);
      local_14 = CONCAT31(local_14._1_3_,6);
      local_44 = 2;
      (**(code **)(local_4c + 0x1c))(&local_44,4,1);
      local_21 = 0;
      (**(code **)(local_4c + 0x1c))(&local_21,1,1);
      if (local_5c != 0) {
        local_68 = local_5c;
      }
      if (DAT_00c79a58 == 0) {
        FUN_00a112c0(0x10,"Attempting to create a message when there is no multiplayer service\n");
      }
      FUN_00a78160(local_34,1,local_68,local_54,3);
      local_14._0_1_ = 7;
      local_44 = param_1[1];
      local_40 = KAGE::System::UserProfileBase::vftable;
      uVar10 = 0x8ff4e5;
      local_3c = FUN_00a23ae0();
      local_14._0_1_ = 8;
      local_40 = KAGE::System::UserProfile::vftable;
      if (((local_3c != 0) && (*(int *)(local_3c + 8) != 0 || *(int *)(local_3c + 0xc) != 0)) &&
         (*(int *)(local_3c + 0x14) == 0)) {
        uVar10 = 0x8ff50d;
        FUN_00a23610();
      }
      local_14._0_1_ = 9;
      FUN_008ef1d0(local_34);
      FUN_00a29740(&local_40,local_54,uVar10);
      local_14 = CONCAT31(local_14._1_3_,10);
    }
    else {
      FUN_00a58040(0);
      local_14 = CONCAT31(local_14._1_3_,1);
      local_44 = 2;
      (**(code **)(local_4c + 0x1c))(&local_44,4,1);
      local_21 = 1;
      (**(code **)(local_4c + 0x1c))(&local_21,1,1);
      local_44 = iVar9;
      (**(code **)(local_4c + 0x1c))(&local_44,4,1);
      local_44 = *piVar8;
      (**(code **)(local_4c + 0x1c))(&local_44,4,1);
      local_44 = piVar8[5];
      (**(code **)(local_4c + 0x1c))(&local_44,4,1);
      local_44 = piVar8[4];
      (**(code **)(local_4c + 0x1c))(&local_44,4,1);
      local_44 = (piVar8[2] - piVar8[1]) / 0x38;
      (**(code **)(local_4c + 0x1c))(&local_44,4,1);
      local_28 = (undefined4 *)0x0;
      iVar9 = piVar8[2] - piVar8[1] >> 0x1f;
      if ((piVar8[2] - piVar8[1]) / 0x38 + iVar9 != iVar9) {
        iVar9 = 0;
        do {
          FUN_00a583e0(piVar8[1] + iVar9,0x38,1);
          iVar9 = iVar9 + 0x38;
          local_28 = (undefined4 *)((int)local_28 + 1);
        } while (local_28 < (undefined4 *)((piVar8[2] - piVar8[1]) / 0x38));
      }
      if (local_5c != 0) {
        local_68 = local_5c;
      }
      if (DAT_00c79a58 == 0) {
        FUN_00a112c0(0x10,"Attempting to create a message when there is no multiplayer service\n");
      }
      FUN_00a78160(local_34,1,local_68,local_54,3);
      local_14._0_1_ = 2;
      local_44 = param_1[1];
      local_40 = KAGE::System::UserProfileBase::vftable;
      uVar10 = 0x8ff3c5;
      local_3c = FUN_00a23ae0();
      local_14._0_1_ = 3;
      local_40 = KAGE::System::UserProfile::vftable;
      if (((local_3c != 0) && (*(int *)(local_3c + 8) != 0 || *(int *)(local_3c + 0xc) != 0)) &&
         (*(int *)(local_3c + 0x14) == 0)) {
        uVar10 = 0x8ff3ed;
        FUN_00a23610();
      }
      local_14._0_1_ = 4;
      FUN_008ef1d0(local_34);
      FUN_00a29740(&local_40,local_54,uVar10);
      local_14 = CONCAT31(local_14._1_3_,5);
    }
    if (((local_30 != (undefined **)0x0) &&
        (cVar4 = (**(code **)(*local_30 + 0xc))(), cVar4 != '\0')) && (DAT_00c7f070 != (code *)0x0))
    {
      (*DAT_00c7f070)(local_34);
    }
    FUN_007dcd30();
  }
  local_14 = 0xb;
  if (((param_2 != (int *)0x0) && (cVar4 = (**(code **)(*param_2 + 0xc))(), cVar4 != '\0')) &&
     (DAT_00c7f070 != (code *)0x0)) {
    (*DAT_00c7f070)(&param_1);
  }
  ExceptionList = local_1c;
  return;
}

