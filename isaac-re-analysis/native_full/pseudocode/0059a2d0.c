/* Static decompiler output; not original source. Address 0x0059a2d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void ** FUN_0059a2d0(void)

{
  code *pcVar1;
  bool bVar2;
  int *piVar3;
  uint uVar4;
  void **ppvVar5;
  undefined4 uVar6;
  float *pfVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  char *pcVar14;
  int *piVar15;
  int *in_ECX;
  uint *puVar16;
  void **ppvVar17;
  float fVar18;
  int *piVar19;
  float fVar20;
  double dVar21;
  undefined1 local_294 [12];
  undefined8 local_288;
  undefined1 local_27c [4];
  undefined4 local_278;
  undefined4 local_274;
  undefined4 local_270;
  undefined4 local_26c;
  float local_268;
  float local_264;
  float local_260;
  float local_25c;
  undefined4 local_258;
  undefined4 local_254;
  float local_250;
  float local_24c;
  float local_248;
  float local_244;
  float local_240;
  float local_23c;
  float local_238;
  float local_234;
  float local_230;
  float local_22c;
  char local_228 [4];
  int local_224;
  void **local_21c;
  float local_218;
  float local_214;
  void **local_210;
  float local_20c;
  float local_208;
  float local_204;
  void **local_1fc;
  void **local_1f8;
  float local_1f4;
  int *local_1f0;
  int local_1ec;
  void **local_1e8;
  void **local_1e4;
  undefined1 local_138 [12];
  undefined4 local_12c;
  char *local_34 [4];
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af5740;
  local_1c = ExceptionList;
  puStack_20 = &stack0xfffffffc;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  local_24 = uVar4;
  ppvVar5 = &local_1c;
  local_1ec = in_ECX[0xb];
  ExceptionList = ppvVar5;
  if (in_ECX[0x2dd] == 1) {
    local_1f0 = (int *)0x3f800000;
    if (((local_1ec == 3) && (in_ECX[0xef] == 0)) && (in_ECX[0x2f1] == 0)) {
      in_ECX[3] = in_ECX[2];
      in_ECX[5] = 0;
      ppvVar5 = (void **)in_ECX[2];
    }
    else {
      pfVar7 = (float *)in_ECX[2];
      if (pfVar7 != (float *)in_ECX[3]) {
        do {
          in_ECX[5] = (int)((float)in_ECX[5] - *pfVar7);
          if ((in_ECX[0x2f1] == 0) && (((uint)pfVar7[2] & 0x1000004) == 0)) {
            ppvVar5 = (void **)FUN_00499290(local_27c,pfVar7);
            pfVar7 = *ppvVar5;
          }
          else {
            local_214 = pfVar7[3];
            ppvVar5 = (void **)((uint)pfVar7[2] & 0x1000000);
            if ((ppvVar5 == (void **)0x0) || (in_ECX[0x2f1] != 0)) {
              if (((uint)pfVar7[2] & 4) != 0) {
                if ((pfVar7[8] == DAT_00c7b640) &&
                   (ppvVar5 = (void **)0x0, pfVar7[9] == DAT_00c7b644)) {
                  fVar18 = *pfVar7;
                }
                else {
                  fVar18 = pfVar7[8] - (float)in_ECX[0xcf];
                  fVar18 = (pfVar7[9] - (float)in_ECX[0xd0]) * (pfVar7[9] - (float)in_ECX[0xd0]) +
                           fVar18 * fVar18;
                  ppvVar5 = (void **)FUN_00435a50();
                  fVar18 = (fVar18 - 0.0) * 0.0078125;
                  if (fVar18 <= 0.0) {
                    fVar18 = 0.0;
                  }
                  if (1.0 <= fVar18) {
                    fVar18 = 1.0;
                  }
                  fVar18 = (1.0 - fVar18 * 0.75) * *pfVar7;
                  *pfVar7 = fVar18;
                }
                if (in_ECX[0x2f1] == 0) {
                  fVar18 = fVar18 * 0.4;
                }
                else {
                  fVar18 = fVar18 * 0.3;
                }
                *pfVar7 = fVar18;
              }
            }
            else {
              *pfVar7 = *pfVar7 * 0.6;
            }
            fVar18 = *pfVar7;
            pfVar7 = pfVar7 + 0xe;
            in_ECX[5] = (int)(fVar18 + (float)in_ECX[5]);
          }
        } while (pfVar7 != (float *)in_ECX[3]);
      }
    }
    if (in_ECX[0x2f1] != 0) {
      ExceptionList = local_1c;
      return ppvVar5;
    }
    if ((float)in_ECX[0xe1] - 15.0 < (float)in_ECX[0xe0] - (float)in_ECX[5]) {
      ExceptionList = local_1c;
      return ppvVar5;
    }
    in_ECX[3] = in_ECX[2];
    in_ECX[5] = 0;
    in_ECX[0xe0] = (int)((float)in_ECX[0xe1] - 15.0);
    in_ECX[0x2f1] = 1;
    if (local_1ec == 3) {
      uVar4 = FUN_006eef60(uVar4);
      in_ECX[0x2e8] = uVar4 % 0x1e + 0x1e;
    }
    if (in_ECX[0x319] == 0x12) {
      local_1f0 = (int *)0x3fc00000;
    }
    else if (in_ECX[0x319] == 0x13) {
      local_1f0 = (int *)0x3f000000;
    }
    local_1e4 = (void **)0x89;
    FUN_00956780();
    FUN_0092dc30(local_1e4,0x3f800000,2,0,local_1f0,0);
    uVar6 = FUN_00407170();
    uVar4 = FUN_006eef60();
    FUN_00703330(in_ECX + 0xcf,4,uVar4 % 3 + 6,0x40a00000,uVar6,0x47c35000,0x10001);
    ppvVar5 = (void **)in_ECX[0x5b];
    in_ECX[0x5a] = in_ECX[0x5a] & 0xfffffffe;
    in_ECX[0x5b] = (int)ppvVar5;
    in_ECX[0x2d9] = 4;
    ExceptionList = local_1c;
    return ppvVar5;
  }
  in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.8);
  if (*(char *)((int)in_ECX + 0x173) != '\0') {
    if (((in_ECX[0xef] == 0) && (iVar11 = in_ECX[0xf0], iVar11 != 0)) &&
       (0.0 < *(float *)(iVar11 + 0x380))) {
      local_20c = *(float *)(iVar11 + 0x380) + 25.0;
      pfVar7 = &local_20c;
      if (*(float *)(iVar11 + 900) <= local_20c) {
        pfVar7 = (float *)(iVar11 + 900);
      }
      *(float *)(iVar11 + 0x380) = *pfVar7;
      if (*(char *)((int)in_ECX + 0x173) == '\0') goto LAB_0059a7bb;
    }
    if (((local_1ec == 3) && (iVar11 = in_ECX[0xf0], iVar11 != 0)) &&
       ((*(int *)(iVar11 + 0xbc4) == 0 && (*(int *)(iVar11 + 0x3c0) == 0)))) {
      *(undefined4 *)(iVar11 + 0xbc4) = 1;
      *(float *)(in_ECX[0xf0] + 0x380) = *(float *)(in_ECX[0xf0] + 900) - 15.0;
      uVar8 = FUN_006eef60(uVar4);
      *(uint *)(in_ECX[0xf0] + 0xba0) = uVar8 % 0x1e + 0x1e;
      FUN_006d6ba0(0x89,0x3f800000,2,0,0x3f800000);
      uVar6 = FUN_00407170();
      uVar8 = FUN_006eef60();
      FUN_00703330(in_ECX[0xf0] + 0x33c,4,uVar8 % 3 + 6,0x40a00000,uVar6,0x47c35000,0x10001);
      iVar11 = in_ECX[0xf0];
      *(uint *)(iVar11 + 0x168) = *(uint *)(iVar11 + 0x168) & 0xfffffffe;
      *(undefined4 *)(iVar11 + 0x16c) = *(undefined4 *)(iVar11 + 0x16c);
      *(undefined4 *)(in_ECX[0xf0] + 0xb64) = 4;
    }
  }
LAB_0059a7bb:
  if (in_ECX[0x2d9] != 0) {
    if (local_1ec == 3) {
      iVar11 = in_ECX[0xef];
      if (((iVar11 == 0) && (in_ECX[0x2f1] != 0)) &&
         (iVar9 = FUN_006a89b0(), piVar19 = in_ECX, *(int *)(iVar9 + 0xbc4) == 0)) {
        do {
          piVar15 = (int *)piVar19[0xf0];
          local_1fc = (void **)(piVar19 + 0xf0);
          local_1e4 = (void **)(piVar19 + 0xef);
          local_1e8 = (void **)piVar19[0xef];
          local_1f0 = piVar19;
          if (piVar15 != (int *)0x0) {
            local_210 = local_1fc;
            FUN_004cf210();
          }
          *local_1fc = local_1e8;
          if (local_1e8 != (void **)0x0) {
            FUN_004cdcf0();
          }
          if (*local_1e4 != (void *)0x0) {
            local_1f8 = local_1e4;
            FUN_004cf210();
          }
          *local_1e4 = piVar15;
          if (piVar15 == (int *)0x0) {
            if (local_1f0[0xf0] != 0) {
              fVar18 = (float)local_1f0[0xd0] - *(float *)(local_1f0[0xf0] + 0x340);
              FUN_00499d60();
              local_1f0[0x2ed] = (int)(fVar18 * 57.295776);
              break;
            }
          }
          else {
            FUN_004cdcf0();
          }
          piVar19 = piVar15;
          local_1f0 = piVar15;
        } while (piVar15 != (int *)0x0);
        iVar11 = in_ECX[0xef];
      }
      if ((iVar11 != 0) && (in_ECX[0xf0] != 0)) {
        fVar18 = (float)in_ECX[0xd0] - *(float *)(in_ECX[0xf0] + 0x340);
        FUN_00499d60();
        in_ECX[0x2ed] = (int)(fVar18 * 57.295776);
      }
      iVar9 = in_ECX[0x2f1];
      if ((iVar9 != 0) && (in_ECX[0x61] == 3)) {
        local_208 = (float)in_ECX[0xcf];
        local_204 = (float)in_ECX[0xd0];
        iVar10 = FUN_007f0780(local_208,local_204);
        iVar9 = in_ECX[0x2f1];
        if (iVar10 == 0) {
          in_ECX[0x61] = 5;
        }
      }
      in_ECX[0x2ec] = 0x40200000;
      for (iVar10 = in_ECX[0xf0]; iVar10 != 0; iVar10 = *(int *)(iVar10 + 0x3c0)) {
        if (*(int *)(iVar10 + 0xbc4) != 0) {
          in_ECX[0x2ec] = 0x3ff33333;
          break;
        }
      }
      if ((iVar9 == 0) && ((iVar11 == 0 || (*(int *)(iVar11 + 0xbc4) == 0)))) {
        in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.85);
        if (iVar11 == 0) {
          if ((char)in_ECX[100] != '\0') {
            fVar18 = (float)in_ECX[0xd9];
            FUN_00499d60();
            in_ECX[0x2ed] = (int)(fVar18 * 57.295776);
            local_1e8 = (void **)((fVar18 * 57.295776) / 90.0);
            dVar21 = floor((double)(float)local_1e8);
            local_1e8 = (void **)(float)dVar21;
            piVar19 = (int *)((float)local_1e8 * 90.0 + 45.0);
            if (360.0 < ABS((float)piVar19)) {
              FUN_00499d20();
            }
            if ((float)piVar19 <= 180.0) {
              if ((float)piVar19 < -180.0) {
                piVar19 = (int *)((float)piVar19 + 360.0);
              }
            }
            else {
              piVar19 = (int *)((float)piVar19 - 360.0);
            }
            local_1f0 = piVar19;
            FUN_006eef60();
            iVar11 = in_ECX[0x2ed];
            FUN_00682a50();
            in_ECX[0x2ed] = iVar11;
          }
          piVar15 = (int *)in_ECX[0xf0];
          piVar19 = in_ECX;
          while (piVar3 = piVar15, piVar3 != (int *)0x0) {
            if (piVar3[0x2f1] != 0) {
              local_1e4 = (void **)((float)piVar3[0xd0] - (float)piVar19[0xd0]);
              local_1f0 = (int *)((float)piVar3[0xcf] - (float)piVar19[0xcf]);
              fVar18 = (float)local_1e4 * (float)local_1e4 + (float)local_1f0 * (float)local_1f0;
              FUN_00435a50();
              if (160.0 < fVar18) {
                ppvVar5 = (void **)((float)in_ECX[0x2ed] * 0.017453292);
                local_1e8 = ppvVar5;
                FUN_0041d520();
                local_1f0 = (int *)((float)local_1f0 * 0.001);
                local_1e4 = (void **)((float)local_1e4 * 0.001);
                local_1fc = ppvVar5;
                FUN_0041d540();
                FUN_00499d60();
                iVar11 = in_ECX[0x2ed];
                FUN_00682a50();
                in_ECX[0x2ed] = iVar11;
                break;
              }
            }
            piVar19 = piVar3;
            piVar15 = (int *)piVar3[0xf0];
          }
          FUN_006bec40(&local_1f4,0);
          local_1e8 = (void **)in_ECX[0xcf];
          local_1fc = (void **)in_ECX[0xd0];
          fVar18 = ((float)local_1fc - (float)local_1f0) * ((float)local_1fc - (float)local_1f0) +
                   ((float)local_1e8 - local_1f4) * ((float)local_1e8 - local_1f4);
          FUN_00435a50();
          if (fVar18 < 130.0) {
            fVar18 = (fVar18 - 70.0) / 60.0;
            if (fVar18 <= 0.0) {
              fVar18 = 0.0;
            }
            if (1.0 <= fVar18) {
              fVar18 = 1.0;
            }
            local_1e4 = (void **)(1.0 - fVar18);
            fVar18 = (float)local_1f0 - (float)local_1fc;
            FUN_00499d60();
            local_1e8 = (void **)(fVar18 * 57.295776);
            FUN_006eef60();
            iVar11 = in_ECX[0x2ed];
            FUN_00682a50();
            in_ECX[0x2ed] = iVar11;
          }
          ppvVar17 = (void **)((float)in_ECX[0x2ed] * 0.017453292);
          local_1e8 = ppvVar17;
          FUN_0041d520();
          ppvVar5 = local_1e8;
          local_1fc = ppvVar17;
          FUN_0041d540();
          fVar18 = (float)in_ECX[0xdb];
          if (fVar18 != 0.0) {
            in_ECX[0xd8] = (int)(((float)ppvVar5 * (float)in_ECX[0x2ec] * (float)in_ECX[0xe7]) /
                                 fVar18 + (float)in_ECX[0xd8]);
            in_ECX[0xd9] = (int)(((float)local_1fc * (float)in_ECX[0x2ec] * (float)in_ECX[0xe7]) /
                                 fVar18 + (float)in_ECX[0xd9]);
          }
        }
        local_1e4 = (void **)CONCAT31(local_1e4._1_3_,1);
      }
      else {
        in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.85);
        if (iVar11 == 0) {
          if (in_ECX[0xf0] != 0) {
            iVar11 = FUN_006eef60(uVar4);
            local_1e8 = (void **)((float)((double)iVar11 +
                                         (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) * 2.3283064e-10
                                  * 0.8 + 0.2);
            uVar6 = FUN_006bec40(local_294,0);
            FUN_007e33c0(uVar6,local_1e8,900,1);
          }
        }
        else {
          local_1e4 = (void **)((float)in_ECX[0xd0] - *(float *)(iVar11 + 0x340));
          local_1f0 = (int *)((float)in_ECX[0xcf] - *(float *)(iVar11 + 0x33c));
          fVar18 = (float)local_1e4 * (float)local_1e4 + (float)local_1f0 * (float)local_1f0;
          FUN_00435a50();
          ppvVar5 = local_1e4;
          piVar19 = local_1f0;
          if (0.0 < fVar18) {
            ppvVar5 = (void **)((float)local_1e4 * (1.0 / fVar18));
            piVar19 = (int *)((float)local_1f0 * (1.0 / fVar18));
          }
          if (10.0 < fVar18) {
            in_ECX[0xd8] = (int)(-(float)piVar19 * (fVar18 - 10.0) * 0.05 * (float)in_ECX[0xe7] +
                                (float)in_ECX[0xd8]);
            in_ECX[0xd9] = (int)(-(float)ppvVar5 * (fVar18 - 10.0) * 0.05 * (float)in_ECX[0xe7] +
                                (float)in_ECX[0xd9]);
          }
        }
        local_1e4 = (void **)((uint)local_1e4 & 0xffffff00);
      }
      FUN_006d7df0();
    }
    else {
      fVar18 = 0.0;
      piVar19 = in_ECX;
      do {
        if (piVar19[0x2f1] == 0) {
          fVar20 = 3.5;
        }
        else {
          fVar20 = 1.0;
        }
        piVar19 = (int *)piVar19[0xf0];
        fVar18 = fVar18 + fVar20;
      } while (piVar19 != (int *)0x0);
      fVar18 = (fVar18 - 2.0) / 18.0;
      if (fVar18 <= 0.0) {
        fVar18 = 0.0;
      }
      if (1.0 <= fVar18) {
        fVar18 = 1.0;
      }
      fVar18 = 1.8 - fVar18 * 0.79999995;
      in_ECX[0x2ec] = (int)fVar18;
      FUN_007e5340(fVar18,0);
      FUN_006d7df0();
      if (ABS((float)in_ECX[0xd8]) <= ABS((float)in_ECX[0xd9])) {
        iVar11 = (uint)(0.0 <= (float)in_ECX[0xd9]) * 2 + 1;
      }
      else {
        iVar11 = 2;
        if ((float)in_ECX[0xd8] < 0.0) {
          iVar11 = 0;
        }
      }
      in_ECX[0x2f0] = iVar11;
    }
  }
  iVar11 = local_1ec;
  ppvVar5 = (void **)in_ECX[0x2d9];
  if (ppvVar5 == (void **)0x0) {
    in_ECX[0x2f1] = 0;
    in_ECX[0x3c6] = in_ECX[0x3c6] | 1;
    in_ECX[0x61] = (uint)(local_1ec != 3) * 2 + 3;
    if (local_1ec == 3) {
      iVar11 = FUN_0040b220();
      *(undefined1 *)(iVar11 + 0x74) = 0;
    }
    FUN_0041af60(local_228,in_ECX[10],in_ECX[0xb],0xffffffff,0,0);
    local_14 = 0;
    iVar11 = local_224;
joined_r0x0059bab8:
    local_1e4 = (void **)((int)local_21c + -1);
    if (-1 < (int)local_1e4) {
      piVar19 = *(int **)(iVar11 + (int)local_1e4 * 4);
      local_21c = local_1e4;
      if (((piVar19 != in_ECX) && ((int *)piVar19[0xef] != in_ECX)) && (piVar19[0xf0] == 0)) {
        fVar18 = ((float)in_ECX[0xd0] - (float)piVar19[0xd0]) *
                 ((float)in_ECX[0xd0] - (float)piVar19[0xd0]) +
                 ((float)in_ECX[0xcf] - (float)piVar19[0xcf]) *
                 ((float)in_ECX[0xcf] - (float)piVar19[0xcf]);
        FUN_00435a50();
        piVar15 = piVar19;
        iVar11 = local_224;
        local_21c = local_1e4;
        if (fVar18 < 42.0) {
          do {
            if (piVar15 == in_ECX) goto joined_r0x0059bab8;
            piVar15 = (int *)piVar15[0xef];
          } while ((piVar15 != (int *)0x0) && (piVar15 != piVar19));
          if (in_ECX[0xef] != 0) {
            local_1e8 = (void **)(in_ECX + 0xef);
            FUN_004cf210();
          }
          in_ECX[0xef] = (int)piVar19;
          FUN_004cdcf0();
          iVar11 = local_224;
          local_21c = local_1e4;
        }
      }
      goto joined_r0x0059bab8;
    }
    iVar11 = in_ECX[0xef];
    if (iVar11 != 0) {
      if (*(int *)(iVar11 + 0x3c0) != 0) {
        local_1fc = (void **)(iVar11 + 0x3c0);
        FUN_004cf210();
      }
      *(void **)(iVar11 + 0x3c0) = in_ECX;
      FUN_004cdcf0();
    }
    local_14 = 0xffffffff;
    if (local_228[0] == '\0') {
      if (DAT_00c7de78 == 0) {
        puVar16 = &DAT_00c7f618;
      }
      else {
        puVar16 = (uint *)(DAT_00c7de78 + 0x30);
      }
      if (local_224 != 0) {
        uVar8 = *(uint *)(local_224 + -4);
        uVar4 = *puVar16;
        *puVar16 = *puVar16 - uVar8;
        puVar16[1] = puVar16[1] - (uint)(uVar4 < uVar8);
        free((uint *)(local_224 + -4));
      }
    }
    local_14 = 0xffffffff;
    in_ECX[0x5b] = in_ECX[0x5b];
    in_ECX[0x5a] = in_ECX[0x5a] | 0x11;
    if (in_ECX[0xef] == 0) {
      iVar11 = in_ECX[0xf0];
      if (iVar11 == 0) {
        uVar8 = in_ECX[0xfb];
        uVar4 = uVar8 & 3;
      }
      else {
        fVar20 = (float)in_ECX[0xcf] - *(float *)(iVar11 + 0x33c);
        fVar18 = (float)in_ECX[0xd0] - *(float *)(iVar11 + 0x340);
        if (ABS(fVar20) <= ABS(fVar18)) {
          uVar8 = in_ECX[0xfb];
          uVar4 = (uint)(0.0 <= fVar18) * 2 + 1;
        }
        else {
          uVar8 = in_ECX[0xfb];
          uVar4 = 2;
          if (fVar20 < 0.0) {
            uVar4 = 0;
          }
        }
      }
      in_ECX[0x2f0] = uVar4;
      local_288 = 0x900000002;
      local_1f8 = (void **)0xf;
      if (uVar8 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar1 = (code *)swi(3);
        ppvVar5 = (void **)(*pcVar1)();
        return ppvVar5;
      }
      uVar8 = uVar8 >> 2 ^ uVar8;
      uVar8 = uVar8 << 9 ^ uVar8;
      uVar8 = uVar8 >> 0xf ^ uVar8;
      in_ECX[0x2ed] =
           (int)((float)((double)(int)uVar8 + (double)(&DAT_00bacb00)[-((int)uVar8 >> 0x1f)]) *
                 2.3283062e-10 * 360.0);
      FUN_00599b80();
      if (in_ECX[0xef] != 0) {
        FUN_00499190();
      }
      local_1f8 = (void **)in_ECX[8];
      piVar19 = in_ECX;
      do {
        FUN_006d7df0();
        iVar11 = local_1ec;
        piVar19[799] = (int)local_1f8;
        piVar19 = (int *)piVar19[0xf0];
      } while (piVar19 != (int *)0x0);
      ppvVar5 = local_1f8;
      if (local_1ec != 3) {
        piVar15 = (int *)in_ECX[0xf0];
        piVar19 = in_ECX;
        while (piVar3 = piVar15, piVar3 != (int *)0x0) {
          piVar19 = piVar3;
          piVar15 = (int *)piVar3[0xf0];
        }
        ppvVar5 = (void **)0x0;
        if (piVar19[0xef] != 0) {
          ppvVar5 = (void **)FUN_0059a200();
          in_ECX[0x2d9] = 4;
          goto LAB_0059b88e;
        }
      }
    }
    else {
      ppvVar5 = (void **)FUN_00599d70();
    }
    goto LAB_0059bc47;
  }
  if (ppvVar5 == (void **)&DAT_00000004) {
    in_ECX[0x5a] = in_ECX[0x5a] & 0xffffffef;
    in_ECX[0x5b] = in_ECX[0x5b];
    if ((in_ECX[0xef] == 0) && ((local_1ec != 3 || (in_ECX[0x2f1] == 0)))) {
      ppvVar5 = (void **)FUN_00599b80();
      in_ECX[0xd5] = 200;
LAB_0059b7a6:
      if (iVar11 == 3) {
        iVar9 = in_ECX[0x2e8];
        if (0 < iVar9) {
          ppvVar5 = (void **)(int)(float)in_ECX[0xe9];
          iVar9 = iVar9 + ((int)(float)in_ECX[0xe8] - (int)ppvVar5);
          in_ECX[0x2e8] = iVar9;
        }
        if (((in_ECX[0x2f1] != 0) && (iVar9 < 1)) &&
           ((iVar9 = in_ECX[0xf0], iVar9 != 0 ||
            (ppvVar5 = (void **)FUN_00599950(), iVar11 = local_1ec, (int)ppvVar5 < 4)))) {
          in_ECX[0x2d9] = 8;
          pcVar14 = "GutsAttack";
          if (iVar9 == 0) {
            pcVar14 = "ButtAttack";
          }
          FUN_0040a380(pcVar14,0);
          if (in_ECX[0xf0] == 0) {
            uVar4 = FUN_006eef60();
            iVar11 = uVar4 % 0x3c + 0x5a;
          }
          else if (in_ECX[0xef] == 0) {
            iVar11 = 0x14;
          }
          else {
            uVar4 = FUN_006eef60();
            iVar11 = uVar4 % 0x1e + 0x3c;
          }
          in_ECX[0x2e8] = iVar11;
          iVar11 = FUN_006be840();
          bVar2 = (float)in_ECX[0xcf] <= *(float *)(iVar11 + 0x33c) &&
                  *(float *)(iVar11 + 0x33c) != (float)in_ECX[0xcf];
          ppvVar5 = (void **)(uint)bVar2;
          *(bool *)(in_ECX + 0x52) = bVar2;
          iVar11 = local_1ec;
        }
        goto LAB_0059b88e;
      }
    }
    else {
      in_ECX[0xd5] = 0;
      if ((in_ECX[0xf0] != 0) || (local_1ec == 3)) {
        ppvVar5 = (void **)FUN_00599d70();
        goto LAB_0059b7a6;
      }
      ppvVar5 = (void **)FUN_0059a200();
    }
    if (in_ECX[0xef] != 0) {
LAB_0059b749:
      if (((in_ECX[0xf0] != 0) && (in_ECX[0x2f1] != 0)) &&
         (ppvVar5 = (void **)FUN_006ac710(5,in_ECX[0xfb]), (char)ppvVar5 != '\0')) {
        uVar4 = FUN_006eef60();
        ppvVar5 = (void **)(uVar4 / 0x18);
        if (uVar4 % 0x18 == 0) {
          in_ECX[0x2d9] = 8;
        }
      }
      goto LAB_0059b88e;
    }
    ppvVar5 = (void **)FUN_006ac710(10,in_ECX[0xfb]);
    if ((char)ppvVar5 != '\0') {
      uVar4 = FUN_006eef60();
      ppvVar5 = (void **)(uVar4 / 0x18);
      if ((uVar4 % 0x18 == 0) && (ppvVar5 = (void **)FUN_00599950(), (int)ppvVar5 < 4)) {
        in_ECX[0x2d9] = 8;
      }
    }
    if (in_ECX[0xef] != 0) goto LAB_0059b749;
LAB_0059b89b:
    if (in_ECX[0xf0] != 0) goto LAB_0059b934;
    if ((iVar11 != 3) || (in_ECX[0x2f1] == 0)) {
      local_278 = 0;
      local_274 = 0;
      local_270 = 0;
      local_26c = 0;
      local_268 = DAT_00c7b640;
      local_264 = DAT_00c7b644;
      local_260 = DAT_00c7b640;
      local_25c = DAT_00c7b644;
      local_258 = 0;
      local_254 = 0;
      ppvVar5 = (void **)(**(code **)(*in_ECX + 0x24))();
      goto LAB_0059b934;
    }
LAB_0059b93d:
    ppvVar5 = (void **)FUN_006eef60();
    if (((uint)ppvVar5 & 7) == 0) {
      FUN_006eef60();
      ppvVar5 = (void **)FUN_006b64d0();
    }
  }
  else {
    if (ppvVar5 == (void **)&DAT_00000008) {
      if (local_1ec == 3) {
        if (in_ECX[0x1f] != 0) {
          ppvVar5 = (void **)FUN_0040add0();
          if ((char)ppvVar5 != '\0') {
            if (in_ECX[0xf0] == 0) {
              FUN_006d6ba0(0x13e,0x3f800000,2,0,0x3f800000);
              iVar11 = in_ECX[0xef];
              if (iVar11 == 0) {
                puVar12 = (undefined4 *)FUN_0067f070();
              }
              else {
                local_238 = (float)in_ECX[0xcf] - *(float *)(iVar11 + 0x33c);
                local_234 = (float)in_ECX[0xd0] - *(float *)(iVar11 + 0x340);
                puVar12 = (undefined4 *)FUN_00a10030();
              }
              local_1f8 = (void **)*puVar12;
              local_1e8 = (void **)puVar12[1];
              uVar6 = FUN_006eef60();
              local_240 = (float)local_1f8 * 3.0;
              local_23c = (float)local_1e8 * 3.0;
              piVar19 = (int *)FUN_00428b20(0x333,0,in_ECX + 0xcf,&local_240,in_ECX,0,uVar6);
              piVar19[0x5a] = piVar19[0x5a] & 0xfffffffb;
              piVar19[0x5b] = piVar19[0x5b];
              ppvVar5 = (void **)(**(code **)(*piVar19 + 0xc))();
            }
            else {
              iVar11 = FUN_006be840();
              local_1f0 = (int *)(*(float *)(iVar11 + 0x340) - (float)in_ECX[0xd0]);
              local_1e4 = (void **)(*(float *)(iVar11 + 0x33c) - (float)in_ECX[0xcf]);
              fVar18 = (float)local_1f0 * (float)local_1f0 + (float)local_1e4 * (float)local_1e4;
              FUN_00435a50();
              if (0.0 < fVar18) {
                local_1e4 = (void **)((float)local_1e4 * (1.0 / fVar18));
                local_1f0 = (int *)((float)local_1f0 * (1.0 / fVar18));
              }
              FUN_006d6ba0(0x13e,0x3f800000,2,0,0x3f800000);
              FUN_0043ef30();
              local_230 = (float)local_1e4 * 8.0;
              local_12c = 0xbd99999a;
              local_22c = (float)local_1f0 * 8.0;
              ppvVar5 = (void **)FUN_006cb2e0(in_ECX + 0xcf,&local_230,3,local_138);
            }
          }
          goto LAB_0059b65f;
        }
      }
      else if (in_ECX[0xef] == 0) {
        local_34[0] = "AttackHeadHori";
        local_34[1] = "AttackHeadUp";
        local_34[2] = "AttackHeadHori";
        local_34[3] = "AttackHeadDown";
        pcVar14 = local_34[in_ECX[0x2f0]];
        in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.8);
        FUN_005999b0(pcVar14,local_1ec);
        in_ECX[0xd5] = 200;
        ppvVar5 = (void **)(uint)(in_ECX[0x2f0] == 0);
        *(bool *)(in_ECX + 0x52) = in_ECX[0x2f0] == 0;
        if (in_ECX[0x1f] != 0) {
          ppvVar5 = (void **)FUN_0040add0();
          if ((char)ppvVar5 != '\0') {
            FUN_0067f1d0();
            FUN_006d6ba0(0x9e,0x3f800000,2,0,0x3f800000);
            uVar6 = FUN_006eef60();
            iVar11 = FUN_006eef60();
            ppvVar17 = (void **)(((float)((double)iVar11 +
                                         (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) * 2.3283064e-10
                                  * 20.0 - 10.0) * 0.017453292);
            local_1f8 = ppvVar17;
            FUN_0041d540();
            ppvVar5 = local_1f8;
            local_1e8 = ppvVar17;
            FUN_0041d520();
            uVar13 = 3;
            if (in_ECX[0x2f1] != 0) {
              uVar13 = 0;
            }
            local_218 = local_248 * 2.0 + (float)in_ECX[0xcf];
            local_250 = ((float)local_1e8 * local_248 - local_244 * (float)ppvVar5) * 30.0;
            local_214 = local_244 * 2.0 + (float)in_ECX[0xd0];
            local_24c = ((float)ppvVar5 * local_248 + (float)local_1e8 * local_244) * 30.0;
            ppvVar5 = (void **)FUN_00428b20(0x3d,uVar13,&local_218,&local_250,in_ECX,0,uVar6);
          }
LAB_0059b65f:
          if (in_ECX[0x1f] != 0) {
            iVar11 = local_1ec;
            if ((char)in_ECX[0x23] == '\0') {
              in_ECX[0x2d9] = 4;
            }
            goto LAB_0059b88e;
          }
        }
      }
      else {
        ppvVar5 = (void **)FUN_00599f80();
        if (in_ECX[0x1f] != 0) {
          ppvVar5 = (void **)FUN_0040add0();
          if ((char)ppvVar5 != '\0') {
            FUN_006d6ba0(0xb2,0x3f800000,2,0,0x3f800000);
            iVar11 = FUN_006be840();
            local_208 = *(float *)(iVar11 + 0x33c);
            local_204 = *(float *)(iVar11 + 0x340);
            fVar18 = ((float)in_ECX[0xd0] - local_204) * ((float)in_ECX[0xd0] - local_204) +
                     ((float)in_ECX[0xcf] - local_208) * ((float)in_ECX[0xcf] - local_208);
            FUN_00435a50();
            if (160.0 < fVar18) {
              local_208 = DAT_00c7b640;
              local_204 = DAT_00c7b644;
            }
            uVar6 = FUN_0043ef30();
            uVar4 = FUN_006eef60();
            FUN_006ccdd0(uVar4 % 3 + 2,&local_208,0x41200000,uVar6);
            uVar6 = FUN_006eef60();
            ppvVar5 = (void **)FUN_00428b20(1000,0xb,in_ECX + 0xcf,&DAT_00c7b640,0,0,uVar6);
            ppvVar5[0x37] = (void *)0x0;
            ppvVar5[0x38] = (void *)0xc1400000;
          }
          goto LAB_0059b65f;
        }
      }
LAB_0059bc47:
      in_ECX[0x2d9] = 4;
      iVar11 = local_1ec;
    }
LAB_0059b88e:
    if (in_ECX[0xef] == 0) goto LAB_0059b89b;
LAB_0059b934:
    if (in_ECX[0x2f1] != 0) goto LAB_0059b93d;
  }
  if (iVar11 == 3) {
    if (in_ECX[0x27] == 0) {
      iVar11 = in_ECX[0x32];
    }
    else {
      ppvVar5 = (void **)FUN_0040ace0();
      iVar11 = in_ECX[0x32];
      local_1e4 = ppvVar5;
      if (ppvVar5 != (void **)0x0) {
        uVar4 = 0;
        if (iVar11 != 0) {
          do {
            iVar11 = FUN_0040b220();
            *(void **)(iVar11 + 0x40) = *local_1e4;
            *(void **)(iVar11 + 0x44) = local_1e4[1];
            iVar11 = FUN_0040b220();
            *(void **)(iVar11 + 0x34) = local_1e4[4];
            *(void **)(iVar11 + 0x38) = local_1e4[5];
            local_1f8 = local_1e4[0x11];
            iVar11 = FUN_0040b220();
            uVar4 = uVar4 + 1;
            *(void ***)(iVar11 + 0x3c) = local_1f8;
            ppvVar5 = (void **)(in_ECX + 0x12);
          } while (uVar4 < (uint)in_ECX[0x32]);
        }
        goto LAB_0059be72;
      }
    }
    uVar4 = 0;
    if (iVar11 != 0) {
      do {
        iVar11 = FUN_0040b220();
        *(float *)(iVar11 + 0x40) = DAT_00c7b640;
        *(float *)(iVar11 + 0x44) = DAT_00c7b644;
        iVar11 = FUN_0040b220();
        *(undefined4 *)(iVar11 + 0x34) = DAT_00c3793c;
        *(undefined4 *)(iVar11 + 0x38) = DAT_00c37940;
        iVar11 = FUN_0040b220();
        uVar4 = uVar4 + 1;
        *(undefined4 *)(iVar11 + 0x3c) = 0;
        ppvVar5 = (void **)(in_ECX + 0x12);
      } while (uVar4 < (uint)in_ECX[0x32]);
    }
  }
LAB_0059be72:
  if ((*(char *)((int)in_ECX + 0x173) != '\0') && (in_ECX[0xf0] != 0)) {
    FUN_007e3260();
    iVar11 = in_ECX[0xf0];
    uVar6 = *(undefined4 *)(iVar11 + 0x20);
    for (; ppvVar5 = (void **)0x0, iVar11 != 0; iVar11 = *(int *)(iVar11 + 0x3c0)) {
      *(undefined4 *)(iVar11 + 0xc7c) = uVar6;
    }
  }
  ExceptionList = local_1c;
  return ppvVar5;
}

