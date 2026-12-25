/* Static decompiler output; not original source. Address 0x00558070 */

void FUN_00558070(float *param_1,float *param_2)

{
  int *piVar1;
  int iVar2;
  float fVar3;
  int *piVar4;
  int in_ECX;
  int iVar5;
  int *piVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float local_8;
  
  iVar5 = *(int *)(in_ECX + 0x3bc);
  if (iVar5 != 0) {
    if (param_2 != (float *)0x0) {
      *param_2 = 0.0;
      iVar5 = *(int *)(in_ECX + 0x3bc);
    }
    fVar7 = *(float *)(iVar5 + 0x340);
    *param_1 = *(float *)(iVar5 + 0x33c);
    param_1[1] = fVar7;
    return;
  }
  iVar5 = 0;
  fVar10 = 0.0;
  local_8 = 0.0;
  piVar1 = *(int **)(DAT_00c71678 + 0x1baac);
  piVar6 = *(int **)(DAT_00c71678 + 0x1baa8);
  fVar7 = DAT_00c7b640;
  fVar9 = DAT_00c7b644;
  for (piVar4 = piVar6; piVar4 != piVar1; piVar4 = piVar4 + 1) {
    iVar2 = *piVar4;
    if ((*(int *)(iVar2 + 0x2c) == 0) && (*(int *)(iVar2 + 0x13c0) != 0x23)) {
      fVar7 = fVar7 + *(float *)(iVar2 + 0x33c);
      fVar9 = fVar9 + *(float *)(iVar2 + 0x340);
      iVar5 = iVar5 + 1;
    }
  }
  fVar7 = fVar7 / (float)iVar5;
  fVar9 = fVar9 / (float)iVar5;
  if (param_2 != (float *)0x0) {
    fVar3 = local_8;
    if (1 < iVar5) {
      for (; piVar6 != piVar1; piVar6 = piVar6 + 1) {
        iVar5 = *piVar6;
        local_8 = fVar3;
        if ((*(int *)(iVar5 + 0x2c) == 0) && (*(int *)(iVar5 + 0x13c0) != 0x23)) {
          fVar8 = fVar7 - *(float *)(iVar5 + 0x33c);
          fVar10 = fVar9 - *(float *)(iVar5 + 0x340);
          fVar10 = fVar10 * fVar10 + fVar8 * fVar8;
          FUN_00435a50();
          local_8 = fVar10;
          if (fVar10 <= fVar3) {
            fVar10 = fVar3;
            local_8 = fVar3;
          }
        }
        fVar3 = local_8;
      }
    }
    *param_2 = fVar10;
  }
  *param_1 = fVar7;
  param_1[1] = fVar9;
  return;
}

