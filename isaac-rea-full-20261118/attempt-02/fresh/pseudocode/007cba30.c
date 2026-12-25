/* Static decompiler output; not original source. Address 0x007cba30 */

void FUN_007cba30(void)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  char local_5;
  
  iVar4 = DAT_00c71678;
  iVar3 = *(int *)(in_ECX + 0x2c);
  *(undefined1 *)(in_ECX + 0x1825) = 1;
  iVar2 = DAT_00c71678;
  if (iVar3 == 0) {
    iVar2 = FUN_00706940();
    if (*(char *)(iVar2 + 0x6c) != '\0') goto LAB_007cba8b;
    *(undefined1 *)(in_ECX + 0x1825) = 0;
    local_5 = '\0';
  }
  else {
    if ((iVar3 == 1) && (*(int *)(in_ECX + 0x1aec) == 0x1a)) {
      cVar1 = '\0';
      *(undefined1 *)(in_ECX + 0x1825) = 0;
      goto LAB_007cbb1a;
    }
LAB_007cba8b:
    cVar1 = '\x01';
    local_5 = '\x01';
    iVar2 = iVar4;
    if (iVar3 != 0) goto LAB_007cbb1a;
  }
  iVar3 = *(int *)(in_ECX + 0x13c0);
  if (iVar3 < 0) {
LAB_007cbaf2:
    iVar2 = 0;
LAB_007cbaf4:
    FUN_00a112c0(0x10,"Could not load config for player type %d\n",iVar3);
    local_5 = *(char *)(in_ECX + 0x1825);
    iVar4 = DAT_00c71678;
  }
  else {
    iVar3 = *(int *)(in_ECX + 0x13c0);
    if ((*(int *)(DAT_00c7169c + 0x2a67c) - *(int *)(DAT_00c7169c + 0x2a678)) / 0x148 <= iVar3)
    goto LAB_007cbaf2;
    iVar2 = iVar3 * 0x148 + *(int *)(DAT_00c7169c + 0x2a678);
    if (iVar2 == 0) goto LAB_007cbaf4;
  }
  if ((local_5 == '\0') || (*(char *)(iVar2 + 0xd0) == '\0')) {
    cVar1 = '\0';
  }
  else {
    cVar1 = '\x01';
  }
  *(char *)(in_ECX + 0x1825) = cVar1;
  iVar2 = iVar4;
LAB_007cbb1a:
  if (1 < *(int *)(iVar2 + 0x26614)) {
    if ((cVar1 != '\0') &&
       (cVar1 = (**(code **)(**(int **)(iVar2 + 0x26620) + 0x48))(), cVar1 != '\0')) {
      *(undefined1 *)(in_ECX + 0x1825) = 1;
      return;
    }
    *(undefined1 *)(in_ECX + 0x1825) = 0;
  }
  return;
}

