/* Static decompiler output; not original source. Address 0x00930220 */

void FUN_00930220(int *param_1,char param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint *in_ECX;
  int *piVar5;
  
  if ((*(char *)((int)in_ECX + 0x11) == '\0') && (param_3 != 0)) {
    piVar1 = (int *)in_ECX[2];
    piVar5 = (int *)in_ECX[1];
    if (piVar5 != piVar1) {
      do {
        if (*piVar5 == *param_1) {
          if (piVar5 != piVar1) {
            piVar5[1] = piVar5[1] + param_3;
            piVar5[2] = piVar5[2] + param_1[2];
            *in_ECX = *in_ECX | *(uint *)(*param_1 + 0x54);
            *(undefined1 *)(in_ECX + 4) = 1;
            return;
          }
          break;
        }
        piVar5 = piVar5 + 4;
      } while (piVar5 != piVar1);
    }
    if (piVar1 == (int *)in_ECX[3]) {
      FUN_004b39b0(piVar1,param_1);
    }
    else {
      iVar2 = param_1[1];
      iVar3 = param_1[2];
      iVar4 = param_1[3];
      *piVar1 = *param_1;
      piVar1[1] = iVar2;
      piVar1[2] = iVar3;
      piVar1[3] = iVar4;
      in_ECX[2] = in_ECX[2] + 0x10;
    }
    *(int *)(((in_ECX[2] - in_ECX[1] & 0xfffffff0) - 0xc) + in_ECX[1]) = param_3;
    if ((in_ECX[5] != 0) && (param_2 != '\0')) {
      FUN_0075d1d0(*param_1,0);
    }
    *in_ECX = *in_ECX | *(uint *)(*param_1 + 0x54);
    *(undefined1 *)(in_ECX + 4) = 1;
  }
  return;
}

