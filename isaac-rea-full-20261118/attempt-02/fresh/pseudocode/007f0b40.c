/* Static decompiler output; not original source. Address 0x007f0b40 */

void FUN_007f0b40(float *param_1,float *param_2,float *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  float *pfVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float local_44;
  int local_3c;
  int local_38;
  float local_34;
  float local_30;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  param_1[1] = 0.0;
  local_34 = *param_2;
  local_18 = local_34;
  local_30 = param_2[1];
  *param_1 = 0.0;
  local_10 = *param_3 * 10000.0 + *param_2;
  iVar7 = (int)((local_34 - 40.0) / 40.0 + 0.5);
  local_14 = local_30;
  local_c = param_3[1] * 10000.0 + local_30;
  fVar12 = local_10 - *param_2;
  fVar11 = local_c - local_30;
  iVar1 = (uint)(0.0 < fVar12) * 2;
  iVar3 = iVar1 + -1;
  iVar8 = (int)((local_30 - 120.0) / 40.0 + 0.5);
  iVar2 = (uint)(0.0 < fVar11) * 2;
  iVar4 = iVar2 + -1;
  local_44 = 0.0;
  if ((fVar12 != DAT_00c7b640) || (fVar9 = 0.0, fVar11 != DAT_00c7b644)) {
    local_38 = iVar8 * 0x28;
    local_3c = iVar7 * 0x28;
    do {
      if ((((iVar7 < 0) || (*(int *)(in_ECX + 0xc) <= iVar7)) || (iVar8 < 0)) ||
         (*(int *)(in_ECX + 0x10) <= iVar8)) {
        iVar5 = -1;
      }
      else {
        iVar5 = *(int *)(in_ECX + 0xc) * iVar8 + iVar7;
      }
      local_18 = local_34;
      local_14 = local_30;
      iVar5 = FUN_007f0800(iVar5);
      fVar9 = local_44;
      if (((iVar5 == 2) || (iVar5 == 3)) || ((iVar5 == 4 || (iVar5 == 5)))) break;
      if (fVar12 == 0.0) {
        fVar10 = INFINITY;
      }
      else {
        fVar10 = ((float)(local_3c + (iVar1 + 1) * 0x14) - local_34) / fVar12;
      }
      if (fVar11 == 0.0) {
        fVar9 = INFINITY;
      }
      else {
        fVar9 = ((float)(local_38 + (iVar2 + 5) * 0x14) - local_30) / fVar11;
      }
      if (fVar9 <= fVar10) {
        iVar8 = iVar8 + iVar4;
        local_38 = local_38 + iVar4 * 0x28;
      }
      else {
        iVar7 = iVar7 + iVar3;
        local_3c = local_3c + iVar3 * 0x28;
        fVar9 = fVar10;
      }
      fVar9 = fVar9 + local_44;
      local_30 = fVar11 * fVar9 + param_2[1];
      local_34 = fVar12 * fVar9 + *param_2;
      local_14 = local_30;
      local_18 = local_34;
      local_44 = fVar9;
    } while (fVar9 < 1.0);
  }
  pfVar6 = &local_10;
  if (fVar9 < 1.0) {
    pfVar6 = &local_18;
  }
  *param_1 = *pfVar6;
  param_1[1] = pfVar6[1];
  return;
}

