/* Static decompiler output; not original source. Address 0x00a84550 */

void FUN_00a84550(undefined4 param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  undefined1 *puVar4;
  undefined4 *puVar5;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  pcVar1 = strstr("remove lobby value","member");
  local_1c = 1;
  local_18 = DAT_00c5ac00;
  local_14 = *(undefined4 *)(in_ECX + 0x20);
  puVar5 = &local_1c;
  uVar2 = _EOS_Platform_GetLobbyInterface_4(DAT_00c5ac04,puVar5);
  iVar3 = _EOS_Lobby_UpdateLobbyModification_12(uVar2);
  if (iVar3 != 0) {
    uVar2 = _EOS_EResult_ToString_4(iVar3);
    FUN_00a112c0(8,"Failed to %s \'%s\' because a modification handle could not be created: %s\n",
                 "remove lobby value",param_1,uVar2);
    return;
  }
  puVar4 = &stack0xffffffd4;
  if (pcVar1 == (char *)0x0) {
    iVar3 = _EOS_LobbyModification_RemoveAttribute_8(puVar5,puVar4);
  }
  else {
    iVar3 = _EOS_LobbyModification_RemoveMemberAttribute_8();
  }
  if (iVar3 != 0) {
    uVar2 = _EOS_EResult_ToString_4(iVar3);
    FUN_00a112c0(8,"Failed to %s \'%s\': %s\n","remove lobby value",param_1,uVar2);
    _EOS_LobbyModification_Release_4(puVar4);
    return;
  }
  puVar4 = &stack0xffffffd8;
  uVar2 = _EOS_Platform_GetLobbyInterface_4(DAT_00c5ac04,puVar4,0,FUN_00a84b60);
  _EOS_Lobby_UpdateLobby_16(uVar2);
  _EOS_LobbyModification_Release_4(puVar4);
  return;
}

