/* Static decompiler output; not original source. Address 0x0051f2f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0051f2f0(void)

{
  code *pcVar1;
  char cVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  float *in_ECX;
  float *extraout_ECX;
  undefined4 *extraout_ECX_00;
  int iVar8;
  int iVar9;
  float *pfVar10;
  bool bVar11;
  bool bVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float *pfVar16;
  undefined1 *puVar17;
  undefined4 uVar18;
  undefined1 local_17c [40];
  undefined1 local_154 [8];
  float *local_14c;
  float local_148;
  float local_144;
  float local_140;
  char local_13c [4];
  int local_138 [2];
  float local_130;
  float *local_12c;
  undefined4 local_128;
  float *local_124;
  float *local_120;
  float local_11c;
  float *local_118;
  float *local_114;
  float *local_110;
  float local_10c;
  char local_105;
  float *local_104;
  float *local_100;
  float local_fc;
  float local_f8;
  float *local_f4;
  char local_ed;
  float local_ec;
  float *local_e8;
  float *local_e4;
  float *local_e0;
  float *local_dc;
  undefined1 *local_d8;
  float *local_d4;
  undefined1 local_d0 [12];
  undefined4 local_c4;
  undefined4 local_bc;
  uint local_78;
  undefined4 local_74;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af45b0;
  local_1c = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  fVar14 = in_ECX[0x2d9];
  local_24 = uVar3;
  if (fVar14 == 0.0) {
    if (((in_ECX[10] == 1.28919e-43) && (in_ECX[0xb] == 1.4013e-45)) && (in_ECX[0x2fb] == 0.0)) {
      local_d4 = (float *)(1 - (int)in_ECX[0xc]);
      local_dc = (float *)0xc9742400;
      local_d8 = (undefined1 *)fVar14;
      puStack_20 = &stack0xfffffffc;
      FUN_006d0c60(local_13c,0x5c,1);
      local_14 = 0;
      local_ec = 0.0;
      iVar5 = local_138[0];
      if (local_130 != 0.0) {
        do {
          fVar14 = *(float *)(iVar5 + (int)local_ec * 4);
          pfVar16 = local_dc;
          puVar17 = local_d8;
          if ((fVar14 != 0.0) &&
             (((((1 < *(int *)(DAT_00c71678 + 0x26614) && (*(int *)((int)fVar14 + 0x28) == 1)) ||
                (*(int *)((int)fVar14 + 0x28) - 10U < 0x3de)) &&
               ((iVar5 = local_138[0], *(float **)((int)fVar14 + 0x30) == local_d4 &&
                (*(int *)((int)fVar14 + 0x3c0) == 0)))) && (*(int *)((int)fVar14 + 0xbec) == 0)))) {
            fVar13 = in_ECX[0xd0] - *(float *)((int)fVar14 + 0x340);
            fVar15 = in_ECX[0xcf] - *(float *)((int)fVar14 + 0x33c);
            fVar13 = fVar13 * fVar13 + fVar15 * fVar15;
            FUN_00435a50(uVar3);
            pfVar16 = (float *)(1000.0 - fVar13);
            iVar5 = local_138[0];
            puVar17 = (undefined1 *)fVar14;
            if ((local_d8 != (undefined1 *)0x0) && ((float)pfVar16 <= (float)local_dc)) {
              pfVar16 = local_dc;
              puVar17 = local_d8;
            }
          }
          local_d8 = puVar17;
          local_dc = pfVar16;
          puVar17 = local_d8;
          local_ec = (float)((int)local_ec + 1);
        } while ((uint)local_ec < (uint)local_130);
        if (local_d8 != (undefined1 *)0x0) {
          if (*(int *)((int)local_d8 + 0xbec) != 0) {
            local_d4 = (float *)((int)local_d8 + 0xbec);
            FUN_004cf210(&local_d4);
          }
          *(float *)((int)puVar17 + 0xbecU) = (float)in_ECX;
          FUN_004cdcf0((float *)((int)puVar17 + 0xbecU));
          if (in_ECX[0x2fb] != 0.0) {
            local_d4 = in_ECX + 0x2fb;
            FUN_004cf210(&local_d4);
          }
          in_ECX[0x2fb] = (float)puVar17;
          FUN_004cdcf0(in_ECX + 0x2fb);
          if (*(int *)((int)puVar17 + 0x3c0) != 0) {
            local_d4 = (float *)((int)puVar17 + 0x3c0);
            FUN_004cf210(&local_d4);
          }
          *(float *)((int)puVar17 + 0x3c0U) = (float)in_ECX;
          FUN_004cdcf0((float *)((int)puVar17 + 0x3c0U));
          if (in_ECX[0xef] != 0.0) {
            local_d4 = in_ECX + 0xef;
            FUN_004cf210(&local_d4);
          }
          in_ECX[0xef] = (float)puVar17;
          FUN_004cdcf0(in_ECX + 0xef);
          if ((in_ECX[0xf0] != 0.0) && (cVar2 = FUN_006ac530(), cVar2 != '\0')) {
            local_f4 = (float *)((int)in_ECX[0xf0] + 0xbec);
            if (*local_f4 != 0.0) {
              local_d4 = local_f4;
              FUN_004cf210(&local_d4);
            }
            *local_f4 = (float)puVar17;
            FUN_004cdcf0(local_f4);
          }
        }
      }
      if (local_13c[0] == '\0') {
        local_14 = 1;
        FUN_00a648b0(0,0);
      }
    }
    in_ECX[0x2d9] = 5.60519e-45;
    ExceptionList = local_1c;
    return;
  }
  local_14c = in_ECX;
  if (fVar14 == 5.60519e-45) {
    pcVar4 = "HeartBeat";
    if (in_ECX[10] == 1.28919e-43) {
      pcVar4 = "Heart";
    }
    puStack_20 = &stack0xfffffffc;
    FUN_0040a380(pcVar4,0);
    iVar5 = FUN_006be840();
    local_fc = *(float *)(iVar5 + 0x33c);
    local_f8 = *(float *)(iVar5 + 0x340);
    if ((in_ECX[10] == 1.28919e-43) && (in_ECX[0xb] == 1.4013e-45)) {
      fVar14 = in_ECX[0x2fb];
      local_11c = fVar14;
      if ((fVar14 == 0.0) || (cVar2 = FUN_006ac530(), cVar2 == '\0')) {
        FUN_007e33c0(&local_fc,0x3f800000,900,1);
      }
      else {
        if (in_ECX[0x3c7] == -NAN) {
          if (*(int *)((int)fVar14 + 0xf1c) == -1) {
            local_ed = FUN_00417430(0x100,0);
            local_110 = in_ECX + 0xcf;
            pfVar16 = (float *)((local_fc - in_ECX[0xcf]) * (local_fc - in_ECX[0xcf]) +
                               (local_f8 - in_ECX[0xd0]) * (local_f8 - in_ECX[0xd0]));
            FUN_00435a50();
            local_e8 = pfVar16;
            if (((int)in_ECX[0x2d4] < 1) ||
               (cVar2 = FUN_00a10630(&DAT_00c7b640), pfVar16 = extraout_ECX, cVar2 == '\0')) {
              pfVar16 = in_ECX + 0xcf;
            }
            local_118 = (float *)*pfVar16;
            local_114 = (float *)pfVar16[1];
            local_f4 = local_114;
            local_d4 = local_118;
            if ((*(int *)((int)fVar14 + 0xb50) < 1) ||
               (cVar2 = FUN_00a10630(&DAT_00c7b640), cVar2 == '\0')) {
              local_12c = *(float **)((int)fVar14 + 0x33c);
              local_100 = *(float **)((int)fVar14 + 0x340);
            }
            else {
              local_12c = (float *)*extraout_ECX_00;
              local_100 = (float *)extraout_ECX_00[1];
            }
            fVar14 = 20.0;
            if (in_ECX[0x2d6] <= 20.0) {
              fVar14 = in_ECX[0x2d6];
            }
            local_128 = 0;
            in_ECX[0x2d6] = fVar14;
            local_104 = local_12c;
            local_e4 = local_12c;
            local_e0 = local_100;
            local_dc = local_100;
            cVar2 = FUN_00417430(0x100,0);
            if ((cVar2 != '\0') || (in_ECX[0x3ce] != 0.0)) {
              local_128 = 900;
            }
            cVar2 = FUN_006ac710(0xe,in_ECX[8]);
            if (cVar2 != '\0') {
              FUN_007f0df0(in_ECX + 0xcf,&local_fc,1,local_128,0,0,0);
              if (local_ed == '\0') {
                bVar12 = (float)local_e8 == 170.0;
                bVar11 = 170.0 < (float)local_e8;
              }
              else {
                bVar12 = (float)local_e8 == 340.0;
                bVar11 = (float)local_e8 < 340.0;
              }
              if (bVar11 || bVar12) {
                fVar14 = ((float)local_100 - (float)local_f4) * ((float)local_100 - (float)local_f4)
                         + ((float)local_104 - (float)local_d4) *
                           ((float)local_104 - (float)local_d4);
                FUN_00435a50();
                if ((60.0 <= fVar14) &&
                   (((fVar14 <= 180.0 || (uVar3 = FUN_006eef60(), (uVar3 & 3) != 0)) &&
                    (cVar2 = FUN_007f0df0(&local_118,&local_e4,3,999,0,0,0), cVar2 != '\0')))) {
                  if (in_ECX[0xc] == 1.4013e-45) {
                    puVar17 = &DAT_bf800000;
                  }
                  else {
                    puVar17 = (undefined1 *)0x3f800000;
                  }
                  if ((in_ECX[0xcf] - *(float *)((int)local_11c + 0x33c)) * (float)puVar17 <= 4.0) {
                    in_ECX[0x2d4] =
                         (float)((int)in_ECX[0x2d4] + ((int)in_ECX[0xe8] - (int)in_ECX[0xe9]));
                    goto LAB_0051fa05;
                  }
                }
              }
              if ((int)in_ECX[0x2d4] < 1) {
                in_ECX[0x106] = (float)DAT_00c7b640;
                in_ECX[0x107] = (float)DAT_00c7b644;
              }
              in_ECX[0x2d4] = 4.2039e-45;
            }
LAB_0051fa05:
            cVar2 = FUN_006ac710(0x1e,in_ECX[8]);
            if (cVar2 != '\0') {
              FUN_004cf350();
            }
            if ((int)in_ECX[0x2d4] < 1) {
              in_ECX[0x2d5] = 0.0;
              in_ECX[0x2d6] = in_ECX[0x2d6] * 0.9;
              FUN_007e6300(1);
              in_ECX[0xdb] = in_ECX[0xdb] * 0.9;
              fVar14 = local_11c;
            }
            else {
              cVar2 = FUN_00a10600(&DAT_00c7b640);
              if ((cVar2 != '\0') || (20.0 < in_ECX[0x2d6])) {
                fVar14 = in_ECX[0x2fb];
                local_f4 = *(float **)((int)fVar14 + 0x340);
                fVar13 = *(float *)((int)fVar14 + 0x33c) - *local_110;
                pfVar16 = (float *)(((float)local_f4 - local_110[1]) *
                                    ((float)local_f4 - local_110[1]) + fVar13 * fVar13);
                FUN_00435a50();
                fVar13 = (local_f8 - in_ECX[0xd0]) * (local_f8 - in_ECX[0xd0]) +
                         (local_fc - in_ECX[0xcf]) * (local_fc - in_ECX[0xcf]);
                local_d4 = pfVar16;
                FUN_00435a50();
                puVar17 = (undefined1 *)0x3f800000;
                if (in_ECX[0xc] == 1.4013e-45) {
                  puVar17 = &DAT_bf800000;
                }
                local_10c = 0.0;
                pfVar16 = (float *)(in_ECX[0xcf] - *(float *)((int)fVar14 + 0x33c));
                if ((float)puVar17 * (float)pfVar16 <= 0.0) {
                  if (((float)local_d4 <= fVar13) || (250.0 <= fVar13)) {
                    local_100 = (float *)(in_ECX[0xd0] - (float)local_f4);
                    local_104 = pfVar16;
                  }
                  else {
                    local_100 = (float *)(in_ECX[0xd0] - local_f8);
                    local_104 = (float *)(in_ECX[0xcf] - local_fc);
                  }
                  puVar6 = (undefined4 *)FUN_00a10030(&local_118);
                  local_d8 = (undefined1 *)*puVar6;
                  local_10c = (float)puVar6[1];
                }
                else if (in_ECX[0xc] == 1.4013e-45) {
                  local_d8 = (undefined1 *)0x3f800000;
                }
                else {
                  local_d8 = &DAT_bf800000;
                }
                if (ABS(ABS((float)local_d8) - ABS(local_10c)) < 0.25) {
                  uVar3 = FUN_006eef60();
                  if ((uVar3 & 1) == 0) {
                    local_d8 = (undefined1 *)((float)local_d8 * 0.5);
                  }
                  else {
                    local_10c = local_10c * 0.5;
                  }
                }
                fVar14 = in_ECX[0xdb];
                if (fVar14 != 0.0) {
                  in_ECX[0xd8] = ((float)local_d8 * 1.5 * in_ECX[0xe7]) / fVar14 + in_ECX[0xd8];
                  in_ECX[0xd9] = (local_10c * 1.5 * in_ECX[0xe7]) / fVar14 + in_ECX[0xd9];
                }
                local_d8 = (undefined1 *)((float)local_d8 * 30.0 + in_ECX[0xcf]);
                local_f4 = (float *)0xc9742400;
                local_10c = local_10c * 30.0 + in_ECX[0xd0];
                local_120 = DAT_00c7b640;
                local_124 = DAT_00c7b644;
                local_ec = 0.0;
                if (0.0 < 7.0 - in_ECX[0x2d6] * 0.3) {
                  do {
                    iVar5 = FUN_006eef60();
                    local_e8 = (float *)((float)((double)iVar5 +
                                                (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) *
                                         2.3283064e-10 * 450.0 + 30.0);
                    iVar5 = FUN_006eef60();
                    fVar14 = (float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) *
                             2.3283064e-10 * 3.14;
                    pfVar16 = (float *)(fVar14 + fVar14);
                    local_d4 = pfVar16;
                    FUN_0041d540();
                    local_110 = (float *)((float)pfVar16 * (float)local_e8 + (float)local_d8);
                    pfVar16 = local_d4;
                    local_104 = local_110;
                    FUN_0041d520();
                    local_100 = (float *)((float)pfVar16 * 0.5 * (float)local_e8 + local_10c);
                    iVar8 = (int)(((float)local_110 - 40.0) / 40.0 + 0.5);
                    iVar5 = (int)(((float)local_100 - 120.0) / 40.0 + 0.5);
                    if ((((iVar8 < 0) ||
                         (iVar9 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc), iVar9 <= iVar8))
                        || (iVar5 < 0)) ||
                       (*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x10) <= iVar5)) {
                      pfVar16 = (float *)0xffffffff;
                    }
                    else {
                      pfVar16 = (float *)(iVar9 * iVar5 + iVar8);
                    }
                    local_e8 = pfVar16;
                    FUN_004288a0(local_138,&local_e8);
                    if (((*(char *)((int)local_130 + 0xd) == '\0') &&
                        (*(int *)((int)local_130 + 0x10) <= (int)pfVar16)) &&
                       (local_130 != in_ECX[0x2d7])) {
                      local_ec = local_ec - 0.7;
                    }
                    else {
                      FUN_004e45c0(local_154,&local_e8);
                      iVar5 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc);
                      local_104 = (float *)((float)((int)local_e8 % iVar5) * 40.0 + 40.0);
                      local_100 = (float *)((float)((int)local_e8 / iVar5) * 40.0 + 120.0);
                      iVar9 = (int)(((float)local_104 - 40.0) / 40.0 + 0.5);
                      iVar8 = (int)(((float)local_100 - 120.0) / 40.0 + 0.5);
                      if (((iVar9 < 0) || (iVar5 <= iVar9)) ||
                         ((iVar8 < 0 || (*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x10) <= iVar8)
                          ))) {
                        iVar9 = -1;
                      }
                      else {
                        iVar9 = iVar5 * iVar8 + iVar9;
                      }
                      local_e8 = local_104;
                      local_d4 = local_100;
                      iVar5 = FUN_007f0800(iVar9);
                      if (iVar5 == 0) {
                        cVar2 = FUN_007f0df0(in_ECX + 0xcf,&local_104,1,local_128,
                                             *(undefined1 *)(in_ECX + 0x2d3),0,0);
                        if (cVar2 != '\0') {
                          if (in_ECX[0xc] == 1.4013e-45) {
                            puVar17 = &DAT_bf800000;
                          }
                          else {
                            puVar17 = (undefined1 *)0x3f800000;
                          }
                          if (((float)local_e8 - (float)local_12c) * (float)puVar17 <= 4.0) {
                            local_105 = FUN_007f0df0(&local_fc,&local_104,3,999,0,0,0);
                            cVar2 = FUN_007f0df0(&local_e4,&local_104,3,999,0,0,0);
                            if (local_ed == '\0') {
                              puVar17 = (undefined1 *)0x3f800000;
                            }
                            else {
                              puVar17 = &DAT_bf800000;
                            }
                            if (cVar2 == '\0') {
                              local_140 = 90000.0;
                            }
                            else {
                              local_140 = 0.0;
                            }
                            local_110 = (float *)0x0;
                            if ((local_ed == '\0') && (local_105 == '\0')) {
                              local_110 = (float *)0x471c4000;
                            }
                            local_148 = (float)local_d4 - local_f8;
                            local_114 = (float *)((float)local_e8 - local_fc);
                            local_12c = local_e4;
                            local_dc = local_e0;
                            fVar14 = ((float)local_d4 - (float)local_e0) *
                                     ((float)local_d4 - (float)local_e0) +
                                     ((float)local_e8 - (float)local_e4) *
                                     ((float)local_e8 - (float)local_e4);
                            local_144 = (local_148 * local_148 + (float)local_114 * (float)local_114
                                        ) * (float)puVar17 * 0.25;
                            FUN_00435a50();
                            fVar14 = fVar14 - 170.0;
                            FUN_004e4690();
                            pfVar16 = (float *)((((local_144 - fVar14) -
                                                 (((float)local_dc - local_f8) * local_148 +
                                                 ((float)local_12c - local_fc) * (float)local_114))
                                                - local_140) + (float)local_110);
                            if ((float)local_f4 < (float)pfVar16) {
                              local_120 = local_e8;
                              local_124 = local_d4;
                              local_f4 = pfVar16;
                            }
                          }
                        }
                        if (((float)local_120 != (float)DAT_00c7b640) ||
                           ((float)local_124 != (float)DAT_00c7b644)) {
                          in_ECX[0x107] = (float)local_124;
                          in_ECX[0x106] = (float)local_120;
                          if (in_ECX[0x2d6] < 20.0) {
                            in_ECX[0x2d6] = in_ECX[0x2d6] * 0.5;
                          }
                        }
                      }
                    }
                    local_ec = local_ec + 1.0;
                  } while (local_ec < 7.0 - in_ECX[0x2d6] * 0.3);
                }
              }
              pfVar16 = in_ECX + 0x106;
              cVar2 = FUN_00a10630(&DAT_00c7b640);
              fVar14 = local_11c;
              if (cVar2 != '\0') {
                cVar2 = FUN_006ac710(10,in_ECX[8]);
                if (cVar2 != '\0') {
                  cVar2 = FUN_007f0df0(&local_fc,pfVar16,1,local_128,*(undefined1 *)(in_ECX + 0x2d3)
                                       ,0,0);
                  if ((cVar2 == '\0') || (20.0 < in_ECX[0x2d6] || in_ECX[0x2d6] == 20.0)) {
                    fVar14 = *pfVar16;
                    fVar13 = local_f8 - in_ECX[0x107];
                    if ((40000.0 <= fVar13 * fVar13 + (local_fc - fVar14) * (local_fc - fVar14)) &&
                       (fVar13 = (float)local_dc - in_ECX[0x107],
                       3600.0 <= fVar13 * fVar13 +
                                 ((float)local_12c - fVar14) * ((float)local_12c - fVar14))) {
                      if (in_ECX[0xc] == 1.4013e-45) {
                        puVar17 = &DAT_bf800000;
                      }
                      else {
                        puVar17 = (undefined1 *)0x3f800000;
                      }
                      if ((fVar14 - (float)local_12c) * (float)puVar17 <= 0.0) goto LAB_0052037e;
                    }
                  }
                  *pfVar16 = (float)DAT_00c7b640;
                  in_ECX[0x107] = (float)DAT_00c7b644;
                }
LAB_0052037e:
                cVar2 = FUN_00a10630(&DAT_00c7b640);
                fVar14 = local_11c;
                if (cVar2 != '\0') {
                  FUN_007e33c0(pfVar16,0x3f8a1cac,0,1);
                  fVar14 = local_11c;
                }
              }
            }
          }
          else {
            cVar2 = FUN_006d8260(0xb);
            if (cVar2 == '\0') {
              in_ECX[0x3c7] = *(float *)((int)fVar14 + 0xf1c);
              FUN_007e4940(&local_fc,0);
              in_ECX[0x3c7] = -NAN;
            }
            else {
              in_ECX[0xdb] = in_ECX[0xdb] * 0.5;
            }
          }
        }
        else {
          FUN_007e4940(&local_fc,0);
        }
        iVar5 = FUN_006ac760();
        if (iVar5 != 0) {
          FUN_0043ef30();
          local_e4 = (float *)(*(float *)((int)fVar14 + 0x33c) - in_ECX[0xcf]);
          local_e0 = (float *)(*(float *)((int)fVar14 + 0x340) - in_ECX[0xd0]);
          local_78 = 0;
          local_74 = 0x200;
          local_bc = 0x3f19999a;
          local_c4 = 0xbdb851ec;
          FUN_00a10030(&local_104);
          local_e4 = (float *)((float)local_104 * 7.0);
          local_e0 = (float *)((float)local_100 * 7.0);
          FUN_006cb2e0(in_ECX + 0xcf,&local_e4,0,local_d0);
        }
      }
    }
    else {
      FUN_007e4940(&local_fc,0);
    }
    in_ECX[0xdb] = in_ECX[0xdb] * 0.8;
    if (0 < (int)in_ECX[0x2e8]) {
      in_ECX[0x2e8] = (float)(((int)in_ECX[0xe8] - (int)in_ECX[0xe9]) + (int)in_ECX[0x2e8]);
    }
    if ((((uint)in_ECX[0x5b] & 0x10000000) == 0) ||
       ((*(byte *)(*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 4) + 0x44) & 1) == 0)) {
      if (in_ECX[0x3c7] == -NAN) {
        cVar2 = FUN_006ac710(3,0);
      }
      else {
        cVar2 = FUN_00956110(8,in_ECX[0x3c7],in_ECX,(uint)in_ECX[0x5b] & 0x10000000);
      }
      if ((cVar2 != '\0') && (((uint)in_ECX[0x5a] & 0x1000a00) == 0)) {
        if ((in_ECX[10] == 1.28919e-43) && (in_ECX[0xb] == 1.4013e-45)) {
          if (in_ECX[0x2fb] == 0.0) {
            if (0 < (int)in_ECX[0x2e8]) goto LAB_005205e8;
            in_ECX[0x2d9] = 1.12104e-44;
            in_ECX[0x104] = 0.0;
            in_ECX[0x2e8] = 1.4013e-44;
          }
        }
        else {
LAB_005205e8:
          if ((in_ECX[0x3c7] != -NAN) ||
             ((local_f8 - in_ECX[0xd0]) * (local_f8 - in_ECX[0xd0]) +
              (local_fc - in_ECX[0xcf]) * (local_fc - in_ECX[0xcf]) < 10000.0)) {
            in_ECX[0x2d9] = 1.12104e-44;
            in_ECX[0x104] = 0.0;
          }
        }
      }
    }
  }
  else {
    in_ECX[0xdb] = in_ECX[0xdb] * 0.7;
    FUN_0040a380("HeartAttack",0);
    if (in_ECX[0x3c7] != -NAN) {
      FUN_007e33c0(&DAT_00c7b640,0x3e4ccccd,0,1);
    }
    if (in_ECX[0x1f] == 0.0) {
LAB_005209b3:
      in_ECX[0x2d9] = 5.60519e-45;
    }
    else {
      cVar2 = FUN_0040add0("Shoot");
      if (cVar2 != '\0') {
        if (in_ECX[10] == 1.37327e-43) {
          FUN_006d6ba0(0xb2,0x3f800000,2,0,0x3f800000);
          if (in_ECX[0xc] == 1.4013e-45) {
            FUN_0043ef30();
            local_78 = local_78 | 1;
            local_e4 = (float *)0x0;
            local_e0 = (float *)0xc1a00000;
            piVar7 = (int *)FUN_006d7cf0(&local_e4,in_ECX + 0x79,&DAT_00c7b640);
            (**(code **)(*piVar7 + 0x3c))(&DAT_00c34da4,0xffffffff,0xff,0,1);
            puVar17 = local_d0;
            local_e4 = (float *)0x41000000;
            uVar18 = 6;
          }
          else {
            local_e4 = (float *)0x0;
            local_e0 = (float *)0xc1a00000;
            FUN_006d7cf0(&local_e4,in_ECX + 0x79,&DAT_00c7b640);
            puVar17 = (undefined1 *)FUN_0043ef30();
            local_e4 = (float *)0x41400000;
            uVar18 = 8;
          }
          local_e0 = (float *)0x0;
          FUN_006cb2e0(in_ECX + 0xcf,&local_e4,uVar18,puVar17);
          iVar5 = FUN_006eef60();
          FUN_006b64d0((float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) *
                       2.3283064e-10 + 0.6);
          iVar5 = FUN_006eef60();
          iVar5 = FUN_006b64d0((float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) *
                               2.3283064e-10 * 0.5 + 0.6);
          iVar8 = FUN_006eef60();
          local_dc = (float *)((float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) *
                              2.3283064e-10);
          iVar8 = FUN_006eef60();
          local_dc = (float *)((float)local_dc * 3.1415927);
          fVar14 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) *
                   2.3283064e-10 * 3.1415927;
          fVar14 = fVar14 + fVar14;
          FUN_0041d540();
          local_114 = (float *)(fVar14 * 10.0 + in_ECX[0xcf]);
          fVar13 = (float)local_dc + (float)local_dc;
          FUN_0041d520();
          fVar14 = in_ECX[0xd0];
          *(float **)(iVar5 + 0x33c) = local_114;
          *(float *)(iVar5 + 0x340) = fVar13 * 10.0 + 12.0 + fVar14;
        }
        else {
          local_e4 = (float *)0x0;
          local_e0 = (float *)0xc1a00000;
          FUN_006d7cf0(&local_e4,in_ECX + 0x79,&DAT_00c7b640);
          FUN_006d6ba0(0xb2,0x3f800000,2,0,0x3f800000);
          uVar18 = FUN_0043ef30();
          local_e4 = (float *)0x41400000;
          local_e0 = (float *)0x0;
          FUN_006cb2e0(in_ECX + 0xcf,&local_e4,7 - (uint)(in_ECX[0xb] != 1.4013e-45),uVar18);
        }
      }
      if ((in_ECX[0x1f] == 0.0) || (*(char *)(in_ECX + 0x23) == '\0')) goto LAB_005209b3;
    }
    in_ECX[0x104] = (float)((int)in_ECX[0x104] + 1);
  }
  if (*(char *)((int)in_ECX + 0x173) == '\0') {
    ExceptionList = local_1c;
    return;
  }
  if (in_ECX[0x3c7] != -NAN) {
    local_dc = (float *)in_ECX[0x2fb];
    if ((((local_dc == (float *)0x0) || (cVar2 = FUN_006ac530(), cVar2 == '\0')) ||
        (*(char *)((int)local_dc + 0x173) != '\0')) || (local_dc[0x3c7] != -NAN)) {
      pfVar16 = (float *)in_ECX[0xf0];
      local_d4 = pfVar16;
      if (((pfVar16 == (float *)0x0) || (pfVar16[10] != 1.35926e-43)) ||
         ((*(char *)((int)pfVar16 + 0x173) != '\0' ||
          ((pfVar16[0x3c7] != -NAN || (pfVar16 == in_ECX)))))) goto LAB_00520bd2;
      local_f4 = (float *)0x0;
      iVar5 = *(int *)(DAT_00c71678 + 0x1bb78);
      if (*(int *)(DAT_00c71678 + 0x1bb7c) - iVar5 >> 2 != 0) {
        do {
          iVar5 = *(int *)(iVar5 + (int)local_f4 * 4);
          if (*(float *)(iVar5 + 0x1618) == in_ECX[0x3c7]) {
            pfVar10 = (float *)(iVar5 + 0x3c4);
            if (*(float **)(iVar5 + 0x3c4) == in_ECX) {
              if (*(float **)(iVar5 + 0x3c4) != (float *)0x0) {
                local_114 = pfVar10;
                FUN_004cf210(&local_114);
                pfVar16 = local_d4;
              }
              *pfVar10 = (float)pfVar16;
              FUN_004cdcf0(pfVar10);
              pfVar16 = local_d4;
            }
          }
          local_f4 = (float *)((int)local_f4 + 1);
          iVar5 = *(int *)(DAT_00c71678 + 0x1bb78);
        } while (local_f4 < (float *)(*(int *)(DAT_00c71678 + 0x1bb7c) - iVar5 >> 2));
      }
    }
    else {
      if (local_dc == in_ECX) goto LAB_00520bd2;
      local_d4 = (float *)0x0;
      iVar5 = *(int *)(DAT_00c71678 + 0x1bb78);
      pfVar16 = local_dc;
      if (*(int *)(DAT_00c71678 + 0x1bb7c) - iVar5 >> 2 != 0) {
        do {
          iVar5 = *(int *)(iVar5 + (int)local_d4 * 4);
          if (*(float *)(iVar5 + 0x1618) == in_ECX[0x3c7]) {
            pfVar10 = (float *)(iVar5 + 0x3c4);
            if (*(float **)(iVar5 + 0x3c4) == in_ECX) {
              if (*(float **)(iVar5 + 0x3c4) != (float *)0x0) {
                local_114 = pfVar10;
                FUN_004cf210(&local_114);
                pfVar16 = local_dc;
              }
              *pfVar10 = (float)pfVar16;
              FUN_004cdcf0(pfVar10);
              pfVar16 = local_dc;
            }
          }
          local_d4 = (float *)((int)local_d4 + 1);
          iVar5 = *(int *)(DAT_00c71678 + 0x1bb78);
        } while (local_d4 < (float *)(*(int *)(DAT_00c71678 + 0x1bb7c) - iVar5 >> 2));
      }
    }
    pfVar16[0x3c7] = in_ECX[0x3c7];
    in_ECX[0x3c7] = -NAN;
  }
LAB_00520bd2:
  if (((*(char *)((int)in_ECX + 0x173) != '\0') && (in_ECX[0xd] == 3.92364e-44)) &&
     (in_ECX[0xef] != 0.0)) {
    FUN_006d6ba0(0x75,0x3f000000,2,0,0x3f800000);
    pcVar1 = *(code **)(*(int *)in_ECX[0xef] + 0x20);
    FUN_00431310(local_14c);
    (*pcVar1)(0x42200000,0,0,local_17c,0x1e);
  }
  ExceptionList = local_1c;
  return;
}

