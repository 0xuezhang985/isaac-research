/* Static decompiler output; not original source. Address 0x00a84b90 */

void FUN_00a84b90(undefined4 param_1,undefined4 param_2,char *param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  undefined4 unaff_EDI;
  code *pcVar5;
  undefined4 uStack_3c;
  undefined4 *local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  pcVar1 = strstr(param_3,"member");
  local_2c = 1;
  local_28 = DAT_00c5ac00;
  local_24 = *(undefined4 *)(in_ECX + 0x20);
  uVar4 = DAT_00c5ac04;
  uVar2 = _EOS_Platform_GetLobbyInterface_4(DAT_00c5ac04,&local_2c);
  iVar3 = _EOS_Lobby_UpdateLobbyModification_12(uVar2);
  if (iVar3 != 0) {
    uVar4 = _EOS_EResult_ToString_4(iVar3);
    FUN_00a112c0(8,"Failed to %s \'%s\' because a modification handle could not be created: %s\n",
                 param_3,param_1,uVar4);
    return;
  }
  local_28 = param_2;
  local_38 = &uStack_30;
  local_24 = 0;
  uStack_1c = 0;
  uStack_30 = 1;
  local_2c = param_1;
  uStack_20 = 3;
  uStack_3c = 2;
  uStack_34 = 0;
  if (pcVar1 == (char *)0x0) {
    iVar3 = _EOS_LobbyModification_AddAttribute_8(unaff_EDI,&uStack_3c);
  }
  else {
    iVar3 = _EOS_LobbyModification_AddMemberAttribute_8();
  }
  if (iVar3 != 0) {
    uVar2 = _EOS_EResult_ToString_4(iVar3);
    FUN_00a112c0(8,"Failed to %s \'%s\': %s\n",param_3,param_1,uVar2);
    _EOS_LobbyModification_Release_4(uVar4);
    return;
  }
  pcVar5 = FUN_00a84b60;
  uVar4 = _EOS_Platform_GetLobbyInterface_4(DAT_00c5ac04,&stack0xffffffb4,0,FUN_00a84b60);
  _EOS_Lobby_UpdateLobby_16(uVar4);
  _EOS_LobbyModification_Release_4(pcVar5);
  return;
}

