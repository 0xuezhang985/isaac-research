/* Static decompiler output; not original source. Address 0x006ee240 */

undefined4 FUN_006ee240(void)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  int in_EDX;
  bool bVar3;
  
  if (((((in_ECX != 0x17c) && (in_ECX != 0x172)) && (in_ECX != 0x154)) &&
      ((in_ECX != 0x29 && (in_ECX != 0x186)))) && ((in_ECX != 100 || (in_EDX != 0x29c)))) {
    cVar1 = FUN_00456750(0x4f);
    if (in_ECX != 100) {
      return 1;
    }
    if ((cVar1 != '\0') && (in_EDX == -1)) {
      return 0;
    }
    if (in_EDX == 0x272) {
      cVar1 = FUN_006dae20();
      if (cVar1 == '\0') {
        return 1;
      }
      iVar2 = FUN_00706940();
      bVar3 = *(int *)(iVar2 + 0x80) == 2;
    }
    else if (in_EDX == 0x273) {
      cVar1 = FUN_006dae20();
      if (cVar1 == '\0') {
        return 1;
      }
      iVar2 = FUN_00706940();
      bVar3 = *(int *)(iVar2 + 0x80) == 2;
    }
    else {
      if ((in_EDX != 0x147) && (in_EDX != 0x148)) {
        return 1;
      }
      cVar1 = FUN_006dae20();
      if (cVar1 == '\0') {
        return 1;
      }
      iVar2 = FUN_00706940();
      if (*(int *)(iVar2 + 0x80) == 3) {
        return 0;
      }
      bVar3 = *(int *)(iVar2 + 0x40) == 0xc;
    }
    if (!bVar3) {
      return 1;
    }
  }
  return 0;
}

