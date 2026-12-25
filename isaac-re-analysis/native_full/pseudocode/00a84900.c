/* Static decompiler output; not original source. Address 0x00a84900 */

bool FUN_00a84900(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(int *)(in_ECX + 0x28) != 0) {
    return true;
  }
  local_8 = DAT_00c5ac00;
  local_c = *(undefined4 *)(in_ECX + 0x20);
  local_10 = 1;
  uVar1 = _EOS_Platform_GetLobbyInterface_4(DAT_00c5ac04,&local_10,(int *)(in_ECX + 0x28));
  iVar2 = _EOS_Lobby_CopyLobbyDetailsHandle_12(uVar1);
  if (iVar2 != 0) {
    uVar1 = _EOS_EResult_ToString_4(iVar2);
    FUN_00a112c0(8,"Failed to get lobby details handle: %s\n",uVar1);
  }
  return iVar2 == 0;
}

