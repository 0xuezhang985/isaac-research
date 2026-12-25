/* Static decompiler output; not original source. Address 0x0052ae30 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0052ae30(void)

{
  float fVar1;
  byte bVar2;
  byte *pbVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  float *pfVar7;
  undefined4 uVar8;
  byte *pbVar9;
  float *pfVar10;
  int in_ECX;
  int extraout_ECX;
  float *extraout_ECX_00;
  byte *pbVar11;
  int iVar12;
  int iVar13;
  bool bVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float local_114;
  undefined4 local_110;
  char local_10c [4];
  int local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  int local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  undefined1 local_d0 [12];
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  uint local_78;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af4670;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  if ((*(int *)(in_ECX + 0x28) == 0x26) && (*(int *)(in_ECX + 0x2c) == 3)) {
    puStack_20 = &stack0xfffffffc;
    FUN_0054fa80(local_24);
    ExceptionList = local_1c;
    return;
  }
  if (*(int *)(in_ECX + 0xb64) == 0) {
    puStack_20 = &stack0xfffffffc;
    FUN_0040a380(&DAT_00b1d6fc,0);
    *(undefined4 *)(in_ECX + 0xb64) = 4;
    ExceptionList = local_1c;
    return;
  }
  pfVar10 = (float *)(in_ECX + 0x33c);
  local_f4 = (int)*(float *)(in_ECX + 0x3a4) - (int)*(float *)(in_ECX + 0x3a0);
  iVar12 = (int)((*pfVar10 - 40.0) / 40.0 + 0.5);
  iVar13 = *(int *)(DAT_00c71678 + 0x18300);
  iVar5 = (int)((*(float *)(in_ECX + 0x340) - 120.0) / 40.0 + 0.5);
  if (((((-1 < iVar12) && (iVar12 < *(int *)(iVar13 + 0xc))) && (-1 < iVar5)) &&
      ((iVar5 < *(int *)(iVar13 + 0x10) &&
       (uVar6 = iVar5 * *(int *)(iVar13 + 0xc) + iVar12, uVar6 < 0x1c0)))) &&
     (*(int *)(iVar13 + 0x76c + uVar6 * 4) < 0x3b7)) {
    *(undefined4 *)(iVar13 + 0x76c + uVar6 * 4) = 900;
  }
  *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.7;
  FUN_006bec40(&local_f0,0);
  local_e8 = local_f0 - *pfVar10;
  local_e4 = local_ec - *(float *)(in_ECX + 0x340);
  local_fc = local_e8;
  local_f8 = local_e4;
  if (*(int *)(in_ECX + 0xf1c) != -1) {
    pfVar7 = (float *)FUN_006d82d0(&local_104);
    local_e8 = *pfVar7 * 100.0;
    local_e4 = pfVar7[1] * 100.0;
    local_fc = local_e8;
    local_f8 = local_e4;
  }
  iVar13 = *(int *)(in_ECX + 0xb64);
  local_fc = local_e8;
  local_f8 = local_e4;
  if (iVar13 == 4) {
    *(undefined4 *)(in_ECX + 0x188) = 4;
    if (*(int *)(in_ECX + 0x28) == 0x103) {
      uVar6 = FUN_006eef60();
      if (uVar6 % 0x5a == 0) {
        local_d8 = 1.5078e-42;
        FUN_00956780();
        FUN_0092dc30(local_d8,0x3f800000,0x3c,0,0x3f800000,0);
      }
      if (*(int *)(in_ECX + 0xba4) < 1) {
        if (*(int *)(in_ECX + 0xf1c) == -1) {
          uVar6 = FUN_006eef60();
          if (uVar6 % 0x14 != 0) goto LAB_0052b128;
          uVar8 = FUN_006be840();
          cVar4 = FUN_006d7d60(uVar8);
        }
        else {
          cVar4 = FUN_006cae60(0,7);
        }
        if (cVar4 != '\0') {
          *(undefined4 *)(in_ECX + 0xb64) = 8;
          if (*(int *)(in_ECX + 0xf1c) == -1) {
            uVar6 = FUN_006eef60();
            iVar13 = uVar6 % 0x1e + 0x14;
          }
          else {
            iVar13 = 0x32;
          }
          *(int *)(in_ECX + 0xba0) = iVar13;
          FUN_006d8b20(0);
        }
      }
LAB_0052b128:
      if (0 < *(int *)(in_ECX + 0xba4)) {
        *(int *)(in_ECX + 0xba4) = *(int *)(in_ECX + 0xba4) - local_f4;
      }
    }
    else {
      uVar6 = FUN_006eef60();
      if (uVar6 % 10 == 0) {
        iVar13 = FUN_006eef60();
        FUN_006b64d0((float)((double)iVar13 + (double)(&DAT_00bacb00)[-(iVar13 >> 0x1f)]) *
                     2.3283064e-10 * 0.3 + 0.2);
      }
      if ((*(int *)(in_ECX + 0xba0) < 1) && (cVar4 = FUN_006cae60(0,7), cVar4 != '\0')) {
        *(undefined4 *)(in_ECX + 0xba0) = 0x23;
        cVar4 = FUN_0040a5d0("Attack",1);
        if (cVar4 != '\0') {
          FUN_0040a1b0();
          *(undefined1 *)(in_ECX + 0x8c) = 1;
        }
        FUN_006d9050(1);
      }
      if ((*(int *)(in_ECX + 0x7c) != 0) && (cVar4 = FUN_0040add0("Shoot"), cVar4 != '\0')) {
        FUN_006d9050(0);
        FUN_006d6ba0(0x2c,0x3f59999a,2,0,0x3f800000);
        FUN_0043ef30();
        local_c4 = 0xbd4ccccd;
        local_c0 = 0x3f88f5c3;
        if (*(int *)(in_ECX + 0x2c) == 2) {
          local_78 = local_78 | 1;
          local_bc = 0x3fc00000;
LAB_0052b276:
          local_d4 = 0.0;
        }
        else {
          if ((*(int *)(in_ECX + 0x2c) != 1) || (*(int *)(in_ECX + 0x30) == 1)) goto LAB_0052b276;
          local_d4 = 2.8026e-45;
        }
        iVar13 = FUN_006d8240();
        if ((iVar13 < 1) || (extraout_ECX != 0)) {
          local_d8 = 8.0;
        }
        else {
          local_d8 = 10.0;
        }
        iVar13 = FUN_006be840();
        local_f0 = *(float *)(iVar13 + 0x33c) - *(float *)(in_ECX + 0x33c);
        local_ec = *(float *)(iVar13 + 0x340) - *(float *)(in_ECX + 0x340);
        if ((*(int *)(in_ECX + 0xf1c) != -1) && (cVar4 = FUN_00a10630(&DAT_00c7b640), cVar4 != '\0')
           ) {
          local_f0 = *extraout_ECX_00;
          local_ec = extraout_ECX_00[1];
        }
        FUN_00a0ffc0();
        local_f0 = local_f0 * local_d8;
        local_ec = local_ec * local_d8;
        FUN_006cb2e0((float *)(in_ECX + 0x33c),&local_f0,local_d4,local_d0);
      }
      if (0 < *(int *)(in_ECX + 0xba0)) {
        *(int *)(in_ECX + 0xba0) = *(int *)(in_ECX + 0xba0) - local_f4;
      }
    }
    if ((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(in_ECX + 0x8c) == '\0')) {
      pbVar3 = *(byte **)(in_ECX + 0x7c);
      if (pbVar3 != (byte *)0x0) {
        pbVar9 = pbVar3;
        if (0xf < *(uint *)(pbVar3 + 0x14)) {
          pbVar9 = *(byte **)pbVar3;
        }
        pbVar11 = &DAT_00b1d6fc;
        do {
          bVar2 = *pbVar9;
          bVar14 = bVar2 < *pbVar11;
          if (bVar2 != *pbVar11) {
LAB_0052b3d0:
            uVar6 = -(uint)bVar14 | 1;
            goto LAB_0052b3d5;
          }
          if (bVar2 == 0) break;
          bVar2 = pbVar9[1];
          bVar14 = bVar2 < pbVar11[1];
          if (bVar2 != pbVar11[1]) goto LAB_0052b3d0;
          pbVar9 = pbVar9 + 2;
          pbVar11 = pbVar11 + 2;
        } while (bVar2 != 0);
        uVar6 = 0;
LAB_0052b3d5:
        if ((uVar6 == 0) && ((pbVar3[0x34] == 0 || (*(char *)(in_ECX + 0x8c) != '\0'))))
        goto LAB_0052b40c;
      }
      cVar4 = FUN_0040a5d0(&DAT_00b1d6fc,1);
      if (cVar4 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x8c) = 1;
      }
    }
LAB_0052b40c:
    if (0.0 < *(float *)(in_ECX + 0x14)) {
      *(undefined4 *)(in_ECX + 0xbb0) = 0x41a00000;
    }
    if ((ABS(local_e8) < 20.0) || (ABS(local_e4) < 20.0)) {
      fVar15 = local_e4 * local_e4 + local_e8 * local_e8;
      FUN_00435a50();
      if (fVar15 < 400.0) {
        *(float *)(in_ECX + 0xbb0) = *(float *)(in_ECX + 0xbb0) + 1.0;
      }
    }
    iVar13 = FUN_006eef60();
    fVar15 = (float)((double)iVar13 + (double)(&DAT_00bacb00)[-(iVar13 >> 0x1f)]) * 2.3283064e-10 *
             0.1 + *(float *)(in_ECX + 0xbb0);
    *(float *)(in_ECX + 0xbb0) = fVar15;
    if (*(int *)(in_ECX + 0xf1c) == -1) {
      if (20.0 < fVar15) {
        fVar15 = 0.0;
        do {
          do {
            do {
              while( true ) {
                if (((*(float *)(in_ECX + 0x334) != DAT_00c7b640) ||
                    (*(float *)(in_ECX + 0x338) != DAT_00c7b644)) ||
                   (local_d4 = (float)((int)fVar15 + 1), 1 < (int)fVar15)) goto LAB_0052b839;
                iVar13 = FUN_006eef60();
                local_d8 = (float)((double)iVar13 + (double)(&DAT_00bacb00)[-(iVar13 >> 0x1f)]) *
                           2.3283064e-10 * 3.14;
                local_d8 = local_d8 + local_d8;
                iVar13 = FUN_006eef60();
                local_e0 = (float)((double)iVar13 + (double)(&DAT_00bacb00)[-(iVar13 >> 0x1f)]) *
                           2.3283064e-10 * 250.0 + 60.0;
                fVar15 = local_d8;
                FUN_0041d540();
                local_dc = fVar15 * local_e0 + *(float *)(in_ECX + 0x33c);
                fVar15 = local_d8;
                FUN_0041d520();
                local_e0 = fVar15 * local_e0 + *(float *)(in_ECX + 0x340);
                iVar13 = FUN_006be840();
                fVar17 = *(float *)(iVar13 + 0x33c) - local_dc;
                fVar18 = *(float *)(iVar13 + 0x340) - local_e0;
                if (*(int *)(in_ECX + 0x2c) != 1) break;
                fVar18 = fVar18 * fVar18 + fVar17 * fVar17;
                FUN_00435a50();
                fVar15 = local_d4;
                if ((50.0 < fVar18) && (fVar18 < 120.0)) goto LAB_0052b723;
              }
              fVar15 = local_d4;
            } while ((ABS(fVar17) <= 20.0) || (ABS(fVar18) <= 20.0));
            fVar18 = fVar18 * fVar18 + fVar17 * fVar17;
            FUN_00435a50();
            fVar15 = local_d4;
          } while (fVar18 <= 200.0);
LAB_0052b723:
          iVar13 = *(int *)(DAT_00c71678 + 0x18300);
          local_d8 = (float)(int)((local_dc - 40.0) / 40.0 + 0.5);
          iVar5 = (int)((local_e0 - 120.0) / 40.0 + 0.5);
          fVar15 = local_d4;
          if ((-1 < (int)local_d8) &&
             ((((int)local_d8 < *(int *)(iVar13 + 0xc) && (-1 < iVar5)) &&
              (iVar5 < *(int *)(iVar13 + 0x10))))) {
            local_dc = (float)(*(int *)(iVar13 + 0xc) * iVar5);
            iVar5 = (int)local_dc + (int)local_d8;
            if ((-1 < iVar5) &&
               (((0x1bf < iVar5 || (*(int *)(iVar13 + 0x76c + iVar5 * 4) < 500)) &&
                (iVar5 = FUN_007f0800(iVar5), fVar15 = local_d4, iVar5 == 0)))) {
              iVar13 = *(int *)(iVar13 + 0xc);
              *(float *)(in_ECX + 0x334) =
                   (float)(((int)local_dc + (int)local_d8) % iVar13) * 40.0 + 40.0;
              *(float *)(in_ECX + 0x338) =
                   (float)(((int)local_dc + (int)local_d8) / iVar13) * 40.0 + 120.0;
            }
          }
        } while( true );
      }
LAB_0052b839:
      fVar15 = 0.1;
      if ((40.0 < *(float *)(in_ECX + 0xbb0)) &&
         (cVar4 = FUN_00a10630(&DAT_00c7b640), cVar4 != '\0')) {
        *(undefined4 *)(in_ECX + 0xb64) = 6;
        *(undefined4 *)(in_ECX + 0x410) = 0;
        cVar4 = FUN_0040a5d0("Vanish",1);
        if (cVar4 != '\0') {
          FUN_0040a1b0();
          *(undefined1 *)(in_ECX + 0x8c) = 1;
        }
        *(undefined4 *)(in_ECX + 0x15c) = 0;
        if (*(int *)(in_ECX + 0x28) == 0x103) {
          local_dc = 1.5106e-42;
          goto LAB_0052b8bd;
        }
        goto LAB_0052bd03;
      }
    }
    else {
      cVar4 = FUN_006d8260(9);
      if (cVar4 == '\0') goto LAB_0052bd03;
      *(undefined4 *)(in_ECX + 0xb64) = 6;
      *(undefined4 *)(in_ECX + 0x410) = 0;
      cVar4 = FUN_0040a5d0("Vanish",1);
      if (cVar4 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x8c) = 1;
      }
      fVar15 = 0.1;
      *(undefined4 *)(in_ECX + 0x15c) = 0;
      *(undefined4 *)(in_ECX + 0x334) = *(undefined4 *)(in_ECX + 0x33c);
      *(undefined4 *)(in_ECX + 0x338) = *(undefined4 *)(in_ECX + 0x340);
    }
  }
  else {
    if (iVar13 == 6) {
      if ((*(int *)(in_ECX + 0xf1c) != -1) && (cVar4 = FUN_00a10630(&DAT_00c7b640), cVar4 != '\0'))
      {
        FUN_006d8b20(2);
        FUN_007e33c0(&DAT_00c7b640,0x40800000,0,1);
        *(float *)(in_ECX + 0x334) = *pfVar10;
        *(undefined4 *)(in_ECX + 0x338) = *(undefined4 *)(in_ECX + 0x340);
      }
      *(undefined4 *)(in_ECX + 0x188) = 0;
      if ((*(int *)(in_ECX + 0x410) < 0x19) || (cVar4 = FUN_00a10630(&DAT_00c7b640), cVar4 == '\0'))
      {
        if ((*(int *)(in_ECX + 0x7c) != 0) && (*(char *)(in_ECX + 0x8c) != '\0')) goto LAB_0052bd03;
        cVar4 = FUN_00a10600(&DAT_00c7b640);
        fVar15 = 0.1;
        if (cVar4 != '\0') {
          *(undefined4 *)(in_ECX + 0xb64) = 4;
        }
        goto LAB_0052bd11;
      }
      *(undefined4 *)(in_ECX + 0x15c) = *(undefined4 *)(*(int *)(in_ECX + 0x330) + 0x24);
      cVar4 = FUN_0040a5d0("Vanish2",1);
      if (cVar4 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x8c) = 1;
      }
      *(undefined4 *)(in_ECX + 0x410) = 0;
      *(undefined4 *)(in_ECX + 0x33c) = *(undefined4 *)(in_ECX + 0x334);
      *(undefined4 *)(in_ECX + 0x340) = *(undefined4 *)(in_ECX + 0x338);
      *(float *)(in_ECX + 0x334) = DAT_00c7b640;
      *(float *)(in_ECX + 0x338) = DAT_00c7b644;
      *(undefined4 *)(in_ECX + 0xbb0) = 0;
      FUN_006d8cf0();
      if (*(int *)(in_ECX + 0x28) != 0x103) goto LAB_0052bd03;
      local_dc = 1.512e-42;
LAB_0052b8bd:
      FUN_00956780();
      FUN_0092dc30(local_dc,0x3f800000,2,0,0x3f800000,0);
    }
    else if (iVar13 == 8) {
      FUN_006d8b20(0);
      local_e0 = 0.0;
      if (0 < local_f4) {
        do {
          if (*(int *)(in_ECX + 0xba0) < 1) {
            *(undefined4 *)(in_ECX + 0xb64) = 4;
            *(undefined4 *)(in_ECX + 0xba4) = 0x1e;
            break;
          }
          iVar13 = *(int *)(in_ECX + 0xba0) + -1;
          *(int *)(in_ECX + 0xba0) = iVar13;
          if (iVar13 % 10 == 0) {
            cVar4 = FUN_0040a5d0("Attack",1);
            if (cVar4 != '\0') {
              FUN_0040a1b0();
              *(undefined1 *)(in_ECX + 0x8c) = 1;
            }
            iVar13 = FUN_006be840();
            local_d4 = *(float *)(iVar13 + 0x33c);
            local_d8 = *(float *)(iVar13 + 0x340);
            iVar13 = FUN_006be840();
            pfVar10 = (float *)(in_ECX + 0x33c);
            local_d4 = local_d4 + *(float *)(iVar13 + 0x360) * 5.0;
            local_d8 = local_d8 + *(float *)(iVar13 + 0x364) * 5.0;
            if (*(int *)(in_ECX + 0xf1c) != -1) {
              iVar13 = *(int *)(in_ECX + 0xf28);
              if (iVar13 == 0) {
                local_114 = *pfVar10;
                pfVar7 = &local_114;
                local_110 = *(undefined4 *)(in_ECX + 0x340);
              }
              else {
                local_f0 = *(float *)(iVar13 + 0x33c);
                pfVar7 = &local_f0;
                local_ec = *(float *)(iVar13 + 0x340);
              }
              local_d4 = *pfVar7;
              local_d8 = pfVar7[1];
            }
            local_d4 = local_d4 - *pfVar10;
            local_d8 = local_d8 - *(float *)(in_ECX + 0x340);
            local_dc = (float)FUN_0043ef30();
            fVar15 = local_d4 * local_d4 + local_d8 * local_d8;
            FUN_00435a50();
            local_100 = local_d8;
            local_104 = local_d4;
            if (0.0 < fVar15) {
              local_100 = local_d8 * (1.0 / fVar15);
              local_104 = local_d4 * (1.0 / fVar15);
            }
            local_104 = local_104 * 10.0;
            local_100 = local_100 * 10.0;
            FUN_006cb2e0(pfVar10,&local_104,0,local_dc);
            if (*(int *)(in_ECX + 0x28) == 0x103) {
              local_dc = 1.5092e-42;
              FUN_00956780();
              FUN_0092dc30(local_dc,0x3f800000,2,0,0x3f800000,0);
            }
          }
          local_e0 = (float)((int)local_e0 + 1);
        } while ((int)local_e0 < local_f4);
      }
    }
LAB_0052bd03:
    fVar15 = 0.1;
  }
LAB_0052bd11:
  if ((*(int *)(in_ECX + 0x28) == 0x103) && (*(float *)(in_ECX + 3000) < 0.0)) {
    local_e0 = 0.0;
    local_dc = *(float *)(in_ECX + 0x39c) * fVar15 + *(float *)(in_ECX + 3000);
    pfVar10 = &local_dc;
    if (0.0 <= local_dc) {
      pfVar10 = &local_e0;
    }
    *(float *)(in_ECX + 3000) = *pfVar10;
  }
  if (*(int *)(in_ECX + 0xba0) < 1) {
    fVar17 = local_e4 * local_e4 + local_e8 * local_e8;
    local_d4 = fVar17;
    FUN_00435a50();
    fVar15 = local_e4;
    fVar18 = local_e8;
    if (0.0 < fVar17) {
      fVar15 = local_e4 * (1.0 / fVar17);
      fVar18 = local_e8 * (1.0 / fVar17);
    }
    fVar17 = *(float *)(in_ECX + 0x36c);
    if (fVar17 != 0.0) {
      *(float *)(in_ECX + 0x364) =
           (*(float *)(in_ECX + 0x39c) * fVar15 * 0.33) / fVar17 + *(float *)(in_ECX + 0x364);
      *(float *)(in_ECX + 0x360) =
           (*(float *)(in_ECX + 0x39c) * fVar18 * 0.33) / fVar17 + *(float *)(in_ECX + 0x360);
    }
    if (*(int *)(in_ECX + 0x28) != 0x103) goto LAB_0052c2c4;
    if (*(int *)(in_ECX + 0xf1c) == -1) {
      FUN_0041a790(local_10c,in_ECX + 0x33c,4);
      local_14 = 0;
      if (local_100 != 0.0) {
        fVar15 = 0.0;
        local_dc = DAT_00c7b640;
        local_e0 = DAT_00c7b644;
        local_e4 = 0.0;
        if (local_d4 <= 0.0) {
          local_d4 = 0.0;
        }
        if (10000.0 <= local_d4) {
          local_d4 = 10000.0;
        }
        local_d4 = local_d4 / 10000.0;
        fVar16 = local_100;
        fVar17 = DAT_00c7b640;
        fVar18 = DAT_00c7b644;
        if (local_100 != 0.0) {
          do {
            iVar13 = *(int *)(local_108 + (int)fVar15 * 4);
            fVar20 = *(float *)(in_ECX + 0x33c) - *(float *)(iVar13 + 0x33c);
            fVar19 = *(float *)(in_ECX + 0x340) - *(float *)(iVar13 + 0x340);
            local_d8 = *(float *)(iVar13 + 0x364);
            fVar1 = *(float *)(iVar13 + 0x360);
            if (0.0 < fVar20 * fVar1 + fVar19 * local_d8) {
              local_ec = 1.0 - (fVar19 * fVar19 + fVar20 * fVar20) / 10000.0;
              local_e8 = -fVar1;
              if (fVar19 * -fVar1 + fVar20 * local_d8 < 0.0) {
                local_d8 = -local_d8;
                local_e8 = fVar1;
              }
              iVar13 = FUN_006eef60();
              local_f8 = (float)((double)iVar13 + (double)(&DAT_00bacb00)[-(iVar13 >> 0x1f)]) *
                         2.3283064e-10;
              fVar16 = local_d8 * local_d8 + local_e8 * local_e8;
              FUN_00435a50();
              fVar18 = local_e8;
              fVar17 = local_d8;
              if (0.0 < fVar16) {
                fVar16 = ((local_f8 + local_f8 + 2.0) * local_ec * local_d4) / fVar16;
                fVar18 = local_e8 * fVar16;
                fVar17 = local_d8 * fVar16;
              }
              fVar17 = fVar17 + local_dc;
              fVar18 = fVar18 + local_e0;
              local_e4 = (float)((int)local_e4 + 1);
              fVar16 = local_100;
              local_e0 = fVar18;
              local_dc = fVar17;
            }
            fVar15 = (float)((int)fVar15 + 1);
          } while ((uint)fVar15 < (uint)fVar16);
          if (0 < (int)local_e4) {
            *(float *)(in_ECX + 0x360) =
                 (fVar17 / (float)(int)local_e4) * *(float *)(in_ECX + 0x39c) +
                 *(float *)(in_ECX + 0x360);
            *(float *)(in_ECX + 0x364) =
                 (fVar18 / (float)(int)local_e4) * *(float *)(in_ECX + 0x39c) +
                 *(float *)(in_ECX + 0x364);
          }
        }
      }
      if (local_10c[0] == '\0') {
        local_14 = 1;
        FUN_00a648b0(0,0);
      }
      goto LAB_0052c2c4;
    }
    cVar4 = FUN_006d8260(8);
    local_dc = *(float *)(in_ECX + 3000);
    if (cVar4 == '\0') {
      if (0.0 < local_dc) {
        *(undefined1 **)(in_ECX + 3000) = &DAT_bf800000;
      }
      goto LAB_0052c2c4;
    }
    if (local_dc < 0.0) goto LAB_0052c2c4;
    local_e0 = *(float *)(in_ECX + 0x39c);
    local_dc = local_e0 * 0.05 + local_dc;
    if (1.0 <= local_dc) {
      local_dc = 1.0;
    }
    *(float *)(in_ECX + 3000) = local_dc;
    pfVar10 = (float *)FUN_00a10030(&local_104);
    fVar15 = *(float *)(in_ECX + 0x36c);
    if (fVar15 == 0.0) goto LAB_0052c2c4;
    fVar18 = (local_e0 * pfVar10[1] * 1.6 * (1.0 - local_dc)) / fVar15;
    fVar15 = (local_e0 * *pfVar10 * 1.6 * (1.0 - local_dc)) / fVar15;
  }
  else {
    if (*(int *)(in_ECX + 0xf1c) == -1) goto LAB_0052c2c4;
    fVar15 = local_e4 * local_e4 + local_e8 * local_e8;
    FUN_00435a50();
    if (0.0 < fVar15) {
      local_e4 = local_e4 * (1.0 / fVar15);
      local_e8 = local_e8 * (1.0 / fVar15);
    }
    fVar15 = *(float *)(in_ECX + 0x36c);
    if (fVar15 == 0.0) goto LAB_0052c2c4;
    fVar18 = (*(float *)(in_ECX + 0x39c) * local_e4 * 0.1) / fVar15;
    fVar15 = (*(float *)(in_ECX + 0x39c) * local_e8 * 0.1) / fVar15;
  }
  *(float *)(in_ECX + 0x364) = fVar18 + *(float *)(in_ECX + 0x364);
  *(float *)(in_ECX + 0x360) = fVar15 + *(float *)(in_ECX + 0x360);
LAB_0052c2c4:
  *(int *)(in_ECX + 0x410) = *(int *)(in_ECX + 0x410) + local_f4;
  ExceptionList = local_1c;
  return;
}

