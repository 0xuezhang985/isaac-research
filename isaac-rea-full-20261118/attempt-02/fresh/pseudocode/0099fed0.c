/* Static decompiler output; not original source. Address 0x0099fed0 */

void FUN_0099fed0(void)

{
  int iVar1;
  float *pfVar2;
  int in_ECX;
  int iVar3;
  float fVar4;
  float in_XMM1_Da;
  float fVar5;
  float in_XMM2_Da;
  float fVar6;
  float in_XMM3_Da;
  float fVar7;
  float fVar8;
  float fVar9;
  float local_7c;
  float local_78;
  float local_74;
  undefined1 local_60 [4];
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c [2];
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float local_20;
  float fStack_1c;
  
  local_7c = *(float *)(in_ECX + 0xc) - *(float *)(in_ECX + 4);
  local_38 = *(float *)(in_ECX + 4);
  local_74 = *(float *)(in_ECX + 8);
  local_78 = *(float *)(in_ECX + 0x10) - local_74;
  fVar4 = local_7c * local_7c + local_78 * local_78;
  local_3c = in_XMM3_Da;
  local_34 = local_74;
  FUN_00435a50();
  if (0.0 < fVar4) {
    local_7c = local_7c * (1.0 / fVar4);
    local_78 = local_78 * (1.0 / fVar4);
  }
  fVar4 = 1.5707964;
  FUN_0041d540();
  fVar7 = 1.5707964;
  FUN_0041d520();
  local_54 = local_7c * in_XMM1_Da;
  iVar3 = *(int *)(in_ECX + 0x4c) - *(int *)(in_ECX + 0x48);
  local_50 = local_78 * in_XMM1_Da;
  fVar8 = local_54 * 0.2;
  local_4c[0] = (fVar4 * local_7c - fVar7 * local_78) * in_XMM2_Da * 0.5;
  local_44 = (fVar7 * local_7c + fVar4 * local_78) * in_XMM2_Da * 0.5;
  fVar9 = local_50 * 0.2;
  local_5c = local_54 * 0.5 - local_4c[0];
  local_58 = local_50 * 0.5 - local_44;
  iVar1 = iVar3 >> 0x1f;
  fVar6 = local_4c[0] + local_54 * 0.5;
  fVar5 = local_44 + local_50 * 0.5;
  fVar4 = fVar8;
  fVar7 = fVar9;
  if (iVar3 / 0x18 + iVar1 == iVar1) {
    local_20 = fVar8 + local_38;
    local_30 = *(float *)(in_ECX + 4);
    fStack_2c = *(float *)(in_ECX + 8);
    fStack_1c = local_74 + fVar9;
    pfVar2 = *(float **)(in_ECX + 0x4c);
    if (pfVar2 == *(float **)(in_ECX + 0x50)) {
      fStack_28 = local_30;
      fStack_24 = fStack_2c;
      FUN_009a17b0(pfVar2,&local_30);
    }
    else {
      *pfVar2 = local_30;
      pfVar2[1] = fStack_2c;
      pfVar2[2] = local_30;
      pfVar2[3] = fStack_2c;
      *(ulonglong *)(pfVar2 + 4) = CONCAT44(fStack_1c,local_20);
      *(int *)(in_ECX + 0x4c) = *(int *)(in_ECX + 0x4c) + 0x18;
    }
  }
  else {
    FUN_009a1610(local_60,*(int *)(in_ECX + 0x4c) + -0x18);
    iVar1 = *(int *)(in_ECX + 0x4c);
    local_38 = *(float *)(iVar1 + -0x18);
    local_74 = *(float *)(iVar1 + -0x14);
    *(float *)(iVar1 + -8) = fVar4 + local_38;
    *(float *)(iVar1 + -4) = local_74 + fVar7;
    local_34 = local_74;
  }
  pfVar2 = *(float **)(in_ECX + 0x4c);
  local_54 = local_38 + local_54;
  fStack_2c = local_74 + local_58;
  local_30 = local_38 + local_5c;
  local_50 = local_74 + local_50;
  local_20 = fVar4 + local_30;
  fStack_28 = local_30 - fVar4;
  local_58 = local_38 + fVar6;
  fStack_1c = fVar7 + fStack_2c;
  local_5c = local_74 + fVar5;
  fStack_24 = fStack_2c - fVar7;
  if (pfVar2 == *(float **)(in_ECX + 0x50)) {
    FUN_009a17b0(pfVar2,&local_30);
  }
  else {
    *pfVar2 = local_30;
    pfVar2[1] = fStack_2c;
    pfVar2[2] = fStack_28;
    pfVar2[3] = fStack_24;
    *(ulonglong *)(pfVar2 + 4) = CONCAT44(fStack_1c,local_20);
    *(int *)(in_ECX + 0x4c) = *(int *)(in_ECX + 0x4c) + 0x18;
  }
  local_20 = local_4c[0] + local_54;
  fStack_28 = local_54 - local_4c[0];
  fStack_24 = local_50 - local_44;
  pfVar2 = *(float **)(in_ECX + 0x4c);
  fStack_1c = local_44 + local_50;
  local_30 = local_54;
  fStack_2c = local_50;
  if (pfVar2 == *(float **)(in_ECX + 0x50)) {
    FUN_009a17b0(pfVar2,&local_30);
  }
  else {
    *pfVar2 = local_54;
    pfVar2[1] = local_50;
    pfVar2[2] = fStack_28;
    pfVar2[3] = fStack_24;
    *(ulonglong *)(pfVar2 + 4) = CONCAT44(fStack_1c,local_20);
    *(int *)(in_ECX + 0x4c) = *(int *)(in_ECX + 0x4c) + 0x18;
  }
  local_20 = local_58 - fVar8;
  pfVar2 = *(float **)(in_ECX + 0x4c);
  fStack_1c = local_5c - fVar9;
  fStack_28 = fVar8 + local_58;
  local_30 = local_58;
  fStack_24 = fVar9 + local_5c;
  fStack_2c = local_5c;
  if (pfVar2 == *(float **)(in_ECX + 0x50)) {
    FUN_009a17b0(pfVar2,&local_30);
  }
  else {
    *pfVar2 = local_58;
    pfVar2[1] = local_5c;
    pfVar2[2] = fStack_28;
    pfVar2[3] = fStack_24;
    *(ulonglong *)(pfVar2 + 4) = CONCAT44(fStack_1c,local_20);
    *(int *)(in_ECX + 0x4c) = *(int *)(in_ECX + 0x4c) + 0x18;
  }
  fVar6 = fVar6 * 0.5;
  pfVar2 = *(float **)(in_ECX + 0x4c);
  fVar5 = fVar5 * 0.5;
  local_20 = local_38 - fVar6;
  fStack_28 = fVar6 + local_38;
  fStack_1c = local_74 - fVar5;
  fStack_24 = local_74 + fVar5;
  local_30 = local_38;
  fStack_2c = local_74;
  if (pfVar2 == *(float **)(in_ECX + 0x50)) {
    FUN_009a17b0(pfVar2,&local_30);
  }
  else {
    *pfVar2 = local_38;
    pfVar2[1] = local_74;
    pfVar2[2] = fStack_28;
    pfVar2[3] = fStack_24;
    *(ulonglong *)(pfVar2 + 4) = CONCAT44(fStack_1c,local_20);
    *(int *)(in_ECX + 0x4c) = *(int *)(in_ECX + 0x4c) + 0x18;
  }
  local_44 = -local_7c;
  local_40 = -local_78;
  pfVar2 = (float *)FUN_0096fc70(local_4c,&local_38,&local_44);
  fVar4 = *pfVar2;
  *(float *)(in_ECX + 0xc) = fVar4;
  fVar7 = pfVar2[1];
  *(float *)(in_ECX + 0x10) = fVar7;
  fVar5 = (fVar7 - local_74) * (fVar7 - local_74) + (fVar4 - local_38) * (fVar4 - local_38);
  FUN_00435a50();
  if ((local_3c != 0.0) && (local_3c < fVar5)) {
    fVar4 = local_38 - local_7c * local_3c;
    fVar7 = local_74 - local_78 * local_3c;
    *(float *)(in_ECX + 0xc) = fVar4;
    *(float *)(in_ECX + 0x10) = fVar7;
    fVar5 = local_3c;
  }
  pfVar2 = *(float **)(in_ECX + 0x4c);
  fStack_28 = local_7c * fVar5 * 0.5;
  fStack_24 = local_78 * fVar5 * 0.5;
  local_20 = fVar4 - fStack_28;
  fStack_28 = fStack_28 + fVar4;
  fStack_1c = fVar7 - fStack_24;
  fStack_24 = fStack_24 + fVar7;
  if (pfVar2 != *(float **)(in_ECX + 0x50)) {
    *pfVar2 = fVar4;
    pfVar2[1] = fVar7;
    pfVar2[2] = fStack_28;
    pfVar2[3] = fStack_24;
    *(ulonglong *)(pfVar2 + 4) = CONCAT44(fStack_1c,local_20);
    *(int *)(in_ECX + 0x4c) = *(int *)(in_ECX + 0x4c) + 0x18;
    return;
  }
  local_30 = fVar4;
  fStack_2c = fVar7;
  FUN_009a17b0(pfVar2,&local_30);
  return;
}

