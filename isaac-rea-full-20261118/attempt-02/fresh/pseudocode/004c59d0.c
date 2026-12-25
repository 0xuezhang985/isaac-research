/* Static decompiler output; not original source. Address 0x004c59d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 * FUN_004c59d0(void)

{
  byte bVar1;
  byte *pbVar2;
  int *piVar3;
  undefined4 *puVar4;
  void **ppvVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  byte *pbVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined1 *puVar13;
  float **ppfVar14;
  int *piVar15;
  int iVar16;
  undefined4 *in_ECX;
  byte *pbVar17;
  char *pcVar18;
  undefined4 *puVar19;
  uint uVar20;
  undefined4 *puVar21;
  bool bVar22;
  float fVar23;
  float *pfVar24;
  float *pfVar25;
  float fVar26;
  undefined8 uVar27;
  undefined4 uVar28;
  TypeDescriptor *pTVar29;
  TypeDescriptor *pTVar30;
  undefined4 uVar31;
  float local_14c;
  float local_148;
  int iStack_144;
  float local_140;
  undefined4 *local_13c;
  char local_138 [4];
  int local_134;
  float fStack_130;
  float local_12c;
  float fStack_128;
  float *local_124;
  float local_120;
  float *local_11c;
  float local_118;
  float local_114;
  undefined4 *local_110;
  undefined4 *local_10c;
  undefined4 *local_108;
  float *pfStack_104;
  float *local_100;
  float *local_fc;
  float fStack_f8;
  float *local_f4;
  float *local_f0;
  undefined1 auStack_ec [20];
  undefined4 uStack_d8;
  uint uStack_94;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af3696;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  iVar16 = in_ECX[0x2f2];
  local_124 = *(float **)(DAT_00c71678 + 0x18300);
  ppvVar5 = &local_10;
  local_13c = in_ECX;
  if (((iVar16 == 0) && (0.0 < (float)in_ECX[5])) && (in_ECX[0x2d9] != 0xd)) {
    uVar11 = in_ECX[0x2f1];
    local_f0 = (float *)((float)in_ECX[0xe0] - (float)in_ECX[5]);
    uVar20 = local_14;
    while (((ExceptionList = ppvVar5, ppvVar5 = ExceptionList, -1 < (int)uVar11 && (uVar11 < 4)) &&
           ((float)local_f0 < *(float *)(&DAT_00b60170 + uVar11 * 4) * (float)in_ECX[0xe1]))) {
      local_fc = (float *)0x1c;
      FUN_00956780(uVar20);
      FUN_0092dc30(local_fc,0x3f4ccccd,2,0,0x3f800000,0);
      iVar7 = FUN_006be840();
      local_140 = (float)in_ECX[0xcf] - *(float *)(iVar7 + 0x33c);
      local_fc = (float *)((float)in_ECX[0xd0] - *(float *)(iVar7 + 0x340));
      fVar23 = local_140 * local_140 + (float)local_fc * (float)local_fc;
      FUN_00435a50();
      if (0.0 < fVar23) {
        local_140 = local_140 * (1.0 / fVar23);
        local_fc = (float *)((float)local_fc * (1.0 / fVar23));
      }
      iVar7 = (1 < (int)in_ECX[0x2f1]) + 1;
      do {
        iVar8 = FUN_006eef60();
        pfVar24 = (float *)(((float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) *
                             2.3283064e-10 * 90.0 - 45.0) * 0.017453292);
        local_f4 = pfVar24;
        FUN_0041d540();
        local_100 = pfVar24;
        FUN_0041d520();
        fVar23 = (float)local_100 * (float)local_fc;
        local_100 = (float *)((float)local_100 * local_140 - (float)local_f4 * (float)local_fc);
        local_f4 = (float *)((float)local_f4 * local_140 + fVar23);
        local_120 = (float)local_100 * 40.0 + (float)in_ECX[0xcf];
        local_11c = (float *)((float)local_f4 * 40.0 + (float)in_ECX[0xd0]);
        uVar9 = FUN_006eef60();
        iVar8 = FUN_006eef60();
        fVar23 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) * 2.3283064e-10;
        local_14c = fVar23 + fVar23 + 2.0;
        local_148 = local_14c * (float)local_f4;
        local_14c = local_14c * (float)local_100;
        iVar8 = FUN_00428b20(0x49,0,&local_120,&local_14c,in_ECX,1000,uVar9);
        local_118 = (float)local_100 * 0.5;
        local_114 = (float)local_f4 * 0.5;
        *(uint *)(iVar8 + 0x168) = *(uint *)(iVar8 + 0x168) & 0xfffffffb | 0x80000000;
        *(undefined4 *)(iVar8 + 0x16c) = *(undefined4 *)(iVar8 + 0x16c);
        uVar9 = FUN_006eef60();
        iVar8 = FUN_00428b20(1000,2,&local_120,&local_118,0,4,uVar9);
        *(undefined4 *)(iVar8 + 0x34c) = 0;
        *(undefined4 *)(iVar8 + 0x350) = 0xc1800000;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
      if (((in_ECX[0x2d9] == 6) && (in_ECX[0x1f] != 0)) &&
         ((cVar6 = FUN_0040ae70(&DAT_00b1d560), cVar6 != '\0' &&
          ((in_ECX[0x1f] == 0 || (cVar6 = FUN_0040ae70(&DAT_00b1d574), cVar6 == '\0')))))) {
        pbVar2 = (byte *)in_ECX[0x1f];
        if (pbVar2 == (byte *)0x0) {
LAB_004c5e06:
          cVar6 = FUN_0040a5d0("AirFlinch",1);
          if (cVar6 != '\0') {
            FUN_0040a1b0();
            *(undefined1 *)(in_ECX + 0x23) = 1;
          }
        }
        else {
          pbVar10 = pbVar2;
          if (0xf < *(uint *)(pbVar2 + 0x14)) {
            pbVar10 = *(byte **)pbVar2;
          }
          pbVar17 = (byte *)0xb60180;
          do {
            bVar1 = *pbVar10;
            bVar22 = bVar1 < *pbVar17;
            if (bVar1 != *pbVar17) {
LAB_004c5df0:
              uVar11 = -(uint)bVar22 | 1;
              goto LAB_004c5df5;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar10[1];
            bVar22 = bVar1 < pbVar17[1];
            if (bVar1 != pbVar17[1]) goto LAB_004c5df0;
            pbVar10 = pbVar10 + 2;
            pbVar17 = pbVar17 + 2;
          } while (bVar1 != 0);
          uVar11 = 0;
LAB_004c5df5:
          if ((uVar11 != 0) || ((pbVar2[0x34] != 0 && (*(char *)(in_ECX + 0x23) == '\0'))))
          goto LAB_004c5e06;
        }
        fVar26 = local_140 * 6.0;
        in_ECX[0x2d9] = 7;
        fVar23 = (float)local_fc * 6.0;
LAB_004c5f07:
        in_ECX[0xd9] = fVar23;
        in_ECX[0xd8] = fVar26;
      }
      else if ((in_ECX[0x2d9] != 5) && (in_ECX[0x2d9] != 7)) {
        pbVar2 = (byte *)in_ECX[0x1f];
        if (pbVar2 == (byte *)0x0) {
LAB_004c5ebb:
          cVar6 = FUN_0040a5d0("Flinch",1);
          if (cVar6 != '\0') {
            FUN_0040a1b0();
            *(undefined1 *)(in_ECX + 0x23) = 1;
          }
        }
        else {
          pbVar10 = pbVar2;
          if (0xf < *(uint *)(pbVar2 + 0x14)) {
            pbVar10 = *(byte **)pbVar2;
          }
          pcVar18 = "Flinch";
          do {
            bVar1 = *pbVar10;
            bVar22 = bVar1 < (byte)*pcVar18;
            if (bVar1 != *pcVar18) {
LAB_004c5ea5:
              uVar11 = -(uint)bVar22 | 1;
              goto LAB_004c5eaa;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar10[1];
            bVar22 = bVar1 < (byte)pcVar18[1];
            if (bVar1 != pcVar18[1]) goto LAB_004c5ea5;
            pbVar10 = pbVar10 + 2;
            pcVar18 = pcVar18 + 2;
          } while (bVar1 != 0);
          uVar11 = 0;
LAB_004c5eaa:
          if ((uVar11 != 0) || ((pbVar2[0x34] != 0 && (*(char *)(in_ECX + 0x23) == '\0'))))
          goto LAB_004c5ebb;
        }
        fVar26 = local_140 * 20.0;
        in_ECX[0x2d9] = 5;
        fVar23 = (float)local_fc * 20.0;
        goto LAB_004c5f07;
      }
      uVar11 = in_ECX[0x2f1] + 1;
      in_ECX[0x2f1] = uVar11;
      in_ECX[0x2f0] = in_ECX[0x2f0] + 0x5a;
      ppvVar5 = ExceptionList;
    }
  }
  ExceptionList = ppvVar5;
  switch(in_ECX[0x2d9]) {
  case 0:
    in_ECX[0x2d9] = 3;
    in_ECX[0x2f0] = 0;
    in_ECX[0x2f1] = 0;
    break;
  case 3:
    pbVar2 = (byte *)in_ECX[0x1f];
    if (pbVar2 == (byte *)0x0) {
LAB_004c6196:
      cVar6 = FUN_0040a5d0(&DAT_00b1bc54,1);
      if (cVar6 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x23) = 1;
      }
    }
    else {
      pbVar10 = pbVar2;
      if (0xf < *(uint *)(pbVar2 + 0x14)) {
        pbVar10 = *(byte **)pbVar2;
      }
      pbVar17 = &DAT_00b1bc54;
      do {
        bVar1 = *pbVar10;
        bVar22 = bVar1 < *pbVar17;
        if (bVar1 != *pbVar17) {
LAB_004c6180:
          uVar11 = -(uint)bVar22 | 1;
          goto LAB_004c6185;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar10[1];
        bVar22 = bVar1 < pbVar17[1];
        if (bVar1 != pbVar17[1]) goto LAB_004c6180;
        pbVar10 = pbVar10 + 2;
        pbVar17 = pbVar17 + 2;
      } while (bVar1 != 0);
      uVar11 = 0;
LAB_004c6185:
      if ((uVar11 != 0) || ((pbVar2[0x34] != 0 && (*(char *)(in_ECX + 0x23) == '\0'))))
      goto LAB_004c6196;
    }
    in_ECX[0xdb] = (float)in_ECX[0xdb] * 0.5;
    if ((((int)in_ECX[0x2f0] < 0x12d) || ((int)in_ECX[0x2f1] < 3)) ||
       (uVar11 = FUN_006eef60(), uVar11 % 5 != 0)) {
      uVar11 = FUN_006eef60();
      if (uVar11 % 0xc == 0) {
        FUN_006d0c60(local_138,0x134,0xffffffff);
        local_8 = 0;
        uVar11 = 0;
        fVar23 = 0.0;
        uVar20 = uVar11;
        if (local_12c != 0.0) {
          do {
            uVar11 = uVar20 + 1;
            if (*(undefined4 **)(*(int *)(local_134 + (int)fVar23 * 4) + 0x3bc) != in_ECX) {
              uVar11 = uVar20;
            }
            fVar23 = (float)((int)fVar23 + 1);
            uVar20 = uVar11;
          } while ((uint)fVar23 < (uint)local_12c);
        }
        local_f4 = (float *)(DAT_00c7169c + 0x2a670);
        local_f0 = (float *)0x13400000;
        uVar20 = 100;
        _Find_lower_bound<>(&local_110,&local_f0);
        if (((*(char *)((int)local_108 + 0xd) == '\0') &&
            (*(uint *)((int)local_108 + 0x10) < 0x13400001)) &&
           (local_108 != (undefined4 *)*local_f4)) {
          pfVar24 = (float *)((int)local_108 + 0x68);
        }
        else {
          pfVar24 = (float *)&DAT_00000050;
        }
        if ((3 < uVar11) ||
           ((float)in_ECX[0xe0] - *pfVar24 <
            *(float *)(&DAT_00b60170 + in_ECX[0x2f1] * 4) * (float)in_ECX[0xe1])) {
          uVar20 = 0;
        }
        else if ((0x96 < (int)in_ECX[0x2f0]) || (uVar11 == 0)) {
          uVar20 = 300;
        }
        iVar7 = 100;
        if ((int)in_ECX[0x2e8] < 1) {
          iVar7 = 200;
        }
        uVar11 = FUN_006eef60();
        uVar11 = uVar11 % (iVar7 + uVar20);
        if (uVar11 < uVar20) {
          FUN_006d6ba0(0x74,0x3f800000,2,0,0x3f800000);
          in_ECX[0x2d9] = 8;
        }
        else {
          in_ECX[0x2d9] = 10 - (uint)(uVar11 < uVar20 + 100);
        }
        local_8 = 0xffffffff;
        if (local_138[0] == '\0') {
          local_8 = 1;
          FUN_00a648b0(0,0);
          local_8 = 0xffffffff;
        }
      }
      else {
        uVar11 = FUN_006eef60();
        if (uVar11 % 10 == 0) {
          in_ECX[0x2d9] = 6;
          uVar11 = FUN_006eef60();
          puVar13 = &DAT_00b1d560;
          if ((uVar11 & 1) == 0) {
            puVar13 = &DAT_00b6018c;
          }
          FUN_0040a380(puVar13,0);
        }
      }
    }
    else {
      FUN_0040a380("RageBegin",0);
      in_ECX[0x2d9] = 0xd;
      in_ECX[0x104] = 0;
      in_ECX[0x2f0] = 400;
    }
    break;
  case 5:
    goto LAB_004c780c;
  case 6:
    if (in_ECX[0x1f] != 0) {
      cVar6 = FUN_0040add0(&DAT_00b1d560);
      if (cVar6 != '\0') {
        iVar7 = in_ECX[0xf0];
        if (iVar7 == 0) {
          FUN_006bec40(&local_118,0);
          pfStack_104 = (float *)(local_118 - (float)in_ECX[0xcf]);
          local_100 = (float *)(local_114 - (float)in_ECX[0xd0]);
          pfVar24 = (float *)((float)pfStack_104 * (float)pfStack_104 +
                             (float)local_100 * (float)local_100);
          FUN_00435a50();
          local_f0 = pfVar24;
          FUN_00a0ffc0();
          if ((float)local_f0 <= 100.0) goto code_r0x004c6473;
          uVar11 = FUN_006eef60();
          if ((uVar11 & 1) == 0) {
            fVar23 = 45.0;
          }
          else {
            fVar23 = -45.0;
          }
          pfVar24 = (float *)(fVar23 * 0.017453292);
          local_f0 = pfVar24;
          FUN_0041d540();
          local_f4 = pfVar24;
          FUN_0041d520();
          fVar23 = (float)pfStack_104 * (float)local_f0;
          local_f0 = (float *)((float)pfStack_104 * (float)local_f4 -
                              (float)local_100 * (float)local_f0);
          local_f4 = (float *)((float)local_100 * (float)local_f4 + fVar23);
          local_118 = (float)local_f0 * 128.0 + (float)in_ECX[0xcf];
          local_114 = (float)local_f4 * 128.0 + (float)in_ECX[0xd0];
          cVar6 = FUN_00813360(&local_118,0);
          pfVar25 = local_f4;
          pfVar24 = local_f0;
          if (cVar6 == '\0') goto code_r0x004c6473;
        }
        else {
          pfStack_104 = (float *)(*(float *)(iVar7 + 0x33c) - (float)in_ECX[0xcf]);
          local_100 = (float *)(*(float *)(iVar7 + 0x340) - (float)in_ECX[0xd0]);
          FUN_00a0ffc0();
code_r0x004c6473:
          pfVar25 = local_100;
          pfVar24 = pfStack_104;
        }
        in_ECX[0xcd] = (float)pfVar24 * 6.0;
        in_ECX[0xd8] = (float)pfVar24 * 6.0;
        in_ECX[0xce] = (float)pfVar25 * 6.0;
        in_ECX[0xd9] = (float)pfVar25 * 6.0;
      }
      if ((in_ECX[0x1f] != 0) && (cVar6 = FUN_0040add0(&DAT_00b1d574), cVar6 != '\0')) {
        local_f4 = (float *)0x30;
        FUN_00956780();
        FUN_0092dc30(local_f4,0x3f333333,2,0,0x3f800000,0);
      }
    }
    if (((in_ECX[0x1f] != 0) && (cVar6 = FUN_0040ae70(&DAT_00b1d560), cVar6 != '\0')) &&
       ((in_ECX[0x1f] == 0 || (cVar6 = FUN_0040ae70(&DAT_00b1d574), cVar6 == '\0')))) {
      *(bool *)(in_ECX + 0x52) = 0.0 < (float)in_ECX[0xcd];
      goto LAB_004c7884;
    }
LAB_004c786c:
    fVar23 = (float)in_ECX[0xdb] * 0.5;
    goto LAB_004c787c;
  case 7:
    cVar6 = FUN_0040b030(&DAT_00b1d574);
    if (cVar6 != '\0') {
      FUN_009568e0(0x30,2,0,0x3f800000);
    }
    cVar6 = FUN_0040b090(&DAT_00b1d560);
    if ((cVar6 == '\0') || (cVar6 = FUN_0040b090(&DAT_00b1d574), cVar6 != '\0')) goto LAB_004c786c;
    goto LAB_004c7884;
  case 8:
    in_ECX[0xdb] = (float)in_ECX[0xdb] * 0.5;
    pbVar2 = (byte *)in_ECX[0x1f];
    if (pbVar2 == (byte *)0x0) {
LAB_004c6756:
      cVar6 = FUN_0040a5d0(&DAT_00b1d2cc,1);
      if (cVar6 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x23) = 1;
      }
    }
    else {
      pbVar10 = pbVar2;
      if (0xf < *(uint *)(pbVar2 + 0x14)) {
        pbVar10 = *(byte **)pbVar2;
      }
      pbVar17 = &DAT_00b1d2cc;
      do {
        bVar1 = *pbVar10;
        bVar22 = bVar1 < *pbVar17;
        if (bVar1 != *pbVar17) {
LAB_004c6740:
          uVar11 = -(uint)bVar22 | 1;
          goto LAB_004c6745;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar10[1];
        bVar22 = bVar1 < pbVar17[1];
        if (bVar1 != pbVar17[1]) goto LAB_004c6740;
        pbVar10 = pbVar10 + 2;
        pbVar17 = pbVar17 + 2;
      } while (bVar1 != 0);
      uVar11 = 0;
LAB_004c6745:
      if ((uVar11 != 0) || ((pbVar2[0x34] != 0 && (*(char *)(in_ECX + 0x23) == '\0'))))
      goto LAB_004c6756;
    }
    if (in_ECX[0x1f] != 0) {
      cVar6 = FUN_0040add0("Shoot");
      if (cVar6 != '\0') {
        local_f4 = (float *)0x109;
        FUN_00956780();
        FUN_0092dc30(local_f4,0x3f800000,2,0,0x3f800000,0);
        local_114 = -4.0;
        if (*(char *)(in_ECX + 0x52) == '\0') {
          fStack_f8 = 20.0;
        }
        else {
          fStack_f8 = -20.0;
        }
        fStack_f8 = fStack_f8 + (float)in_ECX[0xcf];
        local_f4 = (float *)((float)in_ECX[0xd0] - 4.0);
        uVar9 = FUN_006eef60();
        if (*(char *)(in_ECX + 0x52) == '\0') {
          local_118 = -10.0;
        }
        else {
          local_118 = 10.0;
        }
        iVar7 = FUN_00428b20(0x134,0,&fStack_f8,&local_118,in_ECX,0,uVar9);
        pfVar24 = (float *)(iVar7 + 0x3bc);
        if (*(int *)(iVar7 + 0x3bc) != 0) {
          local_f0 = pfVar24;
          FUN_004cf210(&local_f0);
        }
        *pfVar24 = (float)in_ECX;
        FUN_004cdcf0(pfVar24);
        *(uint *)(iVar7 + 0x168) = *(uint *)(iVar7 + 0x168) & 0xfffffffb;
        *(undefined4 *)(iVar7 + 0x16c) = *(undefined4 *)(iVar7 + 0x16c);
        FUN_00547040();
        uVar9 = FUN_006eef60();
        FUN_00428b20(1000,0xf,&fStack_f8,&DAT_00c7b640,0,0,uVar9);
        local_118 = *(float *)(iVar7 + 0x360) * 0.3;
        local_114 = *(float *)(iVar7 + 0x364) * 0.3;
        uVar9 = FUN_006eef60();
        iVar8 = FUN_00428b20(1000,2,&fStack_f8,&local_118,0,3,uVar9);
        iVar7 = DAT_00c7169c;
        local_f0 = (float *)0x13400000;
        *(undefined4 *)(iVar8 + 0x34c) = 0;
        *(undefined4 *)(iVar8 + 0x350) = 0xc1800000;
        _Find_lower_bound<>(&local_110,&local_f0);
        if (((*(char *)((int)local_108 + 0xd) != '\0') ||
            (0x13400000 < *(uint *)((int)local_108 + 0x10))) ||
           (pfVar24 = (float *)((int)local_108 + 0x68),
           local_108 == (undefined4 *)*(float *)(iVar7 + 0x2a670))) {
          pfVar24 = (float *)&DAT_00000050;
        }
        fVar23 = (float)in_ECX[0xe0];
        local_f4 = (float *)(fVar23 - *pfVar24);
        local_f0 = (float *)(*(float *)(&DAT_00b60170 + in_ECX[0x2f1] * 4) * (float)in_ECX[0xe1] +
                            1.0);
        ppfVar14 = &local_f0;
        if ((float)local_f0 <= fVar23 - *pfVar24) {
          ppfVar14 = &local_f4;
        }
        pfVar24 = *ppfVar14;
        if ((float)pfVar24 < fVar23) {
          uVar27 = FUN_00435c70();
          (*(code *)((ulonglong)uVar27 >> 0x20))(fVar23 - (float)pfVar24,0,0,(int)uVar27,0x1e);
        }
      }
      goto LAB_004c7884;
    }
    goto LAB_004c7897;
  case 9:
    in_ECX[0xdb] = (float)in_ECX[0xdb] * 0.5;
    pbVar2 = (byte *)in_ECX[0x1f];
    if (pbVar2 == (byte *)0x0) {
LAB_004c6a96:
      cVar6 = FUN_0040a5d0(&DAT_00b1d2ec,1);
      if (cVar6 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x23) = 1;
      }
    }
    else {
      pbVar10 = pbVar2;
      if (0xf < *(uint *)(pbVar2 + 0x14)) {
        pbVar10 = *(byte **)pbVar2;
      }
      pbVar17 = &DAT_00b1d2ec;
      do {
        bVar1 = *pbVar10;
        bVar22 = bVar1 < *pbVar17;
        if (bVar1 != *pbVar17) {
LAB_004c6a80:
          uVar11 = -(uint)bVar22 | 1;
          goto LAB_004c6a85;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar10[1];
        bVar22 = bVar1 < pbVar17[1];
        if (bVar1 != pbVar17[1]) goto LAB_004c6a80;
        pbVar10 = pbVar10 + 2;
        pbVar17 = pbVar17 + 2;
      } while (bVar1 != 0);
      uVar11 = 0;
LAB_004c6a85:
      if ((uVar11 != 0) || ((pbVar2[0x34] != 0 && (*(char *)(in_ECX + 0x23) == '\0'))))
      goto LAB_004c6a96;
    }
    if (in_ECX[0x1f] == 0) goto LAB_004c7897;
    cVar6 = FUN_0040add0("Shoot");
    if (cVar6 != '\0') {
      local_f4 = (float *)0xd5;
      FUN_00956780();
      FUN_0092dc30(local_f4,0x3f4ccccd,2,0,0x3f800000,0);
      local_f4 = (float *)0x0;
      do {
        pfVar25 = (float *)((float)((double)(int)local_f4 +
                                   (double)(&DAT_00bacb00)[-((int)local_f4 >> 0x1f)]) * 45.0 *
                           0.017453292);
        local_f0 = pfVar25;
        FUN_0041d520();
        pfVar24 = local_f0;
        local_fc = pfVar25;
        FUN_0041d540();
        local_11c = (float *)((float)local_fc * 16.0);
        local_120 = (float)pfVar24 * 16.0 * 1.4;
        local_fc = local_11c;
        uVar9 = FUN_006eef60();
        local_118 = local_120 + (float)in_ECX[0xcf];
        local_114 = (float)local_fc + (float)in_ECX[0xd0];
        uVar31 = 0;
        pTVar30 = &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor;
        pTVar29 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
        uVar28 = 0;
        uVar9 = FUN_00428b20(0x27,0x16,&local_118,&local_120,in_ECX,2,uVar9);
        piVar15 = (int *)__RTDynamicCast(uVar9,uVar28,pTVar29,pTVar30,uVar31);
        pfVar24 = (float *)(piVar15 + 0xef);
        piVar15[0x2d9] = 0;
        if (piVar15[0xef] != 0) {
          local_f0 = pfVar24;
          FUN_004cf210(&local_f0);
        }
        *pfVar24 = (float)in_ECX;
        FUN_004cdcf0(pfVar24);
        (**(code **)(*piVar15 + 0xc))();
        local_14c = (float)piVar15[0xd8] * 0.3;
        pfStack_104 = (float *)piVar15[0xcf];
        local_148 = (float)piVar15[0xd9] * 0.3;
        local_100 = (float *)piVar15[0xd0];
        uVar9 = FUN_006eef60();
        iVar7 = FUN_00428b20(1000,2,&pfStack_104,&local_14c,0,3,uVar9);
        *(undefined4 *)(iVar7 + 0x34c) = 0;
        *(undefined4 *)(iVar7 + 0x350) = 0xc1800000;
        fStack_128 = (float)piVar15[0xd8] * 0.5;
        iStack_144 = piVar15[0xcf];
        local_124 = (float *)((float)piVar15[0xd9] * 0.5);
        local_140 = (float)piVar15[0xd0];
        uVar9 = FUN_006eef60();
        iVar7 = FUN_00428b20(1000,2,&iStack_144,&fStack_128,0,2,uVar9);
        *(undefined4 *)(iVar7 + 0x34c) = 0;
        *(undefined4 *)(iVar7 + 0x350) = 0xc1800000;
        fStack_130 = (float)piVar15[0xd8] * 0.6;
        local_10c = (undefined4 *)piVar15[0xcf];
        local_12c = (float)piVar15[0xd9] * 0.6;
        local_108 = (undefined4 *)piVar15[0xd0];
        uVar9 = FUN_006eef60();
        iVar7 = FUN_00428b20(1000,2,&local_10c,&fStack_130,0,1,uVar9);
        *(undefined4 *)(iVar7 + 0x34c) = 0;
        *(undefined4 *)(iVar7 + 0x350) = 0xc1800000;
        local_f4 = (float *)((int)local_f4 + 1);
      } while (local_f4 < &DAT_00000008);
    }
    goto LAB_004c7884;
  case 10:
    in_ECX[0xdb] = (float)in_ECX[0xdb] * 0.5;
    pbVar2 = (byte *)in_ECX[0x1f];
    if (pbVar2 == (byte *)0x0) {
LAB_004c6e76:
      cVar6 = FUN_0040a5d0(&DAT_00b1d2e4,1);
      if (cVar6 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x23) = 1;
      }
    }
    else {
      pbVar10 = pbVar2;
      if (0xf < *(uint *)(pbVar2 + 0x14)) {
        pbVar10 = *(byte **)pbVar2;
      }
      pbVar17 = &DAT_00b1d2e4;
      do {
        bVar1 = *pbVar10;
        bVar22 = bVar1 < *pbVar17;
        if (bVar1 != *pbVar17) {
LAB_004c6e60:
          uVar11 = -(uint)bVar22 | 1;
          goto LAB_004c6e65;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar10[1];
        bVar22 = bVar1 < pbVar17[1];
        if (bVar1 != pbVar17[1]) goto LAB_004c6e60;
        pbVar10 = pbVar10 + 2;
        pbVar17 = pbVar17 + 2;
      } while (bVar1 != 0);
      uVar11 = 0;
LAB_004c6e65:
      if ((uVar11 != 0) || ((pbVar2[0x34] != 0 && (*(char *)(in_ECX + 0x23) == '\0'))))
      goto LAB_004c6e76;
    }
    iVar7 = FUN_0040a780();
    if (iVar7 == 0) {
      iVar7 = FUN_006be840();
      local_f0 = (float *)(*(float *)(iVar7 + 0x360) * 0.1);
      local_f4 = (float *)(*(float *)(iVar7 + 0x364) * 0.1);
      fVar26 = (float)in_ECX[0xcf] - *(float *)(iVar7 + 0x33c);
      fVar23 = (float)in_ECX[0xd0] - *(float *)(iVar7 + 0x340);
      fVar23 = fVar23 * fVar23 + fVar26 * fVar26;
      FUN_00435a50();
      local_10c = (undefined4 *)((float)local_f0 * fVar23 + *(float *)(iVar7 + 0x33c));
      local_108 = (undefined4 *)(fVar23 * (float)local_f4 + *(float *)(iVar7 + 0x340));
      FUN_00812f50(&fStack_130,&local_10c,0x40800000,0x40800000,0x40800000);
      *(bool *)(in_ECX + 0x52) =
           (float)in_ECX[0xcf] <= fStack_130 && fStack_130 != (float)in_ECX[0xcf];
    }
    if (in_ECX[0x1f] == 0) goto LAB_004c7897;
    cVar6 = FUN_0040add0("Shoot");
    if (cVar6 != '\0') {
      local_f4 = (float *)0x13e;
      FUN_00956780();
      FUN_0092dc30(local_f4,0x3f800000,2,0,0x3f4ccccd,0);
      local_f4 = (float *)0xd4;
      FUN_00956780();
      FUN_0092dc30(local_f4,0x3f4ccccd,2,0,0x3f800000,0);
      if (*(char *)(in_ECX + 0x52) == '\0') {
        fVar23 = -40.0;
      }
      else {
        fVar23 = 40.0;
      }
      pfStack_104 = (float *)(fVar23 + (float)in_ECX[0xcf]);
      local_100 = (float *)((float)in_ECX[0xd0] + 3.0);
      iVar7 = FUN_006be840();
      local_f4 = (float *)(*(float *)(iVar7 + 0x364) * 0.1);
      local_f0 = (float *)(*(float *)(iVar7 + 0x360) * 0.1);
      fVar26 = (float)in_ECX[0xcf] - *(float *)(iVar7 + 0x33c);
      fVar23 = (float)in_ECX[0xd0] - *(float *)(iVar7 + 0x340);
      fVar23 = fVar23 * fVar23 + fVar26 * fVar26;
      FUN_00435a50();
      local_10c = (undefined4 *)((float)local_f0 * fVar23 + *(float *)(iVar7 + 0x33c));
      local_108 = (undefined4 *)((float)local_f4 * fVar23 + *(float *)(iVar7 + 0x340));
      FUN_00812f50(&fStack_130,&local_10c,0x40800000,0x40800000,0x40800000);
      if (*(char *)(in_ECX + 0x52) == '\0') {
        local_fc = (float *)0x43340000;
      }
      else {
        local_fc = (float *)0x0;
      }
      fVar23 = local_12c - (float)local_100;
      FUN_00499d60();
      fVar23 = fVar23 * 57.295776 - (float)local_fc;
      FUN_00682740();
      if (fVar23 <= -45.0) {
        fVar23 = -45.0;
      }
      if (45.0 <= fVar23) {
        fVar23 = 45.0;
      }
      pfVar25 = (float *)(((float)local_fc + fVar23) * 0.017453292);
      local_fc = pfVar25;
      FUN_0041d520();
      pfVar24 = local_fc;
      local_f0 = pfVar25;
      FUN_0041d540();
      local_120 = (float)pfVar24 * 10.0;
      local_11c = (float *)((float)local_f0 * 10.0);
      FUN_0043ef30();
      uStack_94 = uStack_94 | 0x500;
      uStack_d8 = 0x40000000;
      FUN_006cb2e0(&pfStack_104,&local_120,0,auStack_ec);
      local_10c = (undefined4 *)0x0;
      local_108 = (undefined4 *)0xc1200000;
      FUN_004c5980(&local_10c,&local_120);
      uVar11 = FUN_006eef60();
      in_ECX[0x2e8] = uVar11 % 0x3c + 0x5a;
    }
    goto LAB_004c7884;
  case 0xd:
    uVar11 = in_ECX[0x104];
    in_ECX[0xdb] = (float)in_ECX[0xdb] * 0.5;
    if (uVar11 == 0) {
      cVar6 = FUN_0040b030("Shoot");
      if (cVar6 != '\0') {
        FUN_006d6ba0(0x74,0x3f800000,2,0,0x3f800000);
        in_ECX[0x104] = 1;
        pfVar24 = (float *)FUN_006bec40(&local_10c,0);
        *(bool *)(in_ECX + 0x52) =
             (float)in_ECX[0xcf] <= *pfVar24 && *pfVar24 != (float)in_ECX[0xcf];
        if (in_ECX[0xf0] != 0) {
          FUN_006a92a0(0);
          *(undefined1 *)(in_ECX[0xf0] + 0x174) = 1;
          iVar7 = in_ECX[0xf0];
          *(uint *)(iVar7 + 0x16c) = *(uint *)(iVar7 + 0x16c) | 0x2000;
          *(undefined4 *)(iVar7 + 0x168) = *(undefined4 *)(iVar7 + 0x168);
          uVar9 = FUN_0042cfd0(0x3ecccccd,0x3da3d70a,0x3d4ccccd);
          FUN_0040b220(0);
          FUN_004071f0(uVar9);
          uVar27 = FUN_0042cfd0(0x3f4ccccd,0x3e99999a,0x3e4ccccd);
          (*(code *)((ulonglong)uVar27 >> 0x20))((int)uVar27,0xf,0xff,1,1);
          FUN_006a92e0(0);
        }
      }
    }
    else if ((int)uVar11 < 1) {
      if ((in_ECX[0x1f] == 0) || (*(char *)(in_ECX + 0x23) == '\0')) {
        in_ECX[0x2d9] = 3;
      }
    }
    else {
      if ((in_ECX[0x1f] == 0) || (*(char *)(in_ECX + 0x23) == '\0')) {
        FUN_0040a380("RageLoop",0);
        uVar11 = in_ECX[0x104];
      }
      uVar11 = uVar11 & 0x80000007;
      bVar22 = uVar11 == 0;
      if ((int)uVar11 < 0) {
        bVar22 = (uVar11 - 1 | 0xfffffff8) == 0xffffffff;
      }
      if ((bVar22) && (uVar11 = FUN_006eef60(), (uVar11 & 1) == 0)) {
        FUN_009568e0(0x109,2,0,0x3f800000);
        pfVar24 = (float *)FUN_006bec40(&fStack_130,0);
        local_10c = (undefined4 *)(*pfVar24 - (float)in_ECX[0xcf]);
        local_108 = (undefined4 *)(pfVar24[1] - (float)in_ECX[0xd0]);
        pfVar24 = (float *)FUN_00a10030(&local_118);
        iVar7 = FUN_006eef60();
        pfVar25 = (float *)(((float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                             2.3283064e-10 * 180.0 - 90.0) * 0.017453292);
        local_f0 = pfVar25;
        FUN_0041d540();
        local_124 = pfVar25;
        FUN_0041d520();
        fVar23 = (float)local_f0 * *pfVar24;
        local_f0 = (float *)((float)local_124 * *pfVar24 - (float)local_f0 * pfVar24[1]);
        local_124 = (float *)((float)local_124 * pfVar24[1] + fVar23);
        fStack_f8 = (float)local_f0 * 20.0 + (float)in_ECX[0xcf];
        local_f4 = (float *)((float)local_124 * 20.0 + (float)in_ECX[0xd0]);
        uVar9 = FUN_006eef60();
        iVar7 = FUN_006eef60();
        fVar23 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) * 2.3283064e-10
                 * 5.0 + 5.0;
        local_10c = (undefined4 *)((float)local_f0 * fVar23);
        local_108 = (undefined4 *)((float)local_124 * fVar23);
        iVar7 = FUN_00428b20(0x134,0,&fStack_f8,&local_10c,in_ECX,0,uVar9);
        fVar23 = *(float *)(iVar7 + 900) * 0.5;
        *(uint *)(iVar7 + 0x168) = *(uint *)(iVar7 + 0x168) & 0xfffffffb;
        *(uint *)(iVar7 + 0x16c) = *(uint *)(iVar7 + 0x16c) | 0x2000;
        *(undefined1 *)(iVar7 + 0x174) = 1;
        *(float *)(iVar7 + 900) = fVar23;
        *(float *)(iVar7 + 0x380) = fVar23;
        uVar9 = FUN_0042cfd0(0x3ecccccd,0x3da3d70a,0x3d4ccccd);
        FUN_0040b220(0);
        FUN_004071f0(uVar9);
        uVar27 = FUN_0042cfd0(0x3f4ccccd,0x3e99999a,0x3e4ccccd);
        (*(code *)((ulonglong)uVar27 >> 0x20))((int)uVar27,0xf,0xff,1,1);
        uVar9 = FUN_006eef60();
        FUN_00428b20(1000,0xf,&fStack_f8,&DAT_00c7b640,0,0,uVar9);
        local_10c = (undefined4 *)(*(float *)(iVar7 + 0x360) * 0.3);
        local_108 = (undefined4 *)(*(float *)(iVar7 + 0x364) * 0.3);
        fStack_130 = 0.0;
        local_12c = -16.0;
        FUN_004c5980(&fStack_130,&local_10c);
      }
      in_ECX[0x104] = in_ECX[0x104] + 1;
      in_ECX[0x2f0] = in_ECX[0x2f0] + -2;
      if ((int)in_ECX[0x2f0] < 1) {
        in_ECX[0x2f0] = 0;
        in_ECX[0x104] = 0xffffffff;
        FUN_0040a380("RageEnd",0);
      }
    }
    goto LAB_004c780c;
  case 0x10:
    in_ECX[0xdb] = (float)in_ECX[0xdb] * 0.5;
    FUN_0040a380("Death",0);
    if ((in_ECX[0x1f] == 0) || (*(char *)(in_ECX + 0x23) == '\0')) {
      FUN_009568e0(0x8d,2,0,0x3f800000);
      uVar9 = FUN_006eef60();
      FUN_00428b20(1000,0x4d,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,0,uVar9);
      uVar11 = 0;
      do {
        iVar16 = FUN_006eef60();
        fVar23 = (float)((double)iVar16 + (double)(&DAT_00bacb00)[-(iVar16 >> 0x1f)]) *
                 2.3283064e-10 * 3.14;
        pfVar25 = (float *)(fVar23 + fVar23);
        local_f0 = pfVar25;
        FUN_0041d540();
        pfVar24 = local_f0;
        local_124 = pfVar25;
        FUN_0041d520();
        local_120 = (float)local_124 * 40.0 + (float)in_ECX[0xcf];
        local_11c = (float *)((float)pfVar24 * 40.0 + (float)in_ECX[0xd0]);
        local_f4 = pfVar24;
        uVar9 = FUN_006eef60();
        iVar16 = FUN_006eef60();
        fVar23 = (float)((double)iVar16 + (double)(&DAT_00bacb00)[-(iVar16 >> 0x1f)]) *
                 2.3283064e-10;
        fVar23 = fVar23 + fVar23 + 2.0;
        local_108 = (undefined4 *)(fVar23 * (float)local_f4);
        local_10c = (undefined4 *)(fVar23 * (float)local_124);
        iVar16 = FUN_00428b20((uVar11 != 0) + 'H',0,&local_120,&local_10c,in_ECX,1000,uVar9);
        fStack_130 = (float)local_124 * 0.5;
        local_12c = (float)local_f4 * 0.5;
        *(uint *)(iVar16 + 0x168) = *(uint *)(iVar16 + 0x168) & 0xfffffffb | 0x80000000;
        *(undefined4 *)(iVar16 + 0x16c) = *(undefined4 *)(iVar16 + 0x16c);
        uVar9 = FUN_006eef60();
        iVar16 = FUN_00428b20(1000,2,&local_120,&fStack_130,0,4,uVar9);
        uVar11 = uVar11 + 1;
        *(undefined4 *)(iVar16 + 0x34c) = 0;
        *(undefined4 *)(iVar16 + 0x350) = 0xc1800000;
      } while (uVar11 < 3);
      iVar16 = in_ECX[0xf0];
      pfVar24 = (float *)(in_ECX + 0xf0);
      if (iVar16 != 0) {
        if (*(int *)(iVar16 + 0x3bc) != 0) {
          local_f0 = (float *)(iVar16 + 0x3bc);
          FUN_004cf210(&local_f0);
        }
        *(float *)(iVar16 + 0x3bc) = 0.0;
        if (*pfVar24 != 0.0) {
          local_f0 = pfVar24;
          FUN_004cf210(&local_f0);
        }
        *pfVar24 = 0.0;
      }
      uVar9 = FUN_006eef60();
      puVar12 = in_ECX + 0xcf;
      iVar16 = FUN_00428b20(0x134,0,puVar12,&DAT_00c7b640,in_ECX,0,uVar9);
      if (*(int *)(iVar16 + 0x3bc) != 0) {
        local_f0 = (float *)(iVar16 + 0x3bc);
        FUN_004cf210(&local_f0);
      }
      *(undefined4 *)(iVar16 + 0x3bc) = in_ECX;
      FUN_004cdcf0((undefined4 *)(iVar16 + 0x3bc));
      *(uint *)(iVar16 + 0x168) = *(uint *)(iVar16 + 0x168) & 0xfffffffb;
      *(undefined4 *)(iVar16 + 0x16c) = *(undefined4 *)(iVar16 + 0x16c);
      FUN_00547040();
      local_f0 = (float *)in_ECX[0xe1];
      FUN_006ae630();
      FUN_006c0f30(0x1c,0,1000,0xffffffff);
      in_ECX[0xe1] = local_f0;
      in_ECX[0xd] = 0x19d;
      in_ECX[0x62] = 4;
      in_ECX[0xe0] = (float)local_f0 * 0.2;
      uVar9 = FUN_006eef60();
      iVar16 = FUN_00428b20(in_ECX[10],in_ECX[0xb],puVar12,&DAT_00c7b640,in_ECX,in_ECX[0xc],uVar9);
      uVar9 = FUN_006eef60();
      iVar7 = FUN_00428b20(in_ECX[10],in_ECX[0xb],puVar12,&DAT_00c7b640,in_ECX,in_ECX[0xc],uVar9);
      *(uint *)(iVar16 + 0x168) = *(uint *)(iVar16 + 0x168) & 0xfffffffb;
      *(undefined4 *)(iVar16 + 0x16c) = *(undefined4 *)(iVar16 + 0x16c);
      *(uint *)(iVar7 + 0x168) = *(uint *)(iVar7 + 0x168) & 0xfffffffb;
      *(undefined4 *)(iVar7 + 0x16c) = *(undefined4 *)(iVar7 + 0x16c);
      if ((float)in_ECX[0xf0] != 0.0) {
        local_f0 = (float *)(in_ECX + 0xf0);
        FUN_004cf210(&local_f0);
      }
      in_ECX[0xf0] = iVar16;
      FUN_004cdcf0(in_ECX + 0xf0);
      if (*(int *)(iVar16 + 0x3bc) != 0) {
        local_f0 = (float *)(iVar16 + 0x3bc);
        FUN_004cf210(&local_f0);
      }
      *(undefined4 *)(iVar16 + 0x3bc) = in_ECX;
      FUN_004cdcf0((undefined4 *)(iVar16 + 0x3bc));
      if (*(int *)(iVar16 + 0x3c0) != 0) {
        local_f0 = (float *)(iVar16 + 0x3c0);
        FUN_004cf210(&local_f0);
      }
      *(int *)(iVar16 + 0x3c0) = iVar7;
      FUN_004cdcf0((int *)(iVar16 + 0x3c0));
      if (*(int *)(iVar7 + 0x3bc) != 0) {
        local_f0 = (float *)(iVar7 + 0x3bc);
        FUN_004cf210(&local_f0);
      }
      *(int *)(iVar7 + 0x3bc) = iVar16;
      FUN_004cdcf0((int *)(iVar7 + 0x3bc));
      in_ECX[0x5a] = in_ECX[0x5a] & 0xfffbffff;
      in_ECX[0x2f0] = 0;
      in_ECX[0xd5] = 0x5dc;
      in_ECX[0x5b] = in_ECX[0x5b];
      *(undefined4 *)(iVar16 + 0x354) = 500;
      *(undefined4 *)(iVar16 + 0x15c) = 0x3eae147b;
      *(undefined4 *)(iVar16 + 0xbc0) = 1;
      uVar9 = in_ECX[0xe1];
      *(uint *)(iVar16 + 0x168) = *(uint *)(iVar16 + 0x168) | 0x80000000;
      *(undefined4 *)(iVar16 + 900) = uVar9;
      *(undefined4 *)(iVar16 + 0x380) = uVar9;
      *(undefined4 *)(iVar16 + 0x16c) = *(undefined4 *)(iVar16 + 0x16c);
      *(undefined4 *)(iVar7 + 0x354) = 0xfffffe0c;
      *(undefined4 *)(iVar7 + 0x15c) = 0x3e851eb8;
      *(undefined4 *)(iVar7 + 0xbc0) = 2;
      uVar9 = in_ECX[0xe1];
      *(uint *)(iVar7 + 0x168) = *(uint *)(iVar7 + 0x168) | 0x80000000;
      *(undefined4 *)(iVar7 + 900) = uVar9;
      *(undefined4 *)(iVar7 + 0x380) = uVar9;
      *(undefined4 *)(iVar7 + 0x16c) = *(undefined4 *)(iVar7 + 0x16c);
      iVar16 = FUN_006be840();
      local_10c = (undefined4 *)(*(float *)(iVar16 + 0x33c) - (float)in_ECX[0xcf]);
      local_108 = (undefined4 *)(*(float *)(iVar16 + 0x340) - (float)in_ECX[0xd0]);
      FUN_006d6ba0(0x73,0x3f800000,2,0,0x3f800000);
      puVar12 = (undefined4 *)FUN_0067f170();
      in_ECX[0x2ec] = *puVar12;
      puVar12 = (undefined4 *)puVar12[1];
      in_ECX[0x2ed] = puVar12;
      in_ECX[0x2d9] = 8;
      in_ECX[0x104] = 0;
      in_ECX[0x106] = DAT_00c7b640;
      in_ECX[0x107] = DAT_00c7b644;
      in_ECX[0x108] = DAT_00c7b640;
      in_ECX[0x109] = DAT_00c7b644;
      ExceptionList = local_10;
      return puVar12;
    }
  }
LAB_004c5f79:
  puVar12 = (undefined4 *)in_ECX[0x2e8];
  if (0 < (int)puVar12) {
    puVar12 = (undefined4 *)((int)puVar12 + -1);
    in_ECX[0x2e8] = puVar12;
  }
  if (in_ECX[0x2d9] != 0xd) {
    if (0.0 < (float)in_ECX[5]) {
      in_ECX[0x2f0] =
           in_ECX[0x2f0] + (int)(((float)(int)in_ECX[0x2f1] * 0.6 + 1.0) * (float)in_ECX[5]);
    }
    if (0 < (int)in_ECX[0x2f0]) {
      in_ECX[0x2f0] = in_ECX[0x2f0] + -1;
    }
    puVar12 = (undefined4 *)FUN_006ac710(0xf,0);
    if (((char)puVar12 != '\0') && (in_ECX[0xf0] == 0)) {
      uVar11 = FUN_006eef60();
      puVar12 = (undefined4 *)(uVar11 & 1);
      if (puVar12 == (undefined4 *)0x0) {
        pfVar24 = (float *)0x0;
        uVar11 = 0;
        local_fc = (float *)0x0;
        iVar7 = *(int *)(DAT_00c71678 + 0x18300);
        if (*(int *)(iVar7 + 0x1264) != 0) {
          do {
            piVar3 = *(int **)(*(int *)(iVar7 + 0x125c) + uVar11 * 4);
            piVar15 = piVar3 + 10;
            if (((((1 < *(int *)(DAT_00c71678 + 0x26614)) && (*piVar15 == 1)) ||
                 (*piVar15 - 10U < 0x3de)) &&
                ((cVar6 = (**(code **)(*piVar3 + 0x48))(), pfVar24 = local_fc, cVar6 != '\0' &&
                 (*piVar15 != 0x19d)))) && (*piVar15 != 0x134)) {
              pfVar24 = (float *)((int)local_fc + 1);
              local_fc = pfVar24;
            }
            in_ECX = local_13c;
            uVar11 = uVar11 + 1;
          } while (uVar11 < *(uint *)(iVar7 + 0x1264));
          if (1 < pfVar24) {
            uVar11 = FUN_006eef60();
            puVar12 = (undefined4 *)(uVar11 / 100);
            if (uVar11 % 100 != 0) goto LAB_004c7fd1;
          }
        }
        puVar12 = (undefined4 *)FUN_0041af60(local_138,0x134,0xffffffff,0xffffffff,0,0);
        puVar19 = (undefined4 *)0x0;
        puVar21 = (undefined4 *)0x0;
        local_110 = (undefined4 *)0x0;
        local_10c = (undefined4 *)0x0;
        local_100 = (float *)0x0;
        local_108 = (undefined4 *)0x0;
        fVar23 = 0.0;
        local_8 = 3;
        if (local_12c != 0.0) {
          do {
            puVar12 = *(undefined4 **)(local_134 + (int)fVar23 * 4);
            local_13c = puVar12;
            if ((undefined4 *)puVar12[0xef] == in_ECX) {
              if (puVar21 == puVar19) {
                puVar12 = (undefined4 *)FUN_0042c920(puVar21,&local_13c);
                puVar19 = local_108;
                puVar21 = local_10c;
              }
              else {
                *puVar21 = puVar12;
                local_10c = puVar21 + 1;
                puVar21 = local_10c;
              }
            }
            puVar4 = local_110;
            fVar23 = (float)((int)fVar23 + 1);
          } while ((uint)fVar23 < (uint)local_12c);
          local_100 = (float *)puVar19;
          if (local_110 != puVar21) {
            uVar11 = (int)puVar21 - (int)local_110 >> 2;
            if (uVar11 == 0) {
              uVar20 = 0;
            }
            else {
              uVar20 = FUN_006eef60();
              uVar20 = uVar20 % uVar11;
            }
            puVar12 = in_ECX + 0xf0;
            local_f4 = (float *)puVar4[uVar20];
            if (in_ECX[0xf0] != 0) {
              local_13c = puVar12;
              FUN_004cf210(&local_13c);
            }
            *puVar12 = local_f4;
            if (local_f4 != (float *)0x0) {
              FUN_004cdcf0(puVar12);
            }
            puVar12 = (undefined4 *)FUN_00547040();
          }
          if (puVar4 != (undefined4 *)0x0) {
            puVar12 = (undefined4 *)deallocate(puVar4,(int)local_100 - (int)puVar4 >> 2);
          }
        }
        if (local_138[0] == '\0') {
          local_8 = 4;
          puVar12 = (undefined4 *)FUN_00a648b0(0,0);
        }
      }
    }
  }
LAB_004c7fd1:
  if ((iVar16 == 0) &&
     ((*(char *)((int)in_ECX + 0x173) != '\0' || ((float)in_ECX[0xe0] <= (float)in_ECX[0xe1] * 0.2))
     )) {
    *(undefined1 *)((int)in_ECX + 0x173) = 0;
    in_ECX[0x62] = 0;
    in_ECX[0x2d9] = 0x10;
    in_ECX[0xe0] = (float)in_ECX[0xe1] * 0.2;
  }
  ExceptionList = local_10;
  return puVar12;
LAB_004c780c:
  fVar23 = (float)in_ECX[0xdb] * 0.8;
LAB_004c787c:
  in_ECX[0xdb] = fVar23;
LAB_004c7884:
  if ((in_ECX[0x1f] == 0) || (*(char *)(in_ECX + 0x23) == '\0')) {
LAB_004c7897:
    in_ECX[0x2d9] = 3;
  }
  goto LAB_004c5f79;
}

