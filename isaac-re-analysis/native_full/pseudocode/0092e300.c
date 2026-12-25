/* Static decompiler output; not original source. Address 0x0092e300 */

void FUN_0092e300(void)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int *in_ECX;
  uint uVar4;
  int iVar5;
  int local_10;
  uint local_c;
  
  iVar3 = *in_ECX;
  local_c = 0;
  iVar5 = in_ECX[1] - iVar3 >> 0x1f;
  if ((in_ECX[1] - iVar3) / 0x1b8 + iVar5 != iVar5) {
    local_10 = 0;
    do {
      if ((*(char *)(local_10 + 0x198 + iVar3) != '\0') &&
         (uVar4 = 0, iVar5 = local_10, *(int *)(local_10 + 400 + iVar3) != 0)) {
        do {
          piVar1 = *(int **)(iVar5 + 0x20 + iVar3);
          if (piVar1 != (int *)0x0) {
            if ((*(char *)(iVar5 + 0x29 + iVar3) != '\0') &&
               (cVar2 = (**(code **)(*piVar1 + 0x38))(), cVar2 != '\0')) {
              *(undefined1 *)(iVar5 + 0x29 + iVar3) = 0;
            }
            cVar2 = (**(code **)(**(int **)(iVar5 + 0x20 + iVar3) + 0x38))();
            if ((cVar2 != '\0') || (*(char *)(iVar5 + 0x29 + iVar3) != '\0')) {
              iVar3 = *in_ECX;
              piVar1 = *(int **)(iVar5 + 0x20 + iVar3);
              if (piVar1 == (int *)0x0) {
                cVar2 = *(char *)(iVar5 + 0x28 + iVar3);
              }
              else {
                cVar2 = (**(code **)(*piVar1 + 0x44))();
                iVar3 = *in_ECX;
              }
              if (cVar2 != '\0') {
                piVar1 = *(int **)(iVar5 + 0x20 + iVar3);
                if (piVar1 != (int *)0x0) {
                  (**(code **)(*piVar1 + 0x3c))();
                  *(undefined1 *)(iVar5 + iVar3 + 0x29) = 0;
                }
              }
            }
          }
          uVar4 = uVar4 + 1;
          iVar3 = *in_ECX;
          iVar5 = iVar5 + 0x38;
        } while (uVar4 < *(uint *)(local_10 + 400 + iVar3));
      }
      local_10 = local_10 + 0x1b8;
      local_c = local_c + 1;
    } while (local_c < (uint)((in_ECX[1] - iVar3) / 0x1b8));
  }
  return;
}

