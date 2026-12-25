/* Static decompiler output; not original source. Address 0x0097ca90 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_0097ca90(float *param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  float *pfVar6;
  undefined *puVar7;
  int **ppiVar8;
  undefined4 *puVar9;
  float in_ECX;
  float *pfVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  double dVar18;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  undefined1 local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  int *local_148;
  int *local_144;
  undefined4 local_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  float fStack_134;
  undefined4 local_130;
  int local_12c;
  float local_128;
  float local_124;
  int *local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  int *local_108;
  float local_104;
  float local_100;
  float local_fc;
  float fStack_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  int *local_d8;
  float local_d4;
  float *local_d0;
  float *local_cc;
  float *local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float fStack_a8;
  float local_a4;
  float fStack_a0;
  float fStack_98;
  float local_94;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  float fStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0cc46;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  if (*(char *)((int)in_ECX + 0x171) == '\0') {
    return 1;
  }
  if (*(char *)((int)in_ECX + 0x45d) < '\0') {
    return 1;
  }
  fVar11 = 1.0;
  local_128 = 1.0;
  iVar2 = *(int *)((int)in_ECX + 0x3c8);
  iVar4 = *(int *)((int)in_ECX + 0x3c8);
  while (iVar1 = iVar2, iVar1 != 0) {
    iVar4 = iVar1;
    iVar2 = *(int *)(iVar1 + 0x3c8);
  }
  ExceptionList = &local_10;
  local_104 = in_ECX;
  iVar4 = __RTDynamicCast(iVar4,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor);
  if (((iVar4 != 0) && (*(int *)(DAT_00c7169c + 0x4b3d8) != *(int *)(DAT_00c7169c + 0x4b3dc))) &&
     (cVar3 = FUN_0090b100(), cVar3 == '\0')) {
    FUN_00925df0();
    local_128 = fVar11;
  }
  if (*(char *)((int)in_ECX + 0x45d) == '\0') {
    ExceptionList = local_10;
    return 1;
  }
  local_12c = (int)in_ECX + 0x48;
  FUN_0040b220();
  piVar5 = (int *)FUN_00408590();
  iVar4 = *piVar5;
  local_8 = 0;
  if (((local_d8 != (int *)0x0) && (cVar3 = (**(code **)(*local_d8 + 0xc))(), cVar3 != '\0')) &&
     (DAT_00c7163c != (code *)0x0)) {
    (*DAT_00c7163c)();
  }
  local_8 = 0xffffffff;
  if (iVar4 == 0) {
    FUN_00a112c0();
    ExceptionList = local_10;
    return 1;
  }
  iVar4 = FUN_0040a220();
  if (iVar4 == 0) {
    FUN_00a112c0();
    ExceptionList = local_10;
    return 1;
  }
  FUN_0040bbf0();
  iVar4 = FUN_0040b220();
  local_d0 = (float *)0x0;
  local_cc = (float *)0x0;
  local_c8 = (float *)0x0;
  local_c4 = local_94 * *(float *)((int)in_ECX + 0xe4) * *(float *)(iVar4 + 0x34);
  local_8 = 1;
  FUN_007e86b0();
  iVar4 = FUN_0040b220();
  *(undefined4 *)(iVar4 + 0x28) = 0;
  iVar4 = FUN_0040b220();
  *(undefined4 *)(iVar4 + 0x2c) = 0;
  FUN_0040b220();
  FUN_00408590();
  local_8 = CONCAT31(local_8._1_3_,2);
  local_b4 = *(float *)((int)in_ECX + 0x480);
  local_fc = *(float *)((int)in_ECX + 0x34c) * 0.65;
  local_100 = local_a4 * 0.5;
  local_f0 = 0.0;
  if (*(int *)((int)in_ECX + 0x484) - (int)local_b4 >> 3 != 1) {
    local_ec = -local_100;
    do {
      pfVar6 = local_cc;
      local_f4 = (float)((int)local_f0 * 8);
      local_b8 = *(float *)((int)local_b4 + 8 + (int)local_f0 * 8) -
                 *(float *)((int)local_b4 + (int)local_f4);
      local_bc = *(float *)((int)local_b4 + 0xc + (int)local_f4) -
                 *(float *)((int)local_b4 + 4 + (int)local_f4);
      fVar11 = local_bc * local_bc + local_b8 * local_b8;
      FUN_00435a50();
      local_bc = local_bc / fVar11;
      local_b8 = -(local_b8 / fVar11);
      pfVar10 = (float *)((int)local_b4 + (int)local_f4);
      local_c0 = (*(float *)((int)local_b4 + 4 + (int)local_f4) - 140.0) * 0.65 +
                 (DAT_00c78edc - 182.0) * 0.5;
      local_b4 = DAT_00bf941c * DAT_00bf93e8;
      local_b0 = ((*pfVar10 - 60.0) * 0.65 + (DAT_00c78dc4 - 338.0) * 0.5) * local_b4 + 0.5;
      dVar18 = floor((double)local_b0);
      local_d4 = (float)dVar18 / local_b4;
      local_b0 = local_c0 * local_b4 + 0.5;
      dVar18 = floor((double)local_b0);
      local_b0 = (float)dVar18;
      local_e8 = local_bc * local_100 * local_c4;
      local_e4 = local_b8 * local_100 * local_c4;
      local_dc = local_e8 + local_d4;
      local_d8 = (int *)(local_e4 + local_b0 / local_b4);
      if (pfVar6 == local_c8) {
        FUN_0042f430();
      }
      else {
        *pfVar6 = local_dc;
        pfVar6[1] = (float)local_d8;
        local_cc = pfVar6 + 2;
      }
      pfVar10 = local_cc;
      pfVar6 = (float *)(*(int *)((int)in_ECX + 0x480) + (int)local_f4);
      local_c0 = (pfVar6[1] - 140.0) * 0.65 + (DAT_00c78edc - 182.0) * 0.5;
      local_b4 = DAT_00bf941c * DAT_00bf93e8;
      local_b0 = ((*pfVar6 - 60.0) * 0.65 + (DAT_00c78dc4 - 338.0) * 0.5) * local_b4 + 0.5;
      dVar18 = floor((double)local_b0);
      local_d4 = (float)dVar18 / local_b4;
      local_b0 = local_c0 * local_b4 + 0.5;
      dVar18 = floor((double)local_b0);
      local_b0 = (float)dVar18;
      local_bc = local_bc * local_ec * local_c4;
      local_b8 = local_b8 * local_ec * local_c4;
      local_10c = local_bc + local_d4;
      local_108 = (int *)(local_b8 + local_b0 / local_b4);
      if (pfVar10 == local_c8) {
        FUN_0042f430();
      }
      else {
        *pfVar10 = local_10c;
        pfVar10[1] = (float)local_108;
        local_cc = pfVar10 + 2;
      }
      pfVar10 = local_cc;
      local_c0 = (*(float *)((int)local_f4 + 0xc + *(int *)((int)in_ECX + 0x480)) - 140.0) * 0.65 +
                 (DAT_00c78edc - 182.0) * 0.5;
      local_b4 = DAT_00bf941c * DAT_00bf93e8;
      local_b0 = ((*(float *)((int)local_f4 + 8 + *(int *)((int)in_ECX + 0x480)) - 60.0) * 0.65 +
                 (DAT_00c78dc4 - 338.0) * 0.5) * local_b4 + 0.5;
      dVar18 = floor((double)local_b0);
      local_d4 = (float)dVar18 / local_b4;
      local_b0 = local_c0 * local_b4 + 0.5;
      dVar18 = floor((double)local_b0);
      local_b0 = (float)dVar18;
      local_120 = (int *)(local_e4 + local_b0 / local_b4);
      local_124 = local_e8 + local_d4;
      if (pfVar10 == local_c8) {
        FUN_0042f430();
      }
      else {
        *pfVar10 = local_124;
        pfVar10[1] = (float)local_120;
        local_cc = pfVar10 + 2;
      }
      pfVar10 = local_cc;
      iVar4 = (int)local_f4 + 8;
      local_f4 = (*(float *)((int)local_f4 + 0xc + *(int *)((int)in_ECX + 0x480)) - 140.0) * 0.65 +
                 (DAT_00c78edc - 182.0) * 0.5;
      local_b4 = DAT_00bf941c * DAT_00bf93e8;
      local_b0 = ((*(float *)(iVar4 + *(int *)((int)in_ECX + 0x480)) - 60.0) * 0.65 +
                 (DAT_00c78dc4 - 338.0) * 0.5) * local_b4 + 0.5;
      dVar18 = floor((double)local_b0);
      local_c0 = (float)dVar18 / local_b4;
      local_b0 = local_f4 * local_b4 + 0.5;
      dVar18 = floor((double)local_b0);
      local_b0 = (float)dVar18;
      local_110 = local_b8 + local_b0 / local_b4;
      local_114 = local_bc + local_c0;
      if (pfVar10 == local_c8) {
        FUN_0042f430();
      }
      else {
        *pfVar10 = local_114;
        pfVar10[1] = local_110;
        local_cc = pfVar10 + 2;
      }
      local_b4 = *(float *)((int)in_ECX + 0x480);
      local_f0 = (float)((int)local_f0 + 1);
    } while ((uint)local_f0 < (*(int *)((int)in_ECX + 0x484) - (int)local_b4 >> 3) - 1U);
  }
  iVar4 = *(int *)((int)in_ECX + 0x30);
  if (((iVar4 == 1) || (iVar4 == 2)) || (iVar4 == 3)) {
    FUN_009803e0(&local_d8);
    FUN_00980430(local_cc,local_d0);
  }
  pfVar10 = local_cc;
  local_ec = 0.0;
  cVar3 = FUN_0096ce30();
  if (((cVar3 != '\0') || (*(int *)((int)in_ECX + 0x2c) == 5)) ||
     (*(int *)((int)in_ECX + 0x2c) == 8)) {
    puVar7 = &DAT_00c79118;
    if ((DAT_00c7911c & 1) == 0) {
      puVar7 = DAT_00c379b8;
    }
    fVar11 = (float)((int)pfVar10 - (int)local_d0 >> 3);
    local_b0 = 0.0;
    DAT_00c379b8 = puVar7;
    if (fVar11 != 0.0) {
      pfVar10 = local_d0 + 0xb;
      do {
        if ((uint)local_b0 < (int)fVar11 - 4U) {
          pfVar10[-7] = (pfVar10[-3] + pfVar10[-7]) * 0.5;
          pfVar10[-6] = (pfVar10[-2] + pfVar10[-6]) * 0.5;
          pfVar10[-5] = (pfVar10[-1] + pfVar10[-5]) * 0.5;
          pfVar10[-4] = (*pfVar10 + pfVar10[-4]) * 0.5;
        }
        if (local_b0 == 0.0) {
          local_e4 = pfVar10[-10];
        }
        else {
          pfVar10[-0xb] = pfVar10[-0xf];
          local_e4 = pfVar10[-0xe];
          pfVar10[-10] = local_e4;
          pfVar10[-9] = pfVar10[-0xd];
          pfVar10[-8] = pfVar10[-0xc];
        }
        local_c4 = DAT_00bf941c * DAT_00bf93e8;
        local_b4 = (((*(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x20) + 20.0) - 140.0) * 0.65 +
                   (DAT_00c78edc - 182.0) * 0.5) * local_c4 + 0.5;
        dVar18 = floor((double)local_b4);
        local_b4 = (float)dVar18;
        if ((local_e4 <= local_b4 / local_c4) &&
           (local_d4 = pfVar10[-8], local_d4 <= local_b4 / local_c4)) {
          local_b8 = pfVar10[-0xb];
          local_bc = pfVar10[-9];
          local_100 = pfVar10[-6];
          local_e0 = pfVar10[-5];
          local_c0 = pfVar10[-4];
          local_e8 = pfVar10[-7];
          local_c4 = (local_b8 + local_bc) * 0.5;
          local_f0 = (local_e4 + local_d4) * 0.5;
          local_f4 = (local_e0 + local_e8) * 0.5;
          local_110 = (local_100 + local_c0) * 0.5;
          fVar12 = (local_110 - local_f0) * (local_110 - local_f0) +
                   (local_f4 - local_c4) * (local_f4 - local_c4);
          FUN_00435a50();
          local_d8 = (int *)((int)local_104 + 0x428);
          local_b4 = fVar12;
          piVar5 = (int *)FUN_00417170();
          fVar12 = local_e4;
          fVar13 = local_d4;
          fVar17 = local_100;
          fVar14 = local_c0;
          if (((*piVar5 != 0 || piVar5[1] != 0) || (piVar5[2] != 0 || piVar5[3] != 0)) &&
             (((iVar4 = *(int *)((int)local_104 + 0x30), iVar4 != 1 && (iVar4 != 2)) && (iVar4 != 3)
              ))) {
            local_108 = (int *)0x3f800000;
            local_120 = (int *)(local_ec / 1000.0);
            ppiVar8 = &local_120;
            if (1.0 <= local_ec / 1000.0) {
              ppiVar8 = &local_108;
            }
            local_120 = (int *)0x3f800000;
            fVar13 = (float)*ppiVar8 * 1.5 + 1.0;
            local_b8 = fVar13 * (local_b8 - local_c4) + local_c4;
            local_bc = fVar13 * (local_bc - local_c4) + local_c4;
            local_108 = (int *)((local_b4 + local_ec) / 1000.0);
            ppiVar8 = &local_108;
            if (1.0 <= (float)local_108) {
              ppiVar8 = &local_120;
            }
            fVar14 = (float)*ppiVar8 * 1.5 + 1.0;
            local_e8 = fVar14 * (local_e8 - local_f4) + local_f4;
            local_e0 = fVar14 * (local_e0 - local_f4) + local_f4;
            fVar12 = fVar13 * (local_e4 - local_f0) + local_f0;
            fVar13 = fVar13 * (local_d4 - local_f0) + local_f0;
            fVar17 = fVar14 * (local_100 - local_110) + local_110;
            fVar14 = fVar14 * (local_c0 - local_110) + local_110;
          }
          fVar15 = local_e8;
          piVar5 = (int *)FUN_00417170();
          if ((((*piVar5 != 0 || piVar5[1] != 0) || (piVar5[2] != 0 || piVar5[3] != 0)) &&
              (iVar4 = *(int *)((int)local_104 + 0x30), iVar4 != 1)) &&
             ((iVar4 != 2 && (iVar4 != 3)))) {
            local_108 = (int *)0x3f800000;
            local_d8 = (int *)(local_ec / 300.0);
            ppiVar8 = &local_d8;
            if (1.0 <= local_ec / 300.0) {
              ppiVar8 = &local_108;
            }
            local_108 = (int *)0x3f800000;
            fVar15 = 1.0 - (float)*ppiVar8 * 0.5;
            local_b8 = fVar15 * (local_b8 - local_c4) + local_c4;
            fVar12 = fVar15 * (fVar12 - local_f0) + local_f0;
            local_bc = fVar15 * (local_bc - local_c4) + local_c4;
            fVar13 = fVar15 * (fVar13 - local_f0) + local_f0;
            local_d8 = (int *)((local_b4 + local_ec) / 300.0);
            ppiVar8 = &local_d8;
            if (1.0 <= (float)local_d8) {
              ppiVar8 = &local_108;
            }
            fVar16 = 1.0 - (float)*ppiVar8 * 0.5;
            fVar15 = fVar16 * (local_e8 - local_f4) + local_f4;
            fVar17 = fVar16 * (fVar17 - local_110) + local_110;
            local_e0 = fVar16 * (local_e0 - local_f4) + local_f4;
            fVar14 = fVar16 * (fVar14 - local_110) + local_110;
          }
          local_170 = local_b4 + local_ec;
          local_17c = local_ac + local_a4;
          local_174 = local_ac;
          local_184 = local_ac;
          local_178 = local_ec;
          local_180 = local_ec;
          local_164 = 1;
          local_16c = local_17c;
          local_168 = local_170;
          local_ec = local_170;
          FUN_00a0f550();
          local_11c = *param_1;
          local_118 = param_1[1];
          local_150 = local_11c + local_fc + fVar15;
          local_14c = local_118 + fVar17 + 0.0;
          local_158 = local_11c + local_fc + local_e0;
          local_154 = local_118 + fVar14 + 0.0;
          local_160 = local_11c + local_fc + local_b8;
          local_15c = local_118 + fVar12 + 0.0;
          local_118 = local_118 + fVar13 + 0.0;
          local_11c = local_11c + local_fc + local_bc;
          FUN_00a10dd0(&local_11c,&local_160,&local_158);
          local_40 = 0;
          local_30 = 0;
          uStack_2c = 0;
          uStack_28 = 0;
          uStack_24 = 0;
          uStack_3c = 0;
          fStack_34 = local_128 * 0.5;
          uStack_38 = 0;
          local_20 = 0;
          local_1c = 0;
          local_18 = 0;
          FUN_0040c550(&local_148);
          FUN_00683060(1);
          local_130 = 0;
          local_140 = local_40;
          uStack_13c = uStack_3c;
          uStack_138 = uStack_38;
          fStack_134 = fStack_34;
          (**(code **)(*local_148 + 0x14))(&local_184);
        }
        pfVar10 = pfVar10 + 8;
        local_b0 = (float)((int)local_b0 + 4);
        in_ECX = local_104;
      } while ((uint)local_b0 < (uint)fVar11);
    }
  }
  if (*(uint *)((int)in_ECX + 200) < 2) {
LAB_0097e2ff:
    pfVar10 = local_d0;
  }
  else {
    switch(*(undefined4 *)((int)in_ECX + 0x2c)) {
    case 1:
    case 3:
    case 6:
    case 9:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
      if (*(int *)((int)in_ECX + 0x30) != 0) goto LAB_0097e2ff;
      iVar4 = FUN_0040a220();
      if (iVar4 == 0) {
        FUN_00a112c0();
        FUN_0040c440();
        if (local_d0 == (float *)0x0) {
          ExceptionList = local_10;
          return 1;
        }
        if ((0xfff < ((int)local_c8 - (int)local_d0 & 0xfffffff8U)) &&
           (0x1f < (uint)((int)local_d0 + (-4 - (int)local_d0[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
        goto code_r0x0097e364;
      }
      FUN_0040bbf0();
      iVar4 = FUN_0040b220();
      local_180 = fStack_a8 + 0.01;
      local_170 = fStack_a0 + fStack_a8;
      local_c4 = local_94 * *(float *)(iVar4 + 0x34) * *(float *)((int)in_ECX + 0xe4);
      local_164 = 1;
      local_17c = local_a4 + local_ac;
      local_174 = local_ac;
      local_184 = local_ac;
      local_11c = **(float **)((int)in_ECX + 0x480) - *(float *)((int)in_ECX + 0x33c);
      local_118 = (*(float **)((int)in_ECX + 0x480))[1] - *(float *)((int)in_ECX + 0x340);
      local_178 = local_180;
      local_16c = local_17c;
      local_168 = local_170;
      FUN_00a10030();
      local_104 = -fStack_f8;
      local_108 = (int *)(local_f4 * fStack_98);
      fVar12 = fStack_f8 * fStack_98;
      local_b4 = local_a4 * 0.5;
      fVar11 = local_f4;
      FUN_00a0f550();
      pfVar10 = local_d0;
      local_11c = fStack_f8 * 0.005 + *param_1 + local_fc + *local_d0;
      local_118 = fVar11 * 0.005 + param_1[1] + local_d0[1] + 0.0;
      local_160 = fStack_f8 * 0.005 + *param_1 + local_fc + local_d0[2];
      local_15c = fVar11 * 0.005 + param_1[1] + local_d0[3] + 0.0;
      local_b0 = DAT_00bf941c * DAT_00bf93e8;
      local_d8 = (int *)((((fVar12 + *(float *)((int)in_ECX + 0x33c)) - 60.0) * 0.65 +
                         (DAT_00c78dc4 - 338.0) * 0.5) * local_b0 + 0.5);
      dVar18 = floor((double)(float)local_d8);
      local_120 = (int *)((float)dVar18 / local_b0);
      local_d8 = (int *)(((((float)local_108 + *(float *)((int)in_ECX + 0x340)) - 140.0) * 0.65 +
                         (DAT_00c78edc - 182.0) * 0.5) * local_b0 + 0.5);
      dVar18 = floor((double)(float)local_d8);
      local_d8 = (int *)(float)dVar18;
      local_158 = *param_1 + local_fc + (float)local_120 + local_c4 * local_b4 * local_f4;
      local_154 = param_1[1] + (float)local_d8 / local_b0 + local_c4 * local_104 * local_b4 + 0.0;
      local_150 = *param_1 + local_fc + (float)local_120 + local_c4 * -local_b4 * local_f4;
      local_14c = param_1[1] + (float)local_d8 / local_b0 + local_c4 * local_104 * -local_b4 + 0.0;
      FUN_00a10dd0(&local_150,&local_158,&local_160);
      FUN_00682260();
      local_30 = 0;
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      fStack_34 = local_128 * 0.5;
      local_40 = 0;
      uStack_3c = 0;
      uStack_38 = 0;
      local_20 = 0;
      local_1c = 0;
      local_18 = 0;
      FUN_0040b220();
      FUN_00408590(&stack0xfffffdd8);
      FUN_00683060(1);
      FUN_0040b220();
      puVar9 = (undefined4 *)FUN_00408590();
      local_8 = CONCAT31(local_8._1_3_,3);
      local_130 = 0;
      local_140 = local_40;
      uStack_13c = uStack_3c;
      uStack_138 = uStack_38;
      fStack_134 = fStack_34;
      (**(code **)(*(int *)*puVar9 + 0x14))(&local_184);
      FUN_0040c440();
      break;
    default:
      goto LAB_0097e2ff;
    }
  }
  local_8 = CONCAT31(local_8._1_3_,4);
  if (((local_144 != (int *)0x0) && (cVar3 = (**(code **)(*local_144 + 0xc))(), cVar3 != '\0')) &&
     (DAT_00c7163c != (code *)0x0)) {
    (*DAT_00c7163c)();
  }
  if (pfVar10 == (float *)0x0) {
    ExceptionList = local_10;
    return 1;
  }
  if ((0xfff < ((int)local_c8 - (int)pfVar10 & 0xfffffff8U)) &&
     (0x1f < (uint)((int)pfVar10 + (-4 - (int)pfVar10[-1])))) {
                    /* WARNING: Subroutine does not return */
    _invalid_parameter_noinfo_noreturn();
  }
code_r0x0097e364:
  FUN_00aef15c();
  ExceptionList = local_10;
  return 1;
}

