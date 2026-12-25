/* Static decompiler output; not original source. Address 0x00541ce0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

float FUN_00541ce0(void)

{
  code *pcVar1;
  longlong lVar2;
  longlong lVar3;
  char cVar4;
  float *pfVar5;
  uint uVar6;
  float *pfVar7;
  int *piVar8;
  float fVar9;
  undefined4 uVar10;
  float fVar11;
  int iVar12;
  float *in_ECX;
  undefined4 extraout_ECX;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  undefined4 *puVar16;
  int unaff_EDI;
  bool bVar17;
  ulonglong uVar18;
  undefined4 **ppuVar19;
  undefined1 *puVar20;
  undefined4 *puVar21;
  int *piVar22;
  float *pfStack_1d0;
  float *pfStack_1cc;
  float *local_1c8;
  undefined4 *puStack_1c4;
  char *local_1c0;
  char *local_1bc;
  float local_1ac;
  float local_1a8;
  float local_1a0;
  float local_19c;
  int iStack_198;
  undefined4 *local_194;
  undefined4 *local_190;
  float *pfStack_18c;
  uint uStack_188;
  float local_184;
  float local_180;
  int iStack_17c;
  float *pfStack_174;
  undefined4 uStack_170;
  float fStack_168;
  float *local_14c;
  float *local_148;
  undefined1 local_144 [4];
  undefined8 uStack_140;
  undefined4 uStack_138;
  float fStack_134;
  float fStack_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  undefined8 uStack_120;
  undefined4 uStack_118;
  float afStack_e4 [54];
  float local_c;
  
  local_c = (float)(DAT_00bf93b4 ^ (uint)&local_1ac);
  if (in_ECX[0x2d9] == 0.0) {
    in_ECX[0x2d9] = 5.60519e-45;
    return local_c;
  }
  local_1c0 = (char *)((int)&uStack_140 + 4);
  local_1bc = (char *)0x0;
  puStack_1c4 = (undefined4 *)0x541d40;
  local_14c = in_ECX;
  pfVar5 = (float *)FUN_006bec40();
  pfVar7 = in_ECX + 0xcf;
  local_1bc = (char *)0x1;
  local_1ac = pfVar5[1] - in_ECX[0xd0];
  local_1a8 = *pfVar5 - *pfVar7;
  local_1c0 = (char *)0x541d93;
  local_184 = local_1a8;
  local_180 = local_1ac;
  local_148 = pfVar7;
  FUN_006d8e40();
  fVar11 = in_ECX[0x2d9];
  if (fVar11 != 5.60519e-45) {
    if (fVar11 == 2.24208e-44) {
      local_1bc = (char *)0x0;
      local_1c0 = "j";
      FUN_006d8b20();
      local_1bc = (char *)0x0;
      local_1c0 = "Charge";
      puStack_1c4 = (undefined4 *)0x541fb5;
      FUN_0040a380();
      if ((in_ECX[0x1f] == 0.0) || (*(char *)(in_ECX + 0x23) == '\0')) {
        local_1bc = (char *)0x541fcd;
        uVar6 = FUN_006eef60();
        in_ECX[0x104] = 0.0;
        in_ECX[0x2d9] = (float)(uVar6 & 1 | 8);
        fVar11 = local_1a8;
        fVar9 = local_1ac;
        if (in_ECX[0x3c7] != -NAN) {
          local_1bc = (char *)((int)&uStack_140 + 4);
          local_1c0 = (char *)0x541ff8;
          pfVar5 = (float *)FUN_006d8d30();
          local_184 = *pfVar5 - *pfVar7;
          local_180 = pfVar5[1] - in_ECX[0xd0];
          fVar11 = local_184;
          fVar9 = local_180;
          if (100.0 <= local_180 * local_180 + local_184 * local_184) {
            in_ECX[0x2d9] = 1.26117e-44;
          }
          else {
            in_ECX[0x2d9] = 1.12104e-44;
          }
        }
        if ((fVar11 != DAT_00c7b640) || (fVar9 != DAT_00c7b644)) {
          *(bool *)(in_ECX + 0x52) = fVar11 < 0.0;
        }
        local_1bc = (char *)((int)&uStack_140 + 4);
        local_1c0 = (char *)0x542090;
        pfVar7 = (float *)FUN_00a10030();
        in_ECX[0xcd] = *pfVar7;
        in_ECX[0xce] = pfVar7[1];
        local_1bc = (char *)0x3f800000;
        local_1c0 = (char *)0x0;
        puStack_1c4 = (undefined4 *)0x2;
        local_1c8 = (float *)0x3f800000;
        pfStack_1cc = (float *)((in_ECX[0x2d9] != 1.12104e-44) + 0xb);
        pfStack_1d0 = (float *)0x5420cc;
        FUN_006d6ba0();
      }
    }
    else if (fVar11 == 1.12104e-44) {
      local_1bc = (char *)0x0;
      local_1c0 = "Shoot1";
      puStack_1c4 = (undefined4 *)0x5420e9;
      FUN_0040a380();
      if ((in_ECX[0x1f] == 0.0) || (*(char *)(in_ECX + 0x23) == '\0')) {
        in_ECX[0x2d9] = 5.60519e-45;
      }
      local_1bc = (char *)0x542114;
      iVar12 = FUN_006ac760();
      if (iVar12 != 0) {
        local_1bc = "Shoot";
        local_1c0 = (char *)0x542129;
        cVar4 = FUN_0040b090();
        if (cVar4 != '\0') {
          local_1bc = "Stop";
          local_1c0 = (char *)0x54213e;
          cVar4 = FUN_0040b090();
          if (cVar4 == '\0') {
            local_1bc = (char *)0x542152;
            local_1bc = (char *)FUN_0043ef30();
            local_1c0 = (char *)0x41200000;
            puStack_1c4 = &DAT_00c7b640;
            local_1c8 = (float *)0x1;
            pfStack_1cc = (float *)0x542169;
            FUN_006ccdd0();
          }
        }
      }
    }
    else if (fVar11 == 1.26117e-44) {
      local_1bc = (char *)0x0;
      local_1c0 = "Shoot2";
      puStack_1c4 = (undefined4 *)0x542186;
      FUN_0040a380();
      if ((in_ECX[0x1f] == 0.0) || (*(char *)(in_ECX + 0x23) == '\0')) {
        in_ECX[0x2d9] = 5.60519e-45;
      }
      local_1bc = "Shoot";
      local_1c0 = (char *)0x5421ac;
      cVar4 = FUN_0040b090();
      if (cVar4 != '\0') {
        local_1bc = "Stop";
        local_1c0 = (char *)0x5421c1;
        cVar4 = FUN_0040b090();
        if ((cVar4 == '\0') &&
           (puVar16 = (undefined4 *)((int)in_ECX[0xe9] - (int)in_ECX[0xe8]), local_190 = puVar16,
           0 < (int)puVar16)) {
          fVar11 = in_ECX[0x104];
          do {
            local_19c = (float)(int)fVar11 * 25.0 * in_ECX[0xce] + pfVar7[1];
            local_1a0 = (float)(int)fVar11 * 25.0 * in_ECX[0xcd] + *pfVar7;
            local_1bc = (char *)0x54222c;
            local_190 = puVar16;
            local_1c0 = (char *)FUN_006eef60();
            local_1bc = (char *)0x0;
            puStack_1c4 = (undefined4 *)0x0;
            pfStack_1cc = &DAT_00c7b640;
            pfStack_1d0 = &local_1a0;
            local_1c8 = in_ECX;
            piVar8 = (int *)FUN_006fe410(1000,0x16);
            piVar8[0x39] = 0x3f800000;
            piVar8[0x3a] = 0x3f800000;
            local_1bc = (char *)0x542269;
            (**(code **)(*piVar8 + 0xc))();
            iVar12 = *(int *)(DAT_00c71678 + 0x18300);
            if (*(int *)(*(int *)(*(int *)(iVar12 + 4) + 0x10) + 0x48) - 9U < 4) {
              local_1c8 = &local_1a0;
              local_1bc = (char *)0x0;
              local_1c0 = (char *)0x0;
              puStack_1c4 = (undefined4 *)0x0;
              pfStack_1cc = &fStack_134;
              pfStack_1d0 = (float *)0x5422b8;
              FUN_00812f50();
              if ((fStack_134 != local_1a0) || (fStack_130 != local_19c)) goto LAB_005422e4;
LAB_005425f7:
              bVar17 = true;
            }
            else {
              if ((((*(float *)(iVar12 + 0x14) + 0.0 <= local_1a0) &&
                   (local_1a0 <= *(float *)(iVar12 + 0x1c) - 0.0)) &&
                  (*(float *)(iVar12 + 0x18) + 0.0 <= local_19c)) &&
                 (local_19c <= *(float *)(iVar12 + 0x20) - 0.0)) goto LAB_005425f7;
LAB_005422e4:
              bVar17 = false;
            }
            if (bVar17) {
              local_1bc = (char *)0x5422f3;
              iVar12 = FUN_006eef60();
              afStack_e4[8] = 0.0;
              afStack_e4[9] = 0.0;
              afStack_e4[10] = 0.0;
              fStack_12c = (float)((double)iVar12 + (double)(&DAT_00bacb00)[-(iVar12 >> 0x1f)]) *
                           2.3283064e-10;
              fStack_128 = fStack_12c * in_ECX[0xce];
              fStack_12c = fStack_12c * in_ECX[0xcd];
              fStack_128 = fStack_128 + fStack_128;
              fStack_12c = fStack_12c + fStack_12c;
              afStack_e4[0] = 1.0;
              afStack_e4[1] = 1.0;
              afStack_e4[2] = 1.0;
              afStack_e4[3] = 1.0;
              afStack_e4[4] = 0.0;
              afStack_e4[5] = 0.0;
              afStack_e4[6] = 0.0;
              afStack_e4[7] = 0.0;
              local_1bc = (char *)0x542380;
              iVar12 = FUN_006eef60();
              fStack_168 = (float)((double)iVar12 + (double)(&DAT_00bacb00)[-(iVar12 >> 0x1f)]) *
                           2.3283064e-10 * -16.0;
              fStack_124 = local_1a0 - in_ECX[0xcd] * 5.0;
              uStack_120 = CONCAT44(uStack_120._4_4_,local_19c - in_ECX[0xce] * 5.0);
              local_1bc = (char *)0x5423f9;
              local_1bc = (char *)FUN_006eef60();
              local_1c0 = (char *)0x2;
              puStack_1c4 = (undefined4 *)0x0;
              local_1c8 = &fStack_12c;
              pfStack_1cc = &fStack_124;
              pfStack_1d0 = (float *)0x2;
              piVar8 = (int *)FUN_00428b20(1000);
              local_1bc = (char *)0x1;
              pfStack_1cc = afStack_e4;
              local_1c0 = (char *)0x0;
              puStack_1c4 = (undefined4 *)0xff;
              local_1c8 = (float *)0xffffffff;
              pfStack_1d0 = (float *)0x54243c;
              (**(code **)(*piVar8 + 0x3c))();
              piVar8[0x37] = 0;
              piVar8[0x38] = iStack_17c;
              piVar8[0xd6] = 0x41200000;
              pfStack_1d0 = (float *)0x542463;
              iVar12 = FUN_006eef60();
              piVar8[0x3b] = (int)((float)((double)iVar12 +
                                          (double)(&DAT_00bacb00)[-(iVar12 >> 0x1f)]) *
                                   2.3283064e-10 * 360.0);
              pfStack_1d0 = (float *)0x542498;
              local_180 = (float)FUN_006eef60();
              iStack_17c = DAT_00c71678;
              local_1c0 = (char *)0x0;
              local_190 = (undefined4 *)0x7;
              pfStack_1d0 = &local_180;
              local_19c = 1.4013e-42;
              puVar21 = &DAT_00c7b640;
              puVar20 = &stack0xfffffe4c;
              ppuVar19 = &local_190;
              FUN_008646e0(&local_19c,ppuVar19,puVar20,&DAT_00c7b640,0,&local_1c0);
              fVar11 = local_1ac;
              puVar16 = puVar21;
              if (1 < *(int *)(DAT_00c71678 + 0x26614)) {
                piVar8 = *(int **)(DAT_00c71678 + 0x26620);
                piVar22 = piVar8;
                fVar9 = (float)FUN_006eef60();
                uStack_140 = 0x900000005;
                local_1c8 = (float *)0x7;
                uStack_138 = 7;
                puVar16 = puVar21;
                if (unaff_EDI == 5) {
                  if ((uint)fVar11 < 0x12d) {
                    if (fVar11 == 4.2039e-43) {
                      while ((puVar21 == (undefined4 *)0x0 ||
                             (puVar16 = puVar21, cVar4 = (**(code **)(*piVar8 + 0x24))(puVar21),
                             cVar4 != '\0'))) {
                        if (fVar9 == 0.0) {
                          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                          pcVar1 = (code *)swi(3);
                          fVar11 = (float)(*pcVar1)(ppuVar19,puVar20,puVar21);
                          return fVar11;
                        }
                        uVar6 = (uint)fVar9 >> ((byte)uStack_140 & 0x1f) ^ (uint)fVar9;
                        uVar6 = uVar6 << ((byte)((ulonglong)uStack_140 >> 0x20) & 0x1f) ^ uVar6;
                        fVar9 = (float)(uVar6 >> ((byte)local_1c8 & 0x1f) ^ uVar6);
                        uVar10 = FUN_00734180(fVar9,0x19,10,10,1);
                        uStack_120 = 0x900000005;
                        uStack_118 = 7;
                        fStack_124 = fVar9;
                        puVar21 = (undefined4 *)FUN_00865340(&fStack_124,uVar10,1,1,0);
                      }
                    }
                    else {
                      if (fVar11 == 9.80909e-44) {
                        local_1a8 = (float)((uint)puVar21 >> 0xb);
                        do {
                          if (puVar21 != (undefined4 *)0x0) {
                            pcVar1 = *(code **)(*piVar8 + 0x28);
                            puVar16 = puVar21;
                            uVar10 = FUN_00734a80(puVar21,0);
                            piVar8 = piVar22;
                            cVar4 = (*pcVar1)(uVar10);
                            piVar22 = piVar8;
                            if (cVar4 == '\0') goto LAB_005427b6;
                          }
                          if (fVar9 == 0.0) {
                            FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                            pcVar1 = (code *)swi(3);
                            fVar11 = (float)(*pcVar1)(ppuVar19,puVar20,puVar21);
                            return fVar11;
                          }
                          uVar6 = (uint)fVar9 >> ((byte)uStack_140 & 0x1f) ^ (uint)fVar9;
                          uVar6 = uVar6 << ((byte)((ulonglong)uStack_140 >> 0x20) & 0x1f) ^ uVar6;
                          fVar9 = (float)(uVar6 >> ((byte)local_1c8 & 0x1f) ^ uVar6);
                          uVar6 = FUN_00734900(fVar9);
                          puVar21 = (undefined4 *)(uVar6 | ((uint)local_1a8 & 1) << 0xb);
                        } while( true );
                      }
                      if (fVar11 == 1.4013e-43) {
                        if ((puVar21 == (undefined4 *)0x19) ||
                           (((local_190 = puVar21, FUN_004288a0(&fStack_130,&local_190),
                             *(char *)((int)fStack_128 + 0xd) == '\0' &&
                             (*(int *)((int)fStack_128 + 0x10) <= (int)puVar21)) &&
                            (fStack_128 != (float)piVar8[8])))) {
                          bVar17 = false;
                        }
                        else {
                          bVar17 = true;
                        }
                        if ((puVar21 == (undefined4 *)0x0) || (bVar17)) {
                          puVar16 = (undefined4 *)(**(code **)(*piVar8 + 0x84))(0);
                        }
                      }
                    }
                  }
                  else if (fVar11 == 4.90454e-43) {
                    while ((puVar21 == (undefined4 *)0x0 ||
                           (cVar4 = (**(code **)(*piVar8 + 0x2c))(puVar21), puVar16 = puVar21,
                           cVar4 != '\0'))) {
                      puVar21 = (undefined4 *)FUN_00733ca0(0);
                    }
                  }
                }
              }
LAB_005427b6:
              local_1c8 = (float *)FUN_006f0090(unaff_EDI,0);
              if (local_1c8 != (float *)0x0) {
                uVar18 = FUN_00a68490();
                pfVar5 = local_1c8;
                local_1a8 = (float)(uVar18 >> 0x20);
                lVar2 = (uVar18 & 0xffffffff) * 0x431bde82;
                local_1bc = (char *)((ulonglong)lVar2 >> 0x20);
                lVar3 = (ulonglong)(uint)local_1a8 * 0xd7b634db +
                        ((uVar18 & 0xffffffff) * 0xd7b634db >> 0x20);
                uVar14 = (uint)((ulonglong)lVar3 >> 0x20);
                uVar6 = (int)local_1bc + (uint)CARRY4((uint)lVar2,(uint)lVar3);
                lVar2 = (ulonglong)(uint)local_1a8 * 0x431bde82 +
                        (ulonglong)CONCAT14(CARRY4(uVar14,uVar6),uVar14 + uVar6);
                uStack_188 = (uint)((ulonglong)lVar2 >> 0x20);
                pfVar7 = local_1c8 + 0xf2;
                uVar6 = (uint)lVar2 >> 0x12 | uStack_188 * 0x4000;
                uStack_188 = uStack_188 >> 0x12;
                local_1c8[0xd] = 0.0;
                local_1c8[0xe] = 0.0;
                if (*pfVar7 != 0.0) {
                  pfStack_18c = pfVar7;
                  FUN_004cf210(&pfStack_18c);
                }
                fVar11 = *pfVar5;
                *pfVar7 = 0.0;
                pfVar5[0xcf] = (float)pfStack_1d0;
                pfVar5[0xd0] = (float)pfStack_1cc;
                pfVar5[0xd8] = DAT_00c7b640;
                pfVar5[0xd9] = DAT_00c7b644;
                (**(code **)((int)fVar11 + 4))(unaff_EDI,local_1ac,puVar16,local_19c);
                iVar12 = iStack_198;
                fVar11 = *(float *)(*(int *)(iStack_198 + 0x18300) + 0x1214);
                *(int *)(*(int *)(iStack_198 + 0x18300) + 0x1214) = (int)fVar11 + 1;
                pfVar5[8] = fVar11;
                FUN_00418500(pfVar5);
                cVar4 = FUN_007078f0(pfVar5);
                if (cVar4 != '\0') {
                  FUN_007079c0(pfVar5,extraout_ECX);
                }
                if ((*(char *)((int)pfVar5 + 0x172) != '\0') &&
                   (*(int *)(iVar12 + 0x67758) != *(int *)(iVar12 + 0x6775c))) {
                  local_148 = (float *)pfVar5[0xb];
                  pfVar7 = (float *)pfVar5[10];
                  local_14c = pfVar7;
                  FUN_009e24a0(&puStack_1c4,&local_14c);
                  if (puStack_1c4 == *(undefined4 **)(iVar12 + 0x67780)) {
                    uStack_170 = 0xffffffff;
                    pfStack_174 = pfVar7;
                    puStack_1c4 = (undefined4 *)FUN_009e24a0(&fStack_134,&pfStack_174);
                    puStack_1c4 = (undefined4 *)*puStack_1c4;
                    if (puStack_1c4 == *(undefined4 **)(iVar12 + 0x67780)) goto LAB_00542a21;
                  }
                  uVar14 = 0;
                  piVar8 = (int *)(DAT_00c71678 + 0x1baa8);
                  if (*(int *)(DAT_00c71678 + 0x1baac) - *piVar8 >> 2 != 0) {
                    do {
                      if (piVar8[1] - *piVar8 >> 2 == 0) {
                        FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
                      }
                      FUN_009e0680(6,pfVar5,&pfStack_1d0,&DAT_00c7b640);
                      uVar14 = uVar14 + 1;
                      piVar8 = (int *)(DAT_00c71678 + 0x1baa8);
                    } while (uVar14 < (uint)(*(int *)(DAT_00c71678 + 0x1baac) - *piVar8 >> 2));
                  }
                }
LAB_00542a21:
                uVar18 = FUN_00a68490();
                uVar14 = (uint)(uVar18 >> 0x20);
                lVar2 = (uVar18 & 0xffffffff) * 0x431bde82;
                local_1a8 = (float)((ulonglong)lVar2 >> 0x20);
                lVar3 = (ulonglong)uVar14 * 0x431bde82;
                local_1bc = (char *)lVar3;
                uVar18 = (ulonglong)uVar14 * 0xd7b634db +
                         ((uVar18 & 0xffffffff) * 0xd7b634db >> 0x20);
                uVar15 = (uint)(uVar18 >> 0x20);
                lVar2 = lVar2 + (uVar18 & 0xffffffff);
                iStack_198 = (int)lVar2;
                uVar14 = (uint)((ulonglong)lVar2 >> 0x20);
                lVar3 = lVar3 + (ulonglong)CONCAT14(CARRY4(uVar15,uVar14),uVar15 + uVar14);
                uVar13 = (uint)((ulonglong)lVar3 >> 0x20);
                uVar14 = (uint)lVar3 >> 0x12 | uVar13 * 0x4000;
                uVar15 = uVar14 - uVar6;
                bVar17 = CARRY4(DAT_00c7b630,uVar15);
                DAT_00c7b630 = DAT_00c7b630 + uVar15;
                DAT_00c7b634 = DAT_00c7b634 +
                               (((uVar13 >> 0x12) - uStack_188) - (uint)(uVar14 < uVar6)) +
                               (uint)bVar17;
              }
              (**(code **)((int)*local_1c8 + 0xc))();
              in_ECX = local_14c;
              puVar16 = local_190;
              pfVar7 = local_148;
            }
            in_ECX[0x104] = (float)((int)in_ECX[0x104] + 1);
            puVar16 = (undefined4 *)((int)puVar16 + -1);
            fVar11 = in_ECX[0x104];
            local_190 = puVar16;
          } while (puVar16 != (undefined4 *)0x0);
        }
      }
    }
    goto LAB_00542acf;
  }
  if (0 < (int)in_ECX[0x2e8]) {
    in_ECX[0x2e8] = (float)(((int)in_ECX[0xe8] - (int)in_ECX[0xe9]) + (int)in_ECX[0x2e8]);
  }
  local_1bc = (char *)0x0;
  local_1c0 = "j";
  FUN_007e6300();
  local_1bc = (char *)0x0;
  local_1c0 = "Idle";
  puStack_1c4 = (undefined4 *)0x541de2;
  FUN_0040a380();
  if (in_ECX[0x3c7] != -NAN) {
    local_1bc = (char *)((int)&uStack_140 + 4);
    local_1c0 = (char *)0x541dfa;
    pfVar5 = (float *)FUN_006d82d0();
    local_1a8 = *pfVar5;
    local_1ac = pfVar5[1];
    if ((local_1a8 != DAT_00c7b640) || (local_1ac != DAT_00c7b644)) {
      *(bool *)(in_ECX + 0x52) = local_1a8 < 0.0;
    }
  }
  if (in_ECX[0x3c7] == -NAN) {
    if (90000.0 <= local_1ac * local_1ac + local_1a8 * local_1a8) goto LAB_00542acf;
    local_1bc = "j";
    iVar12 = FUN_006be840();
    local_1bc = (char *)0x0;
    local_1c0 = (char *)0x0;
    puStack_1c4 = (undefined4 *)0x0;
    local_184 = *(float *)(iVar12 + 0x33c);
    local_180 = *(float *)(iVar12 + 0x340);
    local_1c8 = (float *)0x3e7;
    pfStack_1d0 = &local_184;
    pfStack_1cc = (float *)0x3;
    cVar4 = FUN_007f0df0(pfVar7);
    if (cVar4 == '\0') goto LAB_00542acf;
    local_1bc = (char *)0x541ef0;
    uVar6 = FUN_006eef60();
    if (uVar6 % 0x14 != 0) goto LAB_00542acf;
  }
  else {
    local_1bc = (char *)0x7;
    local_1c0 = (char *)0x0;
    puStack_1c4 = (undefined4 *)0x541e62;
    cVar4 = FUN_006cae60();
    if (cVar4 == '\0') {
      local_1bc = (char *)0x9;
      local_1c0 = (char *)0x541e73;
      cVar4 = FUN_006d8260();
      if (cVar4 == '\0') goto LAB_00542acf;
    }
  }
  if ((int)in_ECX[0x2e8] < 1) {
    fVar11 = 1.26117e-43;
    in_ECX[0x2d9] = 2.24208e-44;
    if (in_ECX[0x3c7] != -NAN) {
      fVar11 = 8.40779e-44;
    }
    in_ECX[0x2e8] = fVar11;
    fVar9 = local_1a8;
    fVar11 = local_1ac;
    if (in_ECX[0x3c7] != -NAN) {
      local_1bc = local_144;
      local_1c0 = (char *)0x541f43;
      pfVar7 = (float *)FUN_006d85a0();
      fVar9 = *pfVar7;
      fVar11 = pfVar7[1];
    }
    if ((fVar9 != DAT_00c7b640) || (fVar11 != DAT_00c7b644)) {
      *(bool *)(in_ECX + 0x52) = fVar9 < 0.0;
    }
  }
LAB_00542acf:
  iVar12 = DAT_00c71678;
  fVar11 = (float)((uint)in_ECX[0x5a] & 0x4000);
  if (fVar11 == 0.0) {
    local_1bc = (char *)0x542aec;
    fVar11 = (float)FUN_006fd350();
    if ((SUB41(fVar11,0) == '\0') &&
       (fVar11 = (float)(*(int *)(iVar12 + 0x264f8) / 7), *(int *)(iVar12 + 0x264f8) % 7 == 0)) {
      local_1bc = (char *)0x542b07;
      iVar12 = FUN_006eef60();
      local_1bc = (char *)((float)((double)iVar12 + (double)(&DAT_00bacb00)[-(iVar12 >> 0x1f)]) *
                           2.3283064e-10 * 0.5 + 0.4);
      local_1c0 = (char *)0x542b44;
      fVar11 = (float)FUN_006b64d0();
    }
  }
  if (*(char *)((int)in_ECX + 0x173) != '\0') {
    local_190 = (undefined4 *)0x1b;
    local_194 = (undefined4 *)0x0;
    local_1bc = (char *)0x542b6a;
    FUN_006c07e0();
    fVar11 = 0.0;
    if (local_190 != (undefined4 *)0x0) {
      local_1bc = (char *)0xffffffff;
      local_1c0 = (char *)0x0;
      puStack_1c4 = local_194;
      local_1c8 = (float *)local_190;
      pfStack_1cc = (float *)0x542b82;
      FUN_006c0f30();
      fVar11 = in_ECX[0xe1];
      *(undefined1 *)((int)in_ECX + 0x173) = 0;
      in_ECX[0xe0] = fVar11;
      in_ECX[0x104] = 0.0;
      in_ECX[0x2e8] = 0.0;
      in_ECX[0x2d9] = 4.2039e-45;
    }
  }
  in_ECX[0xdb] = in_ECX[0xdb] * 0.8;
  return fVar11;
}

