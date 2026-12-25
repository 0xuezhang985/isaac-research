/* Static decompiler output; not original source. Address 0x00a9e220 */

int * FUN_00a9e220(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int *in_ECX;
  uint uVar5;
  int *piVar6;
  
  uVar4 = *param_1;
  uVar1 = param_1[1];
  piVar6 = (int *)((int)param_1 + *param_2 + 0x20);
  uVar2 = *param_2;
  uVar5 = uVar4 - *param_2;
  uVar3 = param_2[1];
  *piVar6 = uVar5 - 0x20;
  piVar6[2] = (int)param_1;
  piVar6[1] = ((uVar1 - uVar3) - (uint)(uVar4 < uVar2)) + -1 + (uint)(0x1f < uVar5);
  *(undefined1 *)(piVar6 + 5) = 1;
  uVar4 = -(uint)((int)piVar6 + uVar5 < (uint)(in_ECX[2] + *in_ECX)) & (int)piVar6 + uVar5;
  if (uVar4 != 0) {
    *(int **)(uVar4 + 8) = piVar6;
  }
  uVar4 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar4;
  return piVar6;
}

