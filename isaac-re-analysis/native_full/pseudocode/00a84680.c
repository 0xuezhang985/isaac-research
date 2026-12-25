/* Static decompiler output; not original source. Address 0x00a84680 */

void FUN_00a84680(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  undefined1 *puStack_24;
  undefined1 local_20 [12];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  puStack_24 = local_20;
  local_10 = DAT_00c5ac00;
  local_c = *(undefined4 *)(in_ECX + 0x20);
  puStack_28 = &local_14;
  local_14 = 1;
  uStack_2c = DAT_00c5ac04;
  uVar1 = _EOS_Platform_GetLobbyInterface_4();
  iVar2 = _EOS_Lobby_UpdateLobbyModification_12(uVar1);
  if (iVar2 != 0) {
    uVar1 = _EOS_EResult_ToString_4(iVar2);
    FUN_00a112c0(8,
                 "Failed to set lobby visibility because a modification handle could not be created: %s\n"
                 ,uVar1);
    return;
  }
  uStack_2c = 1;
  if (param_1 != 0) {
    if (param_1 == 1) {
      puStack_28 = (undefined4 *)0x1;
      goto LAB_00a84710;
    }
    if (param_1 == 3) {
      puStack_28 = (undefined4 *)0x0;
      goto LAB_00a84710;
    }
  }
  puStack_28 = (undefined4 *)0x2;
LAB_00a84710:
  iVar2 = _EOS_LobbyModification_SetPermissionLevel_8(uVar1,&uStack_2c);
  if (iVar2 != 0) {
    uVar3 = _EOS_EResult_ToString_4(iVar2);
    FUN_00a112c0(8,"Failed to set lobby visibility: %s\n",uVar3);
  }
  _EOS_LobbyModification_Release_4(uVar1);
  return;
}

