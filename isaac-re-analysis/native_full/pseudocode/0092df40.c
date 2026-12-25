/* Static decompiler output; not original source. Address 0x0092df40 */

void FUN_0092df40(int param_1,float param_2)

{
  char cVar1;
  int *in_ECX;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  float fVar5;
  
  if ((-1 < param_1) && (param_1 < (in_ECX[1] - *in_ECX) / 0x1b8)) {
    iVar2 = param_1 * 0x1b8 + *in_ECX;
    if (*(int *)(iVar2 + 400) == 0) {
      FUN_00a112c0(1,"[warn] Sound %d has no samples.\n",param_1);
      return;
    }
    if (*(char *)(iVar2 + 0x198) != '\0') {
      pcVar3 = (char *)(iVar2 + 0x29);
      *(float *)(iVar2 + 0x194) = param_2;
      uVar4 = 0;
      do {
        if (*(int **)(pcVar3 + -9) != (int *)0x0) {
          if ((*pcVar3 != '\0') &&
             (cVar1 = (**(code **)(**(int **)(pcVar3 + -9) + 0x38))(), cVar1 != '\0')) {
            *pcVar3 = '\0';
          }
          cVar1 = (**(code **)(**(int **)(pcVar3 + -9) + 0x38))();
          if ((cVar1 != '\0') || (*pcVar3 != '\0')) {
            fVar5 = (float)in_ECX[4];
            if (fVar5 <= 0.0) {
              fVar5 = 0.0;
            }
            fVar5 = fVar5 * param_2 * *(float *)(DAT_00c7169c + 0x2a358);
            if (1.0 <= fVar5) {
              fVar5 = 1.0;
            }
            *(float *)(pcVar3 + 3) = fVar5;
            if (*(int **)(pcVar3 + -9) != (int *)0x0) {
              (**(code **)(**(int **)(pcVar3 + -9) + 0x48))(fVar5);
            }
          }
        }
        uVar4 = uVar4 + 1;
        pcVar3 = pcVar3 + 0x38;
      } while (uVar4 < *(uint *)(iVar2 + 400));
    }
  }
  return;
}

