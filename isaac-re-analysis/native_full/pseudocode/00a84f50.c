/* Static decompiler output; not original source. Address 0x00a84f50 */

undefined4 FUN_00a84f50(undefined4 param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  int unaff_EDI;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  cVar1 = FUN_00a84900();
  if (cVar1 == '\0') {
    FUN_00a112c0(8,
                 "Failed to get lobby value \'%s\' because a details handle couldn\'t be retrieved\n"
                 ,param_1);
    return 0;
  }
  local_14 = 0;
  local_10 = 1;
  local_c = param_1;
  iVar2 = _EOS_LobbyDetails_CopyAttributeByKey_12
                    (*(undefined4 *)(in_ECX + 0x28),&local_10,&local_14);
  if (iVar2 != 0) {
    uVar3 = _EOS_EResult_ToString_4(iVar2);
    FUN_00a112c0(8,"Failed to get lobby value \'%s\': %s\n",param_1,uVar3);
    return 0;
  }
  if (*(int *)(*(int *)(unaff_EDI + 4) + 0x10) != 1) {
    FUN_00a112c0(8,"Failed to get lobby value \'%s\' because the value is not the correct type\n",
                 param_1);
    _EOS_Lobby_Attribute_Release_4(unaff_EDI);
    return 0;
  }
  *param_2 = *(undefined4 *)(*(int *)(unaff_EDI + 4) + 8);
  _EOS_Lobby_Attribute_Release_4(unaff_EDI);
  return 1;
}

