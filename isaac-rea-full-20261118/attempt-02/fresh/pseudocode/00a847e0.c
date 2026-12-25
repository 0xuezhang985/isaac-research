/* Static decompiler output; not original source. Address 0x00a847e0 */

void FUN_00a847e0(char param_1)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  int in_ECX;
  undefined4 *puVar4;
  undefined1 **ppuVar5;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  undefined1 *puStack_24;
  undefined1 local_18 [4];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  local_10 = DAT_00c5ac00;
  local_c = *(undefined4 *)(in_ECX + 0x20);
  puStack_24 = local_18;
  puStack_28 = &local_14;
  local_14 = 1;
  uStack_2c = DAT_00c5ac04;
  uVar1 = _EOS_Platform_GetLobbyInterface_4();
  iVar2 = _EOS_Lobby_UpdateLobbyModification_12(uVar1);
  if (iVar2 != 0) {
    uVar1 = _EOS_EResult_ToString_4(iVar2);
    pcVar3 = "joinable";
    if (param_1 == '\0') {
      pcVar3 = "not joinable";
    }
    FUN_00a112c0(8,"Failed to set lobby %s because a modification handle could not be created: %s\n"
                 ,pcVar3,uVar1);
    return;
  }
  puStack_24 = (undefined1 *)0x1;
  ppuVar5 = &puStack_24;
  iVar2 = _EOS_LobbyModification_SetBucketId_8(puStack_28,ppuVar5);
  if (iVar2 != 0) {
    uVar1 = _EOS_EResult_ToString_4(iVar2);
    pcVar3 = "joinable";
    if (param_1 == '\0') {
      pcVar3 = "not joinable";
    }
    FUN_00a112c0(8,"Failed to set lobby %s: %s\n",pcVar3,uVar1);
    _EOS_LobbyModification_Release_4(ppuVar5);
    return;
  }
  puVar4 = &uStack_2c;
  uStack_2c = 1;
  puStack_28 = (undefined4 *)uVar1;
  uVar1 = _EOS_Platform_GetLobbyInterface_4(DAT_00c5ac04,puVar4,0,FUN_00a84b60);
  _EOS_Lobby_UpdateLobby_16(uVar1);
  _EOS_LobbyModification_Release_4(puVar4);
  return;
}

