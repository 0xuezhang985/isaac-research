/* Static decompiler output; not original source. Address 0x00945470 */

uint FUN_00945470(float *param_1)

{
  undefined3 extraout_var;
  undefined3 uVar1;
  uint in_ECX;
  float *pfVar2;
  int in_EDX;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  double dVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float local_64;
  float local_60;
  float local_58;
  float local_50;
  float local_4c;
  float local_44;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  local_64 = DAT_00c7b644;
  local_60 = DAT_00c7b640;
  local_58 = *(float *)(in_ECX + 0x10);
  local_34 = *(float *)(in_ECX + 8);
  fVar11 = *(float *)(in_ECX + 0xc);
  fVar4 = local_58 - local_34;
  local_44 = *(float *)(in_EDX + 0x10);
  local_3c = *(float *)(in_EDX + 8);
  local_50 = *(float *)(in_ECX + 0x14);
  fVar5 = local_50 - fVar11;
  local_4c = *(float *)(in_EDX + 0x14);
  fVar7 = *(float *)(in_EDX + 0xc);
  fVar9 = *(float *)(in_EDX + 0x14) - fVar7;
  fVar12 = (local_44 - local_3c) * fVar5 - fVar9 * fVar4;
  local_1c = (float)in_ECX;
  if (fVar12 != 0.0) {
    fVar6 = ((local_34 - local_3c) * fVar5 + (*(float *)(in_EDX + 0xc) - fVar11) * fVar4) / fVar12;
    local_2c = ((fVar11 - *(float *)(in_EDX + 0xc)) * (local_44 - local_3c) +
               (local_3c - local_34) * fVar9) / -fVar12;
    local_44 = *(float *)(in_EDX + 0x10);
    if ((((0.0 <= fVar6) && (fVar6 <= 1.0)) &&
        (local_58 = *(float *)(in_ECX + 0x10), 0.0 <= local_2c)) && (local_2c <= 1.0)) {
      fVar9 = fVar5 * fVar6 + fVar11;
      fVar12 = fVar4 * fVar6 + local_34;
      local_60 = fVar12 - local_34;
      local_64 = fVar9 - fVar11;
      local_58 = fVar12 - local_58;
      fVar4 = local_64 * local_64 + local_60 * local_60;
      local_30 = *(float *)(in_ECX + 0x20);
      local_24 = fVar9 - *(float *)(in_ECX + 0x14);
      fVar5 = local_24 * local_24 + local_58 * local_58;
      if (fVar5 < fVar4) {
        fVar4 = fVar5;
        local_64 = local_24;
        local_60 = local_58;
      }
      fVar10 = local_3c - fVar12;
      fVar6 = *(float *)(in_EDX + 0xc) - fVar9;
      fVar5 = fVar6 * fVar6 + fVar10 * fVar10;
      if (fVar5 < fVar4) {
        local_30 = *(float *)(in_EDX + 0x20);
        fVar4 = fVar5;
        local_64 = fVar6;
        local_60 = fVar10;
      }
      local_44 = local_44 - fVar12;
      fVar9 = *(float *)(in_EDX + 0x14) - fVar9;
      fVar5 = fVar9 * fVar9 + local_44 * local_44;
      if (fVar5 < fVar4) {
        local_30 = *(float *)(in_EDX + 0x20);
        fVar4 = fVar5;
        local_64 = fVar9;
        local_60 = local_44;
      }
      dVar8 = (double)fVar4;
      if (dVar8 < 0.0) {
        libm_sse2_sqrt_precise();
      }
      else {
        dVar8 = SQRT(dVar8);
      }
      local_24 = (float)dVar8 + local_30;
      fVar4 = local_64 * local_64 + local_60 * local_60;
      FUN_00435a50();
      if (0.0 < fVar4) {
        local_60 = local_60 * (1.0 / fVar4);
        local_64 = local_64 * (1.0 / fVar4);
      }
      local_60 = local_60 * local_24;
      local_64 = local_64 * local_24;
      local_34 = *(float *)(in_ECX + 8);
      local_58 = *(float *)(in_ECX + 0x10);
      local_3c = *(float *)(in_EDX + 8);
      local_44 = *(float *)(in_EDX + 0x10);
    }
  }
  if ((local_60 != DAT_00c7b640) || (local_64 != DAT_00c7b644)) {
    local_50 = *(float *)(in_ECX + 0x14) + local_64;
    local_58 = local_58 + local_60;
    local_3c = local_3c + local_60;
    local_44 = local_44 + local_60;
    fVar11 = fVar11 + local_64;
    local_34 = local_34 + local_60;
    local_4c = *(float *)(in_EDX + 0x14) + local_64;
    fVar7 = *(float *)(in_EDX + 0xc) + local_64;
  }
  local_30 = local_44 - local_3c;
  local_c = fVar11 - fVar7;
  fVar5 = local_4c - fVar7;
  fVar4 = fVar5 * fVar5 + local_30 * local_30;
  local_10 = local_34 - local_3c;
  if ((0.0001 <= ABS(fVar4)) &&
     (fVar9 = (fVar5 * local_c + local_30 * local_10) / fVar4, 0.0 <= fVar9)) {
    if (fVar9 < 1.0) {
      local_10 = local_34 - (local_30 * fVar9 + local_3c);
      local_c = fVar11 - (fVar5 * fVar9 + fVar7);
    }
    else {
      local_c = fVar11 - local_4c;
      local_10 = local_34 - local_44;
    }
  }
  local_10 = -local_10;
  local_18 = local_58 - local_3c;
  local_14 = local_50 - fVar7;
  local_c = -local_c;
  if ((0.0001 <= ABS(fVar4)) &&
     (fVar4 = (fVar5 * local_14 + local_30 * local_18) / fVar4, 0.0 <= fVar4)) {
    if (fVar4 < 1.0) {
      local_18 = local_58 - (local_30 * fVar4 + local_3c);
      local_14 = local_50 - (fVar5 * fVar4 + fVar7);
    }
    else {
      local_18 = local_58 - local_44;
      local_14 = local_50 - local_4c;
    }
  }
  local_18 = -local_18;
  fVar4 = local_50 - fVar11;
  local_14 = -local_14;
  fVar5 = local_58 - local_34;
  local_28 = fVar4 * fVar4 + fVar5 * fVar5;
  local_2c = ABS(local_28);
  fVar9 = local_3c - local_34;
  local_38 = fVar7 - fVar11;
  if ((0.0001 <= local_2c) &&
     (fVar12 = (fVar9 * fVar5 + fVar4 * local_38) / local_28, 0.0 <= fVar12)) {
    if (fVar12 < 1.0) {
      fVar9 = local_3c - (fVar5 * fVar12 + local_34);
      local_38 = fVar7 - (fVar4 * fVar12 + fVar11);
    }
    else {
      fVar9 = local_3c - local_58;
      local_38 = fVar7 - local_50;
    }
  }
  local_24 = local_44 - local_34;
  local_20 = local_4c - fVar11;
  local_3c = fVar9;
  if (0.0001 <= local_2c) {
    local_30 = fVar5 * local_24 + fVar4 * local_20;
    fVar7 = local_30 / local_28;
    if (0.0 <= fVar7) {
      if (fVar7 < 1.0) {
        local_24 = local_44 - (fVar5 * fVar7 + local_34);
        local_20 = local_4c - (fVar4 * fVar7 + fVar11);
      }
      else {
        local_24 = local_44 - local_58;
        local_20 = local_4c - local_50;
      }
    }
  }
  fVar5 = local_c * local_c + local_10 * local_10;
  fVar11 = local_14 * local_14 + local_18 * local_18;
  fVar4 = local_38 * local_38 + fVar9 * fVar9;
  fVar7 = local_20 * local_20 + local_24 * local_24;
  pfVar3 = &local_18;
  if (fVar5 < fVar11) {
    pfVar3 = &local_10;
    fVar11 = fVar5;
  }
  pfVar2 = &local_24;
  if (fVar4 < fVar7) {
    pfVar2 = &local_3c;
    fVar7 = fVar4;
  }
  if (fVar7 <= fVar11) {
    if (param_1 == (float *)0x0) goto LAB_00945cf6;
    *param_1 = *pfVar2;
    fVar11 = pfVar2[1];
  }
  else {
    fVar7 = fVar11;
    if (param_1 == (float *)0x0) goto LAB_00945cf6;
    *param_1 = *pfVar3;
    fVar11 = pfVar3[1];
  }
  param_1[1] = fVar11;
LAB_00945cf6:
  fVar11 = *(float *)((int)local_1c + 0x20) + *(float *)(in_EDX + 0x20);
  if (fVar11 * fVar11 <= fVar7) {
    return (uint)local_1c & 0xffffff00;
  }
  uVar1 = CONCAT21((short)((uint)local_1c >> 0x10),
                   (fVar7 == 0.0) << 6 | NAN(fVar7) << 2 | 2U | fVar7 < 0.0);
  if (fVar7 == 0.0) {
    if (param_1 != (float *)0x0) {
      *param_1 = local_60;
      param_1[1] = local_64;
      return CONCAT31(uVar1,1);
    }
  }
  else {
    dVar8 = (double)fVar7;
    local_1c = fVar11;
    if (dVar8 < 0.0) {
      libm_sse2_sqrt_precise();
      uVar1 = extraout_var;
    }
    else {
      dVar8 = SQRT(dVar8);
    }
    fVar11 = (float)dVar8;
    if (param_1 != (float *)0x0) {
      *param_1 = (*param_1 / fVar11) * (local_1c - fVar11) + local_60;
      param_1[1] = (param_1[1] / fVar11) * (local_1c - fVar11) + local_64;
    }
  }
  return CONCAT31(uVar1,1);
}

