/* Static decompiler output; not original source. Address 0x0092e560 */

undefined4 FUN_0092e560(int param_1)

{
  int *piVar1;
  char cVar2;
  int *in_ECX;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  if (-1 < param_1) {
    iVar4 = *in_ECX;
    if (((param_1 < (in_ECX[1] - iVar4) / 0x1b8) &&
        (param_1 = param_1 * 0x1b8, *(int *)(iVar4 + 400 + param_1) != 0)) &&
       (*(char *)(iVar4 + 0x198 + param_1) != '\0')) {
      uVar5 = 0;
      iVar3 = param_1;
      do {
        piVar1 = *(int **)(iVar3 + iVar4 + 0x20);
        if (piVar1 != (int *)0x0) {
          if ((*(char *)(iVar3 + iVar4 + 0x29) != '\0') &&
             (cVar2 = (**(code **)(*piVar1 + 0x38))(), cVar2 != '\0')) {
            *(undefined1 *)(iVar3 + iVar4 + 0x29) = 0;
          }
          cVar2 = (**(code **)(**(int **)(iVar3 + iVar4 + 0x20) + 0x38))();
          if ((cVar2 != '\0') || (*(char *)(iVar3 + iVar4 + 0x29) != '\0')) {
            return 1;
          }
        }
        uVar5 = uVar5 + 1;
        iVar3 = iVar3 + 0x38;
        iVar4 = *in_ECX;
      } while (uVar5 < *(uint *)(iVar4 + 400 + param_1));
    }
  }
  return 0;
}

