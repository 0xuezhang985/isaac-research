/* Static decompiler output; not original source. Address 0x007ad610 */

void FUN_007ad610(void)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  if (*(char *)(in_ECX + 0x20a9) == '\0') {
    if ((int)(*(int *)(DAT_00c7169c + 0x2a420) - *(int *)(DAT_00c7169c + 0x2a41c) & 0xfffffffcU) <
        0x1d5) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(*(int *)(DAT_00c7169c + 0x2a41c) + 0x1d4);
    }
    piVar2 = (int *)(in_ECX + 0x122c);
    iVar3 = 0xf;
    do {
      if ((-1 < *piVar2) &&
         (iVar1 = *piVar2 * 0x130 + *(int *)(in_ECX + 0x1220), *(int *)(iVar1 + 0x114) == iVar4)) {
        *(undefined1 *)(iVar1 + 0x11c) = 0;
      }
      piVar2 = piVar2 + 4;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}

