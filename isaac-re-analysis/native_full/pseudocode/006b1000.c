/* Static decompiler output; not original source. Address 0x006b1000 */

int FUN_006b1000(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x35c) == 0) {
    iVar1 = *(int *)(in_ECX + 0x354) + 100 + (*(uint *)(in_ECX + 0x20) & 0x3ff);
    iVar2 = 4999;
    if (iVar1 < 4999) {
      iVar2 = iVar1;
    }
    iVar1 = 0;
    if (0 < iVar2) {
      iVar1 = iVar2;
    }
    return iVar1;
  }
  if (*(int *)(in_ECX + 0x35c) == 1) {
    iVar1 = *(int *)(in_ECX + 0x354) + 0x13ec + (*(uint *)(in_ECX + 0x20) & 0x3ff);
    iVar2 = 9999;
    if (iVar1 < 9999) {
      iVar2 = iVar1;
    }
    iVar1 = 5000;
    if (5000 < iVar2) {
      iVar1 = iVar2;
    }
    return iVar1;
  }
  if (*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 8) == 0x10) {
    iVar1 = (*(uint *)(in_ECX + 0x20) & 0x3ff) + *(int *)(in_ECX + 0x354) + 0x272e;
    iVar2 = 10000;
    if (10000 < iVar1) {
      iVar2 = iVar1;
    }
    return iVar2;
  }
  iVar1 = FUN_006a8120();
  iVar1 = *(int *)(in_ECX + 0x354) + iVar1;
  iVar2 = 10000;
  if (10000 < iVar1) {
    iVar2 = iVar1;
  }
  return iVar2;
}

