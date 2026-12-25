/* Static decompiler output; not original source. Address 0x0099dca0 */

void FUN_0099dca0(void)

{
  float fVar1;
  int iVar2;
  int in_ECX;
  float *pfVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  undefined1 *local_38;
  undefined1 *local_34;
  float local_30;
  float local_2c;
  uint local_20;
  
  pfVar3 = *(float **)(in_ECX + 0x48);
  if (1 < (uint)((*(int *)(in_ECX + 0x4c) - (int)pfVar3) / 0x18)) {
    fVar1 = pfVar3[1];
    fVar10 = pfVar3[4] - *pfVar3;
    local_34 = (undefined1 *)0x3f800000;
    if (ABS(fVar10) <= ABS(pfVar3[5] - fVar1)) {
      puVar13 = (undefined1 *)0x0;
      if (pfVar3[5] - fVar1 < 0.0) {
        local_34 = &DAT_bf800000;
      }
    }
    else {
      if (fVar10 < 0.0) {
        local_34 = &DAT_bf800000;
      }
      puVar13 = local_34;
      local_34 = (undefined1 *)0x0;
    }
    fVar10 = pfVar3[6] - *pfVar3;
    fVar10 = (pfVar3[7] - fVar1) * (pfVar3[7] - fVar1) + fVar10 * fVar10;
    FUN_00435a50();
    fVar11 = (float)puVar13 * fVar10 * 0.5;
    fVar10 = (float)local_34 * fVar10 * 0.5;
    pfVar3[4] = fVar11 + *pfVar3;
    local_20 = 1;
    pfVar3[5] = fVar10 + fVar1;
    pfVar3[9] = pfVar3[7] - fVar10;
    pfVar3[8] = pfVar3[6] - fVar11;
    if ((*(int *)(in_ECX + 0x4c) - (int)pfVar3) / 0x18 - 1U < 2) {
      iVar4 = *(int *)(in_ECX + 0x48);
    }
    else {
      pfVar3 = (float *)(*(int *)(in_ECX + 0x48) + 4);
      do {
        fVar1 = pfVar3[5];
        fVar10 = pfVar3[6];
        fVar11 = pfVar3[-1] - fVar1;
        local_2c = pfVar3[0xc] - fVar10;
        local_30 = pfVar3[0xb] - fVar1;
        fVar5 = *pfVar3 - fVar10;
        fVar6 = local_2c * local_2c + local_30 * local_30;
        FUN_00435a50();
        if (0.0 < fVar6) {
          local_30 = (1.0 / fVar6) * local_30;
          local_2c = local_2c * (1.0 / fVar6);
        }
        fVar12 = fVar5 * fVar5 + fVar11 * fVar11;
        fVar7 = fVar12;
        FUN_00435a50();
        fVar8 = fVar5;
        fVar9 = fVar11;
        if (0.0 < fVar7) {
          fVar8 = (1.0 / fVar7) * fVar5;
          fVar9 = (1.0 / fVar7) * fVar11;
        }
        if (ABS(local_30 + fVar9) <= ABS(local_2c + fVar8)) {
          puVar13 = (undefined1 *)0x0;
          if (0.0 <= local_2c + fVar8) {
            puVar14 = (undefined1 *)0x3f800000;
            local_38 = (undefined1 *)0x3f800000;
          }
          else {
            puVar14 = &DAT_bf800000;
            local_38 = &DAT_bf800000;
          }
        }
        else {
          puVar14 = (undefined1 *)0x0;
          local_38 = (undefined1 *)0x0;
          if (0.0 <= local_30 + fVar9) {
            puVar13 = (undefined1 *)0x3f800000;
          }
          else {
            puVar13 = &DAT_bf800000;
          }
        }
        local_2c = -(float)puVar13;
        if (fVar11 * (float)puVar14 + local_2c * fVar5 < 0.0) {
          puVar14 = (undefined1 *)((uint)puVar14 ^ 0x80000000);
          local_2c = -local_2c;
          local_38 = puVar14;
        }
        if ((pfVar3[3] - pfVar3[-1]) * (fVar1 - pfVar3[-1]) +
            (pfVar3[4] - *pfVar3) * (fVar10 - *pfVar3) < 0.0) {
          puVar14 = (undefined1 *)((float)puVar14 + (float)puVar14);
          local_2c = local_2c + local_2c;
          local_38 = puVar14;
        }
        pfVar3[10] = -fVar6 * local_2c * 0.5 + fVar10;
        pfVar3[9] = -fVar6 * (float)puVar14 * 0.5 + fVar1;
        FUN_00435a50();
        local_20 = local_20 + 1;
        pfVar3[7] = fVar12 * (float)local_38 * 0.5 + fVar1;
        pfVar3[8] = fVar12 * local_2c * 0.5 + fVar10;
        pfVar3 = pfVar3 + 6;
        iVar4 = *(int *)(in_ECX + 0x48);
      } while (local_20 < (*(int *)(in_ECX + 0x4c) - iVar4) / 0x18 - 1U);
    }
    iVar2 = (*(int *)(in_ECX + 0x4c) - iVar4) / 0x18;
    fVar1 = *(float *)(iVar4 + -0x18 + iVar2 * 0x18);
    fVar10 = *(float *)(iVar4 + -0x14 + iVar2 * 0x18);
    fVar11 = *(float *)(iVar4 + -0x30 + iVar2 * 0x18) - fVar1;
    fVar5 = *(float *)(iVar4 + -0x2c + iVar2 * 0x18) - fVar10;
    if (ABS(fVar11) <= ABS(fVar5)) {
      fVar11 = 0.0;
    }
    else {
      fVar5 = 0.0;
    }
    *(float *)(iVar4 + -0x10 + iVar2 * 0x18) = fVar11 * 0.5 + fVar1;
    *(float *)(iVar4 + -0xc + iVar2 * 0x18) = fVar5 * 0.5 + fVar10;
  }
  return;
}

