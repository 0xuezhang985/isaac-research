/* Static decompiler output; not original source. Address 0x00a76c90 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00a76c90(int *param_1)

{
  code *pcVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  char *pcVar7;
  int *piVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined **ppuVar11;
  int **ppiVar12;
  longlong lVar13;
  undefined8 local_74;
  int local_6c;
  int *local_68;
  int *local_64;
  undefined **local_60;
  int *local_5c;
  int *local_58;
  undefined1 local_54 [64];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b13f05;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_14 = uVar3;
  iVar4 = __RTDynamicCast(DAT_00c79a58,0,
                          &KAGE::Network::Multiplayer::ServiceBase::RTTI_Type_Descriptor,
                          &KAGE::Network::Multiplayer::ServiceEOS::RTTI_Type_Descriptor,0,uVar3);
  pcVar1 = *(code **)(iVar4 + 0x58);
  if (*param_1 != 0) {
    uVar10 = _EOS_EResult_ToString_4(*param_1);
    FUN_00a112c0(8,"Failed to join EOS lobby: %s\n",uVar10);
    uVar6 = *(undefined4 *)(iVar4 + 0x5c);
    local_60 = KAGE::Network::Multiplayer::ConstLobby::vftable;
    FUN_00a28790(uVar10);
    local_8 = 4;
    (*pcVar1)(0x12,&local_60,uVar6);
    local_60 = KAGE::Network::Multiplayer::ConstLobby::vftable;
    local_8 = 5;
    if (local_58 == (int *)0x0) {
      ExceptionList = local_10;
      return;
    }
    cVar2 = (**(code **)(*local_58 + 0xc))();
    if (cVar2 == '\0') {
      ExceptionList = local_10;
      return;
    }
    if (DAT_00c7f60c == (code *)0x0) {
      ExceptionList = local_10;
      return;
    }
    ppiVar12 = &local_5c;
    goto LAB_00a76fc6;
  }
  FUN_00a84a90();
  local_8 = 0;
  iVar4 = __RTDynamicCast(local_68,0,
                          &KAGE::Network::Multiplayer::LobbyImplBase::RTTI_Type_Descriptor,
                          &KAGE::Network::Multiplayer::LobbyEOS::RTTI_Type_Descriptor,0,uVar3);
  _EOS_LobbyDetails_Release_4(*(undefined4 *)(iVar4 + 0x28));
  iVar5 = __RTDynamicCast(local_68,0,
                          &KAGE::Network::Multiplayer::LobbyImplBase::RTTI_Type_Descriptor,
                          &KAGE::Network::Multiplayer::LobbyEOS::RTTI_Type_Descriptor,0);
  iVar4 = DAT_00c73674;
  *(undefined4 *)(iVar5 + 0x28) = 0;
  local_8 = CONCAT31(local_8._1_3_,1);
  if (iVar4 == 0) {
    local_74 = 0;
    local_74._4_4_ = 0;
    local_74._0_4_ = 0;
    uVar6 = local_74._4_4_;
    uVar10 = (undefined4)local_74;
  }
  else {
    uVar6 = *(undefined4 *)(iVar4 + 0xc);
    uVar10 = *(undefined4 *)(iVar4 + 8);
  }
  FUN_00420a80(local_54,&DAT_00ba24e0,uVar10,uVar6);
  __RTDynamicCast(local_68,0,&KAGE::Network::Multiplayer::LobbyImplBase::RTTI_Type_Descriptor,
                  &KAGE::Network::Multiplayer::LobbyEOS::RTTI_Type_Descriptor,0);
  FUN_00a84b90("user_id",local_54,"add member string value");
  __RTDynamicCast(local_68,0,&KAGE::Network::Multiplayer::LobbyImplBase::RTTI_Type_Descriptor,
                  &KAGE::Network::Multiplayer::LobbyEOS::RTTI_Type_Descriptor,0);
  if (iVar4 == 0) {
LAB_00a76df0:
    pcVar7 = "???";
  }
  else {
    lVar13 = __aullshr();
    if (lVar13 == 0xfefefefe) {
      pcVar7 = "localhost";
    }
    else {
      if (iVar4 == 0) goto LAB_00a76df0;
      pcVar7 = *(char **)(iVar4 + 0x10);
    }
  }
  FUN_00a84b90("user_name",pcVar7,"add member string value");
  piVar8 = (int *)FUN_00a0f4c0(8);
  iVar4 = local_68[3];
  *piVar8 = local_68[2];
  piVar8[1] = iVar4;
  iVar4 = __RTDynamicCast(local_68,0,
                          &KAGE::Network::Multiplayer::LobbyImplBase::RTTI_Type_Descriptor,
                          &KAGE::Network::Multiplayer::LobbyEOS::RTTI_Type_Descriptor,0);
  cVar2 = FUN_00a84900();
  if (cVar2 != '\0') {
    local_6c = 1;
    uVar3 = _EOS_LobbyDetails_GetMemberCount_8(*(undefined4 *)(iVar4 + 0x28),&local_6c);
    local_60 = (undefined **)0x0;
    local_5c = (int *)0x0;
    local_58 = (int *)0x0;
    local_8 = CONCAT31(local_8._1_3_,2);
    local_74 = 1;
    if (uVar3 != 0) {
      do {
        local_6c = _EOS_LobbyDetails_GetMemberByIndex_8(*(undefined4 *)(iVar4 + 0x28),&local_74);
        if (local_6c != 0) {
          if (local_5c == local_58) {
            FUN_00428590(local_5c,&local_6c);
          }
          else {
            *local_5c = local_6c;
            local_5c = local_5c + 1;
          }
        }
        uVar9 = local_74._4_4_ + 1;
        local_74 = CONCAT44(uVar9,(undefined4)local_74);
      } while (uVar9 < uVar3);
    }
    if ((uint)((int)local_5c - (int)local_60) < 4) {
      FUN_00a772a0(&local_60);
    }
    else {
      FUN_00a70770(&local_60,FUN_00a772a0,piVar8);
    }
    local_8 = CONCAT31(local_8._1_3_,1);
    if (local_60 != (undefined **)0x0) {
      uVar3 = ((int)local_58 - (int)local_60 >> 2) * 4;
      ppuVar11 = local_60;
      if (0xfff < uVar3) {
        ppuVar11 = (undefined **)local_60[-1];
        uVar3 = uVar3 + 0x23;
        if (0x1f < (uint)((int)local_60 + (-4 - (int)ppuVar11))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(ppuVar11,uVar3);
    }
  }
  local_8 = 3;
  if (local_64 == (int *)0x0) {
    ExceptionList = local_10;
    return;
  }
  cVar2 = (**(code **)(*local_64 + 0xc))();
  if (cVar2 == '\0') {
    ExceptionList = local_10;
    return;
  }
  if (DAT_00c7f60c == (code *)0x0) {
    ExceptionList = local_10;
    return;
  }
  ppiVar12 = &local_68;
LAB_00a76fc6:
  (*DAT_00c7f60c)(ppiVar12);
  ExceptionList = local_10;
  return;
}

