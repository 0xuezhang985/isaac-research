/* Static decompiler output; not original source. Address 0x009a2b30 */

void FUN_009a2b30(void)

{
  int *in_ECX;
  int *piVar1;
  int iVar2;
  
  iVar2 = 8;
  piVar1 = in_ECX;
  do {
    if (*piVar1 != 0) {
      FUN_00842230();
    }
    piVar1 = piVar1 + 0x1b7;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  if (0 < *(int *)(DAT_00c7169c + 0x2a384)) {
    if ((char)in_ECX[0x171f] == '\0') {
      *(undefined1 *)(in_ECX + 0x171f) = 1;
      FUN_0083b850(0);
    }
    iVar2 = 0;
    piVar1 = in_ECX + 0x1716;
    do {
      if ((char)*piVar1 != '\0') {
        FUN_0083b280(iVar2,1);
      }
      iVar2 = iVar2 + 1;
      piVar1 = piVar1 + 5;
    } while (iVar2 < 2);
  }
  FUN_0084c170();
  return;
}

