/* Static decompiler output; not original source. Address 0x00a84e50 */

undefined4 FUN_00a84e50(int param_1,undefined4 *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined4 *puVar4;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  
  cVar1 = FUN_00a84900();
  if (cVar1 == '\0') {
    FUN_00a112c0(8,
                 "Failed to get lobby value \'%s\' because a details handle couldn\'t be retrieved\n"
                 ,param_1);
    return 0;
  }
  local_18 = 0;
  local_14 = 1;
  if (param_3 == 0) {
    puVar4 = &local_18;
    local_10 = param_1;
    iVar2 = _EOS_LobbyDetails_CopyAttributeByKey_12(*(undefined4 *)(in_ECX + 0x28),&local_14);
  }
  else {
    local_10 = param_3;
    puVar4 = &local_18;
    local_c = param_1;
    iVar2 = _EOS_LobbyDetails_CopyMemberAttributeByKey_12(*(undefined4 *)(in_ECX + 0x28),&local_14);
  }
  if (iVar2 != 0) {
    uVar3 = _EOS_EResult_ToString_4(iVar2);
    FUN_00a112c0(8,"Failed to get lobby value \'%s\': %s\n",param_1,uVar3);
    return 0;
  }
  if (*(int *)(puVar4[1] + 0x10) != 3) {
    FUN_00a112c0(8,"Failed to get lobby value \'%s\' because the value is not the correct type\n",
                 param_1);
    _EOS_Lobby_Attribute_Release_4(puVar4);
    return 0;
  }
  *param_2 = *(undefined4 *)(puVar4[1] + 8);
  _EOS_Lobby_Attribute_Release_4(puVar4);
  return 1;
}

