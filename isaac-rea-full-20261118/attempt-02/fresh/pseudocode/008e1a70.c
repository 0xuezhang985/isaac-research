/* Static decompiler output; not original source. Address 0x008e1a70 */

void FUN_008e1a70(int *param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  uint *puVar3;
  char cVar4;
  int iVar5;
  undefined4 *puVar6;
  char *pcVar7;
  char *pcVar8;
  uint *puVar9;
  uint *puVar10;
  int iVar11;
  undefined **local_78;
  undefined **local_5c;
  uint local_58;
  undefined **local_54;
  int *local_4c;
  undefined8 local_44;
  uint *local_38;
  int local_34;
  uint *local_30;
  undefined ***local_2c;
  uint *local_28;
  uint *local_24;
  uint *local_20;
  uint **local_1c;
  uint *local_18;
  uint *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b065fe;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_38 = (uint *)0x0;
  local_34 = 0;
  local_38 = (uint *)FUN_00a0f4c0();
  *local_38 = (uint)local_38;
  local_38[1] = (uint)local_38;
  local_8._0_1_ = 0;
  local_8._1_3_ = 0;
  local_14 = (uint *)0x0;
  iVar5 = *param_1;
  iVar11 = param_1[1] - iVar5 >> 0x1f;
  if ((param_1[1] - iVar5) / 0x14 + iVar11 != iVar11) {
    local_28 = (uint *)(param_2 + 0x4d0);
    iVar11 = 0;
    local_24 = local_38;
    do {
      local_30 = (uint *)&local_78;
      local_78 = KAGE::Network::Multiplayer::ConstLobby::vftable;
      local_8._0_1_ = 1;
      FUN_00a288a0(iVar11 + 0xc + iVar5);
      local_8._0_1_ = 0;
      cVar4 = FUN_0085bd40();
      if ((cVar4 != '\0') &&
         ((*(int *)(DAT_00c7169c + 0x4b0d8) != 2 ||
          ((piVar1 = *(int **)(*param_1 + 0xc + iVar11), piVar1 != (int *)0x0 &&
           (iVar5 = (**(code **)(*piVar1 + 0x30))(), iVar5 == 5)))))) {
        iVar5 = *param_1;
        local_24 = local_38;
        if (local_34 == 0x9249249) {
                    /* WARNING: Subroutine does not return */
          std::_Xlength_error("list too long");
        }
        local_1c = &local_38;
        local_8._0_1_ = 2;
        local_18 = (uint *)0x0;
        puVar6 = (undefined4 *)FUN_00a0f4c0();
        local_2c = (undefined ***)(puVar6 + 2);
        *local_2c = KAGE::System::UserProfileBase::vftable;
        puVar6[3] = *(undefined4 *)(iVar5 + 4 + iVar11);
        *local_2c = KAGE::System::UserProfile::vftable;
        local_20 = puVar6 + 4;
        *local_20 = (uint)KAGE::Network::Multiplayer::ConstLobby::vftable;
        puVar6[5] = 0;
        puVar6[6] = 0;
        local_8._0_1_ = 4;
        local_18 = puVar6;
        FUN_00a288a0();
        local_8._0_1_ = 0;
        local_34 = local_34 + 1;
        puVar2 = (undefined4 *)local_24[1];
        *puVar6 = local_24;
        puVar6[1] = puVar2;
        local_24[1] = (uint)puVar6;
        local_18 = (uint *)0x0;
        *puVar2 = puVar6;
      }
      iVar5 = *param_1;
      iVar11 = iVar11 + 0x14;
      local_14 = (uint *)((int)local_14 + 1);
    } while (local_14 < (uint *)((param_1[1] - iVar5) / 0x14));
  }
  puVar9 = local_38;
  local_24 = local_38;
  if ((local_34 != 0) && (local_34 != 1)) {
    local_18 = (uint *)FUN_008e33c0();
    local_20 = (uint *)FUN_008e33c0();
    puVar10 = local_18;
    puVar9 = (uint *)*puVar9;
    local_14 = puVar9;
    pcVar7 = (char *)(**(code **)(puVar9[2] + 4))();
    pcVar8 = (char *)(**(code **)(puVar10[2] + 4))();
    local_78 = (undefined **)0x8e1c9a;
    iVar5 = _stricmp(pcVar8,pcVar7);
    local_28 = puVar9;
    if (iVar5 < 0) {
      local_28 = puVar10;
    }
    else {
      do {
        puVar9 = (uint *)*puVar9;
        local_14 = puVar9;
        if (puVar9 == puVar10) goto LAB_008e1d71;
        pcVar7 = (char *)(**(code **)(puVar9[2] + 4))();
        pcVar8 = (char *)(**(code **)(puVar10[2] + 4))();
        local_78 = (undefined **)0x8e1cdd;
        iVar5 = _stricmp(pcVar8,pcVar7);
      } while (-1 < iVar5);
    }
    do {
      local_2c = (undefined ***)(puVar9 + 2);
      local_30 = puVar10;
      do {
        puVar10 = (uint *)*puVar10;
        if (puVar10 == local_20) break;
        pcVar7 = (char *)(*(code *)(*local_2c)[1])();
        pcVar8 = (char *)(**(code **)(puVar10[2] + 4))();
        local_78 = (undefined **)0x8e1d0f;
        iVar5 = _stricmp(pcVar8,pcVar7);
      } while (iVar5 < 0);
      puVar2 = (undefined4 *)local_30[1];
      *puVar2 = puVar10;
      puVar9 = (uint *)puVar10[1];
      *puVar9 = (uint)local_14;
      puVar3 = (uint *)local_14[1];
      *puVar3 = (uint)local_30;
      local_14[1] = (uint)puVar9;
      puVar10[1] = (uint)puVar2;
      local_30[1] = (uint)puVar3;
      puVar9 = local_14;
      if (puVar10 == local_20) goto LAB_008e1d71;
      do {
        puVar9 = (uint *)*puVar9;
        local_14 = puVar9;
        if (puVar9 == puVar10) goto LAB_008e1d71;
        pcVar7 = (char *)(**(code **)(puVar9[2] + 4))();
        pcVar8 = (char *)(**(code **)(puVar10[2] + 4))();
        local_78 = (undefined **)0x8e1d65;
        iVar5 = _stricmp(pcVar8,pcVar7);
      } while (-1 < iVar5);
    } while( true );
  }
LAB_008e1d7c:
  puVar9 = (uint *)*local_38;
  FUN_008e3100();
  *(undefined4 *)(param_2 + 0x354) = *(undefined4 *)(param_2 + 0x350);
  if (puVar9 != local_38) {
    do {
      local_30 = (uint *)&local_78;
      local_78 = KAGE::Network::Multiplayer::ConstLobby::vftable;
      local_8._0_1_ = 6;
      FUN_00a288a0(puVar9 + 5);
      cVar4 = FUN_008e18f0();
      if (cVar4 == '\0') {
        local_2c = &local_5c;
        local_58 = 0;
        local_5c = KAGE::System::UserProfile::vftable;
        local_8._0_1_ = 7;
        local_54 = KAGE::Network::Multiplayer::ConstLobby::vftable;
        FUN_00a28790();
        local_8 = CONCAT31(local_8._1_3_,8);
        local_58 = puVar9[3];
        FUN_00a288a0();
        local_44 = 0;
        if (*(int *)(param_2 + 0x354) == *(int *)(param_2 + 0x358)) {
          local_78 = (undefined **)0x8e1e4d;
          FUN_008e2ea0();
        }
        else {
          FUN_008e3190();
          *(int *)(param_2 + 0x354) = *(int *)(param_2 + 0x354) + 0x20;
        }
        local_54 = KAGE::Network::Multiplayer::ConstLobby::vftable;
        local_8._0_1_ = 9;
        if (((local_4c != (int *)0x0) && (cVar4 = (**(code **)(*local_4c + 0xc))(), cVar4 != '\0'))
           && (DAT_00c7f60c != (code *)0x0)) {
          (*DAT_00c7f60c)();
        }
      }
      puVar9 = (uint *)*puVar9;
    } while (puVar9 != local_38);
  }
  local_8 = 0xffffffff;
  *(undefined1 *)(param_2 + 0x344) = 0;
  *(undefined4 *)local_38[1] = 0;
  puVar9 = (uint *)*local_38;
  while (puVar9 != (uint *)0x0) {
    puVar10 = (uint *)*puVar9;
    puVar9[4] = (uint)KAGE::Network::Multiplayer::ConstLobby::vftable;
    local_8 = 10;
    if ((((int *)puVar9[6] != (int *)0x0) &&
        (cVar4 = (**(code **)(*(int *)puVar9[6] + 0xc))(), cVar4 != '\0')) &&
       (DAT_00c7f60c != (code *)0x0)) {
      (*DAT_00c7f60c)();
    }
    local_8 = 0xffffffff;
    puVar9[2] = (uint)KAGE::System::UserProfileBase::vftable;
    local_78 = (undefined **)0x8e1efa;
    FUN_00aef15c();
    puVar9 = puVar10;
  }
  local_78 = (undefined **)0x8e1f0d;
  FUN_00aef15c();
  ExceptionList = local_10;
  return;
LAB_008e1d71:
  *local_24 = (uint)local_28;
  goto LAB_008e1d7c;
}

