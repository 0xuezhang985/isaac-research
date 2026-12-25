/* Static decompiler output; not original source. Address 0x004b90e0 */

void FUN_004b90e0(int *param_1,float *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int in_ECX;
  float fVar4;
  float fVar5;
  float fVar6;
  float local_c;
  
  fVar6 = param_2[1];
  fVar5 = *(float *)(in_ECX + 0x33c) - *param_2;
  fVar4 = *(float *)(in_ECX + 0x340) - fVar6;
  fVar4 = fVar4 * fVar4 + fVar5 * fVar5;
  param_2 = (float *)*param_2;
  FUN_00435a50();
  piVar3 = param_1;
  fVar4 = (fVar4 - 100.0) / 200.0;
  if (fVar4 <= 0.0) {
    fVar4 = 0.0;
  }
  if (1.0 <= fVar4) {
    fVar4 = 1.0;
  }
  local_c = fVar4 * 18.0 + 10.0;
  if (param_1[0xb] == 8) {
    local_c = local_c * 0.75;
  }
  fVar6 = fVar6 - *(float *)(in_ECX + 0x340);
  param_2 = (float *)((float)param_2 - *(float *)(in_ECX + 0x33c));
  fVar4 = fVar6 * fVar6 + (float)param_2 * (float)param_2;
  FUN_00435a50();
  if (0.0 < fVar4) {
    param_2 = (float *)((float)param_2 * (1.0 / fVar4));
    fVar6 = fVar6 * (1.0 / fVar4);
  }
  param_2 = (float *)((float)param_2 * local_c);
  piVar1 = piVar3 + 0xf2;
  if (*piVar1 != 0) {
    param_1 = piVar1;
    FUN_004cf210(&param_1);
  }
  *piVar1 = in_ECX;
  if (in_ECX != 0) {
    FUN_004cdcf0(piVar1);
  }
  piVar1 = piVar3 + 0xef;
  piVar3[0xd] = *(int *)(in_ECX + 0x28);
  piVar3[0xe] = *(int *)(in_ECX + 0x2c);
  if (*piVar1 != 0) {
    param_1 = piVar1;
    FUN_004cf210(&param_1);
  }
  *piVar1 = in_ECX;
  FUN_004cdcf0(piVar1);
  piVar3[0x62] = 4;
  *(undefined1 *)((int)piVar3 + 0x171) = 1;
  piVar3[0x107] = -0x3f800000;
  piVar3[0xd3] = 0;
  piVar3[0xd4] = -0x3e400000;
  piVar3[0xcf] = *(int *)(in_ECX + 0x33c);
  iVar2 = *(int *)(in_ECX + 0x340);
  piVar3[0x5a] = piVar3[0x5a] & 0xffffffdf;
  piVar3[0xd0] = iVar2;
  piVar3[0x5b] = piVar3[0x5b];
  piVar3[0xd8] = (int)param_2;
  piVar3[0xd9] = (int)(fVar6 * local_c);
  (**(code **)(*piVar3 + 0xc))();
  return;
}

