/* Static decompiler output; not original source. Address 0x0092e050 */

void FUN_0092e050(int param_1,undefined4 param_2)

{
  char cVar1;
  int *in_ECX;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  
  if (-1 < param_1) {
    if (param_1 < (in_ECX[1] - *in_ECX) / 0x1b8) {
      iVar2 = param_1 * 0x1b8 + *in_ECX;
      if (*(int *)(iVar2 + 400) == 0) {
        FUN_00a112c0(1,"[warn] Sound %d has no samples.\n",param_1);
        return;
      }
      if (*(char *)(iVar2 + 0x198) != '\0') {
        uVar4 = 0;
        pcVar3 = (char *)(iVar2 + 0x29);
        do {
          if (*(int **)(pcVar3 + -9) != (int *)0x0) {
            if (*pcVar3 != '\0') {
              cVar1 = (**(code **)(**(int **)(pcVar3 + -9) + 0x38))();
              if (cVar1 != '\0') {
                *pcVar3 = '\0';
              }
            }
            cVar1 = (**(code **)(**(int **)(pcVar3 + -9) + 0x38))();
            if ((cVar1 != '\0') || (*pcVar3 != '\0')) {
              *(undefined4 *)(pcVar3 + 0xb) = param_2;
              if (*(int **)(pcVar3 + -9) != (int *)0x0) {
                (**(code **)(**(int **)(pcVar3 + -9) + 0x58))(param_2);
              }
            }
          }
          uVar4 = uVar4 + 1;
          pcVar3 = pcVar3 + 0x38;
        } while (uVar4 < *(uint *)(iVar2 + 400));
      }
    }
  }
  return;
}

