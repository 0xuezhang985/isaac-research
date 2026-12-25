/* Static decompiler output; not original source. Address 0x0081f8b0 */

float * FUN_0081f8b0(float *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int in_ECX;
  int iVar11;
  int iVar12;
  
  iVar11 = *(int *)(*(int *)(*(int *)(in_ECX + 4) + 0x10) + 0x48);
  if (iVar11 - 9U < 4) {
    iVar11 = iVar11 * 0x20;
    iVar10 = *(int *)(&DAT_00c35b80 + iVar11);
    iVar8 = *(int *)(&DAT_00c35b98 + iVar11);
    iVar1 = *(int *)(&DAT_00c35b94 + iVar11);
    iVar2 = *(int *)(&DAT_00c35b9c + iVar11);
    iVar3 = *(int *)(&DAT_00c35b84 + iVar11);
    iVar9 = *(int *)(&DAT_00c35b88 + iVar11);
    iVar4 = *(int *)(&DAT_00c35b8c + iVar11);
    iVar11 = *(int *)(&DAT_00c35b90 + iVar11);
    if ((((iVar8 < 0) || (iVar12 = *(int *)(in_ECX + 0xc), iVar12 <= iVar8)) || (iVar2 < 0)) ||
       (*(int *)(in_ECX + 0x10) <= iVar2)) {
      iVar12 = *(int *)(in_ECX + 0xc);
      iVar8 = -1;
    }
    else {
      iVar8 = iVar12 * iVar2 + iVar8;
    }
    if (((iVar11 < 0) || (iVar12 <= iVar11)) || ((iVar1 < 0 || (*(int *)(in_ECX + 0x10) <= iVar1))))
    {
      iVar11 = -1;
    }
    else {
      iVar11 = iVar12 * iVar1 + iVar11;
    }
    if (((iVar9 < 0) || (iVar12 <= iVar9)) || ((iVar4 < 0 || (*(int *)(in_ECX + 0x10) <= iVar4)))) {
      iVar9 = -1;
    }
    else {
      iVar9 = iVar12 * iVar4 + iVar9;
    }
    if ((((iVar10 < 0) || (iVar12 <= iVar10)) || (iVar3 < 0)) || (*(int *)(in_ECX + 0x10) <= iVar3))
    {
      iVar10 = -1;
    }
    else {
      iVar10 = iVar12 * iVar3 + iVar10;
    }
    param_1[2] = (float)(iVar9 % iVar12) * 40.0 + 40.0 + 20.0;
    param_1[3] = (float)(iVar9 / iVar12) * 40.0 + 120.0 + 20.0;
    param_1[4] = ((float)(iVar11 % iVar12) * 40.0 + 40.0) - 20.0;
    param_1[5] = ((float)(iVar11 / iVar12) * 40.0 + 120.0) - 20.0;
    param_1[1] = ((float)(iVar10 / iVar12) * 40.0 + 120.0) - 20.0;
    param_1[6] = (float)(iVar8 % iVar12) * 40.0 + 40.0 + 20.0;
    *param_1 = ((float)(iVar10 % iVar12) * 40.0 + 40.0) - 20.0;
    param_1[7] = (float)(iVar8 / iVar12) * 40.0 + 120.0 + 20.0;
    return param_1;
  }
  fVar5 = *(float *)(in_ECX + 0x14);
  fVar6 = *(float *)(in_ECX + 0x18);
  param_1[1] = *(float *)(in_ECX + 0x18);
  param_1[3] = *(float *)(in_ECX + 0x20);
  fVar7 = *(float *)(in_ECX + 0x14);
  *param_1 = fVar5;
  fVar5 = *(float *)(in_ECX + 0x1c);
  param_1[4] = fVar7;
  param_1[5] = fVar6;
  fVar6 = *(float *)(in_ECX + 0x20);
  param_1[2] = fVar5;
  param_1[6] = fVar5;
  param_1[7] = fVar6;
  return param_1;
}

