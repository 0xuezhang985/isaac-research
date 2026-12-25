/* Static decompiler output; not original source. Address 0x00a602f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a602f0(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined **ppuStack_50;
  code *pcStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 **ppuStack_40;
  undefined **ppuStack_3c;
  code *pcStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  undefined **ppuStack_28;
  code *pcStack_24;
  undefined4 local_10;
  undefined4 local_c;
  
  pcStack_24 = (code *)0xb9f610;
  ppuStack_28 = (undefined **)0x1;
  puStack_2c = (undefined4 *)0xa60306;
  FUN_00a112c0();
  DAT_00c5abf4 = DAT_00c5abf4 | 0x10;
  local_c = DAT_00c5abfc;
  puStack_2c = &local_10;
  pcStack_24 = FUN_00a7e9d0;
  ppuStack_28 = &PTR_vftable_00c5ab88;
  uStack_30 = DAT_00c5ac04;
  local_10 = 1;
  uStack_34 = 0xa6033e;
  uStack_34 = _EOS_Platform_GetFriendsInterface_4();
  pcStack_38 = (code *)0xa60345;
  _EOS_Friends_QueryFriends_16();
  pcStack_38 = FUN_00a7e490;
  ppuStack_3c = &PTR_vftable_00c5ab88;
  ppuStack_40 = &puStack_2c;
  puStack_2c = (undefined4 *)0x1;
  uStack_44 = DAT_00c5ac04;
  ppuStack_28 = (undefined **)0x1;
  uStack_48 = 0xa6036c;
  uStack_48 = _EOS_Platform_GetFriendsInterface_4();
  pcStack_4c = (code *)0xa60373;
  _DAT_00c5abb0 = _EOS_Friends_AddNotifyFriendsUpdate_16();
  pcStack_4c = FUN_00a7e600;
  ppuStack_50 = &PTR_vftable_00c5ab88;
  uVar1 = _EOS_Platform_GetFriendsInterface_4(DAT_00c5ac04,&ppuStack_3c);
  _DAT_00c5abb8 = _EOS_Friends_AddNotifyBlockedUsersUpdate_16(uVar1);
  if (DAT_00c79a58 != 0) {
    iVar2 = __RTDynamicCast(DAT_00c79a58,0,
                            &KAGE::Network::Multiplayer::ServiceBase::RTTI_Type_Descriptor,
                            &KAGE::Network::Multiplayer::ServiceEOS::RTTI_Type_Descriptor,0);
    if (iVar2 != 0) {
      iVar2 = __RTDynamicCast(DAT_00c79a58,0,
                              &KAGE::Network::Multiplayer::ServiceBase::RTTI_Type_Descriptor,
                              &KAGE::Network::Multiplayer::ServiceEOS::RTTI_Type_Descriptor,0);
      if (*(int *)(iVar2 + 0x48) == 0 && *(int *)(iVar2 + 0x4c) == 0) {
        ppuStack_50 = (undefined **)0x1;
        uVar1 = _EOS_Platform_GetLobbyInterface_4(DAT_00c5ac04,&ppuStack_50,iVar2,FUN_00a770b0);
        uVar3 = _EOS_Lobby_AddNotifyLobbyMemberStatusReceived_16(uVar1);
        *(undefined8 *)(iVar2 + 0x48) = uVar3;
      }
    }
  }
  FUN_00a61170(0);
  return;
}

