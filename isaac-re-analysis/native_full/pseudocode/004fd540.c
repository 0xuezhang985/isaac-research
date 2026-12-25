/* Static decompiler output; not original source. Address 0x004fd540 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

float * FUN_004fd540(void)

{
  float *pfVar1;
  byte bVar2;
  code *pcVar3;
  byte *pbVar4;
  undefined1 uVar5;
  char cVar6;
  uint uVar7;
  float *pfVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  byte *pbVar13;
  int in_ECX;
  char *pcVar14;
  uint uVar15;
  bool bVar16;
  float fVar17;
  float fVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  float local_160 [11];
  undefined4 local_134;
  undefined4 local_130;
  int local_12c;
  float local_128;
  float local_124;
  int *local_120;
  float local_11c;
  float local_118;
  float *local_114;
  undefined1 local_110 [148];
  undefined4 local_7c;
  undefined1 local_64 [16];
  int local_54;
  char local_50 [12];
  undefined4 local_44;
  uint local_40;
  uint local_3c;
  char local_38 [12];
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af2a65;
  local_1c = ExceptionList;
  uVar7 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_24 = uVar7;
  FUN_006d8e40(1);
  pfVar8 = *(float **)(in_ECX + 0xb64);
  if (pfVar8 == (float *)0x0) {
    *(undefined4 *)(in_ECX + 0xb64) = 4;
    pbVar4 = *(byte **)(in_ECX + 0x7c);
    if (pbVar4 != (byte *)0x0) {
      pbVar13 = pbVar4;
      if (0xf < *(uint *)(pbVar4 + 0x14)) {
        pbVar13 = *(byte **)pbVar4;
      }
      pcVar14 = "WalkVert";
      do {
        bVar2 = *pbVar13;
        bVar16 = bVar2 < (byte)*pcVar14;
        if (bVar2 != *pcVar14) {
LAB_004fdeb8:
          uVar15 = -(uint)bVar16 | 1;
          goto LAB_004fdebd;
        }
        if (bVar2 == 0) break;
        bVar2 = pbVar13[1];
        bVar16 = bVar2 < (byte)pcVar14[1];
        if (bVar2 != pcVar14[1]) goto LAB_004fdeb8;
        pbVar13 = pbVar13 + 2;
        pcVar14 = pcVar14 + 2;
      } while (bVar2 != 0);
      uVar15 = 0;
LAB_004fdebd:
      if ((uVar15 == 0) && ((pbVar4[0x34] == 0 || (*(char *)(in_ECX + 0x8c) != '\0'))))
      goto LAB_004fdef4;
    }
    cVar6 = FUN_0040a5d0("WalkVert",1);
    if (cVar6 != '\0') {
      FUN_0040a1b0(uVar7);
      *(undefined1 *)(in_ECX + 0x8c) = 1;
    }
LAB_004fdef4:
    pfVar8 = local_160;
    if ((float *)(in_ECX + 0x1e4) != pfVar8) {
      pfVar8 = (float *)0x0;
      *(float *)(in_ECX + 0x1e4) = 1.0;
      *(undefined4 *)(in_ECX + 0x1e8) = 0x3f800000;
      *(undefined4 *)(in_ECX + 0x1ec) = 0x3f800000;
      *(undefined4 *)(in_ECX + 0x1f0) = 0x3f800000;
      *(undefined8 *)(in_ECX + 0x204) = 0;
      *(undefined4 *)(in_ECX + 500) = 0x3f4ccccd;
      *(undefined4 *)(in_ECX + 0x1f8) = 0x3f47ae14;
      *(undefined4 *)(in_ECX + 0x1fc) = 0x3f3d70a4;
      *(undefined4 *)(in_ECX + 0x200) = 0x3f800000;
      *(undefined4 *)(in_ECX + 0x20c) = 0;
    }
    ExceptionList = local_1c;
    return pfVar8;
  }
  if (pfVar8 == (float *)&DAT_00000004) {
    local_40 = 0xf;
    local_44 = 8;
    local_54._0_1_ = 'W';
    local_54._1_1_ = 'a';
    local_54._2_1_ = 'l';
    local_54._3_1_ = 'k';
    builtin_strncpy(local_50,"Vert",5);
    local_28 = 0xf;
    local_2c = 8;
    local_3c._0_1_ = 'W';
    local_3c._1_1_ = 'a';
    local_3c._2_1_ = 'l';
    local_3c._3_1_ = 'k';
    builtin_strncpy(local_38,"Hori",5);
    local_14._0_1_ = 1;
    local_14._1_3_ = 0;
    FUN_006c1330(&local_3c,&local_54,0x3dcccccd);
    local_14 = (uint)local_14._1_3_ << 8;
    if (0xf < local_28) {
      uVar15 = local_28 + 1;
      uVar7 = local_3c;
      if (0xfff < uVar15) {
        uVar7 = *(uint *)(local_3c - 4);
        uVar15 = local_28 + 0x24;
        if (0x1f < (local_3c - uVar7) - 4) goto LAB_004fdb6a;
      }
      FUN_00aef15c(uVar7,uVar15);
    }
    local_14 = -1;
    local_2c = 0;
    local_28 = 0xf;
    local_3c = local_3c & 0xffffff00;
    if (0xf < local_40) {
      uVar7 = local_40 + 1;
      iVar10 = local_54;
      if (0xfff < uVar7) {
        iVar10 = *(int *)(local_54 + -4);
        uVar7 = local_40 + 0x24;
        if (0x1f < (local_54 - iVar10) - 4U) {
LAB_004fdb6a:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar10,uVar7);
    }
    if (((*(uint *)(in_ECX + 0x168) & 0x1000800) == 0) || (*(int *)(in_ECX + 0xf1c) != -1)) {
      uVar21 = 1;
      uVar20 = 900;
      uVar19 = 0x3e99999a;
      uVar12 = FUN_006bec40(&local_128,0);
      pfVar8 = (float *)FUN_007e33c0(uVar12,uVar19,uVar20,uVar21);
      if (*(int *)(in_ECX + 0x34) != 0x38a) {
        if (0 < *(int *)(in_ECX + 0xba0)) {
          *(int *)(in_ECX + 0xba0) =
               ((int)*(float *)(in_ECX + 0x3a0) - (int)*(float *)(in_ECX + 0x3a4)) +
               *(int *)(in_ECX + 0xba0);
        }
        pfVar8 = (float *)FUN_006be840();
        local_120 = (int *)pfVar8[0xcf];
        local_114 = (float *)pfVar8[0xd0];
        if (*(int *)(in_ECX + 0xba0) < 1) {
          if (*(int *)(in_ECX + 0xf1c) == -1) {
            fVar18 = *(float *)(in_ECX + 0x33c) - (float)local_120;
            fVar17 = *(float *)(in_ECX + 0x340) - (float)local_114;
            fVar17 = fVar17 * fVar17 + fVar18 * fVar18;
            FUN_00435a50();
            if ((120.0 <= fVar17) || (uVar7 = FUN_006eef60(), uVar7 % 0xf != 0)) {
              uVar7 = FUN_006eef60();
              pfVar8 = (float *)(uVar7 / 0x78);
              if (uVar7 % 0x78 != 0) goto LAB_004fde34;
            }
          }
          else {
            cVar6 = FUN_006cae60(0,7);
            if ((cVar6 == '\0') && (pfVar8 = (float *)FUN_006d8260(9), (char)pfVar8 == '\0'))
            goto LAB_004fde34;
          }
          FUN_0040a380(&DAT_00b1d560,0);
          *(undefined4 *)(in_ECX + 0xb64) = 8;
          local_128 = (float)local_120 - *(float *)(in_ECX + 0x33c);
          local_124 = (float)local_114 - *(float *)(in_ECX + 0x340);
          pfVar8 = (float *)FUN_00a10030(&local_134);
          pfVar1 = (float *)(in_ECX + 0x334);
          fVar17 = pfVar8[1];
          *pfVar1 = *pfVar8 * 12.0;
          *(float *)(in_ECX + 0x338) = fVar17 * 12.0;
          if (*(int *)(in_ECX + 0xf1c) != -1) {
            pfVar8 = (float *)FUN_006d85a0(&local_128);
            fVar17 = *pfVar8;
            *(float *)(in_ECX + 0x338) = pfVar8[1] * 12.0;
            *pfVar1 = fVar17 * 12.0;
            pfVar8 = (float *)FUN_00a10600(&DAT_00c7b640);
            if ((char)pfVar8 != '\0') {
              pfVar8 = (float *)FUN_006d82d0(&local_128);
              fVar17 = pfVar8[1];
              *pfVar1 = *pfVar8 * 12.0;
              *(float *)(in_ECX + 0x338) = fVar17 * 12.0;
            }
          }
          *(undefined4 *)(in_ECX + 0xba0) = 0x78;
        }
      }
    }
    else {
      iVar10 = FUN_006be840();
      local_128 = *(float *)(iVar10 + 0x33c);
      local_124 = *(float *)(iVar10 + 0x340);
      pfVar8 = (float *)FUN_007e4940(&local_128,0);
      fVar17 = *(float *)(in_ECX + 0x36c) * 0.8;
      *(float *)(in_ECX + 0x36c) = fVar17;
      if (0 < *(int *)(in_ECX + 0xb50)) {
        *(float *)(in_ECX + 0x36c) = fVar17 * 0.8;
      }
    }
LAB_004fde34:
    if (*(char *)(in_ECX + 0xb40) == '\0') {
      ExceptionList = local_1c;
      return pfVar8;
    }
    uVar7 = FUN_006eef60();
    if (uVar7 % 3 != 0) {
      ExceptionList = local_1c;
      return (float *)(uVar7 / 3);
    }
    pfVar8 = (float *)FUN_006d6ba0(0x74,0x3f800000,0x3c,0,0x3f800000);
    ExceptionList = local_1c;
    return pfVar8;
  }
  if (pfVar8 != (float *)&DAT_00000008) {
    ExceptionList = local_1c;
    return pfVar8;
  }
  pfVar8 = (float *)&DAT_00000008;
  if (*(int *)(in_ECX + 0x7c) != 0) {
    local_12c = in_ECX + 0x78;
    pfVar8 = (float *)FUN_0040add0(&DAT_00b1d560);
    if ((char)pfVar8 != '\0') {
      pfVar8 = (float *)FUN_006d6ba0(0xf9,0x3f800000,10,0,0x3f800000);
      *(float *)(in_ECX + 0x360) =
           *(float *)(in_ECX + 0x39c) * *(float *)(in_ECX + 0x334) + *(float *)(in_ECX + 0x360);
      *(float *)(in_ECX + 0x364) =
           *(float *)(in_ECX + 0x338) * *(float *)(in_ECX + 0x39c) + *(float *)(in_ECX + 0x364);
      *(float *)(in_ECX + 0x334) = DAT_00c7b640;
      *(float *)(in_ECX + 0x338) = DAT_00c7b644;
      local_12c = in_ECX + 0x78;
    }
    if (*(int *)(in_ECX + 0x7c) != 0) {
      pfVar8 = (float *)FUN_0040add0("Shoot");
      if ((char)pfVar8 != '\0') {
        local_118 = 7.28675e-44;
        FUN_00956780();
        FUN_0092dc30(local_118,0x3f800000,0x14,0,0x3f800000,0);
        FUN_00703670(0xe);
        FUN_00703770(in_ECX + 0x33c,0x3d0f5c29,0x3cf5c28f,10);
        FUN_0043ef30();
        local_7c = 9;
        local_134 = 0x41200000;
        local_130 = 0;
        FUN_006cb2e0(in_ECX + 0x33c,&local_134,8,local_110);
        pfVar8 = (float *)(*(uint *)(in_ECX + 0x168) & 0x20000000);
        if (pfVar8 == (float *)0x0) {
          local_114 = (float *)0x0;
          pfVar8 = (float *)0x0;
          if (*(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8) >> 2 != 0) {
            do {
              piVar9 = (int *)FUN_00417870(local_114);
              local_11c = (float)piVar9[0xd0] - *(float *)(in_ECX + 0x340);
              local_118 = (float)piVar9[0xcf] - *(float *)(in_ECX + 0x33c);
              fVar17 = local_11c * local_11c + local_118 * local_118;
              local_120 = piVar9;
              FUN_00435a50();
              if (fVar17 < 150.0) {
                local_128 = local_118;
                local_124 = local_11c;
                if (0.0 < fVar17) {
                  local_128 = local_118 * (1.0 / fVar17);
                  local_124 = local_11c * (1.0 / fVar17);
                }
                local_128 = local_128 * 3.0;
                local_124 = local_124 * 3.0;
                pcVar3 = *(code **)(*piVar9 + 0x54);
                FUN_00431310(in_ECX);
                (*pcVar3)(local_64,&local_128,0x41100000);
              }
              local_114 = (float *)((int)local_114 + 1);
              pfVar8 = (float *)(*(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8)
                                >> 2);
            } while (local_114 < pfVar8);
          }
        }
        if (*(int *)(in_ECX + 0x34) != 0x38b) {
          FUN_006be840();
          iVar10 = FUN_0060af00(0xc,0);
          *(undefined4 *)(iVar10 + 0x33c) = *(undefined4 *)(in_ECX + 0x33c);
          *(undefined4 *)(iVar10 + 0x340) = *(undefined4 *)(in_ECX + 0x340);
          iVar11 = FUN_006be840();
          local_114 = (float *)(*(float *)(iVar11 + 0x33c) - *(float *)(in_ECX + 0x33c));
          local_11c = *(float *)(iVar11 + 0x340) - *(float *)(in_ECX + 0x340);
          fVar18 = (float)local_114 * (float)local_114 + local_11c * local_11c;
          FUN_00435a50();
          pfVar8 = local_114;
          fVar17 = local_11c;
          if (0.0 < fVar18) {
            pfVar8 = (float *)((float)local_114 * (1.0 / fVar18));
            fVar17 = local_11c * (1.0 / fVar18);
          }
          *(float **)(iVar10 + 0x334) = pfVar8;
          *(float *)(iVar10 + 0x338) = fVar17;
          if (*(int *)(iVar10 + 0x3bc) != 0) {
            local_120 = (int *)(iVar10 + 0x3bc);
            FUN_004cf210(&local_120);
          }
          *(int *)(iVar10 + 0x3bc) = in_ECX;
          FUN_004cdcf0((int *)(iVar10 + 0x3bc));
          if (*(char *)(in_ECX + 0xc63) == '\0') {
            uVar12 = 0xffffffff;
          }
          else {
            uVar12 = *(undefined4 *)(in_ECX + 0xc64);
          }
          *(undefined4 *)(iVar10 + 0x450) = uVar12;
          uVar7 = *(uint *)(in_ECX + 0x16c);
          *(uint *)(iVar10 + 0x168) =
               *(uint *)(iVar10 + 0x168) | *(uint *)(in_ECX + 0x168) & 0x20000100;
          *(uint *)(iVar10 + 0x16c) = *(uint *)(iVar10 + 0x16c) | uVar7 & 0x100000;
          pfVar8 = *(float **)(in_ECX + 0xc38);
          *(float **)(iVar10 + 0x478) = pfVar8;
        }
      }
      if ((*(int *)(in_ECX + 0x7c) != 0) &&
         (pfVar8 = (float *)FUN_0040ae70("Shoot"), (char)pfVar8 != '\0')) {
        fVar17 = *(float *)(in_ECX + 0x36c) * 0.6;
        goto LAB_004fda65;
      }
    }
  }
  fVar17 = *(float *)(in_ECX + 0x334);
  uVar5 = SUB41(pfVar8,0);
  pfVar8 = (float *)(uint)CONCAT11((fVar17 == DAT_00c7b640) << 6 |
                                   (NAN(fVar17) || NAN(DAT_00c7b640)) << 2 | 2U |
                                   fVar17 < DAT_00c7b640,uVar5);
  if (fVar17 == DAT_00c7b640) {
    fVar17 = *(float *)(in_ECX + 0x338);
    pfVar8 = (float *)(uint)CONCAT11((fVar17 == DAT_00c7b644) << 6 |
                                     (NAN(fVar17) || NAN(DAT_00c7b644)) << 2 | 2U |
                                     fVar17 < DAT_00c7b644,uVar5);
    if (fVar17 != DAT_00c7b644) goto LAB_004fda55;
    fVar17 = 0.9;
  }
  else {
LAB_004fda55:
    fVar17 = 0.6;
  }
  fVar17 = fVar17 * *(float *)(in_ECX + 0x36c);
LAB_004fda65:
  *(float *)(in_ECX + 0x36c) = fVar17;
  if ((*(int *)(in_ECX + 0x7c) != 0) && (*(char *)(in_ECX + 0x8c) != '\0')) {
    ExceptionList = local_1c;
    return pfVar8;
  }
  *(undefined4 *)(in_ECX + 0xb64) = 4;
  ExceptionList = local_1c;
  return pfVar8;
}

