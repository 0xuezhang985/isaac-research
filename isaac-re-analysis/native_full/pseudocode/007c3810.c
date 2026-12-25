/* Static decompiler output; not original source. Address 0x007c3810 */

undefined1 FUN_007c3810(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  
  if (param_1 < 0) {
    uVar4 = 0;
    do {
      cVar1 = FUN_007c3810(uVar4);
      if (cVar1 != '\0') {
        return 1;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < 4);
    return 0;
  }
  if ((param_1 < 4) && (iVar3 = *(int *)((param_1 + 0xac) * 0x20 + in_ECX), iVar3 != 0)) {
    piVar2 = (int *)FUN_0072fd10(iVar3);
    iVar3 = FUN_00791530(param_1);
    if ((piVar2 != (int *)0x0) &&
       (((*piVar2 == 3 && (iVar3 != 2)) && (iVar3 = FUN_00791320(param_1), iVar3 != 0)))) {
      if (iVar3 <= *(int *)(param_1 * 0x20 + 0x1588 + in_ECX)) {
        cVar1 = FUN_007706e0(0x3f,0);
        if (cVar1 == '\0') {
          return 0;
        }
        if (iVar3 <= *(int *)(param_1 * 0x20 + 0x158c + in_ECX)) {
          return 0;
        }
      }
      return 1;
    }
  }
  return 0;
}

