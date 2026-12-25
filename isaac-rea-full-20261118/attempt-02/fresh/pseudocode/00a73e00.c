/* Static decompiler output; not original source. Address 0x00a73e00 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1 FUN_00a73e00(undefined4 *param_1,int *param_2)

{
  undefined4 *puVar1;
  char cVar2;
  undefined1 uVar3;
  uint uVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  int in_ECX;
  uint extraout_ECX;
  uint extraout_ECX_00;
  int iVar8;
  undefined *puVar9;
  TypeDescriptor *pTVar10;
  TypeDescriptor *pTVar11;
  undefined4 uVar12;
  int **ppiVar13;
  int *local_58;
  int *piStack_54;
  undefined **local_40;
  int *local_3c;
  int *local_38;
  undefined **local_34;
  int *local_30;
  uint local_28;
  undefined1 local_20;
  int local_1c;
  undefined1 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puVar1 = param_1;
  puStack_c = &LAB_00b13afd;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_8 = 0;
  local_1c = in_ECX;
  local_14 = uVar4;
  if (param_1[3] != 1) {
    FUN_00a112c0(0x10,"This function should only be called on consolidated messages",uVar4);
  }
  piVar5 = (int *)strncmp((char *)(*(int *)(*(int *)puVar1[2] + 0x14) + 8),"lhcj",4);
  puVar1 = param_1;
  if (piVar5 == (int *)0x0) {
    local_40 = KAGE::Network::Multiplayer::ConstLobby::vftable;
    local_8._0_1_ = 1;
    local_3c = piVar5;
    local_38 = piVar5;
    FUN_00a288a0(&DAT_00c79a74);
    local_40 = KAGE::Network::Multiplayer::Lobby::vftable;
    local_8._0_1_ = 2;
    if (local_3c == (int *)0x0) {
      iVar8 = 0;
    }
    else {
      iVar8 = __RTDynamicCast(local_3c,0,
                              &KAGE::Network::Multiplayer::LobbyImplBase::RTTI_Type_Descriptor,
                              &KAGE::Network::Multiplayer::LobbyLocalhost::RTTI_Type_Descriptor,0);
    }
    if ((((*(byte *)(iVar8 + 0x2c) == 0) ||
         ((uint)*(byte *)(iVar8 + 0x2c) <=
          (uint)(*(int *)(iVar8 + 0x24) - *(int *)(iVar8 + 0x20) >> 3))) ||
        (*(char *)(iVar8 + 0x34) == '\0')) || (*(int *)(iVar8 + 0x30) == 0)) {
      uVar3 = 0;
    }
    else {
      uVar3 = 1;
    }
    strncpy((char *)&local_1c,"lhnj",4);
    local_40 = KAGE::Network::Multiplayer::ConstLobby::vftable;
    local_8._0_1_ = 3;
    local_18 = uVar3;
    if (((local_38 != (int *)0x0) && (cVar2 = (**(code **)(*local_38 + 0xc))(), cVar2 != '\0')) &&
       (DAT_00c7f60c != (code *)0x0)) {
      (*DAT_00c7f60c)(&local_3c);
    }
    local_8._0_1_ = 0;
    local_34 = KAGE::System::UserProfileBase::vftable;
    local_30 = (int *)FUN_00a23ae0();
    local_8._0_1_ = 4;
    local_34 = KAGE::System::UserProfile::vftable;
    uVar4 = extraout_ECX;
    if (((local_30 != (int *)0x0) && (uVar4 = local_30[2] | local_30[3], uVar4 != 0)) &&
       (local_30[5] == 0)) {
      FUN_00a23610();
      uVar4 = extraout_ECX_00;
    }
    local_8 = CONCAT31(local_8._1_3_,5);
    FUN_00a2a030(&local_34,uVar4,&local_1c,5,uVar4);
    local_8 = 6;
LAB_00a74405:
    if (((param_2 != (int *)0x0) && (cVar2 = (**(code **)(*param_2 + 0xc))(), cVar2 != '\0')) &&
       (DAT_00c7f070 != (code *)0x0)) {
      (*DAT_00c7f070)(&param_1);
    }
    ExceptionList = local_10;
    return 1;
  }
  if (param_1[3] != 1) {
    FUN_00a112c0(0x10,"This function should only be called on consolidated messages",uVar4);
  }
  puVar9 = &DAT_00ba22e8;
  iVar8 = strncmp((char *)(*(int *)(*(int *)puVar1[2] + 0x14) + 8),"lhnj",4);
  puVar1 = param_1;
  if (iVar8 == 0) {
    if (param_1[3] != 1) {
      puVar9 = (undefined *)0x10;
      FUN_00a112c0(0x10,"This function should only be called on consolidated messages",uVar4);
    }
    if (*(char *)(*(int *)(*(int *)puVar1[2] + 0x14) + 0xc) != '\0') {
      uVar12 = 0xa74017;
      FUN_00a9f180();
      local_8._0_1_ = 7;
      FUN_00a28840(&local_34);
      uVar12 = FUN_00a28360(puVar9,uVar12);
      local_8._0_1_ = 8;
      FUN_00a55330(uVar12);
      FUN_008e24c0();
      local_8._0_1_ = 9;
      if (((local_30 != (int *)0x0) && (cVar2 = (**(code **)(*local_30 + 0xc))(), cVar2 != '\0')) &&
         (DAT_00c7f60c != (code *)0x0)) {
        (*DAT_00c7f60c)(&local_34);
      }
      local_8 = (uint)local_8._1_3_ << 8;
    }
    *(int *)(in_ECX + 0x54) = *(int *)(in_ECX + 0x54) + 1;
    if (*(int *)(in_ECX + 0x54) == *(int *)(in_ECX + 0x58)) {
      (**(code **)(in_ECX + 0x4c))(in_ECX + 0x5c,*(undefined4 *)(in_ECX + 0x50));
    }
    local_8 = 10;
    goto LAB_00a74405;
  }
  if (param_1[3] != 1) {
    FUN_00a112c0(0x10,"This function should only be called on consolidated messages",uVar4);
  }
  iVar8 = strncmp((char *)(*(int *)(*(int *)puVar1[2] + 0x14) + 8),"lhrj",4);
  puVar1 = param_1;
  if (iVar8 == 0) {
    iVar8 = FUN_00a29f60(&local_40);
    local_8 = CONCAT31(local_8._1_3_,0xb);
    if (*(int *)(iVar8 + 4) != 0) {
      __RTDynamicCast(*(int *)(iVar8 + 4),0,
                      &KAGE::Network::Multiplayer::LobbyImplBase::RTTI_Type_Descriptor,
                      &KAGE::Network::Multiplayer::LobbyLocalhost::RTTI_Type_Descriptor,0);
    }
    local_34 = (undefined **)*param_1;
    local_30 = (int *)param_1[1];
    FUN_00a9ede0(&local_34);
    FUN_008e24c0();
    local_8 = 0xc;
    goto LAB_00a74405;
  }
  if (param_1[3] != 1) {
    FUN_00a112c0(0x10,"This function should only be called on consolidated messages");
  }
  iVar8 = strncmp((char *)(*(int *)(*(int *)puVar1[2] + 0x14) + 8),"lhum",4);
  puVar1 = param_1;
  if (iVar8 != 0) {
    if (param_1[3] != 1) {
      FUN_00a112c0(0x10,"This function should only be called on consolidated messages");
    }
    uVar12 = 4;
    puVar9 = &DAT_00ba232c;
    iVar8 = strncmp((char *)(*(int *)(*(int *)puVar1[2] + 0x14) + 8),"lhwm",4);
    if (iVar8 != 0) {
      FUN_008ef1d0(&param_1);
      uVar3 = FUN_00a78e10(puVar9,uVar12);
      FUN_00708d40();
      ExceptionList = local_10;
      return uVar3;
    }
    uVar12 = FUN_00a59e20();
    pTVar10 = (TypeDescriptor *)0xa74284;
    FUN_00a9f2b0(uVar12);
    FUN_00a9f180();
    local_8._0_1_ = 0x10;
    ppiVar13 = (int **)0xa742ac;
    iVar8 = FUN_00a75030();
    uVar4 = 0;
    *(undefined1 *)(iVar8 + 0x2c) = local_20;
    if (local_28 != 0) {
      do {
        ppiVar13 = (int **)0x0;
        pTVar11 = &KAGE::Network::Multiplayer::LobbyLocalhost::RTTI_Type_Descriptor;
        iVar8 = __RTDynamicCast(local_34,0,
                                &KAGE::Network::Multiplayer::LobbyImplBase::RTTI_Type_Descriptor,
                                &KAGE::Network::Multiplayer::LobbyLocalhost::RTTI_Type_Descriptor,0)
        ;
        if (uVar4 < local_28) {
          ppiVar13 = (int **)0xa74300;
          iVar7 = FUN_00a23ae0();
          local_8._0_1_ = 0x11;
          if (((iVar7 != 0) && (*(int *)(iVar7 + 8) != 0 || *(int *)(iVar7 + 0xc) != 0)) &&
             (*(int *)(iVar7 + 0x14) == 0)) {
            ppiVar13 = (int **)0xa74328;
            FUN_00a23610();
          }
        }
        else {
          iVar7 = 0;
        }
        local_8._0_1_ = 0x12;
        if (iVar7 == 0) {
          piStack_54 = (int *)0x0;
          local_58 = (int *)0x0;
        }
        else {
          local_58 = *(int **)(iVar7 + 8);
          piStack_54 = *(int **)(iVar7 + 0xc);
        }
        pTVar10 = *(TypeDescriptor **)(iVar8 + 0x24);
        local_3c = local_58;
        local_38 = piStack_54;
        if (pTVar10 == *(TypeDescriptor **)(iVar8 + 0x28)) {
          ppiVar13 = &local_3c;
          FUN_004267f0(pTVar10,ppiVar13);
        }
        else {
          pTVar10->pVFTable = local_58;
          pTVar10->spare = piStack_54;
          *(int *)(iVar8 + 0x24) = *(int *)(iVar8 + 0x24) + 8;
          pTVar10 = pTVar11;
        }
        local_8._0_1_ = 0x10;
        uVar4 = uVar4 + 1;
        in_ECX = local_1c;
      } while (uVar4 < local_28);
    }
    FUN_00a28840(&local_34);
    iVar8 = FUN_00a28360(pTVar10,ppiVar13);
    local_8._0_1_ = 0x13;
    FUN_00a288a0(iVar8 + 4);
    local_8._0_1_ = 0x10;
    FUN_008e24c0();
    (**(code **)(in_ECX + 0x44))
              ((-(uint)(local_28 != 0) & 0xffffffee) + 0x12,in_ECX + 0x68,
               *(undefined4 *)(in_ECX + 0x48));
    local_8 = CONCAT31(local_8._1_3_,0x14);
    if (((local_30 != (int *)0x0) && (cVar2 = (**(code **)(*local_30 + 0xc))(), cVar2 != '\0')) &&
       (DAT_00c7f60c != (code *)0x0)) {
      (*DAT_00c7f60c)(&local_34);
    }
    local_8 = 0x15;
    goto LAB_00a74405;
  }
  if (param_1[3] != 1) {
    FUN_00a112c0(0x10,"This function should only be called on consolidated messages");
  }
  iVar8 = *(int *)(*(int *)puVar1[2] + 0x14);
  if (*(int *)(iVar8 + 0x18) == 0) {
    FUN_00a29f60(&local_40);
    local_8 = CONCAT31(local_8._1_3_,0xd);
    FUN_00a75010();
    local_34 = *(undefined ***)(iVar8 + 0x10);
    local_30 = *(int **)(iVar8 + 0x14);
    FUN_00a9f0e0(&local_34);
  }
  else {
    if (*(int *)(iVar8 + 0x18) != 1) goto LAB_00a741f8;
    FUN_00a29f60(&local_40);
    local_8 = CONCAT31(local_8._1_3_,0xe);
    FUN_00a75010();
    local_34 = *(undefined ***)(iVar8 + 0x10);
    local_30 = *(int **)(iVar8 + 0x14);
    FUN_00a9f120(&local_34);
  }
  local_8 = local_8 & 0xffffff00;
  FUN_008e24c0();
LAB_00a741f8:
  local_34 = *(undefined ***)(iVar8 + 0x10);
  local_30 = *(int **)(iVar8 + 0x14);
  uVar12 = *(undefined4 *)(iVar8 + 0x18);
  uVar6 = FUN_00a29f60(&local_40);
  local_8 = CONCAT31(local_8._1_3_,0xf);
  FUN_00a2a0b0(uVar6,&local_34,uVar12);
  FUN_008e24c0();
  FUN_00708d40();
  ExceptionList = local_10;
  return 1;
}

