/* Static decompiler output; not original source. Address 0x00823370 */

float * FUN_00823370(float *param_1)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  int in_ECX;
  float fVar4;
  
  *param_1 = *(float *)(in_ECX + 0x1b10);
  param_1[1] = *(float *)(in_ECX + 0x1b14);
  param_1[2] = *(float *)(in_ECX + 0x1b18);
  param_1[3] = *(float *)(in_ECX + 0x1b1c);
  param_1[4] = *(float *)(in_ECX + 0x1b24);
  param_1[5] = *(float *)(in_ECX + 0x1b28);
  iVar1 = *(int *)(in_ECX + 8);
  if (((iVar1 != 7) && (iVar1 != 8)) && (iVar1 != 0x1d)) {
    cVar3 = FUN_0074efd0();
    if ((cVar3 == '\0') || (*(int *)(DAT_00c71678 + 0x1830c) != 1)) goto LAB_00823474;
  }
  *param_1 = (1.0 - *param_1) * 0.75 + *param_1;
  param_1[4] = (0.0 - param_1[4]) * 0.75 + param_1[4];
  param_1[1] = (1.0 - param_1[1]) * 0.75 + param_1[1];
  param_1[2] = (1.0 - param_1[2]) * 0.75 + param_1[2];
  param_1[5] = (1.0 - param_1[5]) * 0.75 + param_1[5];
  param_1[3] = (0.0 - param_1[3]) * 0.75 + param_1[3];
LAB_00823474:
  iVar1 = *(int *)(in_ECX + 4);
  uVar2 = *(uint *)(iVar1 + 0x44);
  if ((uVar2 >> 9 & 1) != 0) {
    param_1[4] = param_1[4] + 0.03;
  }
  if ((*(int *)(in_ECX + 0x1d18) == 0x20) && ((uVar2 >> 5 & 1) != 0)) {
    fVar4 = ((float)*(int *)(iVar1 + 0x54) /
            (float)((*(int *)(in_ECX + 0x10) + -2) * (*(int *)(in_ECX + 0xc) + -2))) *
            *(float *)(in_ECX + 0x7740);
    *param_1 = *param_1 - fVar4;
    param_1[2] = fVar4 * 0.4 + param_1[2];
    param_1[1] = fVar4 * 0.4 + param_1[1];
    param_1[5] = fVar4 * 0.2 + param_1[5];
    param_1[3] = param_1[3] - fVar4 * 0.45;
  }
  return param_1;
}

