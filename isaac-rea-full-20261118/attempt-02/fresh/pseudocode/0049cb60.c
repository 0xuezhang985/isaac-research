/* Static decompiler output; not original source. Address 0x0049cb60 */

void FUN_0049cb60(int param_1,int param_2,char param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *in_ECX;
  uint uVar4;
  int local_10;
  int local_c;
  
  if (param_3 == '\0') {
    uVar4 = 0;
    iVar1 = *in_ECX;
    uVar3 = in_ECX[1] - iVar1 >> 3;
    if (uVar3 != 0) {
      do {
        if (*(int *)(iVar1 + uVar4 * 8) == param_1) {
          piVar2 = (int *)(iVar1 + 4 + uVar4 * 8);
          *piVar2 = *piVar2 + param_2;
          if (-1 < *(int *)(*in_ECX + 4 + uVar4 * 8)) {
            return;
          }
          *(undefined4 *)(*in_ECX + 4 + uVar4 * 8) = 0;
          return;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < uVar3);
    }
  }
  if (0 < param_2) {
    piVar2 = (int *)in_ECX[1];
    local_10 = param_1;
    local_c = param_2;
    if (piVar2 != (int *)in_ECX[2]) {
      *piVar2 = param_1;
      piVar2[1] = param_2;
      in_ECX[1] = in_ECX[1] + 8;
      return;
    }
    FUN_004a11c0(piVar2,&local_10);
  }
  return;
}

