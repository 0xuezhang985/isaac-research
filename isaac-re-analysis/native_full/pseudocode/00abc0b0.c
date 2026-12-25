/* Static decompiler output; not original source. Address 0x00abc0b0 */

void FUN_00abc0b0(int param_1,int param_2,int param_3,int param_4,float *param_5)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  uint in_ECX;
  int iVar4;
  float *pfVar5;
  int in_EDX;
  float *pfVar6;
  int iVar7;
  float *pfVar8;
  float *pfVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  int local_54;
  int local_50;
  int local_44;
  float *local_3c;
  float *local_38;
  float *local_34;
  float *local_30;
  float *local_28;
  float *local_24;
  float *local_20;
  float *local_1c;
  int local_18;
  float *local_14;
  int local_10;
  float *local_c;
  
  iVar4 = in_ECX * in_EDX;
  iVar7 = 0;
  if (0 < in_EDX) {
    pfVar5 = (float *)(param_1 + iVar4 * 4);
    local_14 = (float *)(param_1 + iVar4 * 0xc);
    local_c = (float *)(param_1 + iVar4 * 8);
    local_3c = (float *)in_EDX;
    do {
      fVar11 = *local_14;
      fVar16 = *pfVar5;
      fVar10 = *(float *)(param_1 + iVar7 * 4) + *local_c;
      *(float *)(param_2 + iVar7 * 0x10) = fVar10 + fVar11 + fVar16;
      iVar2 = iVar7 * 4 + in_ECX * 2;
      *(float *)(param_2 + -4 + (in_ECX * 4 + iVar7 * 4) * 4) = fVar10 - (fVar11 + fVar16);
      iVar1 = iVar7 * 4;
      iVar7 = iVar7 + in_ECX;
      *(float *)(param_2 + -4 + iVar2 * 4) = *(float *)(param_1 + iVar1) - *local_c;
      fVar11 = *local_14;
      local_c = local_c + in_ECX;
      local_14 = local_14 + in_ECX;
      *(float *)(param_2 + iVar2 * 4) = fVar11 - *pfVar5;
      pfVar5 = pfVar5 + in_ECX;
      local_3c = (float *)((int)local_3c + -1);
    } while (local_3c != (float *)0x0);
  }
  if (1 < (int)in_ECX) {
    if (in_ECX != 2) {
      local_50 = 0;
      if (0 < in_EDX) {
        local_18 = 0;
        local_3c = (float *)(iVar4 * 3);
        local_54 = in_EDX;
        do {
          iVar7 = local_50 * 4;
          if (2 < (int)in_ECX) {
            pfVar5 = (float *)(param_2 + (in_ECX * 2 + iVar7) * 4);
            local_38 = param_5;
            pfVar8 = (float *)(param_3 + 4);
            local_44 = (in_ECX - 3 >> 1) + 1;
            local_34 = (float *)(param_2 + (iVar7 + in_ECX * 4) * 4);
            local_30 = pfVar5;
            local_28 = (float *)(param_2 + local_50 * 0x10);
            local_24 = (float *)(param_1 + (iVar7 - local_18) * 4);
            local_20 = (float *)(param_1 + ((int)local_3c + iVar7) * 4);
            local_1c = (float *)(param_1 + ((iVar7 - local_18) + iVar4) * 4);
            local_14 = (float *)(param_1 + ((iVar4 * 2 - local_18) + iVar7) * 4);
            do {
              pfVar6 = local_1c + 2;
              fVar11 = *(float *)((param_4 - param_3) + (int)pfVar8);
              fVar15 = *pfVar6 * *pfVar8 + pfVar8[-1] * local_1c[1];
              fVar12 = pfVar8[-1] * *pfVar6 - local_1c[1] * *pfVar8;
              fVar16 = *(float *)((param_4 - (int)param_5) + (int)local_38);
              fVar10 = local_14[2];
              fVar13 = fVar11 * fVar10 + local_14[1] * fVar16;
              fVar18 = fVar10 * fVar16 - fVar11 * local_14[1];
              fVar11 = local_20[2];
              fVar14 = fVar11 * *local_38 -
                       local_20[1] * *(float *)(((int)param_5 - param_3) + (int)pfVar8);
              fVar16 = fVar11 * *(float *)(((int)param_5 - param_3) + (int)pfVar8) +
                       local_20[1] * *local_38;
              fVar11 = local_24[2];
              fVar10 = local_24[1] + fVar13;
              fVar13 = local_24[1] - fVar13;
              fVar17 = fVar16 + fVar15;
              fVar16 = fVar16 - fVar15;
              fVar15 = fVar14 + fVar12;
              fVar12 = fVar12 - fVar14;
              fVar14 = fVar11 + fVar18;
              fVar11 = fVar11 - fVar18;
              local_28[1] = fVar10 + fVar17;
              local_28[2] = fVar14 + fVar15;
              pfVar5[-3] = fVar13 - fVar12;
              pfVar5[-2] = fVar16 - fVar11;
              local_38 = local_38 + 2;
              local_30[1] = fVar13 + fVar12;
              pfVar8 = pfVar8 + 2;
              local_44 = local_44 + -1;
              local_30[2] = fVar11 + fVar16;
              local_34[-3] = fVar10 - fVar17;
              local_34[-2] = fVar15 - fVar14;
              pfVar5 = pfVar5 + -2;
              local_34 = local_34 + -2;
              local_30 = local_30 + 2;
              local_28 = local_28 + 2;
              local_24 = local_24 + 2;
              local_20 = local_20 + 2;
              local_1c = pfVar6;
              local_14 = local_14 + 2;
            } while (local_44 != 0);
          }
          local_50 = local_50 + in_ECX;
          local_18 = local_18 + in_ECX * 3;
          local_3c = (float *)((int)local_3c + in_ECX * -3);
          local_54 = local_54 + -1;
        } while (local_54 != 0);
      }
      if ((in_ECX & 1) != 0) {
        return;
      }
    }
    iVar7 = iVar4 + -1 + in_ECX;
    if (0 < in_EDX) {
      pfVar5 = (float *)(in_ECX * 4 + param_2);
      pfVar8 = (float *)(param_1 + iVar7 * 4);
      local_3c = (float *)(param_1 + (iVar7 + iVar4 * 2) * 4);
      pfVar6 = (float *)(param_2 + in_ECX * 0xc);
      pfVar3 = (float *)(param_1 + (iVar7 + iVar4) * 4);
      pfVar9 = (float *)(param_1 + (iVar7 - iVar4) * 4);
      local_10 = in_EDX;
      do {
        fVar11 = *pfVar8;
        fVar16 = *local_3c;
        fVar10 = *local_3c;
        pfVar8 = pfVar8 + in_ECX;
        local_3c = local_3c + in_ECX;
        fVar16 = (fVar11 - fVar16) * 0.70710677;
        fVar10 = (fVar11 + fVar10) * -0.70710677;
        pfVar5[-1] = fVar16 + *pfVar9;
        fVar11 = *pfVar9;
        pfVar9 = pfVar9 + in_ECX;
        pfVar6[-1] = fVar11 - fVar16;
        *pfVar5 = fVar10 - *pfVar3;
        fVar11 = *pfVar3;
        pfVar5 = pfVar5 + in_ECX * 4;
        pfVar3 = pfVar3 + in_ECX;
        *pfVar6 = fVar10 + fVar11;
        pfVar6 = pfVar6 + in_ECX * 4;
        local_10 = local_10 + -1;
      } while (local_10 != 0);
    }
  }
  return;
}

