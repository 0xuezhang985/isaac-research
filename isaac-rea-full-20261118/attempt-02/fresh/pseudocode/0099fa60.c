/* Static decompiler output; not original source. Address 0x0099fa60 */

void FUN_0099fa60(void)

{
  float *pfVar1;
  int in_ECX;
  float10 fVar2;
  float fVar3;
  float fVar4;
  double dVar5;
  double dVar6;
  float in_XMM1_Da;
  float fVar7;
  float fVar8;
  float fVar9;
  uint uStack_48;
  float local_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float local_20;
  float fStack_1c;
  
  fVar7 = *(float *)(in_ECX + 0xc) - *(float *)(in_ECX + 4);
  fVar9 = *(float *)(in_ECX + 0x10) - *(float *)(in_ECX + 8);
  fVar3 = fVar7 * fVar7 + fVar9 * fVar9;
  FUN_00435a50();
  if (0.0 < fVar3) {
    fVar9 = (1.0 / fVar3) * fVar9;
    fVar7 = fVar7 * (1.0 / fVar3);
  }
  pfVar1 = *(float **)(in_ECX + 0x4c);
  local_30 = *(float *)(in_ECX + 4);
  local_20 = fVar7 * 50.0 + local_30;
  fStack_2c = *(float *)(in_ECX + 8);
  fStack_1c = fVar9 * 50.0 + fStack_2c;
  fStack_28 = local_30;
  fStack_24 = fStack_2c;
  if (pfVar1 == *(float **)(in_ECX + 0x50)) {
    FUN_009a17b0(pfVar1,&local_30);
  }
  else {
    *pfVar1 = local_30;
    pfVar1[1] = fStack_2c;
    pfVar1[2] = local_30;
    pfVar1[3] = fStack_2c;
    *(ulonglong *)(pfVar1 + 4) = CONCAT44(fStack_1c,local_20);
    *(int *)(in_ECX + 0x4c) = *(int *)(in_ECX + 0x4c) + 0x18;
  }
  fVar3 = *(float *)(in_ECX + 0x10) - *(float *)(in_ECX + 8);
  fVar9 = *(float *)(in_ECX + 0xc) - *(float *)(in_ECX + 4);
  fVar2 = (float10)_CIatan2();
  fVar7 = in_XMM1_Da * 1.05;
  uStack_48 = 0;
  do {
    fVar8 = ((float)fVar2 - 0.7) -
            ((float)((double)(int)uStack_48 + (double)(&DAT_00bacb00)[-((int)uStack_48 >> 0x1f)]) /
            5.0) * 3.1415927 * 6.0 * 0.25;
    dVar5 = (double)(fVar8 + 0.25);
    dVar6 = dVar5;
    libm_sse2_cos_precise();
    fVar4 = *(float *)(in_ECX + 4);
    libm_sse2_sin_precise();
    fStack_24 = (float)dVar5 * fVar7 + *(float *)(in_ECX + 8);
    dVar5 = (double)fVar8;
    fStack_28 = (float)dVar6 * fVar7 + fVar4;
    libm_sse2_cos_precise();
    fVar4 = *(float *)(in_ECX + 4);
    dVar6 = (double)fVar8;
    libm_sse2_sin_precise();
    fStack_2c = (float)dVar6 * in_XMM1_Da + *(float *)(in_ECX + 8);
    dVar6 = (double)(fVar8 - 0.25);
    local_30 = (float)dVar5 * in_XMM1_Da + fVar4;
    libm_sse2_cos_precise();
    fVar4 = (float)dVar6 * fVar7 + *(float *)(in_ECX + 4);
    dVar6 = (double)(fVar8 - 0.25);
    libm_sse2_sin_precise();
    pfVar1 = *(float **)(in_ECX + 0x4c);
    fStack_1c = (float)dVar6 * fVar7 + *(float *)(in_ECX + 8);
    local_20 = fVar4;
    if (pfVar1 == *(float **)(in_ECX + 0x50)) {
      FUN_009a17b0(pfVar1,&local_30);
    }
    else {
      *pfVar1 = local_30;
      pfVar1[1] = fStack_2c;
      pfVar1[2] = fStack_28;
      pfVar1[3] = fStack_24;
      *(ulonglong *)(pfVar1 + 4) = CONCAT44(fStack_1c,fVar4);
      *(int *)(in_ECX + 0x4c) = *(int *)(in_ECX + 0x4c) + 0x18;
    }
    pfVar1 = *(float **)(in_ECX + 0x4c);
    uStack_48 = uStack_48 + 1;
  } while (uStack_48 < 6);
  fStack_2c = *(float *)(in_ECX + 0x10);
  local_30 = *(float *)(in_ECX + 0xc);
  fStack_1c = fStack_2c - fVar3 * 0.25;
  fStack_28 = local_30 - fVar9 * 0.75;
  local_20 = local_30 - fVar9 * 0.25;
  fStack_24 = fStack_2c - fVar3 * 0.75;
  local_30 = local_30 - fVar9 * 0.5;
  fStack_2c = fStack_2c - fVar3 * 0.5;
  if (pfVar1 == *(float **)(in_ECX + 0x50)) {
    FUN_009a17b0(pfVar1,&local_30);
  }
  else {
    *pfVar1 = local_30;
    pfVar1[1] = fStack_2c;
    pfVar1[2] = fStack_28;
    pfVar1[3] = fStack_24;
    *(ulonglong *)(pfVar1 + 4) = CONCAT44(fStack_1c,local_20);
    *(int *)(in_ECX + 0x4c) = *(int *)(in_ECX + 0x4c) + 0x18;
  }
  local_30 = *(float *)(in_ECX + 0xc);
  fStack_2c = *(float *)(in_ECX + 0x10);
  local_20 = local_30 + fVar9;
  pfVar1 = *(float **)(in_ECX + 0x4c);
  fStack_1c = fStack_2c + fVar3;
  fStack_28 = local_30 - fVar9 * 0.25;
  fStack_24 = fStack_2c - fVar3 * 0.25;
  if (pfVar1 == *(float **)(in_ECX + 0x50)) {
    FUN_009a17b0(pfVar1,&local_30);
    return;
  }
  *pfVar1 = local_30;
  pfVar1[1] = fStack_2c;
  pfVar1[2] = fStack_28;
  pfVar1[3] = fStack_24;
  *(ulonglong *)(pfVar1 + 4) = CONCAT44(fStack_1c,local_20);
  *(int *)(in_ECX + 0x4c) = *(int *)(in_ECX + 0x4c) + 0x18;
  return;
}

