/* Static decompiler output; not original source. Address 0x004d9000 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

float * FUN_004d9000(void)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int *piVar8;
  int *in_ECX;
  float *pfVar9;
  undefined1 *puVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float *local_130;
  float fStack_12c;
  float local_124;
  float local_120;
  int local_11c;
  undefined1 auStack_118 [8];
  undefined4 local_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 local_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined1 auStack_b8 [12];
  undefined4 uStack_ac;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&local_130;
  local_11c = *(int *)(DAT_00c71678 + 0x18300);
  local_110 = 0x3f800000;
  uStack_10c = 0x3f800000;
  uStack_108 = 0x3f800000;
  uStack_104 = 0x3f800000;
  local_f0 = 0;
  local_ec = 0;
  local_e8 = 0;
  pfVar9 = (float *)((int)(float)in_ECX[0xe9] - (int)(float)in_ECX[0xe8]);
  pfVar4 = (float *)in_ECX[0x2d9];
  local_100 = 0x4019999a;
  uStack_fc = 0x3f333333;
  uStack_f8 = 0x3f333333;
  uStack_f4 = 0x3f800000;
  local_130 = pfVar9;
  switch(pfVar4) {
  case (float *)0x0:
    in_ECX[0x2d9] = 3;
    in_ECX[0x2f0] = 0;
    in_ECX[0x104] = -1;
    break;
  case (float *)0x3:
    if (in_ECX[0x2f0] < 1) {
      in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.8);
      cVar2 = FUN_00417430(0x100,0);
      if ((cVar2 == '\0') && (in_ECX[0x3ce] == 0)) {
        cVar2 = FUN_00417430(0x800,0);
        if (cVar2 == '\0') {
          pfVar4 = (float *)(in_ECX + 0x108);
          cVar2 = FUN_00a10600(&DAT_00c7b640);
          if (cVar2 != '\0') {
            local_130 = (float *)in_ECX[0xcf];
            fStack_12c = (float)in_ECX[0xd0];
            FUN_006be840();
            pfVar9 = (float *)FUN_004d8f20(local_130,fStack_12c);
            *pfVar4 = *pfVar9;
            in_ECX[0x109] = (int)pfVar9[1];
          }
          fVar13 = (float)in_ECX[0xdb];
          if (fVar13 != 0.0) {
            in_ECX[0xd9] = (int)(((float)in_ECX[0xe7] * (float)in_ECX[0x109] * 0.7) / fVar13 +
                                (float)in_ECX[0xd9]);
            in_ECX[0xd8] = (int)(((float)in_ECX[0xe7] * *pfVar4 * 0.7) / fVar13 +
                                (float)in_ECX[0xd8]);
          }
          iVar5 = FUN_007f0780(in_ECX[0xcf],in_ECX[0xd0]);
          if (iVar5 == 0) {
            uVar6 = FUN_006eef60();
            if (uVar6 % 0x1e == 0) {
              local_130 = (float *)in_ECX[0xcf];
              fStack_12c = (float)in_ECX[0xd0];
              FUN_006be840();
              pfVar9 = (float *)FUN_004d8f20(local_130,fStack_12c);
              *pfVar4 = *pfVar9;
              in_ECX[0x109] = (int)pfVar9[1];
            }
            if ((char)in_ECX[100] != '\0') {
              *pfVar4 = *pfVar4 * -1.0;
              in_ECX[0x109] = (int)((float)in_ECX[0x109] * -1.0);
            }
          }
          else {
            uVar6 = FUN_006eef60();
            if (uVar6 % 0x1e == 0) {
              FUN_00813520(&local_130,in_ECX + 0xcf,0,0,0,0);
              local_124 = (float)local_130 - (float)in_ECX[0xcf];
              local_120 = fStack_12c - (float)in_ECX[0xd0];
              pfVar9 = (float *)FUN_00a10030(auStack_118);
              *pfVar4 = *pfVar9;
              in_ECX[0x109] = (int)pfVar9[1];
            }
          }
        }
        else {
          iVar5 = FUN_006be840();
          local_130 = *(float **)(iVar5 + 0x33c);
          fStack_12c = *(float *)(iVar5 + 0x340);
          FUN_007e4940(&local_130,0);
        }
      }
      else {
        uVar7 = FUN_006bec40(auStack_118,0);
        FUN_007e33c0(uVar7,0x3f333333,0,1);
      }
      FUN_0040a380("MoveHori",0);
      *(bool *)(in_ECX + 0x52) = (float)in_ECX[0xd8] <= 0.0 && (float)in_ECX[0xd8] != 0.0;
      pfVar4 = (float *)FUN_00417430(0x1000a00,0);
      if ((char)pfVar4 == '\0') {
        iVar5 = FUN_006be840();
        pfVar4 = (float *)(in_ECX + 0xcf);
        local_130 = (float *)(*(float *)(iVar5 + 0x33c) - *pfVar4);
        local_124 = *(float *)(iVar5 + 0x340) - (float)in_ECX[0xd0];
        if ((-1 < in_ECX[0x104]) ||
           ((((ABS(local_124) <= ABS((float)local_130) && (ABS(local_124) <= 80.0)) ||
             (0.66 <= (float)in_ECX[0xe0] / (float)in_ECX[0xe1])) ||
            ((uVar6 = FUN_006eef60(), uVar6 % 3 != 0 ||
             (iVar3 = FUN_007f0780(*pfVar4,in_ECX[0xd0]), iVar5 = local_11c, iVar3 != 0)))))) {
          uVar6 = FUN_006eef60();
          pfVar4 = (float *)(uVar6 / 3);
          if ((uVar6 % 3 == 0) && (ABS(local_124) < 30.0)) {
            pfVar4 = (float *)FUN_006d6ba0(0x1fe,0x3f800000,10,0,0x3f800000);
            if ((float)local_130 <= 0.0) {
              puVar10 = &DAT_bf800000;
            }
            else {
              puVar10 = (undefined1 *)0x3f800000;
            }
            in_ECX[0xcd] = (int)puVar10;
            in_ECX[0xce] = 0;
            in_ECX[0x2d9] = 8;
            in_ECX[0x2ef] = 0x3f000000;
          }
        }
        else {
          in_ECX[0x104] = 0;
          in_ECX[0x2d9] = 6;
          iVar3 = FUN_00812c90(pfVar4);
          pfVar4 = (float *)(iVar3 / *(int *)(iVar5 + 0xc));
          in_ECX[0xcd] = (int)((float)(iVar3 % *(int *)(iVar5 + 0xc)) * 40.0 + 40.0);
          in_ECX[0xce] = (int)((float)(int)pfVar4 * 40.0 + 120.0);
        }
      }
    }
    else {
      pfVar4 = (float *)(in_ECX[0x2f0] - (int)pfVar9);
      in_ECX[0x2f0] = (int)pfVar4;
      in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.9);
    }
    break;
  case (float *)0x5:
    if ((float)in_ECX[0x2ef] <= 2.0 && (float)in_ECX[0x2ef] != 2.0) {
      in_ECX[0x2ef] = 0x40000000;
    }
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.86);
    FUN_0040a380("MoveHori",0);
    local_124 = (float)in_ECX[0xcd];
    *(bool *)(in_ECX + 0x52) = local_124 < 0.0;
    local_130 = (float *)in_ECX[0xce];
    iVar5 = FUN_006be840();
    if (*(float *)(iVar5 + 0x340) <= (float)in_ECX[0xd0] + 10.0) {
      pfVar4 = local_130;
      if (*(float *)(iVar5 + 0x340) < (float)in_ECX[0xd0] - 10.0) {
        pfVar4 = (float *)0xbdf5c28f;
      }
    }
    else {
      pfVar4 = (float *)0x3df5c28f;
    }
    fVar13 = (float)in_ECX[0x2ef];
    fVar11 = fVar13 * (float)pfVar4;
    if (fVar11 <= -2.0) {
      fVar11 = -2.0;
    }
    if (2.0 <= fVar11) {
      fVar11 = 2.0;
    }
    fVar12 = (float)in_ECX[0xdb];
    pfVar4 = (float *)(uint)CONCAT11((fVar12 == 0.0) << 6 | NAN(fVar12) << 2 | 2U | fVar12 < 0.0,
                                     (char)iVar5);
    if (fVar12 == 0.0) {
      fVar14 = (float)in_ECX[0xd8];
    }
    else {
      fVar14 = ((float)in_ECX[0xe7] * local_124 * fVar13) / fVar12 + (float)in_ECX[0xd8];
      in_ECX[0xd9] = (int)((fVar11 * (float)in_ECX[0xe7]) / fVar12 + (float)in_ECX[0xd9]);
      in_ECX[0xd8] = (int)fVar14;
      fVar13 = (float)in_ECX[0x2ef];
    }
    iVar5 = DAT_00c71678;
    fVar11 = 5.0;
    if (fVar13 + 0.2 <= 5.0) {
      fVar11 = fVar13 + 0.2;
    }
    in_ECX[0x2ef] = (int)fVar11;
    if (((0.0 < fVar14) &&
        (pfVar4 = *(float **)(iVar5 + 0x18300), pfVar4[7] + 80.0 < (float)in_ECX[0xcf])) ||
       ((fVar14 < 0.0 &&
        (pfVar4 = *(float **)(iVar5 + 0x18300),
        (float)in_ECX[0xcf] <= pfVar4[5] - 80.0 && pfVar4[5] - 80.0 != (float)in_ECX[0xcf])))) {
      pfVar4 = (float *)(**(code **)(*in_ECX + 0x28))();
    }
    break;
  case (float *)0x6:
    in_ECX[0xdb] = 0x3f4ccccd;
    in_ECX[0xd8] = (int)((((float)in_ECX[0xcd] - (float)in_ECX[0xcf]) * 0.3) / 0.8 +
                        (float)in_ECX[0xd8]);
    in_ECX[0xd9] = (int)((((float)in_ECX[0xce] - (float)in_ECX[0xd0]) * 0.3) / 0.8 +
                        (float)in_ECX[0xd9]);
    FUN_0040a380("Burrow",0);
    if (in_ECX[0x1f] != 0) {
      cVar2 = FUN_0040add0("Sound");
      if (cVar2 != '\0') {
        FUN_006d6ba0(0x48,0x3f800000,2,0,0x3f800000);
      }
      if (in_ECX[0x1f] != 0) {
        pfVar4 = (float *)FUN_0040add0(&DAT_00b1d3b0);
        if ((char)pfVar4 != '\0') {
          pfVar4 = (float *)FUN_006d6ba0(0x42,0x3f800000,2,0,0x3f800000);
          in_ECX[0x62] = 0;
        }
        if ((in_ECX[0x1f] != 0) && ((char)in_ECX[0x23] != '\0')) break;
      }
    }
    in_ECX[0x104] = in_ECX[0x104] + (int)local_130;
    in_ECX[0xcd] = (int)DAT_00c7b640;
    in_ECX[0xce] = (int)DAT_00c7b644;
    in_ECX[0xd8] = (int)DAT_00c7b640;
    in_ECX[0xd9] = (int)DAT_00c7b644;
    pfVar4 = local_130;
    if (0x1e < in_ECX[0x104]) {
      uVar6 = FUN_006eef60();
      pfVar4 = (float *)(uVar6 / 0xf);
      if (uVar6 % 0xf == 0) {
        iVar3 = FUN_006be840();
        iVar5 = *(int *)(iVar3 + 0x33c);
        iVar3 = *(int *)(iVar3 + 0x340);
        in_ECX[0x2d9] = 7;
        in_ECX[0x61] = 5;
        in_ECX[0xcf] = iVar5;
        in_ECX[0xd0] = iVar3;
        in_ECX[0x104] = 0;
        pfVar4 = (float *)FUN_006d6ba0(0x1fe,0x3f800000,10,0,0x3f800000);
      }
    }
    break;
  case (float *)0x7:
    bVar1 = FUN_0040a380("ChargeDown",0);
    pfVar4 = (float *)(uint)bVar1;
    if ((float)in_ECX[0xcd] == DAT_00c7b640) {
      fVar13 = (float)in_ECX[0xce];
      pfVar4 = (float *)(uint)CONCAT11((fVar13 == DAT_00c7b644) << 6 |
                                       (NAN(fVar13) || NAN(DAT_00c7b644)) << 2 | 2U |
                                       fVar13 < DAT_00c7b644,bVar1);
      if (fVar13 != DAT_00c7b644) goto LAB_004d9ff0;
      if (in_ECX[0x61] == 5) {
        iVar5 = FUN_006be840();
        local_130 = *(float **)(iVar5 + 0x33c);
        fStack_12c = *(float *)(iVar5 + 0x340);
        pfVar4 = (float *)FUN_007e33c0(&local_130,0x3f4ccccd,0,1);
      }
      else {
        in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.8);
      }
    }
    else {
LAB_004d9ff0:
      fVar13 = (float)in_ECX[0xdb] * 0.7;
      in_ECX[0xdb] = (int)fVar13;
      pfVar4 = (float *)(uint)CONCAT11((fVar13 == 0.0) << 6 | NAN(fVar13) << 2 | 2U | fVar13 < 0.0,
                                       (char)pfVar4);
      if (fVar13 != 0.0) {
        in_ECX[0xd8] = (int)((((float)in_ECX[0xcd] - (float)in_ECX[0xcf]) * (float)in_ECX[0xe7]) /
                             fVar13 + (float)in_ECX[0xd8]);
        in_ECX[0xd9] = (int)(((float)in_ECX[0xe7] * ((float)in_ECX[0xce] - (float)in_ECX[0xd0])) /
                             fVar13 + (float)in_ECX[0xd9]);
      }
    }
    if (in_ECX[0x1f] != 0) {
      pfVar4 = (float *)FUN_0040add0(&DAT_00b1d3b0);
      if ((char)pfVar4 != '\0') {
        in_ECX[0x61] = 3;
        FUN_00703670(0xc);
        FUN_006d6ba0(0x4d,0x3f800000,2,0,0x3f800000);
        in_ECX[0xd8] = (int)DAT_00c7b640;
        in_ECX[0xd9] = (int)DAT_00c7b644;
        in_ECX[0xcd] = in_ECX[0xcf];
        in_ECX[0xce] = in_ECX[0xd0];
        in_ECX[0x62] = 4;
        local_130 = (float *)0x0;
        fStack_12c = -14.0;
        FUN_006d7cf0(&local_130,&local_110,&DAT_00c7b640);
        FUN_0043ef30();
        uStack_ac = 0xbca3d70a;
        local_130 = (float *)0x41000000;
        fStack_12c = 10.0;
        pfVar4 = (float *)FUN_006cb2e0(in_ECX + 0xcf,&local_130,9,auStack_b8);
      }
      if (in_ECX[0x1f] != 0) {
        pfVar4 = (float *)FUN_0040add0("Sound");
        if ((char)pfVar4 != '\0') {
          pfVar4 = (float *)FUN_006d6ba0(0x48,0x3f800000,2,0,0x3f800000);
          in_ECX[0xcd] = (int)DAT_00c7b640;
          in_ECX[0xce] = (int)DAT_00c7b644;
        }
        goto LAB_004d9f3c;
      }
    }
    goto LAB_004d9911;
  case (float *)0x8:
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.86);
    FUN_0040a380("MoveHori",0);
    local_124 = (float)in_ECX[0xcd];
    *(bool *)(in_ECX + 0x52) = local_124 < 0.0;
    pfVar4 = (float *)FUN_00417430(0x1000a00,0);
    if ((char)pfVar4 == '\0') {
      if ((char)in_ECX[100] == '\0') {
        local_130 = (float *)in_ECX[0xce];
        iVar5 = FUN_006be840();
        fVar13 = *(float *)(iVar5 + 0x33c);
        if (*(float *)(iVar5 + 0x340) <= (float)in_ECX[0xd0] + 10.0) {
          pfVar4 = local_130;
          if (*(float *)(iVar5 + 0x340) < (float)in_ECX[0xd0] - 10.0) {
            pfVar4 = (float *)0xbdf5c28f;
          }
        }
        else {
          pfVar4 = (float *)0x3df5c28f;
        }
        fVar11 = (float)in_ECX[0x2ef];
        fVar12 = (float)pfVar4 * fVar11;
        if (fVar12 <= -2.0) {
          fVar12 = -2.0;
        }
        if (2.0 <= fVar12) {
          fVar12 = 2.0;
        }
        fVar14 = (float)in_ECX[0xdb];
        pfVar4 = (float *)(uint)CONCAT11((fVar14 == 0.0) << 6 | NAN(fVar14) << 2 | 2U | fVar14 < 0.0
                                         ,(char)iVar5);
        if (fVar14 != 0.0) {
          in_ECX[0xd8] = (int)((local_124 * fVar11 * (float)in_ECX[0xe7]) / fVar14 +
                              (float)in_ECX[0xd8]);
          in_ECX[0xd9] = (int)(((float)in_ECX[0xe7] * fVar12) / fVar14 + (float)in_ECX[0xd9]);
          fVar11 = (float)in_ECX[0x2ef];
        }
        if ((fVar11 < 1.0) || (ABS((float)in_ECX[0xcf] - fVar13) < 500.0)) {
          fVar11 = (float)in_ECX[0xe7] * 0.2 + fVar11;
          fVar13 = 5.0;
          if (fVar11 <= 5.0) {
            fVar13 = fVar11;
          }
          in_ECX[0x2ef] = (int)fVar13;
        }
        break;
      }
LAB_004d96f8:
      fVar13 = (float)in_ECX[0x65] * (float)in_ECX[0x65] + (float)in_ECX[0x66] * (float)in_ECX[0x66]
      ;
      pfVar4 = (float *)FUN_00435a50();
      if ((10.0 < fVar13) &&
         (pfVar4 = (float *)FUN_00a10030(auStack_118),
         0.6 < (float)in_ECX[0x68] * pfVar4[1] + (float)in_ECX[0x67] * *pfVar4)) {
        FUN_00703670(6);
        FUN_006d6ba0(0x48,0x3f800000,2,0,0x3f800000);
        in_ECX[0xd8] = (int)((float)in_ECX[0xd8] - (float)in_ECX[0x67] * 2.5);
        in_ECX[0xd9] = (int)((float)in_ECX[0xd9] - (float)in_ECX[0x68] * 2.5);
        in_ECX[0x2f0] = 0xc;
        uVar7 = FUN_00407170();
        local_130 = (float *)0x0;
        local_124 = (float)in_ECX[0xcd] * 14.0 + (float)in_ECX[0xcf];
        fStack_12c = -14.0;
        local_120 = (float)in_ECX[0xce] * 14.0 + (float)in_ECX[0xd0];
        piVar8 = (int *)FUN_006d7cf0(&local_130,uVar7,&DAT_00c7b640);
        piVar8[0xd6] = 0x40a00000;
        (**(code **)(*piVar8 + 0x3c))(&local_110,0xffffffff,0xff,0,1);
        FUN_0043ef30();
        uStack_ac = 0x3da3d70a;
        local_124 = (float)in_ECX[0xcd] * 8.0 + (float)in_ECX[0xcf];
        local_130 = (float *)0x41200000;
        fStack_12c = 12.0;
        local_120 = (float)in_ECX[0xce] * 8.0 + (float)in_ECX[0xd0];
        FUN_006cb2e0(&local_124,&local_130,9,auStack_b8);
        pfVar4 = (float *)FUN_0040aaf0("BounceOverlay",1);
        if ((char)pfVar4 != '\0') {
          pfVar4 = (float *)FUN_0040a1b0();
          *(undefined1 *)(in_ECX + 0x2b) = 1;
        }
      }
    }
    else if ((char)in_ECX[100] != '\0') goto LAB_004d96f8;
    goto LAB_004d9911;
  case (float *)0x9:
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.86);
    FUN_0040a380("Charge",0);
    local_130 = (float *)in_ECX[0xcd];
    *(bool *)(in_ECX + 0x52) = (float)local_130 < 0.0;
    local_124 = (float)in_ECX[0xd8];
    fVar13 = local_124 * local_124 + (float)in_ECX[0xd9] * (float)in_ECX[0xd9];
    FUN_00435a50();
    if (3.0 <= fVar13) {
      in_ECX[0x104] = 0;
    }
    else {
      in_ECX[0x104] = in_ECX[0x104] + (int)pfVar9;
    }
    fVar13 = (float)in_ECX[0xdb];
    if (fVar13 != 0.0) {
      in_ECX[0xd8] = (int)(((float)local_130 * 3.8 * (float)in_ECX[0xe7]) / fVar13 + local_124);
      in_ECX[0xd9] = (int)(((float)in_ECX[0xce] * 3.8 * (float)in_ECX[0xe7]) / fVar13 +
                          (float)in_ECX[0xd9]);
    }
    if (((char)in_ECX[100] == '\0') ||
       ((float)in_ECX[0xce] * (float)in_ECX[0x68] + (float)in_ECX[0xcd] * (float)in_ECX[0x67] <= 0.6
       )) {
      if (10 < in_ECX[0x104]) {
        in_ECX[0x2d9] = 3;
        in_ECX[0xcd] = (int)DAT_00c7b640;
        in_ECX[0xce] = (int)DAT_00c7b644;
      }
    }
    else {
      FUN_00703670(0xc);
      FUN_006d6ba0(0x4d,0x3f800000,2,0,0x3f800000);
      in_ECX[0xd8] = (int)DAT_00c7b640;
      in_ECX[0xd9] = (int)DAT_00c7b644;
      in_ECX[0xcd] = in_ECX[0xcf];
      in_ECX[0xce] = in_ECX[0xd0];
      local_124 = (float)in_ECX[0xcf] * 14.0 + (float)in_ECX[0xcf];
      local_130 = (float *)0x0;
      local_120 = (float)in_ECX[0xd0] * 14.0 + (float)in_ECX[0xd0];
      fStack_12c = -14.0;
      FUN_006d7cf0(&local_130,&local_110,&DAT_00c7b640);
      FUN_0043ef30();
      FUN_006ccdd0(0xc,&DAT_00c7b640,0,auStack_b8);
      in_ECX[0x2d9] = 10;
    }
    pfVar4 = (float *)FUN_006eef60();
    if (((uint)pfVar4 & 1) == 0) {
      iVar5 = FUN_006eef60();
      pfVar4 = (float *)FUN_006b64d0((float)((double)iVar5 +
                                            (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) *
                                     2.3283064e-10 * 1.4 + 0.5);
    }
    break;
  case (float *)0xa:
    bVar1 = FUN_0040a380("ChargeHit",0);
    if ((in_ECX[0x1f] != 0) && (cVar2 = FUN_0040add0("Sound"), bVar1 = 0, cVar2 != '\0')) {
      bVar1 = FUN_006d6ba0(0x48,0x3f800000,2,0,0x3f800000);
      if ((char)in_ECX[0x52] == '\0') {
        puVar10 = &DAT_bf800000;
      }
      else {
        puVar10 = (undefined1 *)0x3f800000;
      }
      in_ECX[0xd8] = (int)((float)puVar10 * 5.0 + (float)in_ECX[0xd8]);
      in_ECX[0xd9] = (int)((float)in_ECX[0xd9] + 0.0);
      in_ECX[0xcd] = (int)DAT_00c7b640;
      in_ECX[0xce] = (int)DAT_00c7b644;
    }
    pfVar4 = (float *)(uint)bVar1;
    if ((float)in_ECX[0xcd] == DAT_00c7b640) {
      fVar13 = (float)in_ECX[0xce];
      pfVar4 = (float *)(uint)CONCAT11((fVar13 == DAT_00c7b644) << 6 |
                                       (NAN(fVar13) || NAN(DAT_00c7b644)) << 2 | 2U |
                                       fVar13 < DAT_00c7b644,bVar1);
      if (fVar13 != DAT_00c7b644) goto LAB_004d9ecb;
      in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.9);
    }
    else {
LAB_004d9ecb:
      fVar13 = (float)in_ECX[0xdb] * 0.7;
      in_ECX[0xdb] = (int)fVar13;
      pfVar4 = (float *)(uint)CONCAT11((fVar13 == 0.0) << 6 | NAN(fVar13) << 2 | 2U | fVar13 < 0.0,
                                       (char)pfVar4);
      if (fVar13 != 0.0) {
        in_ECX[0xd8] = (int)((((float)in_ECX[0xcd] - (float)in_ECX[0xcf]) * (float)in_ECX[0xe7]) /
                             fVar13 + (float)in_ECX[0xd8]);
        in_ECX[0xd9] = (int)(((float)in_ECX[0xe7] * ((float)in_ECX[0xce] - (float)in_ECX[0xd0])) /
                             fVar13 + (float)in_ECX[0xd9]);
      }
    }
LAB_004d9f3c:
    if ((in_ECX[0x1f] != 0) && ((char)in_ECX[0x23] != '\0')) break;
LAB_004d9911:
    in_ECX[0x2d9] = 3;
    in_ECX[0xcd] = (int)DAT_00c7b640;
    in_ECX[0xce] = (int)DAT_00c7b644;
  }
  if (((in_ECX[0x27] != 0) &&
      (pfVar9 = (float *)FUN_0040ace0("Deform"), pfVar4 = pfVar9, pfVar9 != (float *)0x0)) &&
     (*(char *)(pfVar9 + 3) != '\0')) {
    pfVar4 = (float *)FUN_0040b220(0);
    pfVar4[0xd] = pfVar9[4];
    pfVar4[0xe] = pfVar9[5];
  }
  if (*(char *)((int)in_ECX + 0x173) != '\0') {
    local_11c = 3;
    do {
      iVar5 = FUN_006eef60();
      local_130 = (float *)(((float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) *
                             2.3283064e-10 - 0.5) * 30.0);
      iVar5 = FUN_006eef60();
      local_c4 = 0;
      local_c0 = 0;
      local_bc = 0;
      local_124 = ((float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) *
                   2.3283064e-10 - 0.5) * 80.0 + (float)in_ECX[0xcf];
      local_120 = (float)local_130 + (float)in_ECX[0xd0];
      local_e4 = 0x3f800000;
      uStack_e0 = 0x3f800000;
      uStack_dc = 0x3f800000;
      uStack_d8 = 0x3f800000;
      local_d4 = 0;
      uStack_d0 = 0;
      uStack_cc = 0;
      uStack_c8 = 0;
      iVar5 = FUN_006eef60();
      local_130 = (float *)(-10.0 - (float)((double)iVar5 +
                                           (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) *
                                    2.3283064e-10 * 40.0);
      uVar6 = FUN_006eef60();
      uVar7 = FUN_006eef60();
      piVar8 = (int *)FUN_00428b20(1000,2,&local_124,&DAT_00c7b640,0,(uVar6 & 1) + 3,uVar7);
      pfVar4 = (float *)(**(code **)(*piVar8 + 0x3c))(&local_e4,0xffffffff,0xff,0,1);
      local_11c = local_11c + -1;
      piVar8[0x37] = 0;
      piVar8[0x38] = (int)local_130;
      piVar8[0xd6] = 0x41200000;
    } while (local_11c != 0);
  }
  return pfVar4;
}

