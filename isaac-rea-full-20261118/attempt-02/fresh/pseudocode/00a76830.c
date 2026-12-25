/* Static decompiler output; not original source. Address 0x00a76830 */

void FUN_00a76830(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined **local_1c;
  int local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b08b55;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *(undefined4 *)(in_ECX + 0x60) = param_1;
  *(undefined4 *)(in_ECX + 100) = param_2;
  local_28 = 1;
  local_24 = DAT_00c5ac00;
  local_1c = KAGE::Network::Multiplayer::ConstLobby::vftable;
  local_18 = 0;
  local_14 = (int *)0x0;
  local_8 = 0;
  FUN_00a288a0(&DAT_00c79a74);
  local_1c = KAGE::Network::Multiplayer::Lobby::vftable;
  local_8 = 1;
  iVar3 = 0;
  if (local_18 != 0) {
    iVar3 = __RTDynamicCast(local_18,0,
                            &KAGE::Network::Multiplayer::LobbyImplBase::RTTI_Type_Descriptor,
                            &KAGE::Network::Multiplayer::LobbyEOS::RTTI_Type_Descriptor,0,uVar2);
  }
  local_20 = *(undefined4 *)(iVar3 + 0x20);
  local_1c = KAGE::Network::Multiplayer::ConstLobby::vftable;
  local_8 = 2;
  if (local_14 != (int *)0x0) {
    cVar1 = (**(code **)(*local_14 + 0xc))();
    if ((cVar1 != '\0') && (DAT_00c7f60c != (code *)0x0)) {
      (*DAT_00c7f60c)(&local_18);
    }
  }
  uVar4 = _EOS_Platform_GetLobbyInterface_4(DAT_00c5ac04,&local_28,0,FUN_00a76ff0);
  _EOS_Lobby_LeaveLobby_16(uVar4);
  ExceptionList = local_10;
  return;
}

