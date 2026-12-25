/* Static decompiler output; not original source. Address 0x00a76a20 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00a76a20(int *param_1)

{
  code *pcVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  char *pcVar9;
  undefined4 uVar10;
  undefined ***pppuVar11;
  longlong lVar12;
  char *pcVar13;
  undefined **local_74;
  undefined **local_70;
  int *local_6c;
  undefined **local_68;
  undefined8 local_64;
  undefined **local_5c;
  int *local_58;
  undefined1 local_54 [64];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b13eb5;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_14 = uVar4;
  iVar5 = __RTDynamicCast(DAT_00c79a58,0,
                          &KAGE::Network::Multiplayer::ServiceBase::RTTI_Type_Descriptor,
                          &KAGE::Network::Multiplayer::ServiceEOS::RTTI_Type_Descriptor,0,uVar4);
  pcVar1 = *(code **)(iVar5 + 0x50);
  if (*param_1 != 0) {
    uVar10 = _EOS_EResult_ToString_4(*param_1);
    FUN_00a112c0(8,"Failed to create EOS lobby: %s\n",uVar10);
    uVar8 = *(undefined4 *)(iVar5 + 0x54);
    local_74 = KAGE::Network::Multiplayer::ConstLobby::vftable;
    FUN_00a28790(uVar10);
    local_8 = 5;
    (*pcVar1)(0x12,&local_74,uVar8);
    local_74 = KAGE::Network::Multiplayer::ConstLobby::vftable;
    local_8 = 6;
    if (local_6c == (int *)0x0) {
      ExceptionList = local_10;
      return;
    }
    cVar3 = (**(code **)(*local_6c + 0xc))();
    if (cVar3 == '\0') {
      ExceptionList = local_10;
      return;
    }
    if (DAT_00c7f60c == (code *)0x0) {
      ExceptionList = local_10;
      return;
    }
    pppuVar11 = &local_70;
    goto LAB_00a76c5e;
  }
  FUN_00a84a90();
  local_8 = 0;
  iVar7 = param_1[1];
  iVar6 = __RTDynamicCast(local_5c,0,
                          &KAGE::Network::Multiplayer::LobbyImplBase::RTTI_Type_Descriptor,
                          &KAGE::Network::Multiplayer::LobbyEOS::RTTI_Type_Descriptor,0,uVar4);
  local_70 = KAGE::System::UserProfile::vftable;
  *(int *)(iVar6 + 0x24) = iVar7;
  piVar2 = DAT_00c73674;
  local_6c = DAT_00c73674;
  local_8 = CONCAT31(local_8._1_3_,1);
  if (DAT_00c73674 == (int *)0x0) {
    local_64 = 0;
    local_64._4_4_ = (int *)0x0;
    local_64._0_4_ = 0;
    iVar7 = (int)local_64._4_4_;
    iVar6 = (int)local_64;
  }
  else {
    iVar7 = DAT_00c73674[3];
    iVar6 = DAT_00c73674[2];
  }
  FUN_00420a80(local_54,&DAT_00ba24e0,iVar6,iVar7);
  __RTDynamicCast(local_5c,0,&KAGE::Network::Multiplayer::LobbyImplBase::RTTI_Type_Descriptor,
                  &KAGE::Network::Multiplayer::LobbyEOS::RTTI_Type_Descriptor,0);
  FUN_00a84b90("user_id",local_54,"add member string value");
  uVar8 = __RTDynamicCast(local_5c,0,
                          &KAGE::Network::Multiplayer::LobbyImplBase::RTTI_Type_Descriptor,
                          &KAGE::Network::Multiplayer::LobbyEOS::RTTI_Type_Descriptor,0);
  local_64 = CONCAT44(uVar8,(int)local_64);
  if (piVar2 == (int *)0x0) {
LAB_00a76b5e:
    pcVar9 = "???";
  }
  else {
    lVar12 = __aullshr();
    if (lVar12 == 0xfefefefe) {
      pcVar9 = "localhost";
    }
    else {
      if (piVar2 == (int *)0x0) goto LAB_00a76b5e;
      pcVar9 = (char *)piVar2[4];
    }
  }
  pcVar13 = "add member string value";
  FUN_00a84b90("user_name",pcVar9,"add member string value");
  uVar8 = *(undefined4 *)(iVar5 + 0x54);
  FUN_00a28840(&local_5c);
  uVar10 = FUN_00a28360(pcVar9,pcVar13);
  local_8._0_1_ = 2;
  (*pcVar1)(0,uVar10,uVar8);
  local_68 = KAGE::Network::Multiplayer::ConstLobby::vftable;
  local_8 = CONCAT31(local_8._1_3_,3);
  if (((local_64._4_4_ != (int *)0x0) &&
      (cVar3 = (**(code **)(*local_64._4_4_ + 0xc))(), cVar3 != '\0')) &&
     (DAT_00c7f60c != (code *)0x0)) {
    (*DAT_00c7f60c)(&local_64);
  }
  local_8 = 4;
  if (local_58 == (int *)0x0) {
    ExceptionList = local_10;
    return;
  }
  cVar3 = (**(code **)(*local_58 + 0xc))();
  if (cVar3 == '\0') {
    ExceptionList = local_10;
    return;
  }
  if (DAT_00c7f60c == (code *)0x0) {
    ExceptionList = local_10;
    return;
  }
  pppuVar11 = &local_5c;
LAB_00a76c5e:
  (*DAT_00c7f60c)(pppuVar11);
  ExceptionList = local_10;
  return;
}

