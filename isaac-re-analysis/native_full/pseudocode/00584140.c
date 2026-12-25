/* Static decompiler output; not original source. Address 0x00584140 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00584140(void)

{
  byte bVar1;
  byte *pbVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  int **ppiVar6;
  char cVar7;
  undefined1 uVar8;
  byte *pbVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  float *pfVar14;
  float *pfVar15;
  undefined4 uVar16;
  int iVar17;
  uint uVar18;
  int *in_ECX;
  char *pcVar19;
  undefined4 extraout_ECX;
  float *extraout_ECX_00;
  uint uVar20;
  uint uVar21;
  uint unaff_EDI;
  bool bVar22;
  bool bVar23;
  float fVar24;
  int *piVar25;
  code *pcVar26;
  double dVar27;
  float fVar28;
  float fVar29;
  int *piVar30;
  ulonglong uVar31;
  undefined4 uVar32;
  undefined4 uVar33;
  undefined4 uVar34;
  int *piStack_388;
  int **local_384;
  int *piStack_374;
  int *local_370;
  code *local_36c;
  int *local_368;
  float fStack_364;
  int *local_360;
  float local_35c;
  int iStack_358;
  float local_354;
  int iStack_350;
  int *local_34c;
  int iStack_348;
  int *local_344;
  int *local_340;
  float fStack_32c;
  float fStack_328;
  int *local_324;
  int *piStack_320;
  float fStack_31c;
  float fStack_318;
  float fStack_314;
  undefined4 auStack_310 [2];
  int *local_308;
  float local_304;
  float local_300;
  int *local_2fc;
  int *local_2f8;
  float local_2f4;
  float local_2f0;
  float fStack_2ec;
  float fStack_2e8;
  uint uStack_2e4;
  int iStack_2e0;
  undefined4 local_2c0;
  float local_2bc;
  float local_2b8;
  float local_2b4;
  float local_2b0;
  float local_2ac;
  float fStack_2a8;
  float fStack_2a4;
  float fStack_290;
  float fStack_28c;
  undefined4 local_288;
  float local_284;
  float fStack_280;
  float fStack_27c;
  undefined8 uStack_278;
  float local_270;
  float local_26c [5];
  float fStack_258;
  float fStack_254;
  float fStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  float fStack_234;
  float fStack_230;
  float fStack_22c;
  float fStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  int local_200;
  int local_1fc;
  int local_1f8;
  int local_1f4;
  int local_1f0;
  int local_1ec;
  int local_1e8;
  int local_1e4;
  uint local_1e0;
  int *local_1dc;
  int iStack_1d8;
  int iStack_1d4;
  int iStack_1d0;
  float fStack_1cc;
  float fStack_1c8;
  float fStack_1c4;
  float fStack_1c0;
  float fStack_1bc;
  float fStack_1b8;
  int *piStack_1b4;
  float fStack_1b0;
  float fStack_1ac;
  float fStack_1a8;
  float fStack_1a4;
  float fStack_1a0;
  float fStack_19c;
  float fStack_198;
  float fStack_194;
  float fStack_190;
  undefined1 auStack_18c [4];
  undefined1 auStack_188 [8];
  int iStack_180;
  undefined1 local_160 [8];
  undefined1 auStack_158 [60];
  uint auStack_11c [11];
  undefined1 auStack_f0 [88];
  undefined4 uStack_98;
  undefined4 uStack_94;
  int local_1c [6];
  
  local_1c[4] = DAT_00bf93b4 ^ (uint)&piStack_374;
  local_360 = *(int **)(DAT_00c71678 + 0x18300);
  local_1c[0] = 0x42b40000;
  local_1c[1] = 0x43340000;
  local_1c[2] = 0xc2b40000;
  local_1c[3] = 0;
  if (in_ECX[0x2dd] == 1) {
    piVar11 = in_ECX;
    if (*(char *)((int)in_ECX + 0x173) == '\0') {
      return;
    }
    do {
      piVar11 = (int *)piVar11[0xef];
      piVar12 = in_ECX;
      if ((piVar11 == (int *)0x0) || (piVar11[10] != 0x38d)) break;
    } while (piVar11[0xb] == 10);
    do {
      piVar12 = (int *)piVar12[0xf0];
      if ((piVar12 == (int *)0x0) || (piVar12[10] != 0x38d)) break;
    } while (piVar12[0xb] == 10);
    if (in_ECX[0xef] != 0) {
      local_384 = &local_2fc;
      piStack_388 = (int *)0x584207;
      local_2fc = in_ECX + 0xef;
      FUN_004cf210();
    }
    in_ECX[0xef] = 0;
    if (in_ECX[0xf0] != 0) {
      local_384 = &local_2f8;
      piStack_388 = (int *)0x58423d;
      local_2f8 = in_ECX + 0xf0;
      FUN_004cf210();
    }
    in_ECX[0xf0] = 0;
    local_384 = (int **)0x584250;
    FUN_00583170();
    local_384 = (int **)0x584257;
    FUN_00583170();
    pbVar2 = (byte *)in_ECX[0x1f];
    if (pbVar2 != (byte *)0x0) {
      pbVar9 = pbVar2;
      if (0xf < *(uint *)(pbVar2 + 0x14)) {
        pbVar9 = *(byte **)pbVar2;
      }
      pcVar19 = "WallImpact";
      do {
        bVar1 = *pbVar9;
        bVar22 = bVar1 < (byte)*pcVar19;
        if (bVar1 != *pcVar19) {
LAB_00584290:
          uVar10 = -(uint)bVar22 | 1;
          goto LAB_00584295;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar9[1];
        bVar22 = bVar1 < (byte)pcVar19[1];
        if (bVar1 != pcVar19[1]) goto LAB_00584290;
        pbVar9 = pbVar9 + 2;
        pcVar19 = pcVar19 + 2;
      } while (bVar1 != 0);
      uVar10 = 0;
LAB_00584295:
      if (uVar10 == 0) {
        if (pbVar2[0x34] == 0) {
          return;
        }
        if ((char)in_ECX[0x23] != '\0') {
          return;
        }
      }
    }
    local_384 = (int **)0x1;
    piStack_388 = (int *)0xb1e5f0;
    cVar7 = FUN_0040a5d0();
    if (cVar7 == '\0') {
      return;
    }
    local_384 = (int **)0x5842cd;
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0x23) = 1;
    return;
  }
  if (in_ECX[0x2d9] == 0) {
    in_ECX[0x5a] = in_ECX[0x5a] | 1;
    in_ECX[0x2d9] = 3;
    in_ECX[0x3c6] = 1;
    in_ECX[0x5b] = in_ECX[0x5b];
    in_ECX[0x104] = -1;
    *(undefined1 *)((int)in_ECX + 0xc3d) = 0;
    iVar5 = iRam00c34e8c;
    iVar17 = iRam00c34e88;
    iVar13 = iRam00c34e84;
    if (in_ECX + 0x79 != (int *)&DAT_00c34e80) {
      in_ECX[0x79] = _DAT_00c34e80;
      in_ECX[0x7a] = iVar13;
      in_ECX[0x7b] = iVar17;
      in_ECX[0x7c] = iVar5;
      iVar5 = iRam00c34e9c;
      iVar17 = iRam00c34e98;
      iVar13 = iRam00c34e94;
      in_ECX[0x7d] = _DAT_00c34e90;
      in_ECX[0x7e] = iVar13;
      in_ECX[0x7f] = iVar17;
      in_ECX[0x80] = iVar5;
      *(undefined8 *)(in_ECX + 0x81) = DAT_00c34ea0;
      in_ECX[0x83] = DAT_00c34ea8;
    }
  }
  if (*(char *)((int)in_ECX + 0x173) != '\0') {
    return;
  }
  local_384 = (int **)0x584376;
  local_34c = in_ECX;
  piVar11 = (int *)FUN_00582a60();
  local_384 = (int **)0x584383;
  local_344 = piVar11;
  piVar12 = (int *)FUN_00582a80();
  local_308 = piVar11 + 0xef;
  local_340 = piVar12;
  if (*local_308 == 0) {
LAB_005843f4:
    iVar13 = 4;
  }
  else {
    fVar24 = ((float)piVar11[0xd0] - (float)in_ECX[0xd0]) *
             ((float)piVar11[0xd0] - (float)in_ECX[0xd0]) +
             ((float)piVar11[0xcf] - (float)in_ECX[0xcf]) *
             ((float)piVar11[0xcf] - (float)in_ECX[0xcf]);
    local_384 = (int **)0x5843ca;
    FUN_00435a50();
    if (*(float *)(in_ECX[0xcc] + 0x38) + *(float *)(*local_308 + 0x370) + 10.0 < fVar24)
    goto LAB_005843f4;
    iVar13 = 0;
  }
  in_ECX[0x62] = iVar13;
  if (in_ECX[0x2d9] != 0) {
    local_384 = (int **)0x58440f;
    FUN_00583170();
  }
  if (in_ECX == piVar11) {
    if (0.0 <= (float)piVar12[0xd0] - (float)in_ECX[0xd0]) {
      iVar13 = 0x42c80000;
    }
    else {
      iVar13 = -0x3d380000;
    }
    in_ECX[0xd6] = iVar13;
    if (in_ECX[0xc] == 0) {
      *(bool *)(in_ECX + 0x52) =
           (float)in_ECX[0xcf] <= (float)piVar12[0xcf] &&
           (float)piVar12[0xcf] != (float)in_ECX[0xcf];
    }
    iVar13 = in_ECX[0xef];
    if (iVar13 == 0) {
      local_384 = (int **)0x5844ba;
      local_384 = (int **)FUN_00435c70();
      piStack_388 = (int *)0x5844c2;
      (**(code **)(*in_ECX + 0x24))();
      goto LAB_0058617f;
    }
    fVar28 = (*(float *)(iVar13 + 0x340) + (float)in_ECX[0x2ed]) - (float)in_ECX[0xd0];
    in_ECX[0xd8] = (int)((*(float *)(iVar13 + 0x33c) + (float)in_ECX[0x2ec]) - (float)in_ECX[0xcf]);
  }
  else {
    if (in_ECX == piVar12) {
      if (in_ECX[0x2d9] != 6) {
        if (in_ECX[0x2d9] == 7) {
          fVar24 = (float)piVar11[0xd0];
          in_ECX[0xd8] = (int)(((float)piVar11[0xcf] - (float)in_ECX[0xcf]) * 0.5);
          in_ECX[0xd9] = (int)((fVar24 - (float)in_ECX[0xd0]) * 0.5);
          fVar24 = (float)in_ECX[0xe7];
          in_ECX[0xdb] = 0x3f800000;
          fVar28 = 0.8;
          if (fVar24 != 1.0) {
            fVar28 = 0.8 / ((fVar24 + 0.8) - fVar24 * 0.8);
          }
          local_36c = (code *)(fVar28 * (float)piVar11[0x39]);
          piVar11[0x39] = (int)local_36c;
          piVar11[0x3a] = (int)((float)piVar11[0x3a] * fVar28);
          fVar24 = ((float)piVar11[0xd0] - (float)in_ECX[0xd0]) *
                   ((float)piVar11[0xd0] - (float)in_ECX[0xd0]) +
                   ((float)piVar11[0xcf] - (float)in_ECX[0xcf]) *
                   ((float)piVar11[0xcf] - (float)in_ECX[0xcf]);
          local_384 = (int **)0x585a04;
          FUN_00435a50();
          if ((fVar24 < 10.0) || ((float)local_36c < 0.1)) {
            while( true ) {
              local_384 = (int **)0x585a2b;
              (**(code **)(*piVar11 + 0x28))();
              piVar11 = (int *)piVar11[0xf0];
              if (piVar11 == (int *)0x0) {
                return;
              }
              if (piVar11[10] != 0x38d) break;
              if (piVar11[0xb] != 10) {
                return;
              }
            }
            return;
          }
        }
        else {
          in_ECX[0xdf] = 0x447a0000;
          local_384 = (int **)&DAT_00c7b640;
          piStack_388 = (int *)0x585a7b;
          cVar7 = FUN_00a10600();
          if (cVar7 == '\0') {
            local_354 = extraout_ECX_00[1] * 10.0 * (float)in_ECX[0xe7] + (float)in_ECX[0xd9];
            local_36c = (code *)(*extraout_ECX_00 * 10.0 * (float)in_ECX[0xe7] + (float)in_ECX[0xd8]
                                );
            in_ECX[0xd9] = (int)local_354;
            in_ECX[0xd8] = (int)local_36c;
            fVar24 = local_354 * local_354 + (float)local_36c * (float)local_36c;
            local_384 = (int **)0x585aef;
            FUN_00435a50();
            piVar12 = local_360;
            if ((80.0 < fVar24) && (0.0 < fVar24)) {
              in_ECX[0xd9] = (int)((80.0 / fVar24) * local_354);
              in_ECX[0xd8] = (int)((80.0 / fVar24) * (float)local_36c);
            }
            fVar24 = (float)in_ECX[0xcf];
            fVar28 = (float)local_360[5] - 34.0;
            if (fVar28 <= fVar24) {
              if (fVar24 <= (float)local_360[7] + 34.0) {
                if (((float)local_360[6] - 34.0) + 20.0 <= (float)in_ECX[0xd0]) {
                  if ((float)in_ECX[0xd0] <= (float)local_360[8] + 34.0 + 20.0) goto LAB_0058617f;
                  local_360 = (int *)0x3;
                }
                else {
                  local_360 = (int *)0x1;
                }
              }
              else {
                local_360 = (int *)0x2;
              }
            }
            else {
              local_360 = (int *)0x0;
            }
            if (fVar28 <= fVar24) {
              if ((float)piVar12[7] + 34.0 < fVar24) {
                in_ECX[0xcf] = (int)((float)piVar12[7] + 34.0);
              }
            }
            else {
              in_ECX[0xcf] = (int)fVar28;
            }
            fVar24 = ((float)piVar12[6] - 34.0) + 20.0;
            if (((float)in_ECX[0xd0] < fVar24) ||
               (fVar24 = (float)piVar12[8] + 34.0 + 20.0, fVar24 < (float)in_ECX[0xd0])) {
              in_ECX[0xd0] = (int)fVar24;
            }
            local_384 = (int **)0x3f800000;
            piStack_388 = (int *)0x0;
            FUN_006d6ba0(0x4d,0x3f800000,2);
            local_384 = (int **)0x8;
            piStack_388 = (int *)0x585c39;
            FUN_00703670();
            local_384 = (int **)0x585c45;
            piVar11 = (int *)FUN_00407170();
            local_288 = 0;
            local_384 = (int **)0x585c57;
            iVar13 = FUN_006eef60();
            local_384 = (int **)&DAT_00c7b640;
            pfVar15 = (float *)(in_ECX + 0xcf);
            local_284 = -10.0 - (float)((double)iVar13 + (double)(&DAT_00bacb00)[-(iVar13 >> 0x1f)])
                                * 2.3283064e-10 * 20.0;
            piStack_388 = piVar11;
            piVar11 = (int *)FUN_006d7cf0(&local_288);
            local_384 = (int **)0x1;
            piStack_388 = (int *)0x0;
            (**(code **)(*piVar11 + 0x3c))(&DAT_00c34e80,0xffffffff,0xff);
            iVar13 = 6;
            do {
              local_384 = (int **)0x585cd8;
              iVar17 = FUN_006eef60();
              fVar24 = ((float)((double)iVar17 + (double)(&DAT_00bacb00)[-(iVar17 >> 0x1f)]) *
                        2.3283064e-10 - 0.5) * 45.0 * 0.017453292;
              local_384 = (int **)0x585d1b;
              local_36c = (code *)fVar24;
              FUN_0041d540();
              local_384 = (int **)0x585d2c;
              pcVar26 = local_36c;
              local_354 = fVar24;
              FUN_0041d520();
              local_368 = (int *)(local_354 * (float)in_ECX[0xcd] -
                                 (float)pcVar26 * (float)in_ECX[0xce]);
              local_34c = (int *)((float)pcVar26 * (float)in_ECX[0xcd] +
                                 local_354 * (float)in_ECX[0xce]);
              local_384 = (int **)0x585d74;
              iVar17 = FUN_006eef60();
              fVar24 = (float)((double)iVar17 + (double)(&DAT_00bacb00)[-(iVar17 >> 0x1f)]) *
                       2.3283064e-10;
              uStack_278 = CONCAT44((float)local_34c * fVar24 * 12.0 + (float)in_ECX[0xd0],
                                    (float)local_368 * fVar24 * 12.0 + *pfVar15);
              local_384 = (int **)0x585ddb;
              piStack_388 = (int *)FUN_006eef60();
              fStack_280 = (float)local_368 * 5.0;
              local_384 = (int **)0x0;
              fStack_27c = (float)local_34c * 5.0;
              piVar11 = (int *)FUN_006fe410(1000,4,&uStack_278,&fStack_280,0,0);
              local_384 = (int **)0x585e39;
              (**(code **)(*piVar11 + 0xc))();
              piVar11 = local_344;
              iVar13 = iVar13 + -1;
            } while (iVar13 != 0);
            in_ECX[0xd8] = (int)DAT_00c7b640;
            in_ECX[0xd9] = (int)DAT_00c7b644;
            in_ECX[0xcd] = (int)*pfVar15;
            in_ECX[0xce] = in_ECX[0xd0];
            in_ECX[0x2d9] = 6;
            fVar24 = ((float)local_344[0xd0] - (float)in_ECX[0xd0]) *
                     ((float)local_344[0xd0] - (float)in_ECX[0xd0]) +
                     ((float)local_344[0xcf] - *pfVar15) * ((float)local_344[0xcf] - *pfVar15);
            local_384 = (int **)0x585eab;
            FUN_00435a50();
            in_ECX[0x2ee] = (int)fVar24;
            in_ECX[0x2f0] = 0x3d75c28f;
            piStack_388 = (int *)0xb6207c;
            local_384 = (int **)0x0;
            if (in_ECX[0xc] == 0) {
              piStack_388 = (int *)0xb6206c;
            }
            in_ECX[0x30d] = 0x41b00000;
            FUN_0040a380();
            local_384 = (int **)0x0;
            piStack_388 = (int *)0xb1e5f0;
            FUN_0040a380();
            in_ECX[0x3b] = local_1c[(int)local_360];
            if (in_ECX[0xc] != 0) {
              in_ECX[0x2f1] = (int)&DAT_bf800000;
              in_ECX[0x104] = (uint)((char)in_ECX[0x52] != '\0') * 2 + 1 + (int)local_360 & 3;
            }
          }
        }
        goto LAB_0058617f;
      }
      uVar10 = in_ECX[0x104];
      if ((-1 < (int)uVar10) && (fVar24 = (float)in_ECX[0x2f1], 0.0 <= fVar24)) {
        if (in_ECX[0xc] == 2) {
          local_2f4 = fVar24 + 1.1;
          pfVar14 = (float *)&DAT_00b1f128;
          pfVar15 = &local_2f4;
          bVar22 = local_2f4 == 24.0;
          bVar23 = local_2f4 < 24.0;
        }
        else {
          local_2f0 = fVar24 + 1.0;
          pfVar14 = (float *)&DAT_00b1f124;
          pfVar15 = &local_2f0;
          bVar22 = local_2f0 == 13.0;
          bVar23 = local_2f0 < 13.0;
        }
        if (bVar23 || bVar22) {
          pfVar14 = pfVar15;
        }
        in_ECX[0x2f1] = (int)*pfVar14;
        fVar28 = DAT_00c7b644;
        fVar24 = DAT_00c7b640;
        if (uVar10 < 4) {
          pfVar14 = DAT_00c80020;
          if (*(int *)(*(int *)ThreadLocalStoragePointer + 0xc) < (int)DAT_00c80020) {
            local_384 = (int **)&DAT_00c80020;
            piStack_388 = (int *)0x586455;
            pfVar14 = (float *)FUN_00aef29d();
            if (DAT_00c80020 == (float *)0xffffffff) {
              _DAT_00c80024 = &DAT_bf800000;
              _DAT_00c80028 = 0;
              uRam00c8002c = 0;
              puRam00c80030 = &DAT_bf800000;
              local_384 = (int **)&DAT_00c80020;
              _DAT_00c80034 = 0x3f800000;
              uRam00c80038 = 0;
              uRam00c8003c = 0;
              uRam00c80040 = 0x3f800000;
              piStack_388 = (int *)0x58648b;
              pfVar14 = (float *)FUN_00aef253();
            }
          }
          fVar28 = *(float *)(&DAT_00c80028 + uVar10 * 8);
          fVar24 = *(float *)(&DAT_00c80024 + uVar10 * 8);
        }
        piVar12 = (int *)((uint)pfVar14 & 0xffffff00);
        fVar29 = (float)in_ECX[0x2f1] * fVar24 + (float)in_ECX[0xcd];
        in_ECX[0xce] = (int)((float)in_ECX[0x2f1] * fVar28 + (float)in_ECX[0xce]);
        in_ECX[0xcd] = (int)fVar29;
        fVar24 = (float)local_360[5] - 34.0;
        if (fVar24 <= fVar29) {
          fVar24 = (float)local_360[7] + 34.0;
          if (fVar24 < fVar29) {
            piVar12 = (int *)0x0;
            if (in_ECX[0x104] == 2) {
              piVar12 = (int *)0x1;
            }
            goto LAB_0058461d;
          }
        }
        else {
          piVar12 = (int *)CONCAT31((int3)((uint)pfVar14 >> 8),in_ECX[0x104] == 0);
LAB_0058461d:
          in_ECX[0xcd] = (int)fVar24;
        }
        fVar24 = ((float)local_360[6] - 34.0) + 20.0;
        local_370._1_3_ = (undefined3)((uint)piVar12 >> 8);
        if (fVar24 <= (float)in_ECX[0xce]) {
          fVar24 = (float)local_360[8] + 34.0 + 20.0;
          if (fVar24 < (float)in_ECX[0xce]) {
            uVar8 = SUB41(piVar12,0);
            if (in_ECX[0x104] == 3) {
              uVar8 = 1;
            }
            in_ECX[0xce] = (int)fVar24;
            local_370 = (int *)CONCAT31(local_370._1_3_,uVar8);
            piVar12 = local_370;
          }
        }
        else {
          in_ECX[0xce] = (int)fVar24;
          if (in_ECX[0x104] == 1) {
            local_370 = (int *)CONCAT31(local_370._1_3_,1);
            piVar12 = local_370;
          }
        }
        local_370 = piVar12;
        local_384 = (int **)0x584691;
        uVar10 = FUN_006eef60();
        fVar24 = (float)in_ECX[0x2f1];
        if (uVar10 % 0x1e == 0) {
          fVar24 = fVar24 * 0.3;
          in_ECX[0x2f1] = (int)fVar24;
        }
        cVar7 = (char)in_ECX[0x52];
        if ((char)local_370 == '\0') {
          uVar10 = in_ECX[0x104];
        }
        else {
          fVar24 = fVar24 * 0.3;
          in_ECX[0x2f1] = (int)fVar24;
          uVar10 = (uint)(cVar7 != '\0') * 2 + 1 + in_ECX[0x104] & 0x80000003;
          if ((int)uVar10 < 0) {
            uVar10 = (uVar10 - 1 | 0xfffffffc) + 1;
          }
          in_ECX[0x104] = uVar10;
        }
        uVar10 = (uint)(cVar7 == '\0') * 2 + 1 + uVar10 & 0x80000003;
        if ((int)uVar10 < 0) {
          uVar10 = (uVar10 - 1 | 0xfffffffc) + 1;
        }
        in_ECX[0x3b] = local_1c[uVar10];
        if (cVar7 == '\0') {
          fVar29 = (float)in_ECX[0x2ef] + 2.0;
          fVar28 = 40.0;
          if (fVar29 <= 40.0) {
            fVar28 = fVar29;
          }
        }
        else {
          fVar29 = (float)in_ECX[0x2ef] - 2.0;
          fVar28 = -40.0;
          if (-40.0 <= fVar29) {
            fVar28 = fVar29;
          }
        }
        in_ECX[0x2ef] = (int)fVar28;
        if (2.0 < fVar24) {
          local_384 = (int **)0x584790;
          iVar13 = FUN_0067f010();
          if (iVar13 == 0) {
            local_384 = (int **)0x5847c9;
            FUN_0067f1d0();
            local_2c0 = 0;
            local_384 = (int **)0x5847d9;
            iVar13 = FUN_006eef60();
            local_384 = (int **)&DAT_00c7b640;
            piStack_388 = (int *)&DAT_00c34e80;
            local_2bc = -10.0 - (float)((double)iVar13 + (double)(&DAT_00bacb00)[-(iVar13 >> 0x1f)])
                                * 2.3283064e-10 * 20.0;
            FUN_006d7cf0(&local_2c0);
            local_384 = (int **)0x584840;
            uVar10 = FUN_006eef60();
            if ((uVar10 % 3 == 0) || (in_ECX[0xc] == 2)) {
              local_384 = (int **)0x58485c;
              iVar13 = FUN_006eef60();
              piVar25 = (int *)(((float)((double)iVar13 + (double)(&DAT_00bacb00)[-(iVar13 >> 0x1f)]
                                        ) * 2.3283064e-10 - 0.5) * 45.0 * 0.017453292);
              local_384 = (int **)0x58489f;
              local_368 = piVar25;
              FUN_0041d540();
              local_384 = (int **)0x5848b0;
              piVar12 = local_368;
              local_324 = piVar25;
              FUN_0041d520();
              local_35c = (float)local_324 * local_2b8 - (float)piVar12 * local_2b4;
              local_370 = (int *)((float)piVar12 * local_2b8 + (float)local_324 * local_2b4);
              local_384 = (int **)0x5848fc;
              iVar13 = FUN_006eef60();
              fVar24 = (float)((double)iVar13 + (double)(&DAT_00bacb00)[-(iVar13 >> 0x1f)]) *
                       2.3283064e-10;
              local_300 = fVar24 * (float)local_370 * 12.0 + (float)in_ECX[0xd0];
              local_304 = fVar24 * local_35c * 12.0 + (float)in_ECX[0xcf];
              local_384 = (int **)0x58495f;
              piStack_388 = (int *)FUN_006eef60();
              local_2b0 = local_35c * 5.0;
              local_384 = (int **)0x0;
              local_2ac = (float)local_370 * 5.0;
              piVar12 = (int *)FUN_006fe410(1000,5,&local_304,&local_2b0,0,0);
              local_384 = (int **)&DAT_00c34e80;
              piStack_388 = (int *)0x5849c5;
              FUN_004073d0();
              local_384 = (int **)0x5849cc;
              (**(code **)(*piVar12 + 0xc))();
              local_384 = (int **)0x4;
              piStack_388 = (int *)0x5849d9;
              FUN_00703670();
              if (in_ECX[0xc] == 2) {
                local_384 = (int **)0x40800000;
                piStack_388 = (int *)0x40800000;
                FUN_00812f50(&fStack_32c,&local_304,0x40800000);
                local_384 = (int **)&fStack_318;
                fStack_2a8 = (float)piVar11[0xcf] - fStack_32c;
                fStack_2a4 = (float)piVar11[0xd0] - fStack_328;
                piStack_388 = (int *)0x584a59;
                FUN_00a10030();
                local_384 = (int **)0x584a5e;
                iVar13 = FUN_006eef60();
                fVar24 = (float)((double)iVar13 + (double)(&DAT_00bacb00)[-(iVar13 >> 0x1f)]) *
                         2.3283064e-10 * 60.0 + 20.0;
                local_384 = (int **)(fVar24 * fStack_314 + fStack_328);
                piStack_388 = (int *)(fVar24 * fStack_318 + fStack_32c);
                piStack_320 = piStack_388;
                fStack_31c = (float)local_384;
                iVar13 = FUN_007f0780();
                if (iVar13 != 0) {
                  local_384 = (int **)0x0;
                  piStack_388 = (int *)0x0;
                  pfVar15 = (float *)FUN_00813520(local_26c + 1,&piStack_320,0,0);
                  local_384 = (int **)0x584af5;
                  iVar13 = FUN_006eef60();
                  local_368 = (int *)((float)((double)iVar13 +
                                             (double)(&DAT_00bacb00)[-(iVar13 >> 0x1f)]) *
                                      2.3283064e-10 * 30.0 - 15.0);
                  local_384 = (int **)0x584b30;
                  iVar13 = FUN_006eef60();
                  fStack_31c = (float)local_368 + pfVar15[1];
                  piStack_320 = (int *)(((float)((double)iVar13 +
                                                (double)(&DAT_00bacb00)[-(iVar13 >> 0x1f)]) *
                                         2.3283064e-10 * 30.0 - 15.0) + *pfVar15);
                }
                local_384 = (int **)0x584b80;
                local_324 = (int *)FUN_006eef60();
                local_384 = &local_324;
                piStack_388 = &iStack_358;
                iStack_350 = DAT_00c71678;
                iStack_358 = 100;
                fStack_364 = 3.22299e-44;
                auStack_310[0] = 1000;
                FUN_008646e0(auStack_310,&fStack_364,&fStack_32c,&DAT_00c7b640);
                fStack_364 = fStack_32c;
                if (1 < *(int *)(DAT_00c71678 + 0x26614)) {
                  piVar12 = *(int **)(DAT_00c71678 + 0x26620);
                  uVar10 = FUN_006eef60();
                  uStack_278 = 0x900000005;
                  local_354 = 9.80909e-45;
                  local_270 = 9.80909e-45;
                  if (fStack_364 == 7.00649e-45) {
                    if (unaff_EDI < 0x12d) {
                      if (unaff_EDI == 300) {
                        while ((piStack_374 == (int *)0x0 ||
                               (cVar7 = (**(code **)(*piVar12 + 0x24))(piStack_374), cVar7 != '\0'))
                              ) {
                          if (uVar10 == 0) {
                            FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                            pcVar26 = (code *)swi(3);
                            (*pcVar26)();
                            return;
                          }
                          uVar10 = uVar10 >> ((byte)uStack_278 & 0x1f) ^ uVar10;
                          uVar10 = uVar10 << ((byte)((ulonglong)uStack_278 >> 0x20) & 0x1f) ^ uVar10
                          ;
                          uVar10 = uVar10 >> (SUB41(local_354,0) & 0x1f) ^ uVar10;
                          uVar16 = FUN_00734180(uVar10,0x19,10,10,1);
                          auStack_11c[1] = 5;
                          auStack_11c[2] = 9;
                          auStack_11c[3] = 7;
                          auStack_11c[0] = uVar10;
                          piStack_374 = (int *)FUN_00865340(auStack_11c,uVar16,1,1,0);
                        }
                      }
                      else {
                        if (unaff_EDI == 0x46) {
                          local_35c = (float)((uint)piStack_374 >> 0xb);
                          do {
                            if (piStack_374 != (int *)0x0) {
                              pcVar26 = *(code **)(*piVar12 + 0x28);
                              uVar16 = FUN_00734a80(piStack_374,0);
                              cVar7 = (*pcVar26)(uVar16);
                              if (cVar7 == '\0') goto LAB_00584cc2;
                            }
                            local_384 = (int **)(DAT_00c71678 + 0x1a740);
                            if (uVar10 == 0) {
                              FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                              pcVar26 = (code *)swi(3);
                              (*pcVar26)();
                              return;
                            }
                            uVar10 = uVar10 >> ((byte)uStack_278 & 0x1f) ^ uVar10;
                            uVar10 = uVar10 << ((byte)((ulonglong)uStack_278 >> 0x20) & 0x1f) ^
                                     uVar10;
                            uVar10 = uVar10 >> (SUB41(local_354,0) & 0x1f) ^ uVar10;
                            uVar18 = FUN_00734900(uVar10);
                            piStack_374 = (int *)(uVar18 | ((uint)local_35c & 1) << 0xb);
                          } while( true );
                        }
                        if (unaff_EDI == 100) {
                          if (piStack_374 == (int *)0x19) {
LAB_00584c9c:
                            bVar22 = false;
                          }
                          else {
                            local_308 = piStack_374;
                            FUN_004288a0(auStack_188,&local_308);
                            if (((*(char *)(iStack_180 + 0xd) == '\0') &&
                                (*(int *)(iStack_180 + 0x10) <= (int)piStack_374)) &&
                               (iStack_180 != piVar12[8])) goto LAB_00584c9c;
                            bVar22 = true;
                          }
                          if ((piStack_374 == (int *)0x0) || (bVar22)) {
                            piStack_374 = (int *)(**(code **)(*piVar12 + 0x84))(0);
                          }
                        }
                      }
                    }
                    else if (unaff_EDI == 0x15e) {
                      while ((piStack_374 == (int *)0x0 ||
                             (cVar7 = (**(code **)(*piVar12 + 0x2c))(piStack_374),
                             piVar11 = local_360, cVar7 != '\0'))) {
                        piStack_374 = (int *)FUN_00733ca0(0);
                      }
                    }
                  }
                }
LAB_00584cc2:
                if (((in_ECX[0x5a] & 0x20000000U) != 0) && (fStack_364 == 1.4013e-42)) {
                  switch(unaff_EDI) {
                  case 0x16:
                    unaff_EDI = 0x2e;
                    break;
                  case 0x17:
                    unaff_EDI = 0x35;
                    break;
                  case 0x18:
                    unaff_EDI = 0xcc;
                    break;
                  case 0x19:
                    unaff_EDI = 0x2c;
                    break;
                  case 0x1a:
                    unaff_EDI = 0x2d;
                  }
                }
                local_384 = (int **)FUN_006f0090(fStack_364,0);
                if (local_384 != (int **)0x0) {
                  uVar31 = FUN_00a68490();
                  piVar12 = local_368;
                  ppiVar6 = local_384;
                  uVar18 = (uint)(uVar31 >> 0x20);
                  lVar3 = (uVar31 & 0xffffffff) * 0x431bde82;
                  local_354 = (float)((ulonglong)lVar3 >> 0x20);
                  lVar4 = (ulonglong)uVar18 * 0xd7b634db +
                          ((uVar31 & 0xffffffff) * 0xd7b634db >> 0x20);
                  uVar21 = (uint)((ulonglong)lVar4 >> 0x20);
                  uVar10 = (int)local_354 + (uint)CARRY4((uint)lVar3,(uint)lVar4);
                  lVar3 = (ulonglong)uVar18 * 0x431bde82 +
                          (ulonglong)CONCAT14(CARRY4(uVar21,uVar10),uVar21 + uVar10);
                  uVar18 = (uint)((ulonglong)lVar3 >> 0x20);
                  piVar11 = (int *)(local_384 + 0xf2);
                  uVar10 = (uint)lVar3 >> 0x12 | uVar18 * 0x4000;
                  local_384[0xd] = (int *)local_368[10];
                  local_35c = (float)(uVar18 >> 0x12);
                  local_384[0xe] = (int *)local_368[0xb];
                  if (*piVar11 != 0) {
                    local_370 = piVar11;
                    FUN_004cf210(&local_370);
                  }
                  *piVar11 = (int)piVar12;
                  FUN_004cdcf0(piVar11);
                  fVar24 = fStack_364;
                  ppiVar6[0xcf] = (int *)iStack_348;
                  ppiVar6[0xd0] = local_344;
                  ppiVar6[0xd8] = (int *)DAT_00c7b640;
                  ppiVar6[0xd9] = (int *)DAT_00c7b644;
                  (**(code **)((int)*ppiVar6 + 4))(fStack_364,unaff_EDI,piStack_374,local_340);
                  iVar13 = *(int *)(*(int *)((int)local_36c + 0x18300) + 0x1214);
                  *(int *)(*(int *)((int)local_36c + 0x18300) + 0x1214) = iVar13 + 1;
                  ppiVar6[8] = (int *)iVar13;
                  FUN_00418500(ppiVar6);
                  cVar7 = FUN_006b5b90(1);
                  if (cVar7 != '\0') {
                    if ((piVar12[0x5b] & 0x10000000U) == 0) {
                      cVar7 = FUN_00417430(0x20000000,0);
                      if (cVar7 != '\0') {
                        uVar34 = 0;
                        uVar33 = 0;
                        uVar32 = 0xffffffff;
                        uVar16 = FUN_00435c70(0xffffffff,0,0);
                        FUN_006ad870(uVar16,uVar32,uVar33,uVar34);
                      }
                    }
                    else {
                      uVar18 = (uint)ppiVar6[0x5b];
                      iVar13 = (int)ppiVar6[0x5a];
                      ppiVar6[0x5a] = (int *)iVar13;
                      ppiVar6[0x5b] = (int *)(uVar18 | 0x10000000);
                      if ((fVar24 != 1.26117e-44) && (fVar24 != 9.80909e-45)) {
                        ppiVar6[0x5a] = (int *)iVar13;
                        ppiVar6[0x5b] = (int *)(uVar18 | 0x10000020);
                      }
                      iStack_2e0 = piVar12[0x99];
                      if (iStack_2e0 == 0) {
                        local_304 = 0.0;
                        local_300 = 0.0;
                        local_2fc = (int *)0x0;
                        local_2f8 = (int *)0x0;
                        fStack_1cc = DAT_00c7b640;
                        fStack_1c8 = DAT_00c7b644;
                        local_2f4 = DAT_00c7b640;
                        local_2f0 = DAT_00c7b644;
                        fStack_1c4 = DAT_00c7b640;
                        fStack_1c0 = DAT_00c7b644;
                        fStack_2ec = DAT_00c7b640;
                        fStack_2e8 = DAT_00c7b644;
LAB_005851ae:
                        uStack_2e4 = 0;
                        if (iStack_2e0 != 0) goto LAB_005851ba;
                        uStack_2e4 = 0;
LAB_005851dc:
                        local_354 = 0.0;
                        if (iStack_2e0 != 0) goto LAB_005851e8;
LAB_00585201:
                        uVar18 = 0;
                      }
                      else {
                        local_304 = *(float *)(iStack_2e0 + 0x28);
                        local_2f4 = *(float *)(iStack_2e0 + 0x33c);
                        local_2f0 = *(float *)(iStack_2e0 + 0x340);
                        local_300 = *(float *)(iStack_2e0 + 0x2c);
                        local_2fc = *(int **)(iStack_2e0 + 0x34);
                        local_2f8 = *(int **)(iStack_2e0 + 0x38);
                        fStack_2ec = *(float *)(iStack_2e0 + 0x360);
                        fStack_2e8 = *(float *)(iStack_2e0 + 0x364);
                        fStack_19c = local_2f4;
                        fStack_198 = local_2f0;
                        fStack_194 = fStack_2ec;
                        fStack_190 = fStack_2e8;
                        if ((*(uint *)(iStack_2e0 + 0x168) & 0x100) == 0) goto LAB_005851ae;
                        uStack_2e4 = 1;
LAB_005851ba:
                        if ((*(uint *)(iStack_2e0 + 0x168) & 0x20000000) == 0) goto LAB_005851dc;
                        local_354 = 2.8026e-45;
LAB_005851e8:
                        if ((*(uint *)(iStack_2e0 + 0x16c) & 0x400000) == 0) goto LAB_00585201;
                        uVar18 = 4;
                      }
                      uStack_2e4 = uVar18 | (uint)local_354 | uStack_2e4;
                      FUN_006ad870(&local_304,0xffffffff,0,0);
                      if ((int)fVar24 - 10U < 0x3de) {
                        FUN_004a5d10(unaff_EDI,1);
                      }
                    }
                    local_354 = (float)__RTDynamicCast(piVar12,0,
                                                       &IsaacRepentancePlus::Entity::
                                                        RTTI_Type_Descriptor,
                                                       &IsaacRepentancePlus::Entity_NPC::
                                                        RTTI_Type_Descriptor,0);
                    piVar11 = (int *)__RTDynamicCast(ppiVar6,0,
                                                     &IsaacRepentancePlus::Entity::
                                                      RTTI_Type_Descriptor,
                                                     &IsaacRepentancePlus::Entity_NPC::
                                                      RTTI_Type_Descriptor,0);
                    if ((local_354 != 0.0) && (piVar11 != (int *)0x0)) {
                      cVar7 = FUN_00417430(1,0);
                      if (cVar7 == '\0') {
                        cVar7 = FUN_00417430(0,0x1000000);
                        if (cVar7 != '\0') {
                          local_26c[0] = 0.0;
                          local_26c[1] = 0.0;
                          local_26c[2] = 0.0;
                          local_26c[3] = 0.0;
                          fStack_1bc = DAT_00c7b640;
                          fStack_1b8 = DAT_00c7b644;
                          local_26c[4] = DAT_00c7b640;
                          fStack_258 = DAT_00c7b644;
                          piStack_1b4 = (int *)DAT_00c7b640;
                          fStack_1b0 = DAT_00c7b644;
                          fStack_254 = DAT_00c7b640;
                          fStack_250 = DAT_00c7b644;
                          uStack_24c = 0;
                          uStack_248 = 0;
                          FUN_006b78d0(local_26c,0x5a);
                        }
                        cVar7 = FUN_00417430(0x1000000,0);
                        if (cVar7 != '\0') {
                          uStack_244 = 0;
                          uStack_240 = 0;
                          uStack_23c = 0;
                          uStack_238 = 0;
                          fStack_1ac = DAT_00c7b640;
                          fStack_1a8 = DAT_00c7b644;
                          fStack_234 = DAT_00c7b640;
                          fStack_230 = DAT_00c7b644;
                          fStack_1a4 = DAT_00c7b640;
                          fStack_1a0 = DAT_00c7b644;
                          fStack_22c = DAT_00c7b640;
                          fStack_228 = DAT_00c7b644;
                          uStack_224 = 0;
                          uStack_220 = 0;
                          FUN_006b5c10(&uStack_244,0x5a,0,0);
                          if (0 < piVar11[0x8f]) {
                            piVar11[0x5a] = piVar11[0x5a] | 0x1000000;
                            piVar11[0x5b] = piVar11[0x5b];
                            piVar11[0xed] = piVar11[0xee];
                          }
                        }
                      }
                      fVar24 = local_354;
                      fVar29 = (float)piVar11[0x30e] * *(float *)((int)local_354 + 0xf48);
                      pcVar26 = *(code **)(*piVar11 + 0x4c);
                      piVar11[0x30e] = (int)fVar29;
                      fVar29 = fVar29 * (float)piVar11[0xed];
                      fVar28 = fVar29 * DAT_00c3793c;
                      piVar11[0x3a] = (int)(fVar29 * DAT_00c37940);
                      piVar11[0x39] = (int)fVar28;
                      piVar11[0x3d2] =
                           (int)((float)piVar11[0x3d2] * *(float *)((int)local_354 + 0xf48));
                      piVar11[0x3d1] =
                           (int)(*(float *)((int)local_354 + 0xf44) * (float)piVar11[0x3d1]);
                      piVar11[0xe1] =
                           (int)((float)piVar11[0xe1] * *(float *)((int)local_354 + 0xf44));
                      piVar11[0xe0] =
                           (int)((float)piVar11[0xe0] * *(float *)((int)local_354 + 0xf44));
                      cVar7 = (*pcVar26)();
                      if (cVar7 != '\0') {
                        iVar13 = *(int *)((int)fVar24 + 0xf54);
                        piVar11 = piVar11 + 0x3d5;
                        if (*piVar11 != iVar13) {
                          if (*piVar11 != 0) {
                            piStack_388 = piVar11;
                            FUN_004cf210(&piStack_388);
                          }
                          *piVar11 = iVar13;
                          if (iVar13 != 0) {
                            FUN_004cdcf0(piVar11);
                          }
                        }
                      }
                    }
                  }
                  cVar7 = FUN_007078f0(ppiVar6);
                  if (cVar7 != '\0') {
                    FUN_007079c0(ppiVar6,extraout_ECX);
                  }
                  if ((*(char *)((int)ppiVar6 + 0x172) != '\0') &&
                     (*(int *)((int)local_36c + 0x67758) != *(int *)((int)local_36c + 0x6775c))) {
                    local_2b8 = (float)ppiVar6[0xb];
                    local_2bc = (float)ppiVar6[10];
                    FUN_009e24a0(&fStack_328,&local_2bc);
                    fVar24 = *(float *)((int)local_36c + 0x67780);
                    if (fStack_328 == fVar24) {
                      local_2b4 = (float)ppiVar6[10];
                      local_2b0 = -NAN;
                      pfVar15 = (float *)FUN_009e24a0(auStack_18c,&local_2b4);
                      fStack_328 = *pfVar15;
                      if (fStack_328 == fVar24) goto LAB_00585691;
                    }
                    uVar18 = 0;
                    piVar11 = (int *)(DAT_00c71678 + 0x1baa8);
                    if (*(int *)(DAT_00c71678 + 0x1baac) - *piVar11 >> 2 != 0) {
                      do {
                        if (piVar11[1] - *piVar11 >> 2 == 0) {
                          FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n")
                          ;
                        }
                        FUN_009e0680(6,ppiVar6,&iStack_348,&DAT_00c7b640);
                        uVar18 = uVar18 + 1;
                        piVar11 = (int *)(DAT_00c71678 + 0x1baa8);
                      } while (uVar18 < (uint)(*(int *)(DAT_00c71678 + 0x1baac) - *piVar11 >> 2));
                    }
                  }
LAB_00585691:
                  uVar31 = FUN_00a68490();
                  uVar18 = (uint)(uVar31 >> 0x20);
                  lVar3 = (uVar31 & 0xffffffff) * 0x431bde82;
                  local_370 = (int *)((ulonglong)lVar3 >> 0x20);
                  lVar4 = (ulonglong)uVar18 * 0x431bde82;
                  piStack_388 = (int *)lVar4;
                  uVar31 = (ulonglong)uVar18 * 0xd7b634db +
                           ((uVar31 & 0xffffffff) * 0xd7b634db >> 0x20);
                  uVar21 = (uint)(uVar31 >> 0x20);
                  lVar3 = lVar3 + (uVar31 & 0xffffffff);
                  local_284 = (float)lVar3;
                  uVar18 = (uint)((ulonglong)lVar3 >> 0x20);
                  lVar4 = lVar4 + (ulonglong)CONCAT14(CARRY4(uVar21,uVar18),uVar21 + uVar18);
                  uVar20 = (uint)((ulonglong)lVar4 >> 0x20);
                  uVar18 = (uint)lVar4 >> 0x12 | uVar20 * 0x4000;
                  uVar21 = uVar18 - uVar10;
                  bVar22 = CARRY4(DAT_00c7b630,uVar21);
                  DAT_00c7b630 = DAT_00c7b630 + uVar21;
                  DAT_00c7b634 = DAT_00c7b634 +
                                 (((uVar20 >> 0x12) - (int)local_35c) - (uint)(uVar18 < uVar10)) +
                                 (uint)bVar22;
                  in_ECX = local_368;
                  piVar11 = local_360;
                }
                fVar24 = DAT_00c3793c * 1.5;
                local_384[0x3a] = (int *)(DAT_00c37940 * 1.5);
                local_384[0x39] = (int *)fVar24;
                iVar13 = FUN_006eef60();
                piVar12 = (int *)FUN_006b64d0(((float)((double)iVar13 +
                                                      (double)(&DAT_00bacb00)[-(iVar13 >> 0x1f)]) *
                                               2.3283064e-10 * 0.5 + 0.5) * 1.5);
                (**(code **)(*piVar12 + 0x3c))(&DAT_00c34e80,0xffffffff,0xff,0,1);
                (**(code **)(*piVar12 + 0xc))();
                local_384 = (int **)0x5857c2;
                uVar10 = FUN_006eef60();
                if (uVar10 % 3 == 0) {
                  local_384 = (int **)0x41800000;
                  piStack_388 = (int *)0x41800000;
                  local_384 = (int **)FUN_00812f50(auStack_158,&local_304,0x41800000);
                  piStack_388 = (int *)0x585819;
                  FUN_004d8910();
                }
                local_384 = (int **)0x585828;
                FUN_0043ef30();
                local_384 = (int **)&DAT_00c34ed8;
                piStack_388 = (int *)0x585839;
                FUN_004071f0();
                local_384 = (int **)auStack_f0;
                piStack_388 = (int *)0x0;
                fStack_290 = fStack_318 * 140.0 + fStack_32c;
                uStack_98 = 0x2000;
                uStack_94 = 0;
                fStack_28c = fStack_314 * 140.0 + fStack_328;
                FUN_006ccdd0(1,&fStack_290);
              }
            }
          }
        }
      }
      in_ECX[0xd9] = (int)((float)in_ECX[0xce] - (float)in_ECX[0xd0]);
      in_ECX[0xd8] = (int)((float)in_ECX[0xcd] - (float)in_ECX[0xcf]);
      in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.8);
      in_ECX[0x30d] = (int)((float)in_ECX[0x30d] * 0.8);
      in_ECX[0x2f0] = (int)((float)in_ECX[0x2f0] * 0.8);
      goto LAB_0058617f;
    }
    fVar24 = ((float)piVar11[0xd0] - (float)piVar12[0xd0]) *
             ((float)piVar11[0xd0] - (float)piVar12[0xd0]) +
             ((float)piVar11[0xcf] - (float)piVar12[0xcf]) *
             ((float)piVar11[0xcf] - (float)piVar12[0xcf]);
    local_384 = (int **)0x585f6a;
    FUN_00435a50();
    local_384 = (int **)local_160;
    local_344 = (int *)((float)piVar12[0xcf] - (float)piVar11[0xcf]);
    local_360 = (int *)((float)piVar12[0xd0] - (float)piVar11[0xd0]);
    piStack_388 = (int *)0x585fc2;
    local_36c = (code *)fVar24;
    local_270 = (float)local_344;
    local_26c[0] = (float)local_360;
    pfVar15 = (float *)FUN_00a10030();
    fVar24 = 1.5707964;
    local_384 = (int **)0x585fd1;
    FUN_0041d540();
    fVar28 = 1.5707964;
    local_384 = (int **)0x585fe4;
    local_35c = fVar24;
    FUN_0041d520();
    piVar12 = local_340;
    fVar24 = (float)in_ECX[0x2e9] / (float)(in_ECX[0x2e8] + -1);
    local_354 = local_35c * *pfVar15 - fVar28 * pfVar15[1];
    local_344 = (int *)((float)local_344 * fVar24 + (float)piVar11[0xcf]);
    local_360 = (int *)((float)local_360 * fVar24 + (float)piVar11[0xd0]);
    local_34c = (int *)(fVar24 + fVar24);
    local_368 = local_34c;
    if (0.5 <= fVar24) {
      local_368 = (int *)((1.0 - fVar24) + (1.0 - fVar24));
    }
    fVar29 = fVar24 * (float)local_36c * (float)local_340[0x2f0];
    local_384 = (int **)0x5860dd;
    local_35c = local_35c * pfVar15[1] + fVar28 * *pfVar15;
    local_340 = (int *)(((float)local_340[0xd4] - (float)piVar11[0xd4]) * fVar24 +
                       (float)piVar11[0xd4]);
    FUN_0041d520();
    local_36c = (code *)(fVar29 * (float)piVar12[0x2f1] * (float)local_368);
    dVar27 = (double)((float)local_34c - 1.0);
    local_384 = (int **)0x58610f;
    libm_sse2_pow_precise();
    fVar24 = (float)local_36c + (1.0 - (float)dVar27) * (float)piVar12[0x2ef];
    fVar28 = (local_35c * fVar24 + (float)local_360) - (float)in_ECX[0xd0];
    in_ECX[0xd4] = (int)local_340;
    in_ECX[0xd8] = (int)((local_354 * fVar24 + (float)local_344) - (float)in_ECX[0xcf]);
  }
  in_ECX[0xd9] = (int)fVar28;
LAB_0058617f:
  piVar25 = (int *)0x501502f9;
  piVar30 = (int *)0x0;
  local_368 = (int *)0x0;
  piVar12 = piVar11;
  do {
    pfVar14 = (float *)(piVar12 + 0xe0);
    pfVar15 = (float *)(piVar12 + 5);
    piVar12 = (int *)piVar12[0xf0];
    fVar24 = *pfVar14 - *pfVar15;
    if ((float)piVar25 <= *pfVar14 - *pfVar15) {
      fVar24 = (float)piVar25;
    }
    piVar25 = (int *)fVar24;
    local_340 = piVar25;
  } while (((piVar12 != (int *)0x0) && (piVar12[10] == 0x38d)) && (piVar12[0xb] == 10));
  do {
    piVar12 = local_368;
    if ((float)piVar25 < (float)piVar11[0xe0] - (float)piVar11[5]) {
      local_354 = ((float)piVar11[0xe0] - (float)piVar11[5]) - (float)piVar25;
      local_1f0 = in_ECX[0xcf];
      local_1ec = in_ECX[0xd0];
      local_36c = *(code **)(*piVar11 + 0x20);
      local_200 = in_ECX[10];
      local_1fc = in_ECX[0xb];
      local_1f8 = in_ECX[0xd];
      local_1f4 = in_ECX[0xe];
      local_1e8 = in_ECX[0xd8];
      local_1e4 = in_ECX[0xd9];
      if ((in_ECX[0x5a] & 0x20000000U) == 0) {
        uVar10 = 0;
      }
      else {
        uVar10 = 2;
      }
      if ((in_ECX[0x5b] & 0x400000U) == 0) {
        uVar18 = 0;
      }
      else {
        uVar18 = 4;
      }
      local_1e0 = uVar18 | uVar10 | (uint)((in_ECX[0x5a] & 0x100U) != 0);
      local_384 = (int **)0x1e;
      piStack_388 = &local_200;
      local_1dc = in_ECX;
      (*local_36c)(local_354,0,0);
      piVar30 = (int *)local_354;
      piVar25 = local_340;
      piVar12 = (int *)local_354;
      if (local_354 <= (float)local_368) {
        piVar30 = local_368;
        piVar12 = local_368;
      }
    }
    local_368 = piVar12;
    piVar11 = (int *)piVar11[0xf0];
  } while (((piVar11 != (int *)0x0) && (piVar11[10] == 0x38d)) && (piVar11[0xb] == 10));
  if (((int *)*local_308 != (int *)0x0) && (0.0 < (float)piVar30)) {
    fStack_1c8 = (float)in_ECX[0xcf];
    fStack_1c4 = (float)in_ECX[0xd0];
    local_36c = *(code **)(*(int *)*local_308 + 0x20);
    iStack_1d8 = in_ECX[10];
    iStack_1d4 = in_ECX[0xb];
    iStack_1d0 = in_ECX[0xd];
    fStack_1cc = (float)in_ECX[0xe];
    fStack_1c0 = (float)in_ECX[0xd8];
    fStack_1bc = (float)in_ECX[0xd9];
    if ((in_ECX[0x5a] & 0x20000000U) == 0) {
      uVar10 = 0;
    }
    else {
      uVar10 = 2;
    }
    if ((in_ECX[0x5b] & 0x400000U) == 0) {
      uVar18 = 0;
    }
    else {
      uVar18 = 4;
    }
    fStack_1b8 = (float)(uVar18 | uVar10 | (uint)((in_ECX[0x5a] & 0x100U) != 0));
    local_384 = (int **)0x1e;
    piStack_388 = &iStack_1d8;
    piStack_1b4 = in_ECX;
    (*local_36c)((float)piVar30 * 0.1,0,0);
  }
  in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.9);
  return;
}

