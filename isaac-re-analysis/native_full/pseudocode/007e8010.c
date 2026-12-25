/* Static decompiler output; not original source. Address 0x007e8010 */

void FUN_007e8010(float *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  uint uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float in_XMM2_Da;
  float fVar13;
  float local_54;
  float local_50;
  float local_44;
  int local_40;
  
  local_44 = *param_1;
  local_54 = param_1[1];
  iVar2 = *(int *)(*in_ECX + 0x184);
  if (((*(uint *)(*in_ECX + 0x168) & 0x8000) != 0) && (iVar2 == 5)) {
    local_54 = 0.0;
  }
  fVar6 = local_54 * local_54 + local_44 * local_44;
  FUN_00435a50();
  if ((1.0 < fVar6) && (0.0 < fVar6)) {
    local_44 = *param_1 * (1.0 / fVar6);
    local_54 = local_54 * (1.0 / fVar6);
  }
  fVar6 = in_XMM2_Da * 0.25 + 0.75;
  local_54 = fVar6 * local_54;
  fVar6 = fVar6 * local_44;
  in_ECX[4] = (int)local_54;
  in_ECX[3] = (int)fVar6;
  in_ECX[5] = -1;
  if (ABS(fVar6) <= ABS(local_54)) {
    if (local_54 < 0.0) {
      in_ECX[5] = 1;
      goto LAB_007e813f;
    }
    iVar3 = in_ECX[5];
    if (0.0 < local_54) {
      iVar3 = 3;
    }
  }
  else {
    iVar3 = 0;
    if (0.0 <= fVar6) {
      iVar3 = 2;
    }
  }
  in_ECX[5] = iVar3;
LAB_007e813f:
  iVar3 = *in_ECX;
  if ((*(uint *)(iVar3 + 0x168) & 0x8000000) == 0) {
    piVar1 = in_ECX + 10;
    *piVar1 = *piVar1 + -1;
    iVar4 = in_ECX[10];
    if (*piVar1 < 0) {
      in_ECX[10] = 0;
      iVar4 = 0;
    }
  }
  else {
    in_ECX[10] = 0x3c;
    iVar4 = 0x3c;
  }
  uVar5 = *(uint *)(iVar3 + 0x168);
  local_50 = ((float)iVar4 - 0.0) / 60.0;
  if ((uVar5 & 0x80) != 0) {
    local_50 = 0.0;
  }
  fVar10 = *(float *)(iVar3 + 0x364) * 0.5;
  fVar13 = *(float *)(iVar3 + 0x360) * 0.5;
  fVar7 = -0.2;
  FUN_00a155c0();
  fVar8 = 0.775;
  FUN_00a155c0();
  FUN_00435a50();
  uVar5 = uVar5 & 0x8000;
  local_40 = 2;
  do {
    if (((fVar6 != 0.0) || (local_54 != 0.0)) && ((uVar5 == 0 || (iVar2 != 5)))) {
      fVar11 = fVar10 * local_54 + fVar13 * fVar6;
      fVar12 = fVar11 * local_54;
      fVar11 = fVar11 * fVar6;
      fVar9 = 0.8;
      FUN_00a155c0();
      FUN_00435a50();
      fVar13 = (fVar13 - fVar11) * fVar9 + fVar11;
      fVar10 = (fVar10 - fVar12) * fVar9 + fVar12;
    }
    fVar11 = fVar7 * (fVar10 * local_54 + fVar13 * fVar6);
    if (fVar11 <= 0.0) {
      fVar11 = 0.0;
    }
    fVar11 = (fVar11 / in_XMM2_Da + 3.0) * 0.4;
    fVar11 = (fVar11 * 0.25 - fVar11) * local_50 + fVar11;
    fVar9 = fVar13 + fVar6 * 0.5 * fVar11;
    fVar11 = fVar10 + local_54 * 0.5 * fVar11;
    if (((0.0 < local_50) &&
        (fVar12 = fVar9 * fVar9 + fVar11 * fVar11, in_XMM2_Da * 4.41 * in_XMM2_Da * 4.41 < fVar12))
       && (FUN_00435a50(), 0.0 < fVar12)) {
      fVar10 = fVar10 * fVar10 + fVar13 * fVar13;
      FUN_00435a50();
      fVar11 = (fVar10 / fVar12) * fVar11;
      fVar9 = (fVar10 / fVar12) * fVar9;
    }
    fVar13 = fVar9 * fVar8;
    if ((uVar5 == 0) || (iVar2 != 5)) {
      fVar10 = fVar11 * fVar8;
    }
    else {
      fVar10 = fVar11 + 0.225;
    }
    local_40 = local_40 + -1;
  } while (local_40 != 0);
  *(float *)(iVar3 + 0x360) = fVar13 + fVar13;
  *(float *)(iVar3 + 0x364) = fVar10 + fVar10;
  return;
}

