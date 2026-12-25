/* Static decompiler output; not original source. Address 0x00a60a70 */

void FUN_00a60a70(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  TypeDescriptor *pTVar5;
  undefined1 local_38 [4];
  int *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int *local_24;
  undefined4 local_1c;
  int local_18 [2];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b12f35;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_30 = 1;
  local_2c = *(undefined4 *)(param_1 + 4);
  uVar2 = _EOS_Platform_GetLobbyInterface_4
                    (DAT_00c5ac04,&local_30,&param_1,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  iVar3 = _EOS_Lobby_CopyLobbyDetailsHandleByInviteId_12(uVar2);
  if (iVar3 != 0) {
    uVar2 = _EOS_EResult_ToString_4(iVar3);
    FUN_00a112c0(1,"Failed to get details for invitation lobby: %s\n",uVar2);
    ExceptionList = local_10;
    return;
  }
  local_1c = 1;
  iVar3 = _EOS_LobbyDetails_CopyInfo_12(param_1,&local_1c,local_18);
  if (iVar3 != 0) {
    _EOS_LobbyDetails_Release_4(param_1);
    uVar2 = _EOS_EResult_ToString_4(iVar3);
    FUN_00a112c0(1,"Failed to get info for invitation lobby: %s\n",uVar2);
    ExceptionList = local_10;
    return;
  }
  FUN_00a84a90();
  local_8 = 0;
  uVar2 = *(undefined4 *)(local_18[0] + 0x14);
  iVar4 = __RTDynamicCast(local_28,0,
                          &KAGE::Network::Multiplayer::LobbyImplBase::RTTI_Type_Descriptor,
                          &KAGE::Network::Multiplayer::LobbyEOS::RTTI_Type_Descriptor,0);
  iVar3 = param_1;
  *(undefined4 *)(iVar4 + 0x24) = uVar2;
  iVar4 = __RTDynamicCast(local_28,0,
                          &KAGE::Network::Multiplayer::LobbyImplBase::RTTI_Type_Descriptor,
                          &KAGE::Network::Multiplayer::LobbyEOS::RTTI_Type_Descriptor,0);
  *(int *)(iVar4 + 0x28) = iVar3;
  pTVar5 = &KAGE::Network::Multiplayer::LobbyEOS::RTTI_Type_Descriptor;
  __RTDynamicCast(local_28,0,&KAGE::Network::Multiplayer::LobbyImplBase::RTTI_Type_Descriptor,
                  &KAGE::Network::Multiplayer::LobbyEOS::RTTI_Type_Descriptor,0);
  uVar2 = 0xa60bb4;
  FUN_00a71c40();
  FUN_00a28840(&local_28);
  uVar2 = FUN_00a28360(pTVar5,uVar2);
  local_8._0_1_ = 1;
  FUN_00a2a430(uVar2);
  local_8 = CONCAT31(local_8._1_3_,2);
  if (local_34 != (int *)0x0) {
    cVar1 = (**(code **)(*local_34 + 0xc))();
    if ((cVar1 != '\0') && (DAT_00c7f60c != (code *)0x0)) {
      (*DAT_00c7f60c)(local_38);
    }
  }
  _EOS_LobbyDetails_Info_Release_4(local_18[0]);
  local_8 = 3;
  if (local_24 != (int *)0x0) {
    cVar1 = (**(code **)(*local_24 + 0xc))();
    if ((cVar1 != '\0') && (DAT_00c7f60c != (code *)0x0)) {
      (*DAT_00c7f60c)(&local_28);
    }
  }
  ExceptionList = local_10;
  return;
}

