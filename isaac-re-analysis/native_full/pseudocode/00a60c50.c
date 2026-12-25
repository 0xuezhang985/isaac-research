/* Static decompiler output; not original source. Address 0x00a60c50 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00a60c50(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  TypeDescriptor *pTVar4;
  undefined1 local_44 [4];
  int *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  int *local_34;
  int local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b12f75;
  local_10 = ExceptionList;
  local_18 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_24 = 0;
  local_28 = 1;
  local_20 = *(undefined4 *)(param_1 + 8);
  local_1c = *(undefined4 *)(param_1 + 0xc);
  uVar2 = _EOS_Platform_GetLobbyInterface_4(DAT_00c5ac04,&local_28,&local_2c,local_18);
  iVar3 = _EOS_Lobby_CopyLobbyDetailsHandleByUiEventId_12(uVar2);
  if (iVar3 == 0) {
    local_3c = 1;
    iVar3 = _EOS_LobbyDetails_CopyInfo_12(local_2c,&local_3c,&local_30);
    if (iVar3 == 0) {
      FUN_00a84a90();
      local_8 = 0;
      uVar2 = *(undefined4 *)(local_30 + 0x14);
      iVar3 = __RTDynamicCast(local_38,0,
                              &KAGE::Network::Multiplayer::LobbyImplBase::RTTI_Type_Descriptor,
                              &KAGE::Network::Multiplayer::LobbyEOS::RTTI_Type_Descriptor,0);
      *(undefined4 *)(iVar3 + 0x24) = uVar2;
      iVar3 = __RTDynamicCast(local_38,0,
                              &KAGE::Network::Multiplayer::LobbyImplBase::RTTI_Type_Descriptor,
                              &KAGE::Network::Multiplayer::LobbyEOS::RTTI_Type_Descriptor,0);
      *(undefined4 *)(iVar3 + 0x28) = local_2c;
      pTVar4 = &KAGE::Network::Multiplayer::LobbyEOS::RTTI_Type_Descriptor;
      __RTDynamicCast(local_38,0,&KAGE::Network::Multiplayer::LobbyImplBase::RTTI_Type_Descriptor,
                      &KAGE::Network::Multiplayer::LobbyEOS::RTTI_Type_Descriptor,0);
      uVar2 = 0xa60d8a;
      FUN_00a71c40();
      FUN_00a28840(&local_38);
      uVar2 = FUN_00a28360(pTVar4,uVar2);
      local_8._0_1_ = 1;
      FUN_00a2a430(uVar2);
      local_8 = CONCAT31(local_8._1_3_,2);
      if (local_40 != (int *)0x0) {
        cVar1 = (**(code **)(*local_40 + 0xc))();
        if ((cVar1 != '\0') && (DAT_00c7f60c != (code *)0x0)) {
          (*DAT_00c7f60c)(local_44);
        }
      }
      _EOS_LobbyDetails_Info_Release_4(local_30);
      local_8 = 3;
      if (local_34 != (int *)0x0) {
        cVar1 = (**(code **)(*local_34 + 0xc))();
        if ((cVar1 != '\0') && (DAT_00c7f60c != (code *)0x0)) {
          (*DAT_00c7f60c)(&local_38);
        }
      }
    }
    else {
      _EOS_LobbyDetails_Release_4(local_2c);
      uVar2 = _EOS_EResult_ToString_4(iVar3);
      FUN_00a112c0(1,"Failed to get info for presence lobby: %s\n",uVar2);
    }
  }
  else {
    uVar2 = _EOS_EResult_ToString_4(iVar3);
    FUN_00a112c0(1,"Failed to get details for presence lobby: %s\n",uVar2);
  }
  ExceptionList = local_10;
  return;
}

