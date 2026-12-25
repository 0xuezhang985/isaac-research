/* Static decompiler output; not original source. Address 0x00a84750 */

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_00a84750(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  int local_c [2];
  
  cVar1 = FUN_00a84900();
  if (cVar1 == '\0') {
    FUN_00a112c0(8,
                 "Failed to get lobby visibility because a details handle couldn\'t be retrieved\n")
    ;
    return 3;
  }
  local_c[1] = 1;
  iVar2 = _EOS_LobbyDetails_CopyInfo_12(*(undefined4 *)(in_ECX + 0x28),local_c + 1,local_c);
  if (iVar2 != 0) {
    uVar3 = _EOS_EResult_ToString_4(iVar2);
    FUN_00a112c0(8,"Failed to get lobby visibility: %s\n",uVar3);
    return 3;
  }
  uVar3 = 3;
  if ((*(int *)(local_c[0] + 0xc) != 0) && (*(int *)(local_c[0] + 0xc) == 1)) {
    uVar3 = 1;
  }
  _EOS_LobbyDetails_Info_Release_4(local_c[0]);
  return uVar3;
}

