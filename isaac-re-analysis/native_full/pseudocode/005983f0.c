/* Static decompiler output; not original source. Address 0x005983f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_005983f0(void)

{
  void *pvVar1;
  undefined1 *puVar2;
  char cVar3;
  uint uVar4;
  float **ppfVar5;
  float *pfVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  uint uVar10;
  float in_ECX;
  float *pfVar11;
  float **ppfVar12;
  int iVar13;
  int iVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined8 uStack_140;
  float fStack_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float *local_120;
  float local_11c;
  float local_118;
  float *local_114;
  int local_110;
  undefined4 *local_10c;
  undefined4 *local_108;
  float *local_104;
  float local_100;
  float *local_fc;
  undefined1 local_f8 [148];
  undefined4 local_64;
  int local_50 [8];
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  pvVar1 = ExceptionList;
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af5700;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  iVar7 = *(int *)(DAT_00c71678 + 0x18300);
  pfVar11 = (float *)((int)*(float *)((int)in_ECX + 0x3a4) - (int)*(float *)((int)in_ECX + 0x3a0));
  uVar10 = *(uint *)((int)in_ECX + 0xb64);
  *(float *)((int)in_ECX + 0x36c) = *(float *)((int)in_ECX + 0x36c) * 0.8;
  if (0xe < uVar10) {
    ExceptionList = pvVar1;
    return uVar10;
  }
  uVar4 = (uint)(&switchD_00598490::switchdataD_00599940)[uVar10];
  local_128 = in_ECX;
  local_100 = (float)iVar7;
  local_fc = pfVar11;
  switch(uVar10) {
  case 0:
    *(undefined4 *)((int)in_ECX + 0xb64) = 3;
    puStack_20 = &stack0xfffffffc;
    uVar10 = FUN_006eef60(local_24);
    *(uint *)((int)in_ECX + 0x410) = uVar10 % 0x1e + 0x1e;
    *(undefined1 *)((int)in_ECX + 0xbc0) = 1;
    uVar4 = *(uint *)((int)in_ECX + 0x16c);
    *(uint *)((int)in_ECX + 0x168) = *(uint *)((int)in_ECX + 0x168) | 0x10000;
    *(uint *)((int)in_ECX + 0x16c) = uVar4;
    break;
  case 3:
    puStack_20 = &stack0xfffffffc;
    FUN_006c04b0(0);
    FUN_0040a380(&DAT_00b1bc54,0);
    FUN_007e5340(0x3e99999a,0);
    if (*(int *)((int)in_ECX + 0x410) < 1) {
      local_110 = 0;
      local_10c = (undefined4 *)0x0;
      local_108 = (undefined4 *)0x0;
      local_14 = 0;
      if (*(char *)((int)in_ECX + 0xbc0) == '\0') {
        uStack_140 = uStack_140 & 0xffffffff;
        fStack_138 = 1.4013e-45;
        FUN_004a11c0(0,(int)&uStack_140 + 4);
        pfVar11 = (float *)0x0;
        local_fc = (float *)((int)local_10c - local_110 >> 3);
        if (local_fc != (float *)0x0) {
          do {
            if (*(int *)(local_110 + (int)pfVar11 * 8) == 1) {
              piVar9 = (int *)(local_110 + 4 + (int)pfVar11 * 8);
              *piVar9 = *piVar9 + 1;
              if (*piVar9 < 0) {
                *(undefined4 *)(local_110 + 4 + (int)pfVar11 * 8) = 0;
              }
              goto LAB_005985ff;
            }
            pfVar11 = (float *)((int)pfVar11 + 1);
          } while (pfVar11 < local_fc);
        }
        uStack_140 = CONCAT44(1,(undefined4)uStack_140);
        fStack_138 = 1.4013e-45;
        if (local_10c == local_108) {
          FUN_004a11c0(local_10c,(int)&uStack_140 + 4);
        }
        else {
          *local_10c = 1;
          local_10c[1] = 1;
          local_10c = local_10c + 2;
        }
      }
LAB_005985ff:
      iVar13 = *(int *)(iVar7 + 0x12c4) + *(int *)(iVar7 + 0x12c0);
      iVar14 = 0;
      if (0 < iVar13) {
        iVar14 = iVar13;
      }
      if (iVar14 < 3) {
        pfVar11 = (float *)0x0;
        local_fc = (float *)((int)local_10c - local_110 >> 3);
        if (local_fc != (float *)0x0) {
          do {
            if (*(int *)(local_110 + (int)pfVar11 * 8) == 2) {
              piVar9 = (int *)(local_110 + 4 + (int)pfVar11 * 8);
              *piVar9 = *piVar9 + 1;
              if (*piVar9 < 0) {
                *(undefined4 *)(local_110 + 4 + (int)pfVar11 * 8) = 0;
              }
              goto LAB_005986b3;
            }
            pfVar11 = (float *)((int)pfVar11 + 1);
          } while (pfVar11 < local_fc);
        }
        uStack_140 = CONCAT44(2,(undefined4)uStack_140);
        fStack_138 = 1.4013e-45;
        if (local_10c == local_108) {
          FUN_004a11c0(local_10c,(int)&uStack_140 + 4);
        }
        else {
          *local_10c = 2;
          local_10c[1] = 1;
          local_10c = local_10c + 2;
        }
      }
LAB_005986b3:
      pfVar11 = (float *)0x0;
      local_fc = (float *)((int)local_10c - local_110 >> 3);
      if (local_fc != (float *)0x0) {
        do {
          if (*(int *)(local_110 + (int)pfVar11 * 8) == 3) {
            piVar9 = (int *)(local_110 + 4 + (int)pfVar11 * 8);
            *piVar9 = *piVar9 + 1;
            if (*piVar9 < 0) {
              *(undefined4 *)(local_110 + 4 + (int)pfVar11 * 8) = 0;
            }
            goto LAB_00598737;
          }
          pfVar11 = (float *)((int)pfVar11 + 1);
        } while (pfVar11 < local_fc);
      }
      uStack_140 = CONCAT44(3,(undefined4)uStack_140);
      fStack_138 = 1.4013e-45;
      if (local_10c == local_108) {
        FUN_004a11c0(local_10c,(int)&uStack_140 + 4);
      }
      else {
        *local_10c = 3;
        local_10c[1] = 1;
        local_10c = local_10c + 2;
      }
LAB_00598737:
      uVar10 = FUN_006eef60();
      uStack_140 = 0x900000005;
      fStack_138 = 9.80909e-45;
      iVar14 = FUN_0049cbf0(uVar10 | 1,5,9,7);
      if (iVar14 == 0) {
        *(undefined4 *)((int)in_ECX + 0xb64) = 9;
        *(undefined4 *)((int)in_ECX + 0xba0) = 0;
        uVar4 = 0;
      }
      else if (iVar14 == 1) {
        *(undefined4 *)((int)in_ECX + 0xb64) = 0xe;
        local_fc = (float *)(int)((*(float *)((int)in_ECX + 0x33c) - 40.0) / 40.0 + 0.5);
        local_114 = (float *)((*(int *)(iVar7 + 0xc) - (int)local_fc) + -1);
        local_104 = (float *)(int)((*(float *)((int)in_ECX + 0x340) - 120.0) / 40.0 + 0.5);
        pfVar11 = (float *)((*(int *)((int)local_100 + 0x10) - (int)local_104) + -1);
        ppfVar12 = &local_104;
        if ((int)local_104 <= (int)local_fc) {
          ppfVar12 = &local_fc;
        }
        ppfVar5 = &local_114;
        if ((int)local_114 <= (int)*ppfVar12) {
          ppfVar5 = ppfVar12;
        }
        pfVar6 = *ppfVar5;
        if ((int)*ppfVar5 < (int)pfVar11) {
          pfVar6 = pfVar11;
        }
        *(int *)((int)local_128 + 0xba4) = (int)pfVar6 * 2;
        *(undefined4 *)((int)local_128 + 0xba0) = 6;
        uVar4 = FUN_006d6ba0(0x133,0x3f800000,2,0,0x3f800000);
        in_ECX = local_128;
      }
      else if (iVar14 == 2) {
        *(undefined4 *)((int)in_ECX + 0xb64) = 0xd;
        uVar4 = 0;
      }
      else {
        *(undefined4 *)((int)in_ECX + 0xb64) = 6;
        *(undefined4 *)((int)in_ECX + 0xba4) = 3;
        *(undefined1 *)((int)in_ECX + 0xbc1) = 0;
        local_100 = 9.24857e-44;
        FUN_00956780();
        uVar4 = FUN_0092dc30(local_100,0x3f800000,10,0,0x3f800000,0);
      }
      *(undefined1 *)((int)in_ECX + 0xbc0) = 0;
      if (local_110 != 0) {
        uVar10 = (int)local_108 - local_110 & 0xfffffff8;
        iVar7 = local_110;
        if (0xfff < uVar10) {
          iVar7 = *(int *)(local_110 + -4);
          uVar10 = uVar10 + 0x23;
          if (0x1f < (local_110 - iVar7) - 4U) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        uVar4 = FUN_00aef15c(iVar7,uVar10);
      }
    }
    else {
      uVar4 = *(int *)((int)in_ECX + 0x410) - (int)local_fc;
      *(uint *)((int)in_ECX + 0x410) = uVar4;
    }
    break;
  case 6:
    puStack_20 = &stack0xfffffffc;
    FUN_006c04b0(0);
    if (*(char *)((int)in_ECX + 0xbc1) == '\0') {
      FUN_0040a380("GoUnder",0);
      uVar4 = FUN_0040a550("GoUnder");
      if ((char)uVar4 != '\0') {
        *(undefined4 *)((int)in_ECX + 0x334) = DAT_00c7b640;
        *(undefined4 *)((int)in_ECX + 0x338) = DAT_00c7b644;
        *(undefined4 *)((int)in_ECX + 0xbb0) = *(undefined4 *)((int)in_ECX + 0x33c);
        uVar4 = *(uint *)((int)in_ECX + 0x340);
        *(uint *)((int)in_ECX + 0xbb4) = uVar4;
        *(undefined1 *)((int)in_ECX + 0xbc1) = 1;
        *(undefined4 *)((int)in_ECX + 0xba0) = 10;
      }
    }
    else if (*(int *)((int)in_ECX + 0xba0) < 1) {
      if (*(int *)((int)in_ECX + 0xba0) == 0) {
        *(undefined4 *)((int)in_ECX + 0x33c) = *(undefined4 *)((int)in_ECX + 0x334);
        *(undefined4 *)((int)in_ECX + 0x340) = *(undefined4 *)((int)in_ECX + 0x338);
        FUN_0040a380("ComeUp",0);
        *(undefined4 *)((int)in_ECX + 0xba0) = 0xffffffff;
        uVar4 = FUN_006c04b0(1);
      }
      else {
        iVar7 = FUN_0040a780();
        if (iVar7 == 1) {
          *(undefined4 *)((int)in_ECX + 0x188) = 4;
        }
        uVar4 = FUN_0040a550("ComeUp");
        if ((char)uVar4 != '\0') {
          uVar4 = FUN_006be840();
          uVar8 = *(undefined4 *)(uVar4 + 0x340);
          *(undefined4 *)((int)in_ECX + 0x334) = *(undefined4 *)(uVar4 + 0x33c);
          *(undefined4 *)((int)in_ECX + 0x338) = uVar8;
          *(undefined4 *)((int)in_ECX + 0xb64) = 8;
        }
      }
    }
    else {
      FUN_0040a380("DirtShrink",0);
      *(undefined4 *)((int)in_ECX + 0x188) = 0;
      cVar3 = FUN_00a10600(&DAT_00c7b640);
      if (cVar3 == '\0') {
        iVar14 = *(int *)((int)in_ECX + 0xba0) +
                 ((int)*(float *)((int)in_ECX + 0x3a0) - (int)*(float *)((int)in_ECX + 0x3a4));
        iVar7 = 0;
        if (0 < iVar14) {
          iVar7 = iVar14;
        }
        *(int *)((int)in_ECX + 0xba0) = iVar7;
        if ((iVar7 == 0) || ((0 < (int)local_fc && (iVar7 % 3 == 0)))) {
          local_100 = (float)FUN_007069a0(0,0,0);
          local_118 = *(float *)((int)in_ECX + 0x334);
          fVar16 = *(float *)((int)local_100 + 0x33c) - local_118;
          local_120 = *(float **)((int)in_ECX + 0x338);
          fVar17 = *(float *)((int)local_100 + 0x340) - (float)local_120;
          if (fVar17 * fVar17 + fVar16 * fVar16 <= 6400.0) {
            local_128 = 10000.0;
            local_12c = 1.4013e-44;
            do {
              local_fc = *(float **)((int)local_100 + 0x33c);
              fVar16 = *(float *)((int)local_100 + 0x340);
              iVar7 = FUN_006eef60();
              fVar17 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                       2.3283064e-10 * 3.14;
              local_104 = (float *)(fVar17 + fVar17);
              iVar7 = FUN_006eef60();
              local_114 = (float *)(((float)((double)iVar7 +
                                            (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                                     2.3283064e-10 * 0.2 + 0.8) * 120.0);
              pfVar11 = local_104;
              FUN_0041d540();
              local_10c = (undefined4 *)((float)pfVar11 * (float)local_114 + (float)local_fc);
              pfVar11 = local_104;
              FUN_0041d520();
              local_108 = (undefined4 *)((float)pfVar11 * (float)local_114 + fVar16);
              FUN_00813520(&local_134,&local_10c,0x42200000,1,0,0);
              cVar3 = FUN_00813360(&local_134,0);
              if ((((cVar3 != '\0') && (iVar7 = FUN_007f0780(local_134,local_130), iVar7 == 0)) &&
                  (fVar16 = *(float *)((int)local_100 + 0x33c) - local_134,
                  fVar17 = *(float *)((int)local_100 + 0x340) - local_130,
                  6400.0 < fVar17 * fVar17 + fVar16 * fVar16)) &&
                 (fVar16 = ((float)local_120 - local_130) * ((float)local_120 - local_130) +
                           (local_118 - local_134) * (local_118 - local_134), fVar16 < local_128)) {
                *(float *)((int)in_ECX + 0x334) = local_134;
                *(float *)((int)in_ECX + 0x338) = local_130;
                local_128 = fVar16;
              }
              local_12c = (float)((int)local_12c + -1);
            } while (local_12c != 0.0);
            iVar7 = *(int *)((int)in_ECX + 0xba0);
            if (iVar7 < 1) {
              iVar7 = 1;
            }
            *(int *)((int)in_ECX + 0xba0) = iVar7;
            local_12c = 0.0;
          }
        }
        uVar4 = FUN_007e33c0((int)in_ECX + 0x334,0x40000000,0,1);
      }
      else {
        local_fc = (float *)0x0;
        FUN_006bec40(&local_134,0);
        local_104 = (float *)0xa;
        local_100 = 0.0;
        local_114 = (float *)0x0;
        do {
          iVar14 = FUN_006eef60();
          local_12c = (float)((double)iVar14 + (double)(&DAT_00bacb00)[-(iVar14 >> 0x1f)]) *
                      2.3283064e-10 * 3.14;
          local_12c = local_12c + local_12c;
          iVar14 = FUN_006eef60();
          local_128 = ((float)((double)iVar14 + (double)(&DAT_00bacb00)[-(iVar14 >> 0x1f)]) *
                       2.3283064e-10 * 0.2 + 0.8) * 120.0;
          fVar16 = local_12c;
          FUN_0041d540();
          local_11c = fVar16 * local_128 + local_134;
          fVar16 = local_12c;
          FUN_0041d520();
          local_118 = fVar16 * local_128 + local_130;
          FUN_00813520(&local_124,&local_11c,0,1,0,0);
          cVar3 = FUN_00813360(&local_124,0);
          if (cVar3 != '\0') {
            iVar13 = (int)((local_124 - 40.0) / 40.0 + 0.5);
            iVar14 = (int)(((float)local_120 - 120.0) / 40.0 + 0.5);
            if (((iVar13 < 0) || (*(int *)(iVar7 + 0xc) <= iVar13)) ||
               ((iVar14 < 0 || (*(int *)(iVar7 + 0x10) <= iVar14)))) {
              iVar13 = -1;
            }
            else {
              iVar13 = iVar14 * *(int *)(iVar7 + 0xc) + iVar13;
            }
            iVar14 = FUN_007f0800(iVar13);
            if (((iVar14 == 0) && (iVar14 = FUN_007069a0(0,0,0), iVar14 != 0)) &&
               (fVar16 = *(float *)(iVar14 + 0x33c) - local_124,
               fVar17 = *(float *)(iVar14 + 0x340) - (float)local_120,
               fVar16 = fVar17 * fVar17 + fVar16 * fVar16, 6400.0 < fVar16)) {
              fVar15 = *(float *)((int)in_ECX + 0x33c) - local_124;
              fVar17 = *(float *)((int)in_ECX + 0x340) - (float)local_120;
              fVar15 = fVar17 * fVar17 + fVar15 * fVar15;
              fVar17 = 22500.0;
              if (fVar15 <= 22500.0) {
                fVar17 = fVar15;
              }
              pfVar11 = (float *)(fVar17 + fVar16 + fVar16);
              if ((float)local_114 < (float)pfVar11) {
                local_100 = local_124;
                local_fc = local_120;
                local_114 = pfVar11;
              }
            }
          }
          local_104 = (float *)((int)local_104 + -1);
        } while (local_104 != (float *)0x0);
        *(float *)((int)in_ECX + 0x334) = local_100;
        *(float **)((int)in_ECX + 0x338) = local_fc;
        fVar17 = *(float *)((int)in_ECX + 0x33c) - local_100;
        fVar16 = *(float *)((int)in_ECX + 0x340) - (float)local_fc;
        fVar17 = fVar16 * fVar16 + fVar17 * fVar17;
        FUN_00435a50();
        fVar16 = 1.0;
        if (1.0 <= fVar17 / 100.0) {
          fVar16 = fVar17 / 100.0;
        }
        uVar4 = (uint)(fVar16 * 6.0);
        *(uint *)((int)in_ECX + 0xba0) = uVar4;
      }
    }
    break;
  case 8:
    local_120 = (float *)&DAT_00b1d2cc;
    if (*(int *)((int)in_ECX + 0xba4) < 2) {
      local_120 = (float *)&DAT_00b1d2e4;
    }
    puStack_20 = &stack0xfffffffc;
    FUN_0040a380(local_120,0);
    cVar3 = FUN_0040b030("Shoot");
    if (cVar3 != '\0') {
      FUN_006d6ba0(0x132,0x3f800000,2,0,0x3f800000);
      local_11c = *(float *)((int)in_ECX + 0x334) - *(float *)((int)in_ECX + 0x33c);
      local_118 = *(float *)((int)in_ECX + 0x338) - *(float *)((int)in_ECX + 0x340);
      FUN_00a0ffc0();
      local_11c = local_11c * 10.0;
      local_118 = local_118 * 10.0;
      FUN_0043ef30();
      local_64 = 1;
      FUN_006cb2e0((float *)((int)in_ECX + 0x33c),&local_11c,5,local_f8);
    }
    uVar4 = FUN_0040a550(local_120);
    if ((char)uVar4 != '\0') {
      *(int *)((int)in_ECX + 0xba4) = *(int *)((int)in_ECX + 0xba4) + -1;
      if (*(int *)((int)in_ECX + 0xba4) < 1) {
        uVar10 = FUN_006eef60();
        uVar4 = uVar10 / 0x1e;
        *(uint *)((int)in_ECX + 0x410) = uVar10 % 0x1e + 0x1e;
        *(undefined4 *)((int)in_ECX + 0xb64) = 3;
        *(undefined1 *)((int)in_ECX + 0xbc1) = 0;
      }
      else {
        *(undefined4 *)((int)in_ECX + 0xb64) = 6;
        uVar4 = FUN_009568e0(0x42,10,0,0x3f800000);
        *(undefined1 *)((int)in_ECX + 0xbc1) = 0;
      }
    }
    break;
  case 9:
    puStack_20 = &stack0xfffffffc;
    FUN_006c04b0(0);
    if (*(int *)((int)in_ECX + 0xba0) == 0) {
      FUN_0040a380("ChargeBegin",0);
      uVar10 = FUN_0040b030("StartCharge");
      if ((char)uVar10 == '\0') {
        ExceptionList = local_1c;
        return uVar10;
      }
      iVar7 = FUN_006be840();
      local_10c = (undefined4 *)(*(float *)(iVar7 + 0x33c) - *(float *)((int)in_ECX + 0x33c));
      local_108 = (undefined4 *)(*(float *)(iVar7 + 0x340) - *(float *)((int)in_ECX + 0x340));
      pfVar11 = (float *)FUN_00a10030(&local_134);
      fVar16 = pfVar11[1];
      *(float *)((int)in_ECX + 0xbb0) = *pfVar11 * 4.0;
      *(float *)((int)in_ECX + 0xbb4) = fVar16 * 4.0;
      FUN_006d6ba0(0x73,0x3f800000,0x14,0,0x3f800000);
      uVar10 = FUN_009568e0(0x40,0x14,0,0x3f800000);
      *(undefined4 *)((int)in_ECX + 0xba0) = 1;
      ExceptionList = local_1c;
      return uVar10;
    }
    if (*(int *)((int)in_ECX + 0xba0) == 1) {
      if ((*(int *)((int)in_ECX + 0x7c) == 0) || (*(char *)((int)in_ECX + 0x8c) == '\0')) {
        FUN_0040a380("ChargeLoop",0);
      }
      if (0 < (int)local_fc) {
        uVar8 = FUN_006eef60();
        FUN_00428b20(1000,0x92,(float *)((int)in_ECX + 0x33c),&DAT_00c7b640,0,0,uVar8);
        uVar8 = FUN_00407170();
        local_10c = (undefined4 *)
                    (*(float *)((int)in_ECX + 0x360) + *(float *)((int)in_ECX + 0x360) +
                    *(float *)((int)in_ECX + 0x33c));
        local_108 = (undefined4 *)
                    (*(float *)((int)in_ECX + 0x364) + *(float *)((int)in_ECX + 0x364) +
                    *(float *)((int)in_ECX + 0x340));
        FUN_00703330(&local_10c,4,2,0x40c00000,uVar8,0x47c35000,0x20000);
      }
      uVar10 = FUN_004314b0((int)in_ECX + 0xbb0,0);
      if (*(char *)((int)in_ECX + 400) == '\0') {
        ExceptionList = local_1c;
        return uVar10;
      }
      FUN_009568e0(0x34,2,0,0x3f800000);
      FUN_00703670(0xf);
      *(undefined4 *)((int)in_ECX + 0xba4) = 0x14;
      local_104 = (float *)0x0;
      do {
        uVar8 = FUN_006eef60();
        local_118 = (float)FUN_00428b20(1000,0x48,(int)in_ECX + 0x33c,&DAT_00c7b640,in_ECX,2,uVar8);
        pfVar11 = (float *)((int)local_118 + 0x3bc);
        if (*(int *)((int)local_118 + 0x3bc) != 0) {
          local_120 = pfVar11;
          FUN_004cf210(&local_120);
        }
        *pfVar11 = in_ECX;
        FUN_004cdcf0(pfVar11);
        pfVar11 = (float *)((int)local_104 + 1);
        *(float *)((int)local_118 + 0x474) = (float)(int)local_104 * 90.0 + 45.0;
        local_104 = pfVar11;
      } while ((int)pfVar11 < 4);
      *(undefined4 *)((int)in_ECX + 0x360) = DAT_00c7b640;
      *(undefined4 *)((int)in_ECX + 0x364) = DAT_00c7b644;
      uVar10 = FUN_0040a380("ChargeEnd",0);
      *(undefined4 *)((int)in_ECX + 0xba0) = 2;
      ExceptionList = local_1c;
      return uVar10;
    }
    uVar4 = *(uint *)((int)in_ECX + 0xba4);
    pfVar11 = local_fc;
    for (local_100 = 0.0; (uVar4 != 0 && ((int)local_100 < (int)pfVar11));
        local_100 = (float)((int)local_100 + 1)) {
      *(uint *)((int)in_ECX + 0xba4) = uVar4 - 1;
      if ((uVar4 - 1 & 1) == 0) {
        local_120 = (float *)FUN_006be840();
        FUN_0043ef30();
        local_64 = 1;
        uVar10 = FUN_006eef60();
        pfVar11 = local_fc;
        for (iVar7 = (uVar10 & 1) + 1; local_fc = pfVar11, iVar7 != 0; iVar7 = iVar7 + -1) {
          local_10c = (undefined4 *)local_120[0xcf];
          local_108 = (undefined4 *)local_120[0xd0];
          FUN_006ccdd0(1,&local_10c,0x3f800000,local_f8);
          pfVar11 = local_fc;
        }
      }
      uVar4 = *(uint *)((int)in_ECX + 0xba4);
    }
    goto LAB_005995d4;
  case 0xd:
    FUN_0040a380(&DAT_00b1d2e4,0);
    uVar4 = FUN_0040b030("Shoot");
    if ((char)uVar4 != '\0') {
      FUN_009568e0(0x109,2,0,0x3f800000);
      uVar8 = FUN_006eef60();
      pfVar11 = (float *)FUN_0067f070(&local_134);
      local_10c = (undefined4 *)(*pfVar11 * 60.0 + *(float *)((int)in_ECX + 0x33c));
      local_108 = (undefined4 *)(pfVar11[1] * 60.0 + *(float *)((int)in_ECX + 0x340));
      piVar9 = (int *)FUN_00428b20(0xe3,0,&local_10c,&DAT_00c7b640,in_ECX,0,uVar8);
      uVar4 = (**(code **)(*piVar9 + 0xc))();
    }
LAB_005995d4:
    if ((*(int *)((int)in_ECX + 0x7c) == 0) || (*(char *)((int)in_ECX + 0x8c) == '\0')) {
LAB_005995e3:
      uVar10 = FUN_006eef60();
      uVar4 = uVar10 / 0x1e;
      *(uint *)((int)in_ECX + 0x410) = uVar10 % 0x1e + 0x1e;
      *(undefined4 *)((int)in_ECX + 0xb64) = 3;
    }
    break;
  case 0xe:
    if (*(int *)((int)in_ECX + 0xba0) == 0) {
      uVar10 = *(uint *)((int)in_ECX + 0xba4);
      puStack_20 = &stack0xfffffffc;
      if ((0 < (int)uVar10) &&
         (local_114 = (float *)0x0, puStack_20 = &stack0xfffffffc, puVar2 = &stack0xfffffffc,
         0 < (int)pfVar11)) {
        do {
          puStack_20 = puVar2;
          if ((int)uVar10 < 1) break;
          if ((uVar10 & 1) == 0) {
            iVar7 = FUN_00812c90((int)in_ECX + 0x33c);
            local_120 = (float *)((float)(iVar7 % *(int *)((int)local_100 + 0xc)) * 40.0 + 40.0);
            local_104 = (float *)0x0;
            local_118 = (float)(iVar7 / *(int *)((int)local_100 + 0xc)) * 40.0 + 120.0;
            do {
              FUN_0067f1d0();
              fVar16 = (float)(((int)uVar10 / 2) * 0x28);
              uStack_140 = CONCAT44((float)local_10c * fVar16 + (float)local_120,
                                    (undefined4)uStack_140);
              fStack_138 = fVar16 * (float)local_108 + local_118;
              cVar3 = FUN_00813360((int)&uStack_140 + 4,0);
              if (cVar3 != '\0') {
                iVar7 = FUN_007f0780(uStack_140._4_4_,fStack_138);
                if (iVar7 == 0) {
                  uVar8 = FUN_006eef60();
                  piVar9 = (int *)FUN_00428b20(1000,0x37,(int)&uStack_140 + 4,&DAT_00c7b640,in_ECX,0
                                               ,uVar8);
                  local_30 = 0;
                  uStack_2c = 0;
                  local_28 = 0;
                  if (piVar9 + 0x3c != local_50) {
                    piVar9[0x3c] = 0x3f800000;
                    piVar9[0x3d] = 0x3f800000;
                    piVar9[0x3e] = 0x3f800000;
                    piVar9[0x3f] = 0x3f800000;
                    piVar9[0x44] = 0;
                    piVar9[0x45] = 0;
                    piVar9[0x40] = 0x3f800000;
                    piVar9[0x41] = 0x3f800000;
                    piVar9[0x42] = 0x3f800000;
                    piVar9[0x43] = 0x3f800000;
                    piVar9[0x46] = 0;
                  }
                  (**(code **)(*piVar9 + 0xc))();
                }
              }
              local_104 = (float *)((int)local_104 + 1);
            } while ((int)local_104 < 4);
            uVar10 = *(uint *)((int)in_ECX + 0xba4);
            pfVar11 = local_fc;
          }
          local_114 = (float *)((int)local_114 + 1);
          uVar10 = uVar10 - 1;
          *(uint *)((int)in_ECX + 0xba4) = uVar10;
          puVar2 = puStack_20;
        } while ((int)local_114 < (int)pfVar11);
      }
    }
    else {
      iVar14 = *(int *)((int)in_ECX + 0xba0) - (int)pfVar11;
      iVar7 = 0;
      if (0 < iVar14) {
        iVar7 = iVar14;
      }
      *(int *)((int)in_ECX + 0xba0) = iVar7;
      puStack_20 = &stack0xfffffffc;
    }
    uVar10 = FUN_0040a380("Summon",0);
    if ((*(int *)((int)in_ECX + 0x7c) != 0) && (*(char *)((int)in_ECX + 0x8c) != '\0')) {
      ExceptionList = local_1c;
      return uVar10;
    }
    if (*(int *)((int)in_ECX + 0xba4) != 0) {
      uVar10 = FUN_0040a380(&DAT_00b1bc54,0);
      ExceptionList = local_1c;
      return uVar10;
    }
    goto LAB_005995e3;
  }
  ExceptionList = local_1c;
  return uVar4;
}

