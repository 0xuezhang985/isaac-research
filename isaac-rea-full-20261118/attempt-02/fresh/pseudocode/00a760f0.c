/* Static decompiler output; not original source. Address 0x00a760f0 */

void FUN_00a760f0(byte param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  
  uVar1 = in_ECX[0x12];
  uVar2 = in_ECX[0x13];
  *in_ECX = KAGE::Network::Multiplayer::ServiceEOS::vftable;
  uVar3 = _EOS_Platform_GetLobbyInterface_4(DAT_00c5ac04);
  _EOS_Lobby_RemoveNotifyLobbyMemberStatusReceived_12(uVar3,uVar1,uVar2);
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x18] = 0;
  in_ECX[0x19] = 0;
  in_ECX[0x16] = 0;
  in_ECX[0x17] = 0;
  in_ECX[0x14] = 0;
  in_ECX[0x15] = 0;
  FUN_00a77dd0();
  if ((param_1 & 1) != 0) {
    FUN_00aef15c();
  }
  return;
}

