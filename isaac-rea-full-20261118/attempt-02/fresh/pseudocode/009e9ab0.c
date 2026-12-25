/* Static decompiler output; not original source. Address 0x009e9ab0 */

int FUN_009e9ab0(void)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 0;
  iVar5 = 0x10;
  pcVar2 = (char *)(DAT_00c7169c + 0xf29);
  do {
    iVar1 = iVar4 + 1;
    if (pcVar2[-1] == '\0') {
      iVar1 = iVar4;
    }
    iVar4 = iVar1 + 1;
    if (*pcVar2 == '\0') {
      iVar4 = iVar1;
    }
    iVar1 = iVar4 + 1;
    if (pcVar2[1] == '\0') {
      iVar1 = iVar4;
    }
    iVar3 = iVar1 + 1;
    if (pcVar2[2] == '\0') {
      iVar3 = iVar1;
    }
    iVar4 = iVar3 + 1;
    if (pcVar2[3] == '\0') {
      iVar4 = iVar3;
    }
    iVar5 = iVar5 + -1;
    pcVar2 = pcVar2 + 5;
  } while (iVar5 != 0);
  return iVar4;
}

