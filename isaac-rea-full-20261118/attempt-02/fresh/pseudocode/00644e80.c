/* Static decompiler output; not original source. Address 0x00644e80 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_00644e80(char param_1)

{
  byte bVar1;
  byte *pbVar2;
  code *pcVar3;
  longlong lVar4;
  longlong lVar5;
  char cVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  int *piVar13;
  float *pfVar14;
  int *in_ECX;
  byte *pbVar15;
  undefined4 extraout_ECX;
  uint uVar16;
  int *piVar17;
  uint unaff_EDI;
  bool bVar18;
  float fVar19;
  undefined8 uVar20;
  ulonglong uVar21;
  float fVar22;
  undefined1 *puVar23;
  int iStack_12c;
  int aiStack_128 [2];
  float fStack_120;
  int *apiStack_11c [2];
  int local_114;
  int iStack_110;
  uint uStack_10c;
  int *local_108;
  float fStack_104;
  float fStack_100;
  int iStack_fc;
  float fStack_f8;
  float fStack_f4;
  int *local_e8;
  float fStack_e4;
  float fStack_e0;
  uint uStack_d8;
  float fStack_d4;
  float afStack_d0 [4];
  uint uStack_c0;
  int iStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined8 uStack_a4;
  undefined4 uStack_9c;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  uint local_5c;
  int *local_58;
  uint auStack_38 [11];
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&iStack_12c;
  uVar8 = in_ECX[0x104];
  iVar11 = *(int *)(uVar8 + 0x340);
  in_ECX[0xcf] = *(int *)(uVar8 + 0x33c);
  in_ECX[0xd0] = iVar11;
  in_ECX[0xd8] = DAT_00c7b640;
  in_ECX[0xd9] = DAT_00c7b644;
  if (param_1 != '\0') {
    return uVar8;
  }
  iVar11 = in_ECX[0x362];
  if (iVar11 == 0) {
    in_ECX[0x362] = 1;
    in_ECX[0x353] = 0;
    uVar8 = FUN_0040a380(&DAT_00b1bc54,0);
    return uVar8;
  }
  if (iVar11 == 1) {
    if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
      iVar11 = FUN_006eef60();
      fVar19 = (float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) * 2.3283064e-10;
      if (0.1 <= fVar19) {
        if (0.5 <= fVar19) {
          puVar23 = &DAT_00b1bc54;
        }
        else {
          puVar23 = &DAT_00b1d428;
        }
      }
      else {
        puVar23 = &DAT_00b1d43c;
      }
      cVar6 = FUN_0040a5d0(puVar23,1);
      if (cVar6 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x23) = 1;
      }
    }
    fVar19 = DAT_00c71678;
    if ((in_ECX[0x5a] & 0x4000U) != 0) {
      return in_ECX[0x5a] & 0x4000U;
    }
    uVar8 = FUN_006fd350();
    if ((char)uVar8 != '\0') {
      return uVar8;
    }
    uVar8 = *(uint *)((int)fVar19 + 0x264f8) & 0x80000003;
    if ((int)uVar8 < 0) {
      uVar8 = (uVar8 - 1 | 0xfffffffc) + 1;
    }
    if (uVar8 != 0) {
      return uVar8;
    }
    iVar11 = in_ECX[0xc];
    if (iVar11 < 1) {
      return 0;
    }
    uVar8 = FUN_006eef60();
    if (iVar11 <= (int)(uVar8 % 10000)) {
      return uVar8 / 10000;
    }
    local_114 = 0x1fd;
    FUN_00956780();
    uVar8 = FUN_0092dc30(local_114,0x3f800000,0,0,0x3f800000,0);
    in_ECX[0x362] = 2;
    return uVar8;
  }
  if (iVar11 - 2U != 0) {
    return iVar11 - 2U;
  }
  pbVar2 = (byte *)in_ECX[0x1f];
  local_108 = in_ECX;
  if (pbVar2 != (byte *)0x0) {
    pbVar7 = pbVar2;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar7 = *(byte **)pbVar2;
    }
    pbVar15 = &DAT_00b1e7b0;
    do {
      bVar1 = *pbVar7;
      bVar18 = bVar1 < *pbVar15;
      if (bVar1 != *pbVar15) {
LAB_00644f50:
        uVar8 = -(uint)bVar18 | 1;
        goto LAB_00644f55;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar7[1];
      bVar18 = bVar1 < pbVar15[1];
      if (bVar1 != pbVar15[1]) goto LAB_00644f50;
      pbVar7 = pbVar7 + 2;
      pbVar15 = pbVar15 + 2;
    } while (bVar1 != 0);
    uVar8 = 0;
LAB_00644f55:
    if ((uVar8 == 0) && ((uVar8 = 0, pbVar2[0x34] == 0 || ((char)in_ECX[0x23] != '\0'))))
    goto LAB_00644f81;
  }
  uVar8 = FUN_0040a5d0(&DAT_00b1e7b0,1);
  if ((char)uVar8 != '\0') {
    uVar8 = FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0x23) = 1;
  }
LAB_00644f81:
  if ((in_ECX[0x1f] == 0) || (uVar8 = FUN_0040add0(&DAT_00b1d3b0), (char)uVar8 == '\0')) {
    return uVar8;
  }
  local_e8 = (int *)0x4d;
  FUN_00956780();
  FUN_0092dc30(local_e8,0x3f800000,2,0,0x3f800000,0);
  *(undefined4 *)(in_ECX[0x104] + 0x13bc) = 0;
  cVar6 = FUN_007c3100(0,0,0);
  if (cVar6 == '\0') {
    local_6c = local_108[0xcf];
    local_68 = local_108[0xd0];
    local_7c = local_108[10];
    local_64 = local_108[0xd8];
    local_78 = local_108[0xb];
    local_74 = local_108[0xd];
    local_70 = local_108[0xe];
    local_60 = local_108[0xd9];
    if ((local_108[0x5a] & 0x20000000U) == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = 2;
    }
    if ((local_108[0x5b] & 0x400000U) == 0) {
      uVar9 = 0;
    }
    else {
      uVar9 = 4;
    }
    local_5c = uVar9 | uVar8 | (uint)((local_108[0x5a] & 0x100U) != 0);
    local_58 = local_108;
    (**(code **)(*(int *)in_ECX[0x104] + 0x20))(0x3f800000,0x2002800,0,&local_7c,0x1e);
    in_ECX = apiStack_11c[0];
    uVar20 = FUN_00435c70();
    (*(code *)((ulonglong)uVar20 >> 0x20))((int)uVar20);
    uVar10 = FUN_006eef60();
    uStack_ac = *(undefined4 *)(in_ECX[0x104] + 0x33c);
    uStack_a8 = *(undefined4 *)(in_ECX[0x104] + 0x340);
    FUN_006fe410(1000,2,&uStack_ac,&DAT_00c7b640,0,3,uVar10,0);
    local_114 = 3;
    do {
      iVar11 = FUN_006eef60();
      fStack_120 = (float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) *
                   2.3283064e-10 * 3.14;
      fStack_120 = fStack_120 + fStack_120;
      iVar11 = FUN_006eef60();
      apiStack_11c[0] =
           (int *)((float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) *
                   2.3283064e-10 * 15.0 + 6.0);
      fVar19 = fStack_120;
      FUN_0041d540();
      fStack_d4 = fVar19 * (float)apiStack_11c[0];
      fVar19 = fStack_120;
      FUN_0041d520();
      afStack_d0[0] = fVar19 * (float)apiStack_11c[0];
      uVar9 = FUN_006eef60();
      uVar16 = 0;
      uStack_d8 = 0;
      uVar8 = (uVar9 & 1) + 1;
      uStack_c0 = uVar8;
      uVar12 = FUN_006eef60();
      iStack_bc = (uVar9 & 1) + 5 + uVar12 % 6;
      if (iStack_bc != 0) {
        do {
          iVar11 = FUN_006eef60();
          fVar19 = ((float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) *
                    2.3283064e-10 * 10.0 - 5.0) * 0.017453292;
          fStack_100 = fVar19;
          FUN_0041d540();
          fStack_104 = fVar19;
          FUN_0041d520();
          iVar11 = FUN_006eef60();
          fStack_e0 = (float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) *
                      2.3283064e-10;
          fStack_e4 = (fStack_d4 * fStack_104 - afStack_d0[0] * fStack_100) * fStack_e0;
          fStack_e0 = (fStack_d4 * fStack_100 + afStack_d0[0] * fStack_104) * fStack_e0;
          fStack_f8 = *(float *)(in_ECX[0x104] + 0x33c) + fStack_e4;
          fStack_f4 = *(float *)(in_ECX[0x104] + 0x340) + fStack_e0;
          fStack_b4 = fStack_e4;
          fStack_b0 = fStack_e0;
          fVar19 = (float)FUN_006eef60();
          if (uVar16 < uVar8) {
            uStack_a4 = CONCAT44(fStack_e0 * 0.2,fStack_e4 * 0.2);
            piVar13 = (int *)FUN_006fe410(1000,5,&fStack_f8,&uStack_a4,0,0,fVar19,0);
            (**(code **)(*piVar13 + 0xc))();
            uStack_d8 = uVar16;
          }
          else {
            fStack_100 = DAT_00c71678;
            fVar22 = 0.0;
            aiStack_128[0] = 99;
            apiStack_11c[0] = (int *)&DAT_00000005;
            uStack_10c = 1000;
            fStack_104 = fVar19;
            FUN_008646e0(&uStack_10c,apiStack_11c,&fStack_f8,&fStack_b4,0,aiStack_128,&fStack_104);
            if (1 < *(int *)((int)DAT_00c71678 + 0x26614)) {
              piVar13 = *(int **)((int)DAT_00c71678 + 0x26620);
              piVar17 = piVar13;
              uVar8 = FUN_006eef60();
              uStack_a4 = 0x900000005;
              uStack_9c = 7;
              if (aiStack_128[0] == 5) {
                if (unaff_EDI < 0x12d) {
                  if (unaff_EDI == 300) {
                    while ((fVar22 == 0.0 ||
                           (cVar6 = (**(code **)(*piVar13 + 0x24))(fVar22), cVar6 != '\0'))) {
                      if (uVar8 == 0) {
                        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                        pcVar3 = (code *)swi(3);
                        uVar8 = (*pcVar3)();
                        return uVar8;
                      }
                      uVar8 = uVar8 >> ((byte)uStack_a4 & 0x1f) ^ uVar8;
                      uVar8 = uVar8 << ((byte)((ulonglong)uStack_a4 >> 0x20) & 0x1f) ^ uVar8;
                      uVar8 = uVar8 >> 7 ^ uVar8;
                      uVar10 = FUN_00734180(uVar8,0x19,10,10,1);
                      auStack_38[1] = 5;
                      auStack_38[2] = 9;
                      auStack_38[3] = 7;
                      auStack_38[0] = uVar8;
                      fVar22 = (float)FUN_00865340(auStack_38,uVar10,1,1,0);
                    }
                  }
                  else {
                    if (unaff_EDI == 0x46) {
                      uStack_10c = (uint)fVar22 >> 0xb;
                      do {
                        if (fVar22 != 0.0) {
                          pcVar3 = *(code **)(*piVar13 + 0x28);
                          uVar10 = FUN_00734a80(fVar22,0);
                          piVar13 = piVar17;
                          cVar6 = (*pcVar3)(uVar10);
                          piVar17 = piVar13;
                          if (cVar6 == '\0') goto LAB_0064567d;
                        }
                        if (uVar8 == 0) {
                          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                          pcVar3 = (code *)swi(3);
                          uVar8 = (*pcVar3)();
                          return uVar8;
                        }
                        uVar8 = uVar8 >> ((byte)uStack_a4 & 0x1f) ^ uVar8;
                        uVar8 = uVar8 << ((byte)((ulonglong)uStack_a4 >> 0x20) & 0x1f) ^ uVar8;
                        uVar8 = uVar8 >> 7 ^ uVar8;
                        uVar9 = FUN_00734900(uVar8);
                        fVar22 = (float)(uVar9 | (uStack_10c & 1) << 0xb);
                      } while( true );
                    }
                    if (unaff_EDI == 100) {
                      fVar19 = fVar22;
                      if ((fVar22 == 3.50325e-44) ||
                         (((fStack_d4 = fVar22, FUN_004288a0(&local_6c,&fStack_d4),
                           *(char *)(local_64 + 0xd) == '\0' &&
                           (*(int *)(local_64 + 0x10) <= (int)fVar22)) && (local_64 != piVar13[8])))
                         ) {
                        bVar18 = false;
                      }
                      else {
                        bVar18 = true;
                      }
                      if ((fVar22 == 0.0) || (fVar22 = fVar19, bVar18)) {
                        fVar22 = (float)(**(code **)(*piVar13 + 0x84))(0);
                      }
                    }
                  }
                }
                else if (unaff_EDI == 0x15e) {
                  while ((fVar22 == 0.0 ||
                         (cVar6 = (**(code **)(*piVar13 + 0x2c))(fVar22), cVar6 != '\0'))) {
                    fVar22 = (float)FUN_00733ca0(0);
                  }
                }
              }
            }
LAB_0064567d:
            piVar13 = (int *)FUN_006f0090(aiStack_128[0],0);
            if (piVar13 != (int *)0x0) {
              uVar21 = FUN_00a68490();
              uStack_10c = (uint)(uVar21 >> 0x20);
              lVar4 = (uVar21 & 0xffffffff) * 0x431bde82;
              iStack_12c = (int)((ulonglong)lVar4 >> 0x20);
              lVar5 = (ulonglong)uStack_10c * 0xd7b634db +
                      ((uVar21 & 0xffffffff) * 0xd7b634db >> 0x20);
              uVar9 = (uint)((ulonglong)lVar5 >> 0x20);
              uVar8 = iStack_12c + (uint)CARRY4((uint)lVar4,(uint)lVar5);
              lVar4 = (ulonglong)uStack_10c * 0x431bde82 +
                      (ulonglong)CONCAT14(CARRY4(uVar9,uVar8),uVar9 + uVar8);
              uVar9 = (uint)((ulonglong)lVar4 >> 0x20);
              piVar17 = piVar13 + 0xf2;
              uVar8 = (uint)lVar4 >> 0x12 | uVar9 * 0x4000;
              fStack_e4 = (float)(uVar9 >> 0x12);
              piVar13[0xd] = 0;
              piVar13[0xe] = 0;
              if (*piVar17 != 0) {
                local_e8 = piVar17;
                FUN_004cf210(&local_e8);
              }
              *piVar17 = 0;
              piVar13[0xcf] = local_114;
              piVar13[0xd0] = iStack_110;
              piVar13[0xd8] = (int)fStack_100;
              piVar13[0xd9] = iStack_fc;
              (**(code **)(*piVar13 + 4))(aiStack_128[0],unaff_EDI,fVar22,fStack_120);
              piVar17 = apiStack_11c[0];
              iVar11 = *(int *)(apiStack_11c[0][0x60c0] + 0x1214);
              *(int *)(apiStack_11c[0][0x60c0] + 0x1214) = iVar11 + 1;
              piVar13[8] = iVar11;
              FUN_00418500(piVar13);
              cVar6 = FUN_007078f0(piVar13);
              if (cVar6 != '\0') {
                FUN_007079c0(piVar13,extraout_ECX);
              }
              if ((*(char *)((int)piVar13 + 0x172) != '\0') &&
                 (piVar17[0x19dd6] != piVar17[0x19dd7])) {
                fStack_b4 = (float)piVar13[0xb];
                fVar19 = (float)piVar13[10];
                fStack_b8 = fVar19;
                FUN_009e24a0(&fStack_f8,&fStack_b8);
                if (fStack_f8 == (float)piVar17[0x19de0]) {
                  uStack_ac = 0xffffffff;
                  fStack_b0 = fVar19;
                  pfVar14 = (float *)FUN_009e24a0(&local_70,&fStack_b0);
                  fStack_f8 = *pfVar14;
                  if (fStack_f8 == (float)piVar17[0x19de0]) goto LAB_006458e9;
                }
                uVar9 = 0;
                piVar17 = (int *)((int)DAT_00c71678 + 0x1baa8);
                if (*(int *)((int)DAT_00c71678 + 0x1baac) - *piVar17 >> 2 != 0) {
                  do {
                    if (piVar17[1] - *piVar17 >> 2 == 0) {
                      FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
                    }
                    FUN_009e0680(6,piVar13,&local_114,afStack_d0);
                    uVar9 = uVar9 + 1;
                    piVar17 = (int *)((int)DAT_00c71678 + 0x1baa8);
                  } while (uVar9 < (uint)(*(int *)((int)DAT_00c71678 + 0x1baac) - *piVar17 >> 2));
                }
              }
LAB_006458e9:
              uVar21 = FUN_00a68490();
              uVar9 = (uint)(uVar21 >> 0x20);
              lVar4 = (uVar21 & 0xffffffff) * 0x431bde82;
              uStack_10c = (uint)((ulonglong)lVar4 >> 0x20);
              lVar5 = (ulonglong)uVar9 * 0x431bde82;
              iStack_12c = (int)lVar5;
              uVar21 = (ulonglong)uVar9 * 0xd7b634db + ((uVar21 & 0xffffffff) * 0xd7b634db >> 0x20);
              uVar12 = (uint)(uVar21 >> 0x20);
              lVar4 = lVar4 + (uVar21 & 0xffffffff);
              apiStack_11c[0] = (int *)lVar4;
              uVar9 = (uint)((ulonglong)lVar4 >> 0x20);
              lVar5 = lVar5 + (ulonglong)CONCAT14(CARRY4(uVar12,uVar9),uVar12 + uVar9);
              uVar16 = (uint)((ulonglong)lVar5 >> 0x20);
              uVar9 = (uint)lVar5 >> 0x12 | uVar16 * 0x4000;
              uVar12 = uVar9 - uVar8;
              bVar18 = CARRY4(DAT_00c7b630,uVar12);
              DAT_00c7b630 = DAT_00c7b630 + uVar12;
              DAT_00c7b634 = DAT_00c7b634 +
                             (((uVar16 >> 0x12) - (int)fStack_e4) - (uint)(uVar9 < uVar8)) +
                             (uint)bVar18;
            }
            (**(code **)(*piVar13 + 0xc))();
            piVar13[0x105] = -0x3f000000;
            uVar8 = uStack_c0;
            in_ECX = local_108;
          }
          uVar16 = uStack_d8 + 1;
          uStack_d8 = uVar16;
        } while ((int)uVar16 < iStack_bc);
      }
      local_114 = local_114 + -1;
    } while (local_114 != 0);
    local_114 = 0;
  }
  uVar10 = FUN_006eef60();
  piVar13 = (int *)FUN_006fe410(1000,6,in_ECX + 0xcf,&DAT_00c7b640,0,0,uVar10,0);
  FUN_00407ae0();
  piVar13[0x114] = 1;
  (**(code **)(*piVar13 + 0xc))();
  FUN_0078f840(0x290,0,0,1);
  uVar8 = (**(code **)(*in_ECX + 0x28))();
  return uVar8;
}

