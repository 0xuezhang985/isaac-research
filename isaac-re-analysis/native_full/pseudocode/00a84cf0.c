/* Static decompiler output; not original source. Address 0x00a84cf0 */

void FUN_00a84cf0(undefined4 param_1,int param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  undefined4 *puVar4;
  undefined1 *puVar5;
  undefined4 uStack_4c;
  undefined4 local_2c;
  int local_28;
  int local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_4c = 0xa84d0d;
  pcVar1 = strstr("add lobby number value","member");
  local_2c = 1;
  local_28 = DAT_00c5ac00;
  local_24 = *(undefined4 *)(in_ECX + 0x20);
  puVar4 = &local_2c;
  uStack_4c = DAT_00c5ac04;
  uVar2 = _EOS_Platform_GetLobbyInterface_4();
  iVar3 = _EOS_Lobby_UpdateLobbyModification_12(uVar2);
  if (iVar3 != 0) {
    uVar2 = _EOS_EResult_ToString_4(iVar3);
    FUN_00a112c0(8,"Failed to %s \'%s\' because a modification handle could not be created: %s\n",
                 "add lobby number value",param_1,uVar2);
    return;
  }
  local_24 = param_2 >> 0x1f;
  local_28 = param_2;
  puVar5 = &stack0xffffffc4;
  uStack_1c = 0;
  local_2c = param_1;
  uStack_20 = 1;
  if (pcVar1 == (char *)0x0) {
    iVar3 = _EOS_LobbyModification_AddAttribute_8(puVar4,puVar5);
  }
  else {
    iVar3 = _EOS_LobbyModification_AddMemberAttribute_8();
  }
  if (iVar3 != 0) {
    uVar2 = _EOS_EResult_ToString_4(iVar3);
    FUN_00a112c0(8,"Failed to %s \'%s\': %s\n","add lobby number value",param_1,uVar2);
    _EOS_LobbyModification_Release_4(puVar5);
    return;
  }
  puVar4 = &uStack_4c;
  uStack_4c = 1;
  uVar2 = _EOS_Platform_GetLobbyInterface_4(DAT_00c5ac04,puVar4,0,FUN_00a84b60);
  _EOS_Lobby_UpdateLobby_16(uVar2);
  _EOS_LobbyModification_Release_4(puVar4);
  return;
}

