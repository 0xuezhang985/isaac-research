/* Static decompiler output; not original source. Address 0x007ce390 */

int FUN_007ce390(void)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  
  iVar3 = 0;
  cVar1 = FUN_007706e0(0x1f5,0);
  if (cVar1 != '\0') {
    iVar2 = *(int *)(in_ECX + 0x1368);
    if (99 < iVar2) {
      iVar3 = FUN_007cb6e0(0x9c);
      return iVar3 + iVar2 / 100 + 3;
    }
    if (iVar2 == 99) {
      iVar3 = FUN_007cb6e0(0x9c);
      return iVar3 + 4;
    }
    iVar3 = 0;
    if (0 < iVar2) {
      iVar3 = iVar2;
    }
    iVar3 = iVar3 / 0x19;
  }
  iVar2 = FUN_007cb6e0(0x9c);
  return iVar2 + iVar3;
}

