/* Static decompiler output; not original source. Address 0x0092e230 */

void FUN_0092e230(int param_1)

{
  char cVar1;
  int *in_ECX;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  
  if (-1 < param_1) {
    if (param_1 < (in_ECX[1] - *in_ECX) / 0x1b8) {
      iVar4 = param_1 * 0x1b8 + *in_ECX;
      if (*(int *)(iVar4 + 400) == 0) {
        FUN_00a112c0(1,"[warn] Sound %d has no samples.\n",param_1);
        return;
      }
      if (*(char *)(iVar4 + 0x198) != '\0') {
        uVar2 = 0;
        pcVar3 = (char *)(iVar4 + 0x29);
        do {
          *(undefined4 *)(iVar4 + 4) = 0xffffffff;
          if (*(int **)(pcVar3 + -9) != (int *)0x0) {
            if (*pcVar3 != '\0') {
              cVar1 = (**(code **)(**(int **)(pcVar3 + -9) + 0x38))();
              if (cVar1 != '\0') {
                *pcVar3 = '\0';
              }
            }
            cVar1 = (**(code **)(**(int **)(pcVar3 + -9) + 0x38))();
            if (((cVar1 != '\0') || (*pcVar3 != '\0')) && (*(int **)(pcVar3 + -9) != (int *)0x0)) {
              (**(code **)(**(int **)(pcVar3 + -9) + 0x3c))();
              *pcVar3 = '\0';
            }
          }
          uVar2 = uVar2 + 1;
          pcVar3 = pcVar3 + 0x38;
        } while (uVar2 < *(uint *)(iVar4 + 400));
      }
    }
  }
  return;
}

