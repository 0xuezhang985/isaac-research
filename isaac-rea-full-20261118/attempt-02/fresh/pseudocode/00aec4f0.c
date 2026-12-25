/* Static decompiler output; not original source. Address 0x00aec4f0 */

int * FUN_00aec4f0(int param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  
  piVar6 = (int *)(param_1 + 0x6c + param_2 * 0x30);
  uVar2 = 0;
  piVar5 = (int *)(param_1 + 0x30);
  do {
    if (*piVar5 != -1) goto LAB_00aec55b;
    uVar2 = uVar2 + 1;
    piVar5 = piVar5 + 1;
  } while (uVar2 < 4);
  uVar2 = 0;
  piVar5 = (int *)(param_1 + 0x20);
  do {
    if (*piVar5 != 0) goto LAB_00aec55b;
    uVar2 = uVar2 + 1;
    piVar5 = piVar5 + 1;
  } while (uVar2 < 4);
LAB_00aec585:
  uVar4 = param_3 << 0xf;
  piVar6[1] = 0;
  *piVar6 = param_3;
  uVar2 = param_3 - 1;
  if (0x7fffffff < uVar4) {
    uVar4 = 0x80000000;
  }
  piVar6[6] = uVar4;
  uVar4 = *(uint *)(param_1 + 0x68);
  if (0x3f < uVar2) {
    uVar2 = 0x3f;
  }
  if (uVar4 <= param_2 + uVar2) {
    uVar2 = (uVar4 - param_2) - 1;
  }
  if (uVar2 != 0) {
    iVar3 = 0x30;
    piVar5 = piVar6;
    do {
      piVar5[0xd] = iVar3;
      iVar3 = iVar3 + 0x30;
      piVar5[0xc] = 0;
      piVar5[0x12] = 1;
      uVar2 = uVar2 - 1;
      piVar5 = piVar5 + 0xc;
    } while (uVar2 != 0);
    uVar4 = *(uint *)(param_1 + 0x68);
  }
  piVar5 = (int *)(param_1 + 0x6c + uVar4 * 0x30);
  if (piVar6 + param_3 * 0xc + -0xc <= piVar5) {
    piVar5 = piVar6 + param_3 * 0xc + -0xc;
  }
  if (piVar6 < piVar5) {
    *piVar5 = 0;
    piVar5[6] = 1;
    piVar5[1] = (((int)piVar5 - (int)piVar6) / 0x30) * 0x30;
  }
  *(byte *)(piVar6 + 2) = *(byte *)(piVar6 + 2) & 0xfe | 2;
  *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 1;
  return piVar6;
LAB_00aec55b:
  cVar1 = FUN_00aeb9b0(param_1,1,(((int)piVar6 + (-0x6c - param_1)) / 0x30) * 0x8000 + param_1,
                       param_3 << 0xf,*(undefined4 *)(param_4 + 0x1c0));
  if (cVar1 == '\0') {
    return (int *)0x0;
  }
  goto LAB_00aec585;
}

