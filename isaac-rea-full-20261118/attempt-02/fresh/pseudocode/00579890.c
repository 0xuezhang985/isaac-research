/* Static decompiler output; not original source. Address 0x00579890 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

uint FUN_00579890(void)

{
  byte bVar1;
  code *pcVar2;
  float *pfVar3;
  longlong lVar4;
  longlong lVar5;
  char cVar6;
  undefined4 uVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  byte *pbVar12;
  float *pfVar13;
  int **ppiVar14;
  int iVar15;
  undefined4 *puVar16;
  uint uVar17;
  float in_ECX;
  undefined4 extraout_ECX;
  byte *pbVar18;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  uint uVar19;
  int extraout_EDX;
  float unaff_ESI;
  byte *pbVar20;
  bool bVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  ulonglong uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  char *pcVar29;
  undefined4 uVar30;
  float local_328;
  byte *pbStack_324;
  undefined4 uStack_320;
  int *piStack_31c;
  float fStack_318;
  float local_314;
  undefined4 uStack_310;
  float fStack_30c;
  int *piStack_308;
  float fStack_304;
  float fStack_300;
  float fStack_2fc;
  float local_2f8;
  float fStack_2f4;
  float fStack_2f0;
  float fStack_2ec;
  float fStack_2e8;
  float fStack_2e4;
  float fStack_2e0;
  float fStack_2dc;
  float local_2d8;
  float fStack_2d4;
  undefined4 uStack_2d0;
  float fStack_2cc;
  float fStack_2c8;
  int iStack_2c4;
  float fStack_2c0;
  float fStack_2bc;
  int *piStack_2b8;
  float fStack_2b4;
  undefined4 local_2b0;
  float local_2ac;
  float fStack_2a8;
  float fStack_2a4;
  undefined4 uStack_2a0;
  float fStack_298;
  float fStack_294;
  int *piStack_280;
  float fStack_27c;
  undefined8 uStack_278;
  float fStack_270;
  float fStack_26c;
  float fStack_268;
  float fStack_264;
  int iStack_260;
  undefined1 auStack_240 [8];
  undefined1 auStack_238 [4];
  float fStack_234;
  undefined8 uStack_230;
  undefined4 auStack_228 [2];
  undefined1 auStack_220 [24];
  undefined1 auStack_208 [4];
  undefined4 uStack_204;
  float fStack_200;
  undefined4 uStack_1fc;
  float fStack_1f4;
  undefined1 auStack_160 [4];
  undefined4 uStack_15c;
  float fStack_158;
  undefined4 uStack_154;
  float fStack_14c;
  undefined4 uStack_cc;
  undefined1 auStack_b8 [4];
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  float fStack_a4;
  uint local_c;
  
  fVar23 = DAT_00c71678;
  local_c = DAT_00bf93b4 ^ (uint)&local_328;
  local_314 = *(float *)((int)DAT_00c71678 + 0x18300);
  local_2d8 = 0.6;
  local_328 = 0.5;
  iVar10 = *(int *)((int)in_ECX + 0xb64);
  local_2f8 = in_ECX;
  if (((iVar10 == 0x10) || ('\x01' < *(char *)((int)in_ECX + 0xbc1))) ||
     (fVar22 = ((float)(2 - *(char *)((int)in_ECX + 0xbc1)) * *(float *)((int)in_ECX + 900)) / 3.0,
     fVar22 < *(float *)((int)in_ECX + 0x380) || fVar22 == *(float *)((int)in_ECX + 0x380))) {
    switch(iVar10) {
    case 0:
      *(undefined1 *)((int)in_ECX + 0xb8) = 1;
      *(undefined4 *)((int)in_ECX + 0xb64) = 6;
      *(undefined4 *)((int)in_ECX + 0x184) = 0;
      fVar23 = *(float *)(*(int *)((int)fVar23 + 0x18300) + 0x18);
      *(undefined4 *)((int)in_ECX + 0x334) = *(undefined4 *)((int)in_ECX + 0x33c);
      *(float *)((int)in_ECX + 0x338) = fVar23 + 8.0;
      *(undefined4 *)((int)in_ECX + 0xbc0) = 0;
      *(undefined4 *)((int)in_ECX + 0xbc4) = 0;
      *(undefined4 *)((int)in_ECX + 0x410) = 0;
      *(undefined4 *)((int)in_ECX + 0xba0) = 0;
      *(undefined4 *)((int)in_ECX + 0xbb0) = 0;
      *(undefined4 *)((int)in_ECX + 0xbb4) = 0;
      *(undefined4 *)((int)in_ECX + 0xba4) = 0;
      break;
    case 3:
      if (*(char *)((int)in_ECX + 0xbc1) == '\0') {
        local_328 = 1.0;
        FUN_0040a380(&DAT_00b601c4,0);
        if (*(int *)((int)in_ECX + 0xba0) < 1) {
          FUN_006d6ba0(0x74,0x3f800000,2,0,0x3f800000);
          iVar10 = FUN_00579770();
          if ((iVar10 < 1) && (uVar9 = FUN_006eef60(), (uVar9 & 3) != 0)) {
            pcVar29 = "Summon1";
            uVar7 = 0xd;
          }
          else {
            pcVar29 = "Attack1Start";
            uVar7 = 8;
          }
          *(undefined4 *)((int)in_ECX + 0xb64) = uVar7;
          *(undefined4 *)((int)in_ECX + 0xba0) = 0;
LAB_0057a756:
          FUN_0040a380(pcVar29,0);
          *(char *)((int)in_ECX + 0xbc3) = *(char *)((int)in_ECX + 0xbc3) + '\x01';
        }
        else {
          *(int *)((int)in_ECX + 0xba0) = *(int *)((int)in_ECX + 0xba0) + -1;
        }
      }
      else if (*(char *)((int)in_ECX + 0xbc1) == '\x01') {
        local_328 = 0.7;
        FUN_0040a380(&DAT_00b1d428,0);
        if (*(int *)((int)in_ECX + 0xba0) < 1) {
          FUN_006d6ba0(0x74,0x3f800000,2,0,0x3f800000);
          iVar10 = FUN_00579770();
          if ((iVar10 < 1) && (uVar9 = FUN_006eef60(), (uVar9 & 1) != 0)) {
            *(undefined4 *)((int)in_ECX + 0xb64) = 0xe;
            pcVar29 = "Summon2";
            *(undefined4 *)((int)in_ECX + 0xba0) = 0;
          }
          else {
            *(undefined4 *)((int)in_ECX + 0xb64) = 9;
            *(undefined4 *)((int)in_ECX + 0xba0) = 0;
            uVar9 = FUN_006eef60();
            *(uint *)((int)in_ECX + 0xbc4) = uVar9 & 1;
            pcVar29 = "Attack2";
          }
          goto LAB_0057a756;
        }
        *(int *)((int)in_ECX + 0xba0) = *(int *)((int)in_ECX + 0xba0) + -1;
      }
      else {
        local_328 = 1.0;
        FUN_0040a380(&DAT_00b1d43c,0);
        if (*(int *)((int)in_ECX + 0xba0) < 1) {
          if (((*(char *)((int)in_ECX + 0xbc3) == '\0') ||
              (uVar9 = FUN_006eef60(), (uVar9 & 3) == 0)) && (iVar10 = FUN_00579770(), iVar10 < 3))
          {
            pcVar29 = "DashRightStart";
            *(undefined4 *)((int)in_ECX + 0xb64) = 7;
            *(undefined4 *)((int)in_ECX + 0xba0) = 0;
            fVar23 = ABS(*(float *)((int)in_ECX + 0x33c) - *(float *)((int)local_314 + 0x14));
            fVar22 = ABS(*(float *)((int)in_ECX + 0x33c) - *(float *)((int)local_314 + 0x1c));
            if (fVar22 < fVar23) {
              pcVar29 = "DashLeftStart";
            }
            *(char *)((int)in_ECX + 0xbc2) = (fVar23 <= fVar22) * '\x02' + -1;
          }
          else {
            *(undefined4 *)((int)in_ECX + 0xb64) = 10;
            *(undefined4 *)((int)in_ECX + 0xba0) = 0;
            uVar9 = FUN_006eef60();
            *(uint *)((int)in_ECX + 0xbc4) = uVar9 & 1;
            FUN_006d6ba0(0x74,0x3f800000,2,0,0x3f800000);
            pcVar29 = "Attack3Start";
          }
          FUN_0040a380(pcVar29,0);
          *(char *)((int)in_ECX + 0xbc3) = *(char *)((int)in_ECX + 0xbc3) + '\x01';
        }
        else {
          *(int *)((int)in_ECX + 0xba0) = *(int *)((int)in_ECX + 0xba0) + -1;
        }
      }
      break;
    case 6:
      pbVar20 = *(byte **)((int)in_ECX + 0x7c);
      if (pbVar20 == (byte *)0x0) {
LAB_0057a438:
        cVar6 = FUN_0040a5d0(&DAT_00b1d560,1);
        if (cVar6 != '\0') {
          FUN_0040a1b0();
          *(undefined1 *)((int)in_ECX + 0x8c) = 1;
        }
      }
      else {
        if (0xf < *(uint *)(pbVar20 + 0x14)) {
          pbVar20 = *(byte **)pbVar20;
        }
        pbVar12 = &DAT_00b1d560;
        do {
          bVar1 = *pbVar20;
          bVar21 = bVar1 < *pbVar12;
          if (bVar1 != *pbVar12) {
LAB_0057a420:
            uVar9 = -(uint)bVar21 | 1;
            goto LAB_0057a425;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar20[1];
          bVar21 = bVar1 < pbVar12[1];
          if (bVar1 != pbVar12[1]) goto LAB_0057a420;
          pbVar20 = pbVar20 + 2;
          pbVar12 = pbVar12 + 2;
        } while (bVar1 != 0);
        uVar9 = 0;
LAB_0057a425:
        if ((uVar9 != 0) ||
           ((*(char *)(*(int *)((int)in_ECX + 0x7c) + 0x34) != '\0' &&
            (*(char *)((int)in_ECX + 0x8c) == '\0')))) goto LAB_0057a438;
      }
      if ((*(int *)((int)in_ECX + 0x7c) != 0) &&
         (cVar6 = FUN_0040add0(&DAT_00b1d560), cVar6 != '\0')) {
        FUN_006d6ba0(0xe,0x3f800000,2,0,0x3f800000);
      }
      if ((*(int *)((int)in_ECX + 0x7c) == 0) ||
         (uVar9 = FUN_0040ae70(&DAT_00b1d574), (char)uVar9 == '\0')) {
        uVar9 = FUN_0040b090(&DAT_00b1d560);
        if ((char)uVar9 != '\0') {
          *(float *)((int)in_ECX + 0x360) =
               (*(float *)((int)in_ECX + 0x334) - *(float *)((int)in_ECX + 0x33c)) * 0.25;
          *(float *)((int)in_ECX + 0x364) =
               (*(float *)((int)in_ECX + 0x338) - *(float *)((int)in_ECX + 0x340)) * 0.25;
          uVar9 = FUN_0040b030(&DAT_00b1d574);
          if ((char)uVar9 != '\0') {
            pbStack_324 = (byte *)0x30;
            FUN_00956780();
            FUN_0092dc30(pbStack_324,0x3f800000,2,0,0x3f800000,0);
            *(undefined4 *)((int)in_ECX + 0x33c) = *(undefined4 *)((int)in_ECX + 0x334);
            uVar9 = *(uint *)((int)in_ECX + 0x338);
            *(uint *)((int)in_ECX + 0x340) = uVar9;
            *(undefined4 *)((int)in_ECX + 0x360) = DAT_00c7b640;
            *(undefined4 *)((int)in_ECX + 0x364) = DAT_00c7b644;
          }
        }
      }
      else {
        *(float *)((int)in_ECX + 0x360) =
             *(float *)((int)in_ECX + 0x334) - *(float *)((int)in_ECX + 0x33c);
        *(float *)((int)in_ECX + 0x364) =
             *(float *)((int)in_ECX + 0x338) - *(float *)((int)in_ECX + 0x340);
        if ((*(int *)((int)in_ECX + 0x7c) == 0) || (*(char *)((int)in_ECX + 0x8c) == '\0')) {
          *(undefined4 *)((int)in_ECX + 0xb64) = 3;
          uVar17 = FUN_006eef60();
          local_2d8 = *(float *)((int)in_ECX + 0x36c) * local_2d8;
          uVar9 = uVar17 / 0x1e;
          *(uint *)((int)in_ECX + 0xba0) = uVar17 % 0x1e + 0x1e;
          goto LAB_0057bdca;
        }
      }
      local_2d8 = *(float *)((int)in_ECX + 0x36c) * local_2d8;
      goto LAB_0057bdca;
    case 7:
      if (*(char *)((int)in_ECX + 0xbc2) == '\0') {
        if ((*(int *)((int)in_ECX + 0x7c) == 0) || (*(char *)((int)in_ECX + 0x8c) == '\0')) {
          *(undefined4 *)((int)in_ECX + 0xb64) = 3;
          uVar9 = FUN_006eef60();
          *(uint *)((int)in_ECX + 0xba0) = uVar9 % 0x1e + 0x1e;
        }
      }
      else {
        cVar6 = FUN_0040b030("Shoot");
        if (cVar6 != '\0') {
          FUN_006d6ba0(0x73,0x3f800000,2,0,0x3f800000);
        }
        cVar6 = FUN_0040b090("Shoot");
        if ((cVar6 != '\0') || (cVar6 = FUN_004073b0(), cVar6 != '\0')) {
          if ((*(int *)((int)in_ECX + 0x7c) == 0) || (*(char *)((int)in_ECX + 0x8c) == '\0')) {
            pcVar29 = "DashLeftLoop";
            if (-1 < *(char *)((int)in_ECX + 0xbc2)) {
              pcVar29 = "DashRightLoop";
            }
            FUN_0040a380(pcVar29,0);
          }
          cVar6 = *(char *)((int)in_ECX + 0xbc2);
          fVar23 = *(float *)((int)in_ECX + 0x360);
          fVar22 = (float)(int)cVar6;
          fVar24 = fVar23 + *(float *)((int)in_ECX + 0x33c) + fVar22 * fVar22;
          if (((cVar6 < '\0') && (fVar24 < *(float *)((int)local_314 + 0x14))) ||
             (('\0' < cVar6 &&
              (*(float *)((int)local_314 + 0x1c) <= fVar24 &&
               fVar24 != *(float *)((int)local_314 + 0x1c))))) {
            *(float *)((int)in_ECX + 0x360) = fVar23 * -1.0;
            FUN_006d6ba0(0x34,0x40000000,2,0,0x3f800000);
            FUN_00703670(0xf);
            *(undefined4 *)((int)in_ECX + 0xba0) = 0x16;
            FUN_0040a380("DashEnd",0);
            *(undefined1 *)((int)in_ECX + 0xbc2) = 0;
          }
          else {
            *(float *)((int)in_ECX + 0x360) =
                 fVar22 * *(float *)((int)in_ECX + 0x39c) * 8.0 + fVar23;
          }
        }
      }
      if (0 < (int)*(uint *)((int)in_ECX + 0xba0)) {
        if ((*(uint *)((int)in_ECX + 0xba0) & 1) == 0) {
          uVar30 = 0;
          uVar28 = 0;
          uVar27 = 0;
          uVar26 = 0x42800000;
          uVar7 = FUN_0081e9d0(&uStack_230,0x41200000);
          FUN_00813520(&fStack_2e0,uVar7,uVar26,uVar27,uVar28,uVar30);
          uVar9 = FUN_006eef60();
          if ((uVar9 % 3 == 0) && (iVar10 = FUN_00579770(), iVar10 < 4)) {
            iVar10 = FUN_00738470(extraout_ECX_04);
            pfVar13 = (float *)FUN_0067f070(auStack_228);
            local_2f8 = fStack_2e0 - *pfVar13 * 20.0;
            fStack_2f4 = fStack_2dc - pfVar13[1] * 20.0;
            if ((iVar10 == 0x1d) || (iVar10 == 0x1e)) {
              FUN_004f9920();
            }
            else {
              FUN_006c2750(&local_2f8);
            }
          }
          else {
            FUN_0043ef30();
            iVar10 = FUN_006eef60();
            uStack_15c = 0xc3c80000;
            uStack_154 = 0x40000000;
            fStack_14c = 1.2 - (float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)])
                               * 2.3283064e-10 * 0.40000004;
            iVar10 = FUN_006eef60();
            uStack_cc = 9;
            fStack_158 = (float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)]) *
                         2.3283064e-10 * 10.0 + 0.0;
            FUN_006cb2e0(&fStack_2e0,&DAT_00c7b640,0,auStack_160);
          }
        }
        *(int *)((int)in_ECX + 0xba0) = *(int *)((int)in_ECX + 0xba0) + -1;
      }
      local_2d8 = 0.8;
      break;
    case 8:
      uVar9 = *(uint *)((int)in_ECX + 0xba0);
      if (uVar9 == 0) {
        local_328 = 0.0;
        if ((*(int *)((int)in_ECX + 0x7c) == 0) || (*(char *)((int)in_ECX + 0x8c) == '\0')) {
          FUN_006d6ba0(0x13d,0x3f800000,2,0,0x3f4ccccd);
          *(undefined4 *)((int)in_ECX + 0xba0) = 0x3c;
          FUN_0040a380("Attack1Fire",0);
        }
      }
      else {
        if ((int)uVar9 < 1) {
          local_328 = 0.0;
          goto LAB_0057aad1;
        }
        if ((uVar9 & 1) == 0) {
          FUN_006be840();
          iVar10 = FUN_006eef60();
          local_2f8 = (float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)]) *
                      2.3283064e-10;
          fVar23 = 1.5707964;
          FUN_0041d540();
          fStack_2c0 = fVar23 * 12.0;
          fVar23 = 1.5707964;
          FUN_0041d520();
          fStack_2bc = fVar23 * 12.0;
          FUN_0043ef30();
          uStack_b4 = 0xc1c00000;
          fStack_a4 = 1.8 - local_2f8 * 0.79999995;
          uStack_b0 = 0x40000000;
          local_2f8 = *(float *)((int)in_ECX + 0x33c);
          fStack_2e0 = *(float *)((int)in_ECX + 0x340);
          pfVar13 = (float *)FUN_0067f070(auStack_220);
          iVar10 = FUN_006eef60();
          fVar23 = (float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)]) *
                   2.3283064e-10;
          fStack_2cc = fVar23 * *pfVar13 * 13.0 + local_2f8 + 0.0;
          fStack_2c8 = pfVar13[1] * fVar23 * 13.0 + fStack_2e0 + 5.0;
          FUN_006cb2e0(&fStack_2cc,&fStack_2c0,0,auStack_b8);
          FUN_006d6ba0(0x99,0x3f800000,2,0,0x3f800000);
          uVar9 = *(uint *)((int)in_ECX + 0xba0);
        }
        *(uint *)((int)in_ECX + 0xba0) = uVar9 - 1;
        if ((int)(uVar9 - 1) < 1) {
          FUN_0040a380("Attack1End",0);
          *(undefined4 *)((int)in_ECX + 0xba0) = 0xffffffff;
        }
      }
      break;
    case 9:
      local_328 = 0.0;
      cVar6 = FUN_0040b030("Shoot");
      if (cVar6 != '\0') {
        FUN_006d6ba0(0x10,0x3f800000,2,0,0x3f800000);
        *(undefined4 *)((int)in_ECX + 0xba0) = 1;
        iVar10 = FUN_006be840();
        fVar23 = *(float *)(iVar10 + 0x340) - *(float *)((int)in_ECX + 0x340);
        FUN_00499d60();
        local_2f8 = fVar23 * 57.295776;
        iVar15 = FUN_006eef60();
        fVar23 = local_2f8 +
                 ((float)((double)iVar15 + (double)(&DAT_00bacb00)[-(iVar15 >> 0x1f)]) *
                  2.3283064e-10 - 0.5) * 20.0;
        *(float *)((int)in_ECX + 0xbb4) = fVar23;
        if ((fVar23 < 30.0) || (150.0 < fVar23)) {
          fVar23 = *(float *)(iVar10 + 0x340);
          fVar23 = ((fVar23 - fVar23) + (fVar23 - fVar23) + fVar23) -
                   *(float *)((int)in_ECX + 0x340);
          FUN_00499d60();
          fVar23 = fVar23 * 57.295776;
          if (fVar23 <= 75.0) {
            fVar23 = 75.0;
          }
          if (105.0 <= fVar23) {
            fVar23 = 105.0;
          }
          *(float *)((int)in_ECX + 0xbb4) = fVar23 - 360.0;
        }
      }
      cVar6 = FUN_0040b030("EndShoot");
      if (cVar6 == '\0') {
        if (0 < *(int *)((int)in_ECX + 0xba0)) {
          uVar9 = *(int *)((int)in_ECX + 0xba0) + 1;
          *(uint *)((int)in_ECX + 0xba0) = uVar9;
          if ((uVar9 & 1) != 0) {
            if ((*(int *)((int)in_ECX + 0xbc4) == 0) ||
               (fVar23 = *(float *)((int)in_ECX + 0xbb4), fVar23 < 0.0)) {
              fVar23 = *(float *)((int)in_ECX + 0xbb4);
              cVar6 = '\0';
            }
            else {
              cVar6 = '\x01';
            }
            uStack_320 = CONCAT13(cVar6,(undefined3)uStack_320);
            iVar10 = (int)uVar9 / 2;
            if (cVar6 == '\0') {
              pbStack_324 = (byte *)0x1e;
              iVar15 = 4 - iVar10;
              if (90.0 <= fVar23) {
                iVar15 = iVar10 + -4;
              }
              iVar15 = iVar15 * 0xd;
            }
            else {
              pbStack_324 = &DAT_00000014;
              iVar15 = (4 - iVar10) * 8;
              if (90.0 <= fVar23) {
                iVar15 = iVar10 * 8 + -0x20;
              }
            }
            fStack_2e0 = (float)(iVar15 + 0x2d);
            pbVar20 = (byte *)(iVar15 + -0x2d);
            if ((int)pbVar20 <= (int)fStack_2e0) {
              do {
                fVar23 = ((float)(int)pbVar20 + *(float *)((int)in_ECX + 0xbb4)) * 0.017453292;
                local_2f8 = fVar23;
                FUN_0041d540();
                fStack_2e8 = fVar23 * 8.0;
                fVar23 = local_2f8;
                FUN_0041d520();
                fStack_2e4 = fVar23 * 8.0;
                FUN_0043ef30();
                uVar9 = FUN_006eef60();
                if (uStack_320._3_1_ == '\0') {
                  if (uVar9 % 10 != 0) {
                    fStack_1f4 = 1.1;
                    uStack_204 = 0xc1c00000;
                    fStack_200 = 1.5;
                    goto LAB_0057ae8c;
                  }
                }
                else {
                  uStack_204 = 0xc1c00000;
                  uStack_1fc = 0x3e99999a;
                  fStack_1f4 = (float)((double)(int)uVar9 +
                                      (double)(&DAT_00bacb00)[-((int)uVar9 >> 0x1f)]) *
                               2.3283064e-10 * 0.9 + local_2d8;
                  iVar10 = FUN_006eef60();
                  fStack_200 = (float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)])
                               * 2.3283064e-10 * 17.0 - 12.0;
                  iVar10 = FUN_006eef60();
                  fVar23 = (float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)]) *
                           2.3283064e-10 * 0.5 + 0.5;
                  fStack_2e4 = fVar23 * fStack_2e4;
                  fStack_2e8 = fVar23 * fStack_2e8;
LAB_0057ae8c:
                  fStack_300 = fStack_2e8 * 3.0 + *(float *)((int)in_ECX + 0x33c);
                  fStack_2fc = fStack_2e4 * 3.0 + *(float *)((int)in_ECX + 0x340);
                  FUN_006cb2e0(&fStack_300,&fStack_2e8,0,auStack_208);
                }
                pbVar20 = pbVar20 + (int)pbStack_324;
              } while ((int)pbVar20 <= (int)fStack_2e0);
            }
          }
        }
      }
      else {
        *(undefined4 *)((int)in_ECX + 0xba0) = 0;
      }
LAB_0057aad1:
      if ((*(int *)((int)in_ECX + 0x7c) == 0) || (*(char *)((int)in_ECX + 0x8c) == '\0')) {
        *(undefined4 *)((int)in_ECX + 0xb64) = 3;
        uVar9 = FUN_006eef60();
        *(uint *)((int)in_ECX + 0xba0) = uVar9 % 0x3c + 0x3c;
      }
      break;
    case 10:
      local_328 = 0.0;
      if (*(int *)((int)in_ECX + 0xba0) < 1) {
        cVar6 = FUN_0040b030("Close");
        if (cVar6 != '\0') {
          FUN_006be840();
          uVar9 = FUN_006eef60();
          *(uint *)((int)in_ECX + 0xbc4) = uVar9 & 1;
          uVar7 = 0xfffffff6;
          if ((uVar9 & 1) == 0) {
            uVar7 = 0xffffffe2;
          }
          *(undefined4 *)((int)in_ECX + 0xba0) = uVar7;
          FUN_006d6ba0((uint)(*(int *)((int)in_ECX + 0xbc4) != 1) * 2 + 0x136,0x3f800000,2,0,
                       0x3f800000);
        }
        if ((*(int *)((int)in_ECX + 0x7c) == 0) || (*(char *)((int)in_ECX + 0x8c) == '\0')) {
          FUN_0040a380("Attack3Charge",0);
        }
        if ((*(int *)((int)in_ECX + 0xba0) < 0) &&
           (iVar10 = *(int *)((int)in_ECX + 0xba0) + 1, *(int *)((int)in_ECX + 0xba0) = iVar10,
           iVar10 == 0)) {
          FUN_0040a380("Attack3BeamStart",0);
          *(undefined4 *)((int)in_ECX + 0xba0) = 1;
        }
      }
      else {
        if (*(int *)((int)in_ECX + 0xba0) != 1) goto LAB_0057b179;
        cVar6 = FUN_0040b030("Shoot");
        if (cVar6 != '\0') {
          if (*(int *)((int)in_ECX + 0xbc4) == 0) {
            FUN_006d6ba0(0x131,0x3f800000,2,0,0x3f800000);
            uVar7 = FUN_005797b0(extraout_ECX_00);
            FUN_006a92e0(uVar7);
            FUN_005797b0(extraout_ECX_01);
            FUN_005797b0(extraout_ECX_02);
            FUN_005797b0(extraout_ECX_03);
          }
          else {
            FUN_006d6ba0(0x131,0x3f800000,2,0,0x3f800000);
            fStack_2d4 = 0.0;
            fStack_2f0 = *(float *)((int)in_ECX + 0x33c) + 0.0;
            uStack_2d0 = 0xc2000000;
            fStack_2ec = *(float *)((int)in_ECX + 0x340) + 4.0;
            piVar8 = (int *)FUN_0096f310(0xb,&fStack_2f0,0x42b40000,0x32,&fStack_2d4);
            piVar8[0xd6] = 0x447a0000;
            (**(code **)(*piVar8 + 0xc))();
            FUN_006a92e0(piVar8);
          }
        }
        if ((*(int *)((int)in_ECX + 0x7c) == 0) || (*(char *)((int)in_ECX + 0x8c) == '\0')) {
          FUN_0040a380("Attack3BeamLoop",0);
        }
        if (*(int *)((int)in_ECX + 0x3c0) != 0) {
          if (*(int *)((int)in_ECX + 0xbc4) == 0) {
            local_328 = 0.4;
          }
          else {
            local_328 = 0.42;
          }
        }
        cVar6 = FUN_004073b0();
        if ((cVar6 != '\0') &&
           (((extraout_EDX == 0 || (*(int *)(extraout_EDX + 0x28) != 7)) ||
            (*(int *)(extraout_EDX + 0x458) < 5)))) {
          FUN_0040a380("Attack3End",0);
          *(undefined4 *)((int)in_ECX + 0xba0) = 2;
        }
      }
      break;
    case 0xd:
      local_328 = 0.0;
      cVar6 = FUN_0040b030("Shoot");
      if (cVar6 != '\0') {
        FUN_006d6ba0(0x7a,0x3f800000,2,0,0x3f800000);
      }
      if ((*(int *)((int)in_ECX + 0x7c) == 0) || (*(char *)((int)in_ECX + 0x8c) == '\0')) {
        *(undefined4 *)((int)in_ECX + 0xb64) = 3;
        uVar9 = FUN_006eef60();
        *(uint *)((int)in_ECX + 0xba0) = uVar9 % 0x1e + 0x1e;
        uVar9 = FUN_006eef60();
        piStack_308 = *(int **)((int)local_314 + 0x14);
        piStack_31c = *(int **)((int)local_314 + 0x18);
        pbStack_324 = *(byte **)((int)local_314 + 0x1c);
        fStack_300 = *(float *)((int)local_314 + 0x20);
        if (uVar9 % 5 < 2) {
          uVar7 = FUN_006eef60();
          piStack_31c = (int *)((float)piStack_31c + 20.0);
          iVar10 = FUN_006eef60();
          piStack_280 = piStack_308;
          ppiVar14 = &piStack_280;
          fStack_27c = ((fStack_300 - 20.0) - (float)piStack_31c) *
                       (float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)]) *
                       2.3283064e-10 + (float)piStack_31c;
        }
        else if (uVar9 % 5 < 4) {
          uVar7 = FUN_006eef60();
          piStack_31c = (int *)((float)piStack_31c + 20.0);
          iVar10 = FUN_006eef60();
          ppiVar14 = (int **)&uStack_278;
          uStack_278 = CONCAT44(((fStack_300 - 20.0) - (float)piStack_31c) *
                                (float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)])
                                * 2.3283064e-10 + (float)piStack_31c,pbStack_324);
        }
        else {
          uVar7 = FUN_006eef60();
          piStack_308 = (int *)((float)piStack_308 + 20.0);
          iVar10 = FUN_006eef60();
          ppiVar14 = &piStack_31c;
          fStack_318 = fStack_300;
          piStack_31c = (int *)((((float)pbStack_324 - 20.0) - (float)piStack_308) *
                                (float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)])
                                * 2.3283064e-10 + (float)piStack_308);
        }
        piVar8 = (int *)FUN_006fe410(0xf0,0,ppiVar14,&DAT_00c7b640,0,0,uVar7,0);
        (**(code **)(*piVar8 + 0xc))();
        FUN_006d6ba0(0x109,0x3f800000,2,0,0x3f800000);
      }
      break;
    case 0xe:
      local_328 = 0.0;
      cVar6 = FUN_0040b030("Shoot");
      if (cVar6 != '\0') {
        FUN_006d6ba0(0x10,0x3f800000,2,0,0x3f800000);
        pfVar13 = (float *)((int)in_ECX + 0x33c);
        uVar9 = FUN_006eef60();
        if ((uVar9 & 1) == 0) {
          fStack_30c = 4.2039e-45;
          do {
            iVar10 = FUN_006eef60();
            pbStack_324 = (byte *)(((float)((double)iVar10 +
                                           (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)]) *
                                    2.3283064e-10 * 90.0 + 45.0) * 0.017453292);
            iVar10 = FUN_006eef60();
            fStack_304 = (float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)]) *
                         2.3283064e-10;
            pbVar20 = pbStack_324;
            FUN_0041d540();
            piStack_2b8 = (int *)((float)pbVar20 * fStack_304 * 200.0 + *pfVar13);
            pbVar20 = pbStack_324;
            FUN_0041d520();
            fStack_2b4 = (float)pbVar20 * fStack_304 * 200.0 + *(float *)((int)in_ECX + 0x340);
            FUN_0081e520(auStack_238,&piStack_2b8,0x42800000);
            FUN_006c2750(pfVar13);
            fStack_30c = (float)((int)fStack_30c + -1);
          } while (fStack_30c != 0.0);
          fStack_30c = 0.0;
        }
        else {
          uVar7 = FUN_006eef60();
          fStack_270 = *pfVar13 + 0.0;
          fStack_26c = *(float *)((int)in_ECX + 0x340) + 4.0;
          iVar10 = FUN_006fe410(0x1d,1,&fStack_270,&DAT_00c7b640,0,0,uVar7,0);
          iVar15 = FUN_006eef60();
          pbStack_324 = (byte *)(((float)((double)iVar15 +
                                         (double)(&DAT_00bacb00)[-(iVar15 >> 0x1f)]) * 2.3283064e-10
                                  * 90.0 + 45.0) * 0.017453292);
          iVar15 = FUN_006eef60();
          fStack_304 = (float)((double)iVar15 + (double)(&DAT_00bacb00)[-(iVar15 >> 0x1f)]) *
                       2.3283064e-10 * 200.0 + 100.0;
          pbVar20 = pbStack_324;
          FUN_0041d540();
          fStack_268 = (float)pbVar20 * fStack_304 + *(float *)((int)in_ECX + 0x33c);
          pbVar20 = pbStack_324;
          FUN_0041d520();
          fStack_264 = (float)pbVar20 * fStack_304 + *(float *)((int)in_ECX + 0x340);
          puVar16 = (undefined4 *)FUN_0081e520(auStack_240,&fStack_268,0x42800000);
          uVar7 = puVar16[1];
          *(undefined4 *)(iVar10 + 0x334) = *puVar16;
          *(undefined4 *)(iVar10 + 0x338) = uVar7;
          *(undefined4 *)(iVar10 + 0xb64) = 4;
          *(undefined4 *)(iVar10 + 0x410) = 5;
          FUN_0040a380(&DAT_00b1de1c,1);
          FUN_0040a720(5);
        }
      }
LAB_0057b179:
      if ((*(int *)((int)in_ECX + 0x7c) == 0) || (*(char *)((int)in_ECX + 0x8c) == '\0')) {
        *(undefined4 *)((int)in_ECX + 0xb64) = 3;
        uVar9 = FUN_006eef60();
        *(uint *)((int)in_ECX + 0xba0) = uVar9 % 0x1e + 0x1e;
      }
      break;
    case 0x10:
      goto code_r0x0057a2df;
    }
  }
  else {
    if (iVar10 == 6) {
      local_2b0 = 0x30;
      FUN_00956780();
      FUN_0092dc30(local_2b0,0x3f800000,2,0,0x3f800000,0);
      *(undefined4 *)((int)in_ECX + 0x33c) = *(undefined4 *)((int)in_ECX + 0x334);
      *(undefined4 *)((int)in_ECX + 0x340) = *(undefined4 *)((int)in_ECX + 0x338);
      *(undefined4 *)((int)in_ECX + 0x360) = DAT_00c7b640;
      *(undefined4 *)((int)in_ECX + 0x364) = DAT_00c7b644;
    }
    FUN_006d6ba0(0x70,0x3f800000,2,0,0x3f800000);
    local_2ac = 4.2039e-44;
    FUN_00956780();
    FUN_0092dc30(local_2ac,0x3f800000,2,0,0x3f800000,0);
    uVar7 = FUN_006eef60();
    piVar8 = (int *)FUN_006fe410(1000,2,(int)in_ECX + 0x33c,&DAT_00c7b640,0,3,uVar7,0);
    piVar8[0xd3] = 0;
    piVar8[0xd4] = -0x3e400000;
    (**(code **)(*piVar8 + 0xc))();
    uVar7 = FUN_006eef60();
    piVar8 = (int *)FUN_006fe410(1000,7,(int)in_ECX + 0x33c,&DAT_00c7b640,0,0,uVar7,0);
    (**(code **)(*piVar8 + 0xc))();
    uVar9 = FUN_006eef60();
    for (pbStack_324 = (byte *)(uVar9 % 3 + 8); pbStack_324 != (byte *)0x0;
        pbStack_324 = (byte *)((int)pbStack_324 + -1)) {
      iVar10 = FUN_006eef60();
      fVar23 = (float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)]) * 2.3283064e-10
               * 3.14;
      fVar23 = fVar23 + fVar23;
      fStack_30c = fVar23;
      FUN_0041d540();
      fStack_2a8 = fVar23 * 0.5 * *(float *)((int)in_ECX + 0x370) + *(float *)((int)in_ECX + 0x33c);
      fVar23 = fStack_30c;
      FUN_0041d520();
      fStack_2a4 = fVar23 * 0.5 * *(float *)((int)in_ECX + 0x370) + *(float *)((int)in_ECX + 0x340);
      iVar10 = FUN_006eef60();
      fStack_300 = (float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)]) *
                   2.3283064e-10 * 3.14;
      fStack_300 = fStack_300 + fStack_300;
      iVar10 = FUN_006eef60();
      fStack_2d4 = (float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)]) *
                   2.3283064e-10 * 4.0 + 2.0;
      fVar23 = fStack_300;
      FUN_0041d540();
      fStack_2e8 = fVar23 * fStack_2d4;
      fVar23 = fStack_300;
      fStack_298 = fStack_2e8;
      FUN_0041d520();
      fStack_2e0 = fVar23 * fStack_2d4;
      fStack_294 = fStack_2e0;
      fStack_30c = (float)FUN_006eef60();
      fStack_2d4 = DAT_00c71678;
      uStack_310 = 0;
      iStack_2c4 = 5;
      piStack_308 = (int *)0x3e8;
      FUN_008646e0(&piStack_308,&iStack_2c4,&fStack_2a8,&fStack_298,0,&uStack_310,&fStack_30c);
      fVar23 = unaff_ESI;
      if (1 < *(int *)((int)DAT_00c71678 + 0x26614)) {
        piVar8 = *(int **)((int)DAT_00c71678 + 0x26620);
        fVar22 = (float)FUN_006eef60();
        uStack_278 = 0x900000005;
        piStack_31c = (int *)&DAT_00000007;
        fStack_270 = 9.80909e-45;
        fStack_30c = fVar22;
        if (pbStack_324 == (byte *)0x5) {
          if ((uint)fStack_2e0 < 0x12d) {
            if (fStack_2e0 == 4.2039e-43) {
              while ((unaff_ESI == 0.0 ||
                     (fVar23 = unaff_ESI, cVar6 = (**(code **)(*piVar8 + 0x24))(unaff_ESI),
                     cVar6 != '\0'))) {
                if (fStack_30c == 0.0) {
                  FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                  pcVar2 = (code *)swi(3);
                  uVar9 = (*pcVar2)();
                  return uVar9;
                }
                uVar9 = (uint)fStack_30c >> ((byte)uStack_278 & 0x1f) ^ (uint)fStack_30c;
                uVar9 = uVar9 << ((byte)((ulonglong)uStack_278 >> 0x20) & 0x1f) ^ uVar9;
                fVar23 = (float)(uVar9 >> ((byte)piStack_31c & 0x1f) ^ uVar9);
                fStack_30c = fVar23;
                uVar7 = FUN_00734180(fVar23,0x19,10,10,1);
                uStack_230 = 0x900000005;
                auStack_228[0] = 7;
                fStack_234 = fVar23;
                unaff_ESI = (float)FUN_00865340(&fStack_234,uVar7,1,1,0);
              }
            }
            else {
              if (fStack_2e0 == 9.80909e-44) {
                fStack_2e8 = (float)((uint)unaff_ESI >> 0xb);
                do {
                  if (unaff_ESI != 0.0) {
                    pcVar2 = *(code **)(*piVar8 + 0x28);
                    fVar23 = unaff_ESI;
                    uVar7 = FUN_00734a80(unaff_ESI,0);
                    cVar6 = (*pcVar2)(uVar7);
                    fVar22 = fStack_30c;
                    if (cVar6 == '\0') goto LAB_00579ef5;
                  }
                  if (fVar22 == 0.0) {
                    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                    pcVar2 = (code *)swi(3);
                    uVar9 = (*pcVar2)();
                    return uVar9;
                  }
                  uVar9 = (uint)fVar22 >> ((byte)uStack_278 & 0x1f) ^ (uint)fVar22;
                  uVar9 = uVar9 << ((byte)((ulonglong)uStack_278 >> 0x20) & 0x1f) ^ uVar9;
                  fVar22 = (float)(uVar9 >> ((byte)piStack_31c & 0x1f) ^ uVar9);
                  fStack_30c = fVar22;
                  uVar9 = FUN_00734900(fVar22);
                  unaff_ESI = (float)(uVar9 | ((uint)fStack_2e8 & 1) << 0xb);
                } while( true );
              }
              if (fStack_2e0 == 1.4013e-43) {
                if ((unaff_ESI == 3.50325e-44) ||
                   (((fStack_2bc = unaff_ESI, FUN_004288a0(&fStack_268,&fStack_2bc),
                     *(char *)(iStack_260 + 0xd) == '\0' &&
                     (*(int *)(iStack_260 + 0x10) <= (int)unaff_ESI)) && (iStack_260 != piVar8[8])))
                   ) {
                  bVar21 = false;
                }
                else {
                  bVar21 = true;
                }
                if ((unaff_ESI == 0.0) || (bVar21)) {
                  unaff_ESI = (float)(**(code **)(*piVar8 + 0x84))(0);
                  fVar23 = unaff_ESI;
                }
              }
            }
          }
          else if (fStack_2e0 == 4.90454e-43) {
            while ((unaff_ESI == 0.0 ||
                   (fVar23 = unaff_ESI, cVar6 = (**(code **)(*piVar8 + 0x2c))(unaff_ESI),
                   cVar6 != '\0'))) {
              unaff_ESI = (float)FUN_00733ca0(0);
            }
          }
        }
      }
LAB_00579ef5:
      piStack_31c = (int *)FUN_006f0090(pbStack_324,0);
      lVar4 = CONCAT44(fStack_2e8,fStack_2dc);
      if (piStack_31c == (int *)0x0) {
        piVar8 = (int *)0x0;
      }
      else {
        uVar25 = FUN_00a68490();
        piVar11 = piStack_31c;
        uVar17 = (uint)(uVar25 >> 0x20);
        lVar4 = (uVar25 & 0xffffffff) * 0x431bde82;
        fStack_2dc = (float)((ulonglong)lVar4 >> 0x20);
        lVar5 = (ulonglong)uVar17 * 0xd7b634db;
        fStack_2e8 = (float)((ulonglong)lVar5 >> 0x20);
        uVar25 = lVar5 + ((uVar25 & 0xffffffff) * 0xd7b634db >> 0x20);
        uVar19 = (uint)(uVar25 >> 0x20);
        lVar4 = lVar4 + (uVar25 & 0xffffffff);
        fStack_2d4 = (float)lVar4;
        uVar9 = (uint)((ulonglong)lVar4 >> 0x20);
        lVar4 = (ulonglong)uVar17 * 0x431bde82 +
                (ulonglong)CONCAT14(CARRY4(uVar19,uVar9),uVar19 + uVar9);
        uVar9 = (uint)((ulonglong)lVar4 >> 0x20);
        fStack_30c = (float)((uint)lVar4 >> 0x12 | uVar9 * 0x4000);
        uVar9 = uVar9 >> 0x12;
        piVar8 = piStack_31c + 0xf2;
        piStack_31c[0xd] = 0;
        piStack_31c[0xe] = 0;
        if (*piVar8 != 0) {
          piStack_2b8 = piVar8;
          FUN_004cf210(&piStack_2b8);
        }
        iVar10 = *piVar11;
        *piVar8 = 0;
        piVar11[0xcf] = iStack_2c4;
        piVar11[0xd0] = (int)fStack_2c0;
        piVar11[0xd8] = (int)fStack_304;
        piVar11[0xd9] = (int)fStack_2fc;
        (**(code **)(iVar10 + 4))(pbStack_324,fStack_2e0,fVar23,local_328);
        iVar10 = *(int *)(*(int *)((int)fStack_2f0 + 0x18300) + 0x1214);
        *(int *)(*(int *)((int)fStack_2f0 + 0x18300) + 0x1214) = iVar10 + 1;
        piVar11[8] = iVar10;
        FUN_00418500(piVar11);
        cVar6 = FUN_007078f0(piVar11);
        if (cVar6 != '\0') {
          FUN_007079c0(piVar11,extraout_ECX);
        }
        if ((*(char *)((int)piVar11 + 0x172) != '\0') &&
           (*(int *)((int)fStack_2f0 + 0x67758) != *(int *)((int)fStack_2f0 + 0x6775c))) {
          fStack_2a8 = (float)piVar11[0xb];
          fVar23 = (float)piVar11[10];
          piVar8 = (int *)((int)fStack_2f0 + 0x67780);
          local_2ac = fVar23;
          FUN_009e24a0(&uStack_320,&local_2ac);
          if (uStack_320 == *piVar8) {
            uStack_2a0 = 0xffffffff;
            fStack_2a4 = fVar23;
            piVar11 = (int *)FUN_009e24a0(&fStack_26c,&fStack_2a4);
            uStack_320 = *piVar11;
            if (uStack_320 == *piVar8) goto LAB_0057a17c;
          }
          uVar17 = 0;
          piVar8 = (int *)((int)DAT_00c71678 + 0x1baa8);
          if (*(int *)((int)DAT_00c71678 + 0x1baac) - *piVar8 >> 2 != 0) {
            do {
              if (piVar8[1] - *piVar8 >> 2 == 0) {
                FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
              }
              FUN_009e0680(6,piStack_31c,&iStack_2c4,&fStack_2b4);
              uVar17 = uVar17 + 1;
              piVar8 = (int *)((int)DAT_00c71678 + 0x1baa8);
            } while (uVar17 < (uint)(*(int *)((int)DAT_00c71678 + 0x1baac) - *piVar8 >> 2));
          }
        }
LAB_0057a17c:
        uVar25 = FUN_00a68490();
        local_328 = (float)(uVar25 >> 0x20);
        lVar5 = (uVar25 & 0xffffffff) * 0x431bde82;
        fStack_304 = (float)((ulonglong)lVar5 >> 0x20);
        fStack_2fc = (float)((ulonglong)(uint)local_328 * 0xd7b634db >> 0x20);
        lVar4 = (ulonglong)(uint)local_328 * 0x431bde82;
        uVar25 = (ulonglong)(uint)local_328 * 0xd7b634db +
                 ((uVar25 & 0xffffffff) * 0xd7b634db >> 0x20);
        uVar19 = (uint)(uVar25 >> 0x20);
        lVar5 = lVar5 + (uVar25 & 0xffffffff);
        fStack_2d4 = (float)lVar5;
        uVar17 = (uint)((ulonglong)lVar5 >> 0x20);
        lVar5 = lVar4 + (ulonglong)CONCAT14(CARRY4(uVar19,uVar17),uVar19 + uVar17);
        uVar19 = (uint)((ulonglong)lVar5 >> 0x20);
        fVar23 = (float)((uint)lVar5 >> 0x12 | uVar19 * 0x4000);
        uVar17 = (int)fVar23 - (int)fStack_30c;
        bVar21 = CARRY4(DAT_00c7b630,uVar17);
        DAT_00c7b630 = DAT_00c7b630 + uVar17;
        DAT_00c7b634 = DAT_00c7b634 +
                       (((uVar19 >> 0x12) - uVar9) - (uint)((uint)fVar23 < (uint)fStack_30c)) +
                       (uint)bVar21;
        piVar8 = piStack_31c;
        in_ECX = local_314;
      }
      fStack_2e8 = (float)((ulonglong)lVar4 >> 0x20);
      fStack_2dc = (float)lVar4;
      piVar8[0xd3] = 0;
      piVar8[0xd4] = -0x3e400000;
      (**(code **)(*piVar8 + 0xc))();
    }
    if (*(char *)((int)in_ECX + 0xbc0) == '\0') {
      pbStack_324 = (&PTR_s_Transition1_00b61f74)[*(char *)((int)in_ECX + 0xbc1)];
    }
    else {
      pbStack_324 = (&PTR_s_Transition1Alt_00b61f6c)[*(char *)((int)in_ECX + 0xbc1)];
    }
    pbVar20 = *(byte **)((int)in_ECX + 0x7c);
    if (pbVar20 == (byte *)0x0) {
LAB_0057a2ae:
      cVar6 = FUN_0040a5d0(pbStack_324,1);
      if (cVar6 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)((int)in_ECX + 0x8c) = 1;
      }
    }
    else {
      pbVar12 = pbVar20;
      pbVar18 = pbStack_324;
      if (0xf < *(uint *)(pbVar20 + 0x14)) {
        pbVar12 = *(byte **)pbVar20;
      }
      do {
        bVar1 = *pbVar12;
        bVar21 = bVar1 < *pbVar18;
        if (bVar1 != *pbVar18) {
LAB_0057a290:
          uVar9 = -(uint)bVar21 | 1;
          goto LAB_0057a295;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar12[1];
        bVar21 = bVar1 < pbVar18[1];
        if (bVar1 != pbVar18[1]) goto LAB_0057a290;
        pbVar12 = pbVar12 + 2;
        pbVar18 = pbVar18 + 2;
      } while (bVar1 != 0);
      uVar9 = 0;
LAB_0057a295:
      if ((uVar9 != 0) || ((pbVar20[0x34] != 0 && (*(char *)((int)in_ECX + 0x8c) == '\0'))))
      goto LAB_0057a2ae;
    }
    *(undefined4 *)((int)in_ECX + 0xb64) = 0x10;
    *(undefined4 *)((int)in_ECX + 0xba0) = 0;
code_r0x0057a2df:
    local_328 = 0.0;
    if ((*(int *)((int)in_ECX + 0x7c) == 0) || (*(char *)((int)in_ECX + 0x8c) == '\0')) {
      *(undefined1 *)((int)in_ECX + 0xbc0) = 0;
      uVar9 = FUN_006eef60();
      *(uint *)((int)in_ECX + 0xba0) = uVar9 % 0x1e + 0x1e;
      *(char *)((int)in_ECX + 0xbc1) = *(char *)((int)in_ECX + 0xbc1) + '\x01';
      *(undefined1 *)((int)in_ECX + 0xbc3) = 0;
      *(undefined4 *)((int)in_ECX + 0xb64) = 3;
    }
    else {
      *(undefined4 *)((int)in_ECX + 0x14) = 0;
      pfVar3 = *(float **)((int)in_ECX + 0xc);
      for (pfVar13 = *(float **)((int)in_ECX + 8); pfVar13 != pfVar3; pfVar13 = pfVar13 + 0xe) {
        fVar23 = *pfVar13;
        *pfVar13 = fVar23 * 0.1;
        *(float *)((int)in_ECX + 0x14) = fVar23 * 0.1 + *(float *)((int)in_ECX + 0x14);
      }
    }
  }
  uVar9 = *(uint *)((int)in_ECX + 0xb64);
  if ((((uVar9 == 8) || (uVar9 == 9)) || (uVar9 == 10)) && (*(int *)((int)in_ECX + 0x7c) != 0)) {
    uVar9 = FUN_0040add0(&DAT_00b1d644);
    if ((char)uVar9 == '\0') {
      if ((*(int *)((int)in_ECX + 0x7c) != 0) &&
         (uVar9 = FUN_0040add0("Close"), (char)uVar9 != '\0')) {
        *(undefined1 *)((int)in_ECX + 0xbc0) = 0;
      }
    }
    else {
      uVar9 = FUN_006d6ba0(0x13a,0x3f800000,2,0,0x3f800000);
      *(undefined1 *)((int)in_ECX + 0xbc0) = 1;
    }
  }
  if (*(int *)((int)in_ECX + 0xb64) != 6) {
    *(float *)((int)in_ECX + 0x364) =
         (*(float *)(*(int *)((int)DAT_00c71678 + 0x18300) + 0x18) + 8.0) -
         *(float *)((int)in_ECX + 0x340);
    if (*(float *)((int)in_ECX + 0x360) <= 1.0) {
      if (-1.0 <= *(float *)((int)in_ECX + 0x360)) {
        pcVar29 = "WalkIdle";
      }
      else {
        pcVar29 = "WalkLeft";
      }
    }
    else {
      pcVar29 = "WalkRight";
    }
    uVar9 = FUN_0040a940(pcVar29,0);
  }
  if (*(int *)((int)in_ECX + 0xb64) != 7) {
    uVar9 = FUN_006be840();
    fVar23 = local_314;
    cVar6 = *(char *)((int)in_ECX + 0xbc1);
    if (cVar6 == '\x01') {
      fVar22 = *(float *)((int)local_314 + 0x14) + 80.0;
      piStack_31c = (int *)((((*(float *)((int)local_314 + 0x1c) - 80.0) - fVar22) *
                             (*(float *)((int)in_ECX + 0xbb0) + 1.0) * 0.5 + fVar22) -
                           *(float *)((int)in_ECX + 0x33c));
    }
    else {
      piStack_31c = (int *)(*(float *)(uVar9 + 0x33c) - *(float *)((int)in_ECX + 0x33c));
      uVar9 = *(uint *)((int)in_ECX + 0xb64);
      if ((uVar9 == 8) || (uVar9 == 10)) {
        if ((float)piStack_31c < 0.0) {
          piStack_31c = (int *)((float)piStack_31c - 20.0);
        }
        else if (0.0 < (float)piStack_31c) {
          piStack_31c = (int *)((float)piStack_31c + 20.0);
        }
      }
      else {
        piStack_31c = (int *)((float)piStack_31c + *(float *)((int)in_ECX + 0xbb0) * 120.0);
      }
    }
    *(int *)((int)in_ECX + 0xba4) = *(int *)((int)in_ECX + 0xba4) + -1;
    uStack_320._3_1_ = cVar6;
    if (*(int *)((int)in_ECX + 0xba4) < 1) {
      iVar10 = FUN_006eef60();
      fVar22 = (float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)]) * 2.3283064e-10;
      *(float *)((int)in_ECX + 0xbb0) = (fVar22 + fVar22) - 1.0;
      uVar17 = FUN_006eef60();
      uVar9 = uVar17 / 0x1e;
      *(uint *)((int)in_ECX + 0xba4) = uVar17 % 0x1e + 10;
    }
    if ((float)piStack_31c <= 40.0) {
      if ((float)piStack_31c < -40.0) {
        uVar17 = 0xffffffff;
        goto LAB_0057bcb6;
      }
LAB_0057bcd9:
      *(int *)((int)in_ECX + 0x410) = *(int *)((int)in_ECX + 0x410) + -1;
      if (*(int *)((int)in_ECX + 0x410) < 1) {
        *(undefined1 *)((int)in_ECX + 0xbc2) = 0;
      }
    }
    else {
      uVar17 = 1;
LAB_0057bcb6:
      uVar9 = (uint)*(char *)((int)in_ECX + 0xbc2);
      if ((uVar9 != uVar17) && (*(char *)((int)in_ECX + 0xbc2) != '\0')) goto LAB_0057bcd9;
      *(char *)((int)in_ECX + 0xbc2) = (char)uVar17;
      *(undefined4 *)((int)in_ECX + 0x410) = 6;
    }
    if (0.0 < local_328) {
      if ((uStack_320._3_1_ != '\x01') &&
         (iVar10 = FUN_006be840(),
         ABS(*(float *)(iVar10 + 0x340) - *(float *)((int)in_ECX + 0x340)) < 32.0)) {
        local_328 = 1.0;
      }
      bVar1 = *(byte *)((int)in_ECX + 0xbc2);
      uVar9 = (uint)bVar1;
      if ((char)bVar1 < '\x01') {
        if (((char)bVar1 < '\0') &&
           (*(float *)((int)fVar23 + 0x14) + 80.0 < *(float *)((int)in_ECX + 0x33c))) {
          *(float *)((int)in_ECX + 0x360) =
               *(float *)((int)in_ECX + 0x360) - local_328 * 5.0 * *(float *)((int)in_ECX + 0x39c);
        }
      }
      else {
        fVar23 = *(float *)((int)fVar23 + 0x1c) - 80.0;
        if (*(float *)((int)in_ECX + 0x33c) <= fVar23 && fVar23 != *(float *)((int)in_ECX + 0x33c))
        {
          *(float *)((int)in_ECX + 0x360) =
               local_328 * 5.0 * *(float *)((int)in_ECX + 0x39c) + *(float *)((int)in_ECX + 0x360);
        }
      }
    }
  }
  local_2d8 = local_2d8 * *(float *)((int)in_ECX + 0x36c);
LAB_0057bdca:
  *(float *)((int)in_ECX + 0x36c) = local_2d8;
  return uVar9;
}

