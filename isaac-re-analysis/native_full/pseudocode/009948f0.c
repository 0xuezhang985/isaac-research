/* Static decompiler output; not original source. Address 0x009948f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_009948f0(void)

{
  byte bVar1;
  float *pfVar2;
  float *pfVar3;
  float **ppfVar4;
  char cVar5;
  undefined4 *puVar6;
  undefined *puVar7;
  uint uVar8;
  uint uVar9;
  float *in_ECX;
  int iVar10;
  float fVar11;
  uint uVar12;
  byte bVar13;
  int iVar14;
  uint uVar15;
  char *pcVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  double dVar22;
  float *pfStack_1e4;
  float *pfStack_1e0;
  float *pfStack_1dc;
  int *piVar23;
  undefined1 auStack_1c8 [4];
  float *pfStack_1c4;
  int *piStack_1bc;
  float *local_1b8;
  float fStack_1b4;
  float *local_1b0;
  float local_1ac;
  float fStack_1a8;
  int iStack_1a4;
  int *piStack_1a0;
  float fStack_19c;
  float fStack_198;
  float fStack_194;
  float fStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  float fStack_184;
  undefined4 uStack_180;
  float fStack_17c;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  float fStack_154;
  float fStack_150;
  float fStack_14c;
  float fStack_148;
  float fStack_144;
  float fStack_140;
  float fStack_13c;
  float fStack_138;
  float fStack_134;
  undefined1 uStack_130;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  int *piStack_110;
  int iStack_10c;
  float fStack_108;
  undefined4 uStack_104;
  undefined4 local_100;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  int *piStack_d4;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  float afStack_bc [28];
  float fStack_4c;
  float fStack_48;
  undefined4 uStack_44;
  float fStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  float fStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  uint local_14;
  
  local_14 = DAT_00bf93b4 ^ (uint)auStack_1c8;
  iVar14 = *(int *)(DAT_00c71678 + 0x18300);
  local_1b0 = in_ECX;
  if ((*(int *)(iVar14 + 0x1d18) == 0x39) && (local_1ac = 0.0, *(int *)(iVar14 + 0x1264) != 0)) {
    do {
      piVar23 = *(int **)(*(int *)(iVar14 + 0x125c) + (int)local_1ac * 4);
      if ((piVar23[10] == 1000) && ((piVar23[0xb] == 0xa6 && (piVar23[0xd] == 0x3b7)))) {
        (**(code **)(*piVar23 + 0x14))();
      }
      local_1ac = (float)((int)local_1ac + 1);
    } while ((uint)local_1ac < (uint)*(float *)(iVar14 + 0x1264));
  }
  pfVar2 = local_1b0;
  if (*(char *)(local_1b0 + 2) != '\0') {
    fVar17 = local_1b0[6];
    local_100 = DAT_00c79910;
    local_1b8 = (float *)0x0;
    local_d0 = DAT_00c79900;
    uStack_cc = DAT_00c79904;
    uStack_c8 = DAT_00c79908;
    uStack_c4 = DAT_00c7990c;
    iVar14 = (int)local_1b0[7] - (int)fVar17 >> 0x1f;
    if (((int)local_1b0[7] - (int)fVar17) / 0x4c + iVar14 != iVar14) {
      fStack_1b4 = 0.0;
      do {
        if (*(int *)((int)fStack_1b4 + 0x2cU + (int)fVar17) == 1) {
          pfStack_1dc = (float *)0x9949f9;
          puVar6 = (undefined4 *)FUN_00a114d0();
          DAT_00c79900 = *puVar6;
          DAT_00c79904 = puVar6[1];
          DAT_00c79908 = puVar6[2];
          DAT_00c7990c = puVar6[3];
          DAT_00c79910 = puVar6[4];
          FUN_00994120();
        }
        fVar17 = pfVar2[6];
        fStack_1b4 = (float)((int)fStack_1b4 + 0x4c);
        local_1b8 = (float *)((int)local_1b8 + 1);
      } while (local_1b8 < (float *)(((int)pfVar2[7] - (int)fVar17) / 0x4c));
    }
    if (0 < (int)pfVar2[0xd]) {
      DAT_00c79904 = 1;
      DAT_00c79900 = 0;
      if (((byte)DAT_00c798e4 & 4) == 0) {
        DAT_00c79904 = 6;
      }
      DAT_00c79908 = 7;
      DAT_00c7990c = 1;
      DAT_00c79910 = 7;
      fVar17 = (float)(int)pfVar2[0xd];
      if ((int)pfVar2[0xd] < 0x97) {
        local_1ac = fVar17 / 150.0;
      }
      else {
        local_1ac = (fVar17 - 180.0) / -30.0;
      }
      fStack_1b4 = 0.0;
      if (0 < (int)pfVar2[0x14]) {
        fStack_1a8 = 0.0;
        do {
          fStack_150 = *(float *)(DAT_00c71678 + 0x2650c) +
                       *(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1204);
          fStack_14c = *(float *)(DAT_00c71678 + 0x26510) +
                       *(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1208);
          fVar17 = pfVar2[0x11];
          cVar5 = *(char *)((int)fStack_1a8 + 0x10 + (int)fVar17);
          if (cVar5 != '\0') {
            fStack_150 = fStack_150 * -1.0;
          }
          fStack_13c = DAT_00c78edc;
          if (*(char *)((int)fStack_1a8 + 0x11 + (int)fVar17) != '\0') {
            fStack_14c = fStack_14c * -1.0;
            fStack_13c = -DAT_00c78edc;
          }
          fStack_148 = DAT_00c78dc4;
          if (cVar5 != '\0') {
            fStack_148 = -DAT_00c78dc4;
          }
          fStack_150 = *(float *)((int)fStack_1a8 + (int)fVar17) - fStack_150;
          uStack_180 = 0;
          fStack_14c = *(float *)((int)fStack_1a8 + 4 + (int)fVar17) - fStack_14c;
          uStack_130 = 1;
          fStack_11c = DAT_00c78dc4;
          fStack_148 = fStack_150 + fStack_148;
          fStack_13c = fStack_14c + fStack_13c;
          pfStack_1dc = (float *)&DAT_00c7b640;
          fStack_190 = 1.0;
          uStack_18c = 0x3f800000;
          uStack_188 = 0x3f800000;
          fStack_184 = 1.0;
          fStack_118 = DAT_00c78edc;
          pfStack_1e0 = (float *)0x994c3b;
          fStack_144 = fStack_14c;
          fStack_140 = fStack_150;
          fStack_138 = fStack_148;
          fStack_134 = fStack_13c;
          FUN_00a10e70();
          puVar7 = &DAT_00c79118;
          if ((DAT_00c7911c & 1) == 0) {
            puVar7 = DAT_00c379b8;
          }
          piVar23 = (int *)0x0;
          piStack_1bc = (int *)pfVar2[0x10];
          fStack_198 = pfVar2[0xf];
          DAT_00c379b8 = puVar7;
          if (piStack_1bc != (int *)0x0) {
            pfStack_1dc = (float *)0x994c7e;
            cVar5 = (**(code **)(*piStack_1bc + 4))();
            if ((cVar5 != '\0') && (piVar23 != (int *)0x0)) {
              pfStack_1dc = (float *)0x994c90;
              cVar5 = (**(code **)(*piVar23 + 0xc))();
              if ((cVar5 != '\0') && (DAT_00c7163c != (code *)0x0)) {
                pfStack_1e0 = (float *)0x994ca0;
                pfStack_1dc = (float *)&stack0xfffffe28;
                (*DAT_00c7163c)();
              }
            }
          }
          pfStack_1dc = (float *)0x1;
          pfStack_1e0 = (float *)0x994cbd;
          FUN_00683060();
          pfStack_1dc = &fStack_150;
          uStack_104 = 0;
          fStack_114 = 1.0;
          piStack_110 = (int *)0x3f800000;
          iStack_10c = 0x3f800000;
          fStack_108 = local_1ac;
          pfStack_1e0 = (float *)0x994d18;
          (**(code **)(*(int *)pfVar2[0xf] + 0x14))();
          fStack_1b4 = (float)((int)fStack_1b4 + 1);
          fStack_1a8 = (float)((int)fStack_1a8 + 0x14);
        } while ((int)fStack_1b4 < (int)pfVar2[0x14]);
      }
    }
    pfVar2 = local_1b0;
    if (*(char *)(DAT_00c7169c + 0x2a3c3) != '\0') {
      uVar15 = *(uint *)(DAT_00c71678 + 0x26550);
      uVar12 = *(uint *)(DAT_00c71678 + 0xc);
      uVar8 = FUN_006f9400();
      uVar9 = FUN_006f95a0();
      pfVar3 = local_1b0;
      pfVar2 = local_1b0;
      if (((~uVar9 & (uVar8 | uVar15 | uVar12) & 1) == 0) &&
         (pfVar2 = (float *)local_1b0[0xc], -1 < (int)pfVar2)) {
        DAT_00c79904 = 1;
        if (((byte)DAT_00c798e4 & 4) == 0) {
          DAT_00c79904 = 6;
        }
        DAT_00c79900 = 0;
        DAT_00c79908 = 1;
        DAT_00c7990c = 1;
        DAT_00c79910 = 1;
        iVar14 = *(int *)(DAT_00c71678 + 0x18300);
        piStack_1a0 = (int *)(*(float *)(DAT_00c71678 + 0x26510) + *(float *)(iVar14 + 0x1208));
        local_1b8 = (float *)(DAT_00bf941c * DAT_00bf93e8);
        fStack_19c = (DAT_00c78dc4 - 338.0) * 0.5;
        fStack_1b4 = (DAT_00c78edc - 182.0) * 0.5;
        piStack_1bc = (int *)((((local_1b0[0x2e] + local_1b0[0x2c]) * 0.5 - 60.0) * 0.65 +
                              fStack_19c) * (float)local_1b8 + 0.5);
        pfStack_1dc = (float *)0x994e7b;
        local_1b0 = pfVar2;
        dVar22 = floor((double)(float)piStack_1bc);
        fStack_1a8 = (float)dVar22 / (float)local_1b8;
        piStack_1bc = (int *)((((pfVar3[0x2f] + pfVar3[0x2d]) * 0.5 - 140.0) * 0.65 + fStack_1b4) *
                              (float)local_1b8 + 0.5);
        pfStack_1dc = (float *)0x994ee7;
        dVar22 = floor((double)(float)piStack_1bc);
        fStack_1a8 = fStack_1a8 + *(float *)(iVar14 + 0x1204);
        fStack_198 = (float)dVar22 / (float)local_1b8 + *(float *)(iVar14 + 0x1208);
        piStack_1bc = (int *)(((*pfVar3 - 60.0) * 0.65 + fStack_19c) * (float)local_1b8 + 0.5);
        pfStack_1dc = (float *)0x994f5b;
        dVar22 = floor((double)(float)piStack_1bc);
        local_1ac = (float)dVar22 / (float)local_1b8;
        piStack_1bc = (int *)(((pfVar3[1] - 140.0) * 0.65 + fStack_1b4) * (float)local_1b8 + 0.5);
        pfStack_1dc = (float *)0x994fb4;
        dVar22 = floor((double)(float)piStack_1bc);
        piStack_1bc = (int *)(float)dVar22;
        fStack_19c = ((float)piStack_1bc / (float)local_1b8 - fStack_198) +
                     *(float *)(iVar14 + 0x1208);
        fVar20 = (local_1ac - fStack_1a8) + *(float *)(iVar14 + 0x1204);
        iStack_1a4 = (int)local_1b0 * 0x2c;
        iVar14 = (*(int *)(iStack_1a4 + 0x20 + (int)pfVar3[9]) -
                 *(int *)(iStack_1a4 + 0x1c + (int)pfVar3[9])) / 0x14;
        fVar17 = pfVar3[9];
        fStack_154 = ((*(float *)(iStack_1a4 + 4 + (int)fVar17) -
                      *(float *)(iStack_1a4 + (int)fVar17)) -
                     (float)((double)(iVar14 + -1) + (double)(&DAT_00bacb00)[-(iVar14 + -1 >> 0x1f)]
                            ) * *(float *)(iStack_1a4 + 0x14 + (int)fVar17)) /
                     (float)((double)iVar14 + (double)(&DAT_00bacb00)[-(iVar14 >> 0x1f)]);
        if ((DAT_00c7911c & 1) != 0) {
          DAT_00c379b8 = &DAT_00c79118;
          fVar17 = pfVar3[9];
        }
        fStack_1b4 = 0.0;
        iVar10 = *(int *)((int)fVar17 + 0x20 + iStack_1a4) -
                 *(int *)((int)fVar17 + 0x1c + iStack_1a4);
        iVar14 = iVar10 >> 0x1f;
        pfVar2 = local_1b0;
        local_1ac = fVar20;
        if (iVar10 / 0x14 + iVar14 != iVar14) {
          fVar17 = fStack_154 * 0.5;
          iVar14 = 0;
          piStack_110 = piStack_1a0;
          piStack_d4 = piStack_1a0;
          fVar21 = fStack_1a8;
          fStack_11c = fVar17;
          do {
            fVar11 = pfVar3[9];
            uStack_180 = 0;
            fStack_d8 = fVar20 * *(float *)((int)fVar11 + 8 + iStack_1a4);
            pfStack_1dc = &fStack_e0;
            pfStack_1e0 = &fStack_d8;
            pfStack_1e4 = &fStack_114;
            fVar19 = (fStack_154 + *(float *)((int)fVar11 + 0x14 + iStack_1a4)) *
                     (float)((double)(int)fStack_1b4 +
                            (double)(&DAT_00bacb00)[-((int)fStack_1b4 >> 0x1f)]) +
                     *(float *)((int)fVar11 + iStack_1a4);
            fVar18 = fVar21 + fVar19;
            fStack_114 = fStack_d8 + fVar18;
            fStack_d8 = fVar18 + fStack_154 + fStack_d8;
            fStack_e0 = fVar20 * *(float *)((int)fVar11 + 0xc + iStack_1a4);
            fVar18 = (fVar17 + fVar19) * *(float *)((int)fVar11 + 0x18 + iStack_1a4) + fVar21;
            fStack_e8 = fVar18 + fVar17 + fStack_e0;
            fStack_e0 = (fVar18 - fVar17) + fStack_e0;
            fStack_e4 = fStack_19c * *(float *)((int)fVar11 + 0xc + iStack_1a4) +
                        *(float *)((int)fVar11 + 0x10 + iStack_1a4);
            fStack_140 = 0.0;
            fStack_150 = 0.0;
            fStack_144 = 0.0;
            fStack_14c = 0.0;
            fStack_138 = 1.0;
            fStack_148 = 1.0;
            fStack_134 = 1.0;
            fStack_13c = 1.0;
            uStack_130 = 0;
            fStack_190 = 1.0;
            uStack_18c = 0x3f800000;
            uStack_188 = 0x3f800000;
            fStack_184 = 1.0;
            fStack_dc = fStack_e4;
            FUN_00a10dd0();
            fVar11 = pfVar3[9];
            piStack_1bc = *(int **)(iStack_1a4 + 0x1c + (int)fVar11);
            if (*(int *)((int)piStack_1bc + 0xc + iVar14) != 0) {
              fVar17 = 1.0 - ABS(fVar20) / fVar21;
              if (fVar17 <= 0.0) {
                fVar17 = 0.0;
              }
              dVar22 = (double)fVar17;
              libm_sse2_pow_precise();
              local_1b0 = (float *)(float)dVar22;
              fVar17 = 1.0 - ABS(fStack_19c) / fStack_198;
              if (fVar17 <= 0.0) {
                fVar17 = 0.0;
              }
              dVar22 = (double)fVar17;
              libm_sse2_pow_precise();
              fVar17 = *(float *)((int)piStack_1bc + 8 + iVar14);
              local_1b0 = (float *)((float)local_1b0 * (float)dVar22 *
                                   *(float *)((int)piStack_1bc + iVar14));
              FUN_0041d520();
              local_1b8 = (float *)&stack0xfffffe28;
              fStack_40 = 1.0;
              uStack_3c = 0x3f800000;
              uStack_30 = 0;
              uStack_2c = 0;
              uStack_28 = 0;
              uStack_24 = 0;
              uStack_38 = 0x3f800000;
              fStack_194 = (fVar17 + 1.0) * 0.5;
              fStack_34 = fStack_194 * (float)local_1b0;
              uStack_20 = 0;
              piStack_1a0 = *(int **)((int)piStack_1bc + 0x10 + iVar14);
              piStack_1bc = *(int **)((int)piStack_1bc + 0xc + iVar14);
              uStack_1c = 0;
              uStack_18 = 0;
              pfVar2 = (float *)&stack0xfffffe28;
              if (piStack_1a0 != (int *)0x0) {
                pfStack_1dc = (float *)0x9953aa;
                cVar5 = (**(code **)(*piStack_1a0 + 4))();
                pfVar2 = local_1b8;
                if (cVar5 != '\0') {
                  if ((int *)local_1b8[1] != (int *)0x0) {
                    pfStack_1dc = (float *)0x9953c0;
                    cVar5 = (**(code **)(*(int *)local_1b8[1] + 0xc))();
                    if ((cVar5 != '\0') && (DAT_00c7163c != (code *)0x0)) {
                      pfStack_1dc = local_1b8;
                      pfStack_1e0 = (float *)0x9953d3;
                      (*DAT_00c7163c)();
                    }
                  }
                  local_1b8[1] = (float)piStack_1a0;
                  *local_1b8 = (float)piStack_1bc;
                  pfVar2 = local_1b8;
                }
              }
              local_1b8 = pfVar2;
              pfStack_1dc = (float *)0x1;
              pfStack_1e0 = (float *)0x9953f5;
              FUN_00683060();
              pfStack_1dc = &fStack_150;
              uStack_180 = 0;
              fStack_190 = fStack_40;
              uStack_18c = uStack_3c;
              uStack_188 = uStack_38;
              fStack_184 = fStack_34;
              pfStack_1e0 = (float *)0x995433;
              (**(code **)(**(int **)(*(int *)(iStack_1a4 + 0x1c + (int)pfVar3[9]) + 0xc + iVar14) +
                          0x14))();
              pfStack_1c4 = (float *)&pfStack_1e4;
              fStack_19c = 1.0;
              fStack_190 = 0.0;
              fStack_198 = 0.0;
              fStack_194 = 0.0;
              uStack_15c = 0x3f800000;
              uStack_158 = 0;
              fStack_154 = 0.0;
              fStack_150 = 0.0;
              uStack_18c = 0x3f800000;
              fStack_184 = 0.0;
              uStack_180 = 0x3f800000;
              uStack_188 = 0x3f800000;
              fStack_14c = 1.0;
              fStack_148 = 1.0;
              fStack_144 = 0.0;
              fStack_140 = 1.0;
              fStack_17c = (float)((uint)fStack_17c & 0xffffff00);
              fStack_13c = fStack_17c;
              fStack_40 = (1.0 - (float)piStack_1a0) * (float)piStack_1bc;
              iVar10 = *(int *)((int)local_1b0 + (int)pfVar3[9] + 0x1c);
              pfStack_1e4 = (float *)0x0;
              pfStack_1e0 = (float *)0x0;
              piStack_1a0 = *(int **)(iVar10 + 0x10 + iVar14);
              local_1ac = *(float *)(iVar10 + 0xc + iVar14);
              ppfVar4 = &pfStack_1e4;
              if ((piStack_1a0 != (int *)0x0) &&
                 (cVar5 = (**(code **)(*piStack_1a0 + 4))(), ppfVar4 = (float **)pfStack_1c4,
                 cVar5 != '\0')) {
                if (((int *)pfStack_1c4[1] != (int *)0x0) &&
                   ((cVar5 = (**(code **)(*(int *)pfStack_1c4[1] + 0xc))(), cVar5 != '\0' &&
                    (DAT_00c7163c != (code *)0x0)))) {
                  (*DAT_00c7163c)(pfStack_1c4);
                }
                pfStack_1c4[1] = (float)piStack_1a0;
                *pfStack_1c4 = local_1ac;
                ppfVar4 = (float **)pfStack_1c4;
              }
              pfStack_1c4 = (float *)ppfVar4;
              FUN_00683060(1);
              pfStack_1e0 = &fStack_19c;
              pfStack_1e4 = afStack_bc;
              uStack_18c = 0;
              fStack_19c = fStack_4c;
              fStack_198 = fStack_48;
              fStack_194 = (float)uStack_44;
              fStack_190 = fStack_40;
              (**(code **)(**(int **)(*(int *)((int)local_1b0 + (int)pfVar3[9] + 0x1c) + 0xc +
                                     iVar14) + 0x14))(&uStack_15c);
              fVar11 = pfVar3[9];
              fVar17 = fStack_11c;
              fVar20 = local_1ac;
              fVar21 = fStack_1a8;
            }
            iVar10 = *(int *)((int)fVar11 + 0x1c + iStack_1a4);
            fStack_1b4 = (float)((int)fStack_1b4 + 1);
            *(float *)(iVar14 + 8 + iVar10) =
                 *(float *)(iVar14 + 4 + iVar10) + *(float *)(iVar14 + 8 + iVar10);
            iVar14 = iVar14 + 0x14;
            pfVar2 = local_1b0;
          } while ((uint)fStack_1b4 <
                   (uint)((*(int *)((int)fVar11 + 0x20 + iStack_1a4) -
                          *(int *)((int)pfVar3[9] + 0x1c + iStack_1a4)) / 0x14));
        }
      }
    }
    local_1b0 = pfVar2;
    uVar15 = 0x1505;
    DAT_00c79900 = local_d0;
    pcVar16 = "KAGE_ColorTextureShader";
    DAT_00c79904 = uStack_cc;
    DAT_00c79908 = uStack_c8;
    DAT_00c7990c = uStack_c4;
    DAT_00c79910 = local_100;
    bVar1 = 0x4b;
    do {
      pcVar16 = pcVar16 + 1;
      bVar13 = bVar1 + 0x20;
      if (0x19 < (byte)(bVar1 + 0xbf)) {
        bVar13 = bVar1;
      }
      uVar12 = (uint)bVar13;
      if (bVar13 == 0x5c) {
        uVar12 = 0x2f;
      }
      uVar15 = uVar15 * 0x21 + uVar12;
      bVar1 = *pcVar16;
    } while (bVar1 != 0);
    pfStack_1dc = (float *)0x995684;
    piStack_1bc = (int *)uVar15;
    _Find_lower_bound<>();
    if (((*(char *)(iStack_10c + 0xd) == '\0') && (*(uint *)(iStack_10c + 0x10) <= uVar15)) &&
       (iStack_10c != DAT_00c379bc)) {
      puVar6 = (undefined4 *)FUN_00a14270();
      puVar7 = (undefined *)*puVar6;
      if ((puVar7 != (undefined *)0x0) && ((puVar7[4] & 1) != 0)) {
        DAT_00c379b8 = puVar7;
      }
    }
  }
  return;
}

