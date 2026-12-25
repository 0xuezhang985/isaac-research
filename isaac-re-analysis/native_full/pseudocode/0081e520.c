/* Static decompiler output; not original source. Address 0x0081e520 */

void FUN_0081e520(float *param_1,float *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float local_18;
  float local_14;
  float local_c;
  
  iVar5 = (int)((*param_2 - 40.0) / 40.0 + 0.5);
  if ((((iVar5 < 0) || (*(int *)(in_ECX + 0xc) <= iVar5)) ||
      (iVar3 = (int)((param_2[1] - 120.0) / 40.0 + 0.5), iVar3 < 0)) ||
     (*(int *)(in_ECX + 0x10) <= iVar3)) {
    iVar5 = -1;
  }
  else {
    iVar5 = *(int *)(in_ECX + 0xc) * iVar3 + iVar5;
  }
  iVar3 = FUN_007f0800(iVar5);
  if (iVar3 == 0) {
    fVar8 = param_2[1];
    *param_1 = *param_2;
    param_1[1] = fVar8;
    return;
  }
  iVar6 = 0;
  iVar3 = *(int *)(in_ECX + 0x10) * *(int *)(in_ECX + 0xc);
  fVar8 = (float)(iVar5 % *(int *)(in_ECX + 0xc)) * 40.0 + 40.0;
  local_c = 1e+06;
  fVar9 = (float)(iVar5 / *(int *)(in_ECX + 0xc)) * 40.0 + 120.0;
  local_18 = fVar8;
  local_14 = fVar9;
  if (0 < iVar3) {
    do {
      fVar1 = fVar8;
      fVar2 = fVar9;
      if ((iVar6 != iVar5) &&
         (iVar4 = FUN_007f0800(iVar6), fVar1 = local_18, fVar2 = local_14, iVar4 == 0)) {
        fVar9 = (float)(iVar6 / *(int *)(in_ECX + 0xc)) * 40.0 + 120.0;
        fVar8 = (float)(iVar6 % *(int *)(in_ECX + 0xc)) * 40.0 + 40.0;
        fVar7 = (fVar9 - param_2[1]) * (fVar9 - param_2[1]) +
                (fVar8 - *param_2) * (fVar8 - *param_2);
        if ((fVar7 < local_c) &&
           (fVar1 = fVar8, fVar2 = fVar9, local_18 = fVar8, local_14 = fVar9, local_c = fVar7,
           fVar7 < param_3 * param_3)) break;
      }
      fVar9 = fVar2;
      fVar8 = fVar1;
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar3);
  }
  *param_1 = fVar8;
  param_1[1] = fVar9;
  return;
}

