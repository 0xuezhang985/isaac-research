/* Static decompiler output; not original source. Address 0x008ead10 */

void FUN_008ead10(void)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  undefined8 *puVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  int *piVar9;
  int in_ECX;
  bool bVar10;
  undefined8 uVar11;
  undefined4 uVar12;
  undefined1 local_f8 [108];
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined8 local_50;
  char local_42;
  char local_41;
  undefined1 local_40 [4];
  undefined **local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  undefined **local_2c;
  uint local_28;
  char local_21;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  puStack_18 = &LAB_00b07039;
  local_1c = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_28 = 0;
  local_3c = KAGE::Network::Multiplayer::ConstLobby::vftable;
  local_38 = (int *)0x0;
  local_34 = (int *)0x0;
  local_14 = 0;
  FUN_00a288a0(&DAT_00c79a74);
  local_3c = KAGE::Network::Multiplayer::Lobby::vftable;
  local_14 = 1;
  if (local_38 == (int *)0x0) {
    puVar5 = &local_50;
    local_50 = 0xb82d98;
    uVar4 = 0x16;
  }
  else {
    puVar5 = (undefined8 *)(**(code **)(*local_38 + 0x20))(&local_50,uVar4);
    uVar4 = 0xe;
  }
  local_2c = KAGE::System::UserProfileBase::vftable;
  local_28 = *(uint *)((int)puVar5 + 4);
  local_2c = KAGE::System::UserProfile::vftable;
  if ((uVar4 & 0x10) != 0) {
    uVar4 = uVar4 & 0xffffffef;
  }
  if ((uVar4 & 8) != 0) {
    uVar4 = uVar4 & 0xfffffff7;
    local_50 = CONCAT44(local_50._4_4_,KAGE::System::UserProfileBase::vftable);
  }
  local_30 = (int *)(uVar4 | 0x20);
  local_14 = CONCAT31(local_14._1_3_,2);
  local_42 = FUN_00a5f260();
  local_2c = KAGE::System::UserProfileBase::vftable;
  local_3c = KAGE::Network::Multiplayer::ConstLobby::vftable;
  local_14 = 3;
  if (((local_34 != (int *)0x0) && (cVar3 = (**(code **)(*local_34 + 0xc))(), cVar3 != '\0')) &&
     (DAT_00c7f60c != (code *)0x0)) {
    (*DAT_00c7f60c)(&local_38);
  }
  local_14 = 0xffffffff;
  if (((*(int *)(DAT_00c7169c + 0x4b0dc) == 5) || (*(int *)(DAT_00c7169c + 0x4b0dc) == 4)) ||
     (local_41 = '\x01', *(int *)(in_ECX + 0x94c) != 0)) {
    local_41 = '\0';
  }
  local_28 = 0xe;
  cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a209e0,&local_28,0,0);
  if ((cVar3 != '\0') && (iVar6 = FUN_008eeed0(in_ECX + 0x6a0), *(char *)(iVar6 + 8) == '\0')) {
    *(undefined4 *)(in_ECX + 0x6b8) = 1;
    *(undefined4 *)(in_ECX + 0x6bc) = 0;
  }
  local_28 = 0xf;
  cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a209e0,&local_28,0,0);
  if (cVar3 != '\0') {
    local_50 = 0xbf800000bf800000;
    FUN_009c25e0(DAT_00c7169c + 0x4ae74,FUN_008ee940,in_ECX,&local_50);
    local_14 = 4;
    FUN_009c3d10();
    uVar7 = FUN_009c39e0(local_f8);
    local_14 = 0xffffffff;
    *(undefined4 *)(in_ECX + 0x688) = uVar7;
    local_7c = 0;
    local_78 = 0;
    local_84 = 0;
    local_80 = 0;
    local_8c = 0;
    local_88 = 0;
    FID_conflict__Tidy();
    FID_conflict__Tidy();
  }
  local_28 = 0x1c;
  cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a209e0,&local_28,0,0);
  if (cVar3 == '\0') {
    local_28 = 0x18;
    cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a209e0,&local_28,0,0);
    if (cVar3 == '\0') {
LAB_008eb094:
      local_21 = '\0';
    }
    else {
      local_3c = KAGE::Network::Multiplayer::ConstLobby::vftable;
      local_38 = (int *)0x0;
      local_34 = (int *)0x0;
      local_14 = 5;
      FUN_00a288a0(&DAT_00c79a74);
      local_3c = KAGE::Network::Multiplayer::Lobby::vftable;
      local_14 = 6;
      local_30 = (int *)((uint)local_30 | 0xc1);
      local_28 = (uint)local_30;
      if (local_38 == (int *)0x0) {
        cVar3 = '\0';
      }
      else {
        iVar6 = local_38[5];
        iVar2 = local_38[4];
        uVar4 = (**(code **)(*local_38 + 0x1c))();
        cVar3 = '\x01' - ((uint)(iVar6 - iVar2 >> 3) < uVar4);
      }
      local_21 = '\x01';
      if (cVar3 != '\0') goto LAB_008eb094;
    }
    if (((uint)local_30 & 1) != 0) {
      local_3c = KAGE::Network::Multiplayer::ConstLobby::vftable;
      local_14 = 7;
      if (((local_34 != (int *)0x0) && (cVar3 = (**(code **)(*local_34 + 0xc))(), cVar3 != '\0')) &&
         (DAT_00c7f60c != (code *)0x0)) {
        (*DAT_00c7f60c)(&local_38);
      }
    }
    local_14 = 0xffffffff;
    if (local_21 != '\0') {
      FUN_009c4100();
    }
  }
  else {
    iVar6 = FUN_008eeed0(in_ECX + 0x6a0);
    bVar10 = *(char *)(iVar6 + 8) != '\0';
    if (bVar10) {
      FUN_008edd00();
    }
    *(uint *)(in_ECX + 0x6b8) = (uint)!bVar10;
    *(undefined4 *)(in_ECX + 0x6bc) = 0;
  }
  local_28 = 0x1d;
  cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a209e0,&local_28,0,0);
  if (((cVar3 != '\0') && (piVar8 = (int *)FUN_008eded0(0), piVar8 != (int *)0x0)) &&
     ((cVar3 = (**(code **)(*piVar8 + 0x14))(), cVar3 != '\0' &&
      (*(int *)(DAT_00c7169c + 0x4b118) != 0)))) {
    *(bool *)(in_ECX + 0x6c0) = *(char *)(in_ECX + 0x6c0) == '\0';
  }
  if (local_41 == '\0') goto LAB_008eb2be;
  iVar6 = FUN_008eeed0(in_ECX + 0x6a0);
  if ((*(char *)(iVar6 + 10) != '\0') || (*(int *)(in_ECX + 0x6b8) != 0)) goto LAB_008eb2be;
  iVar6 = *(int *)(in_ECX + 0x6b4);
  if ((iVar6 == 0) || ((0x31 < iVar6 && (iVar6 % 10 == 0)))) {
    local_21 = '\x01';
  }
  else {
    local_21 = '\0';
  }
  local_28 = 0x14;
  cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a20940,&local_28,0,0);
  if (cVar3 == '\0') {
    local_28 = 0x15;
    cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a20940,&local_28,0,0);
    if (cVar3 != '\0') {
      if (local_21 != '\0') {
        FUN_008ed150(1,1);
      }
      goto LAB_008eb224;
    }
    *(undefined4 *)(in_ECX + 0x6b4) = 0;
  }
  else if (local_21 == '\0') {
LAB_008eb224:
    *(int *)(in_ECX + 0x6b4) = *(int *)(in_ECX + 0x6b4) + 1;
  }
  else {
    FUN_008ed150(0xffffffff,1);
    *(int *)(in_ECX + 0x6b4) = *(int *)(in_ECX + 0x6b4) + 1;
  }
  iVar6 = FUN_008eeed0(in_ECX + 0x6a0);
  local_28 = 0x19;
  cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a209e0,&local_28,0,0);
  if ((cVar3 != '\0') && ((*(char *)(iVar6 + 9) != '\0' || (cVar3 = FUN_008ed2e0(), cVar3 != '\0')))
     ) {
    FUN_008ed150(0x3e9,1);
    FUN_009495f0(1 - *(int *)(DAT_00c7169c + 0xf24));
    FUN_00948fc0();
  }
LAB_008eb2be:
  local_3c = KAGE::Network::Multiplayer::ConstLobby::vftable;
  local_38 = (int *)0x0;
  local_34 = (int *)0x0;
  local_14 = 8;
  FUN_00a288a0(&DAT_00c79a74);
  if (local_38 == (int *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = local_38[5] - local_38[4] >> 3;
  }
  local_3c = KAGE::Network::Multiplayer::ConstLobby::vftable;
  local_14 = 9;
  if (((local_34 != (int *)0x0) && (cVar3 = (**(code **)(*local_34 + 0xc))(), cVar3 != '\0')) &&
     (DAT_00c7f60c != (code *)0x0)) {
    (*DAT_00c7f60c)(&local_38);
  }
  local_14 = 0xffffffff;
  if (1 < uVar4) {
    local_28 = 0x1a;
    cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a209e0,&local_28,0,0);
    if (cVar3 != '\0') {
      if (*(int *)(in_ECX + 0x94c) == 0) {
        iVar6 = FUN_00a29f60(&local_3c);
        iVar6 = *(int *)(iVar6 + 4);
        if (iVar6 == 0) {
          *(undefined4 *)(in_ECX + 0x94c) = 0xffffffff;
          FUN_008e24c0();
        }
        else {
          *(int *)(in_ECX + 0x94c) = (*(int *)(iVar6 + 0x14) - *(int *)(iVar6 + 0x10) >> 3) + -1;
          FUN_008e24c0();
        }
      }
      else {
        *(int *)(in_ECX + 0x94c) = *(int *)(in_ECX + 0x94c) + -1;
      }
      *(undefined4 *)(in_ECX + 0x950) = 0;
    }
    local_28 = 0x1b;
    cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a209e0,&local_28,0,0);
    if (cVar3 != '\0') {
      local_3c = KAGE::Network::Multiplayer::ConstLobby::vftable;
      local_38 = (int *)0x0;
      local_34 = (int *)0x0;
      local_14 = 10;
      FUN_00a288a0(&DAT_00c79a74);
      if (local_38 == (int *)0x0) {
        uVar4 = 0;
      }
      else {
        uVar4 = local_38[5] - local_38[4] >> 3;
      }
      local_3c = KAGE::Network::Multiplayer::ConstLobby::vftable;
      *(uint *)(in_ECX + 0x94c) = (*(int *)(in_ECX + 0x94c) + 1U) % uVar4;
      local_14 = 0xb;
      if (((local_34 != (int *)0x0) && (cVar3 = (**(code **)(*local_34 + 0xc))(), cVar3 != '\0')) &&
         (DAT_00c7f60c != (code *)0x0)) {
        (*DAT_00c7f60c)(&local_38);
      }
      *(undefined4 *)(in_ECX + 0x950) = 0;
    }
  }
  local_3c = KAGE::Network::Multiplayer::ConstLobby::vftable;
  local_38 = (int *)0x0;
  local_34 = (int *)0x0;
  local_14 = 0xc;
  FUN_00a288a0(&DAT_00c79a74);
  if (local_38 == (int *)0x0) {
    iVar6 = 0;
  }
  else {
    iVar6 = local_38[5] - local_38[4] >> 3;
  }
  local_3c = KAGE::Network::Multiplayer::ConstLobby::vftable;
  uVar4 = *(uint *)(in_ECX + 0x94c);
  if (iVar6 - 1U < *(uint *)(in_ECX + 0x94c)) {
    uVar4 = iVar6 - 1U;
  }
  *(uint *)(in_ECX + 0x94c) = uVar4;
  local_14 = 0xd;
  if (((local_34 != (int *)0x0) && (cVar3 = (**(code **)(*local_34 + 0xc))(), cVar3 != '\0')) &&
     (DAT_00c7f60c != (code *)0x0)) {
    (*DAT_00c7f60c)(&local_38);
  }
  local_14 = 0xffffffff;
  if (0 < *(int *)(in_ECX + 0x94c)) {
    local_28 = 0x17;
    local_30 = (int *)((local_42 != '\0') + 1);
    cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a209e0,&local_28,0,0);
    piVar8 = local_30;
    if (cVar3 != '\0') {
      *(int *)(in_ECX + 0x950) = (*(int *)(in_ECX + 0x950) + 1) % ((int)local_30 + 1);
    }
    local_28 = 0x16;
    cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a209e0,&local_28,0,0);
    if (cVar3 != '\0') {
      piVar1 = (int *)(in_ECX + 0x950);
      *piVar1 = *piVar1 + -1;
      piVar9 = (int *)*(int *)(in_ECX + 0x950);
      if (*piVar1 < 0) {
        piVar9 = piVar8;
      }
      *(int **)(in_ECX + 0x950) = piVar9;
    }
    local_28 = 0xe;
    cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a209e0,&local_28,0,0);
    if (cVar3 != '\0') {
      local_30 = (int *)(*(int *)(in_ECX + 0x94c) + -1);
      uVar4 = 0;
      while (iVar6 = FUN_008edde0(uVar4), (int *)iVar6 != local_30) {
        uVar4 = uVar4 + 1;
        if (3 < uVar4) {
          ExceptionList = local_1c;
          return;
        }
      }
      local_30 = (int *)FUN_008eded0(uVar4);
      if (local_30 != (int *)0x0) {
        iVar6 = *(int *)(in_ECX + 0x950);
        if (iVar6 == 0) {
          (**(code **)(*local_30 + 0x1c))();
          ExceptionList = local_1c;
          return;
        }
        if (iVar6 == 1) {
          (**(code **)(*local_30 + 0x10))();
          ExceptionList = local_1c;
          return;
        }
        if (iVar6 == 2) {
          uVar11 = FUN_00a23920();
          FUN_0090a150(uVar11);
          iVar6 = local_30[1];
          if (iVar6 == 0) {
            local_50 = 0;
            local_50._4_4_ = (int *)0x0;
            local_50._0_4_ = (int *)0x0;
            local_34 = local_50._4_4_;
            local_38 = (int *)local_50;
          }
          else {
            local_34 = (int *)*(undefined4 *)(iVar6 + 0xc);
            local_38 = *(int **)(iVar6 + 8);
          }
          local_40[0] = 8;
          if (DAT_00c79a58 == 0) {
            FUN_00a112c0(0x10,
                         "Attempting to create a message when there is no multiplayer service\n");
          }
          uVar12 = 0;
          uVar7 = 0x10;
          FUN_00a78160(&local_50,1,local_40,0x10,0);
          local_14 = 0xe;
          FUN_008ef1d0(&local_50);
          FUN_0090eca0(1,uVar7,uVar12);
          local_14 = 0xf;
          if (((local_50._4_4_ != (int *)0x0) &&
              (cVar3 = (**(code **)(*local_50._4_4_ + 0xc))(), cVar3 != '\0')) &&
             (DAT_00c7f070 != (code *)0x0)) {
            (*DAT_00c7f070)(&local_50);
          }
        }
      }
    }
  }
  ExceptionList = local_1c;
  return;
}

