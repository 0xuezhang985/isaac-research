/* Static decompiler output; not original source. Address 0x00493200 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00493200(void)

{
  byte bVar1;
  int iVar2;
  code *pcVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  undefined4 uVar9;
  int *piVar10;
  int *piVar11;
  float *pfVar12;
  float *in_ECX;
  char *pcVar13;
  byte *pbVar14;
  undefined4 extraout_ECX;
  float *pfVar15;
  bool bVar16;
  float fVar17;
  undefined1 *puVar18;
  float fVar19;
  float fVar20;
  float local_1cc [11];
  char local_1a0 [4];
  int local_19c;
  uint local_194;
  char local_190 [4];
  int local_18c;
  uint local_184;
  undefined4 local_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  undefined4 local_15c;
  undefined4 local_158;
  char local_154 [4];
  int local_150;
  uint local_148;
  float local_144;
  float local_140;
  float *local_13c;
  float local_138;
  uint local_134;
  uint local_130;
  float local_12c;
  float local_128;
  char local_124 [4];
  int local_120;
  float local_11c;
  float *local_118;
  float local_114;
  float local_110;
  float local_10c;
  int local_108;
  float *local_104;
  float *local_100;
  float local_fc;
  int local_f8;
  uint local_f4;
  float local_f0;
  float *local_ec;
  float local_e8;
  undefined1 local_e1;
  float *local_e0;
  char local_da;
  char local_d9;
  float *local_d8;
  byte local_d1;
  undefined1 local_d0 [8];
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_b4;
  undefined4 local_78;
  undefined4 local_74;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af2e61;
  local_1c = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  local_114 = in_ECX[0xc];
  local_24 = uVar5;
  if (in_ECX[0xb] != 0.0) {
    if (in_ECX[0xb] != 1.4013e-45) {
      return;
    }
    fVar17 = in_ECX[0x2d9];
    if (fVar17 == 0.0) {
      ExceptionList = &local_1c;
      in_ECX[0x2d9] = 5.60519e-45;
      in_ECX[0x104] = 0.0;
      iVar6 = FUN_006eef60();
      in_ECX[0x2f0] =
           (float)(0x3c - (int)((float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                                -2.3283064e-10 * 45.0));
      FUN_00682ed0();
      local_160 = 0.35;
      local_180 = 0;
      uStack_17c = 0;
      uStack_178 = 0;
      uStack_174 = 0x3f800000;
      local_15c = 0x3de147ae;
      local_158 = 0x3eb851ec;
      FUN_004071f0(&local_180);
      ExceptionList = local_1c;
      return;
    }
    local_ec = (float *)(int)((float)(int)in_ECX[0x2f0] - 75.0);
    local_e0 = (float *)(int)((float)(int)in_ECX[0x2f0] - 15.0);
    ExceptionList = &local_1c;
    puStack_20 = &stack0xfffffffc;
    if (((in_ECX[0xef] != 0.0) && (puStack_20 = &stack0xfffffffc, in_ECX[0xd] != 5.73131e-43)) &&
       (local_d8 = (float *)0x0, iVar6 = (int)in_ECX[3] - (int)in_ECX[2] >> 0x1f,
       puStack_20 = &stack0xfffffffc, ((int)in_ECX[3] - (int)in_ECX[2]) / 0x38 + iVar6 != iVar6)) {
      local_f4 = 0;
      puStack_20 = &stack0xfffffffc;
      do {
        fVar17 = in_ECX[2];
        (**(code **)(*(int *)in_ECX[0xef] + 0x20))
                  (*(undefined4 *)(local_f4 + (int)fVar17),
                   *(undefined4 *)(local_f4 + 8 + (int)fVar17),
                   *(undefined4 *)(local_f4 + 0xc + (int)fVar17),local_f4 + 0x10 + (int)fVar17,0x1e,
                   uVar5);
        local_f4 = local_f4 + 0x38;
        local_d8 = (float *)((int)local_d8 + 1);
      } while (local_d8 < (float *)(((int)in_ECX[3] - (int)in_ECX[2]) / 0x38));
      fVar17 = in_ECX[0x2d9];
    }
    fVar19 = (float)((int)in_ECX[0x104] + 1);
    in_ECX[0x104] = fVar19;
    if (((uint)in_ECX[0x5a] & 0x100) == 0) {
      if (fVar17 != 5.60519e-45) goto LAB_00495318;
    }
    else {
      in_ECX[0x104] = 0.0;
      fVar19 = 0.0;
      in_ECX[0x2d9] = 5.60519e-45;
    }
    local_d8 = (float *)(float)(int)local_ec;
    local_ec = (float *)(float)(int)local_e0;
    local_104 = (float *)(float)(int)fVar19;
    if ((float)local_d8 == (float)local_ec) {
      FUN_00a112c0(0x10,"Start and End parameters cannot be the same!");
    }
    fVar17 = ((float)local_104 - (float)local_d8) / ((float)local_ec - (float)local_d8);
    if (fVar17 <= 0.0) {
      fVar17 = 0.0;
    }
    if (1.0 <= fVar17) {
      fVar17 = 1.0;
    }
    local_d8 = (float *)(10.0 - fVar17 * 8.0);
    pfVar15 = (float *)FUN_006bec40(&local_144,0);
    local_11c = *pfVar15 - in_ECX[0xcf];
    local_118 = (float *)(pfVar15[1] - in_ECX[0xd0]);
    local_fc = in_ECX[0xd9];
    pfVar15 = (float *)FUN_00a10030(&local_144);
    pfVar12 = (float *)FUN_00a10030(&local_11c);
    local_100 = (float *)((float)local_d8 * *pfVar15 * 0.15 + in_ECX[0xd8] +
                         (float)local_d8 * *pfVar12 * 0.15);
    local_128 = (float)local_d8 * pfVar15[1] * 0.15 + local_fc + (float)local_d8 * pfVar12[1] * 0.15
    ;
    fVar19 = (float)local_100 * (float)local_100 + local_128 * local_128;
    FUN_00435a50();
    pfVar15 = local_100;
    fVar17 = local_128;
    if (0.0 < fVar19) {
      pfVar15 = (float *)((float)local_100 * ((float)local_d8 / fVar19));
      fVar17 = local_128 * ((float)local_d8 / fVar19);
    }
    fVar19 = in_ECX[0xe7];
    fVar20 = 0.8;
    if (fVar19 != 1.0) {
      fVar20 = 0.8 / ((fVar19 + 0.8) - fVar19 * 0.8);
    }
    in_ECX[0xd8] = ((float)pfVar15 - in_ECX[0xd8]) * (1.0 - fVar20) + in_ECX[0xd8];
    in_ECX[0xd9] = (fVar17 - local_fc) * (1.0 - fVar20) + local_fc;
    uVar9 = FUN_006ac8d0();
    switch(uVar9) {
    case 0:
      pcVar13 = "RollLeft";
      break;
    case 1:
      pcVar13 = "RollUp";
      break;
    case 2:
      pcVar13 = "RollRight";
      break;
    default:
      pcVar13 = "RollDown";
    }
    FUN_0040a380(pcVar13,0);
    fVar19 = in_ECX[0x104];
    if ((int)local_e0 < (int)fVar19) {
      in_ECX[0x2d9] = 4.2039e-45;
    }
LAB_00495318:
    if (((in_ECX[0x2d9] == 4.2039e-45) || (*(char *)((int)in_ECX + 0x173) != '\0')) &&
       (((int)in_ECX[0x2f0] < (int)fVar19 || (*(char *)((int)in_ECX + 0x173) != '\0')))) {
      uVar5 = FUN_006eef60();
      if (local_114 == 2.8026e-45) {
        local_d8 = (float *)((uVar5 & 1) + 1);
        if (local_d8 != (float *)0x0) {
          do {
            uVar9 = FUN_006eef60();
            iVar6 = FUN_00428b20(0x55,0,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,0,uVar9);
            local_104 = (float *)in_ECX[0xef];
            pfVar15 = (float *)(iVar6 + 0x3bc);
            if (*pfVar15 != 0.0) {
              local_ec = pfVar15;
              FUN_004cf210(&local_ec);
            }
            *pfVar15 = (float)local_104;
            if (local_104 != (float *)0x0) {
              FUN_004cdcf0(pfVar15);
            }
            local_d8 = (float *)((int)local_d8 - 1);
          } while (local_d8 != (float *)0x0);
          local_d8 = (float *)0x0;
        }
      }
      else {
        piVar10 = (int *)FUN_00428b20(0xf6,1,in_ECX + 0xcf,in_ECX + 0xd8,in_ECX,0,uVar5);
        if (piVar10 != (int *)0x0) {
          FUN_006a92a0(in_ECX[0xef]);
          FUN_006d0300(in_ECX[0x31e],extraout_ECX);
          if (*(char *)((int)in_ECX + 0x173) == '\0') {
            local_d8 = (float *)piVar10[0xe1];
            if (local_114 == 1.4013e-45) {
              local_d8 = (float *)((float)local_d8 * 0.66);
              piVar10[0xe1] = (int)local_d8;
              piVar10[0xe0] = (int)local_d8;
            }
            local_100 = (float *)in_ECX[0xe1];
            local_ec = (float *)in_ECX[0xe0];
            local_104 = (float *)((float)local_d8 * 0.5);
            if ((float)local_100 == 0.0) {
              FUN_00a112c0(0x10,"Start and End parameters cannot be the same!");
            }
            fVar17 = ((float)local_ec - 0.0) / ((float)local_100 - 0.0);
            if (fVar17 <= 0.0) {
              fVar17 = 0.0;
            }
            if (1.0 <= fVar17) {
              fVar17 = 1.0;
            }
            piVar10[0xe0] = (int)(((float)local_d8 - (float)local_104) * fVar17 + (float)local_104);
          }
          else if (in_ECX[0xef] == 0.0) {
            (**(code **)(*piVar10 + 0x28))();
          }
          else {
            uVar9 = FUN_006eef60();
            FUN_00428b20(1000,0xf,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,0,uVar9);
            piVar10[0x5a] = piVar10[0x5a] & 0xfffffffb;
            piVar10[0x5b] = piVar10[0x5b];
            (**(code **)(*piVar10 + 0xc))();
            *(undefined1 *)((int)piVar10 + 0x173) = 1;
          }
        }
      }
      (**(code **)((int)*in_ECX + 0x28))();
      ExceptionList = local_1c;
      return;
    }
    fVar17 = in_ECX[0xd8] * in_ECX[0xd8] + in_ECX[0xd9] * in_ECX[0xd9];
    FUN_00435a50();
    fVar17 = (fVar17 - 0.0) / 10.0;
    if (fVar17 <= 0.0) {
      fVar17 = 0.0;
    }
    if (1.0 <= fVar17) {
      fVar17 = 1.0;
    }
    in_ECX[0x53] = fVar17 + fVar17 + 0.0;
    in_ECX[0xdb] = in_ECX[0xdb] * 0.8;
    ExceptionList = local_1c;
    return;
  }
  ExceptionList = &local_1c;
  local_ec = in_ECX;
  puStack_20 = &stack0xfffffffc;
  iVar6 = FUN_006be840();
  fVar17 = in_ECX[0xcf];
  local_10c = *(float *)(iVar6 + 0x33c);
  local_110 = *(float *)(iVar6 + 0x340);
  local_104 = in_ECX + 0xcf;
  local_d1 = ABS(local_110) < ABS(local_10c);
  local_e1 = local_10c - fVar17 < 0.0;
  fVar19 = in_ECX[0xe1];
  local_f4 = 0;
  if (*(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x14) + 80.0 <= fVar17) {
    local_f4 = (uint)(byte)local_e1;
  }
  fVar20 = in_ECX[0xe0];
  if (*(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1c) - 80.0 < fVar17) {
    local_f4 = 1;
  }
  local_fc = (float)(uint)(fVar20 < fVar19);
  if (fVar20 < fVar19 * 0.75) {
    local_fc = 2.8026e-45;
  }
  if (fVar20 < fVar19 * 0.55) {
    local_fc = 4.2039e-45;
  }
  if (fVar20 < fVar19 * 0.35) {
    local_fc = 5.60519e-45;
  }
  local_130 = (uint)(fVar20 < fVar19);
  if (fVar20 < fVar19 * 0.6) {
    local_130 = 2;
  }
  if (in_ECX[0xc] == 1.4013e-45) {
    local_fc = 5.60519e-45;
    local_130 = 4;
  }
  if (in_ECX[0x2d9] == 0.0) {
    in_ECX[0x2d9] = 5.60519e-45;
    in_ECX[0x2f0] = 0.0;
    if (in_ECX + 0x79 == local_1cc) {
      ExceptionList = local_1c;
      return;
    }
    in_ECX[0x7d] = 0.0;
    in_ECX[0x7e] = 0.0;
    in_ECX[0x7f] = 0.0;
    in_ECX[0x80] = 0.0;
    in_ECX[0x81] = 0.35;
    in_ECX[0x82] = 0.11;
    in_ECX[0x79] = 0.0;
    in_ECX[0x7a] = 0.0;
    in_ECX[0x7b] = 0.0;
    in_ECX[0x7c] = 1.0;
    in_ECX[0x83] = 0.36;
    ExceptionList = local_1c;
    return;
  }
  FUN_0041af60(local_154,0xf6,1,0xffffffff,0,0);
  local_14 = 0;
  FUN_0041af60(local_1a0,0x195,0xffffffff,0xffffffff,0,0);
  local_14._0_1_ = 1;
  FUN_0041af60(local_190,0x55,0xffffffff,0xffffffff,0,0);
  pfVar15 = (float *)0x0;
  local_14._0_1_ = 2;
  uVar5 = 0;
  local_f8 = 0;
  local_108 = 0;
  local_d8 = (float *)0x0;
  if (local_194 != 0) {
    do {
      iVar6 = *(int *)(local_19c + uVar5 * 4);
      if ((*(int *)(iVar6 + 0x2c) == 1) && (*(float **)(iVar6 + 0x3bc) == in_ECX)) {
        pfVar15 = (float *)((int)pfVar15 + 1);
      }
      uVar5 = uVar5 + 1;
      local_d8 = pfVar15;
    } while (uVar5 < local_194);
  }
  uVar5 = 0;
  iVar6 = 0;
  if (local_148 != 0) {
    do {
      iVar2 = *(int *)(local_150 + uVar5 * 4);
      local_f8 = iVar6 + 1;
      if (*(float **)(iVar2 + 0x3bc) != in_ECX) {
        local_f8 = iVar6;
      }
      iVar7 = local_108 + 1;
      if (*(int *)(iVar2 + 0xb64) != 0x10) {
        iVar7 = local_108;
      }
      uVar5 = uVar5 + 1;
      iVar6 = local_f8;
      local_108 = iVar7;
    } while (uVar5 < local_148);
  }
  if ((local_114 == 2.8026e-45) && (uVar5 = 0, iVar6 = local_f8, local_184 != 0)) {
    do {
      local_f8 = iVar6 + 1;
      if (*(float **)(*(int *)(local_18c + uVar5 * 4) + 0x3bc) != in_ECX) {
        local_f8 = iVar6;
      }
      uVar5 = uVar5 + 1;
      iVar6 = local_f8;
    } while (uVar5 < local_184);
  }
  local_da = '\0';
  local_d9 = '\0';
  local_12c = 9999999.0;
  local_e8 = 9999999.0;
  local_e0 = (float *)0x4b18967f;
  local_128 = 9999999.0;
  local_100 = (float *)0x4b18967f;
  local_134 = 0;
  if (local_148 != 0) {
    do {
      iVar6 = *(int *)(local_150 + local_134 * 4);
      local_138 = *(float *)(iVar6 + 0x33c);
      local_13c = *(float **)(iVar6 + 0x340);
      fVar17 = ((float)local_13c - in_ECX[0xd0]) * ((float)local_13c - in_ECX[0xd0]) +
               (local_138 - in_ECX[0xcf]) * (local_138 - in_ECX[0xcf]);
      FUN_00435a50();
      if (*(int *)(iVar6 + 0xb64) == 0x10) {
        if ((((local_d9 == '\0') || (fVar17 < local_12c)) && (0x77 < (int)in_ECX[0x2f0])) &&
           (local_f8 - local_108 < (int)local_130)) {
          local_e8 = local_138;
          local_e0 = local_13c;
          local_da = '\x01';
          local_d9 = '\x01';
          local_128 = local_138;
          local_100 = local_13c;
          local_12c = fVar17;
        }
      }
      else if ((fVar17 < local_12c) && (local_d9 == '\0')) {
        local_e8 = (float)local_13c - local_110;
        local_e0 = (float *)(local_138 - local_10c);
        local_da = '\x01';
        fVar19 = local_e8 * local_e8 + (float)local_e0 * (float)local_e0;
        local_12c = fVar17;
        FUN_00435a50();
        pfVar15 = local_e0;
        fVar17 = local_e8;
        if (0.0 < fVar19) {
          pfVar15 = (float *)((float)local_e0 * (1.0 / fVar19));
          fVar17 = local_e8 * (1.0 / fVar19);
        }
        local_144 = local_138 + (float)pfVar15 * 60.0;
        local_140 = (float)local_13c + fVar17 * 60.0;
        FUN_00812f50(&local_11c,&local_144,0x42700000,0x42700000,0x42700000);
        local_e8 = local_11c;
        local_e0 = local_118;
      }
      local_134 = local_134 + 1;
    } while (local_134 < local_148);
  }
  iVar6 = local_f8;
  local_134 = local_f8 - local_108;
  if ((int)local_134 < (int)local_130) {
    in_ECX[0x2f0] = (float)((int)in_ECX[0x2f0] + 1);
  }
  else {
    in_ECX[0x2f0] = 0.0;
  }
  if (0 < (int)in_ECX[0x2e8]) {
    in_ECX[0x2e8] = (float)((int)in_ECX[0x2e8] + -1);
  }
  fVar17 = in_ECX[0x2d9];
  if (fVar17 == 5.60519e-45) {
    FUN_006bec40(&local_f0,0);
    if ((local_da != '\0') && (((uint)in_ECX[0x5a] & 0x1000b00) == 0)) {
      local_f0 = local_e8;
      local_ec = local_e0;
    }
    in_ECX[0x106] = DAT_00c7b640;
    in_ECX[0x107] = DAT_00c7b644;
    in_ECX[0x108] = DAT_00c7b640;
    in_ECX[0x109] = DAT_00c7b644;
    FUN_007e33c0(&local_f0,0x3f866666,900,1);
    *(undefined1 *)(in_ECX + 0x52) = 0;
    fVar17 = in_ECX[0xd8] * in_ECX[0xd8] + in_ECX[0xd9] * in_ECX[0xd9];
    FUN_00435a50();
    pbVar8 = (byte *)in_ECX[0x1f];
    if (fVar17 <= 1.0) {
      if (pbVar8 == (byte *)0x0) {
LAB_00493b20:
        pcVar13 = "Idle";
        goto LAB_00493b27;
      }
      if (0xf < *(uint *)(pbVar8 + 0x14)) {
        pbVar8 = *(byte **)pbVar8;
      }
      pbVar14 = &DAT_00b1bc54;
      do {
        bVar1 = *pbVar8;
        bVar16 = bVar1 < *pbVar14;
        if (bVar1 != *pbVar14) {
LAB_00493b00:
          uVar5 = -(uint)bVar16 | 1;
          goto LAB_00493b05;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar8[1];
        bVar16 = bVar1 < pbVar14[1];
        if (bVar1 != pbVar14[1]) goto LAB_00493b00;
        pbVar8 = pbVar8 + 2;
        pbVar14 = pbVar14 + 2;
      } while (bVar1 != 0);
      uVar5 = 0;
LAB_00493b05:
      if ((uVar5 != 0) ||
         ((*(char *)((int)in_ECX[0x1f] + 0x34) != '\0' && (*(char *)(in_ECX + 0x23) == '\0'))))
      goto LAB_00493b20;
    }
    else {
      if (ABS(in_ECX[0xd8]) <= ABS(in_ECX[0xd9])) {
        if (pbVar8 != (byte *)0x0) {
          if (0xf < *(uint *)(pbVar8 + 0x14)) {
            pbVar8 = *(byte **)pbVar8;
          }
          pcVar13 = "WalkVert";
          do {
            bVar1 = *pbVar8;
            bVar16 = bVar1 < (byte)*pcVar13;
            if (bVar1 != *pcVar13) {
LAB_00493a92:
              uVar5 = -(uint)bVar16 | 1;
              goto LAB_00493a97;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar8[1];
            bVar16 = bVar1 < (byte)pcVar13[1];
            if (bVar1 != pcVar13[1]) goto LAB_00493a92;
            pbVar8 = pbVar8 + 2;
            pcVar13 = pcVar13 + 2;
          } while (bVar1 != 0);
          uVar5 = 0;
LAB_00493a97:
          if (uVar5 == 0) {
            if ((*(char *)((int)in_ECX[0x1f] + 0x34) != '\0') && (*(char *)(in_ECX + 0x23) == '\0'))
            {
              pcVar13 = "WalkVert";
              goto LAB_00493b27;
            }
            goto LAB_00493b45;
          }
        }
        pcVar13 = "WalkVert";
      }
      else if (0.0 <= in_ECX[0xd8]) {
        if (pbVar8 != (byte *)0x0) {
          if (0xf < *(uint *)(pbVar8 + 0x14)) {
            pbVar8 = *(byte **)pbVar8;
          }
          pcVar13 = "WalkRight";
          do {
            bVar1 = *pbVar8;
            bVar16 = bVar1 < (byte)*pcVar13;
            if (bVar1 != *pcVar13) {
LAB_00493a21:
              uVar5 = -(uint)bVar16 | 1;
              goto LAB_00493a26;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar8[1];
            bVar16 = bVar1 < (byte)pcVar13[1];
            if (bVar1 != pcVar13[1]) goto LAB_00493a21;
            pbVar8 = pbVar8 + 2;
            pcVar13 = pcVar13 + 2;
          } while (bVar1 != 0);
          uVar5 = 0;
LAB_00493a26:
          if (uVar5 == 0) {
            if ((*(char *)((int)in_ECX[0x1f] + 0x34) != '\0') && (*(char *)(in_ECX + 0x23) == '\0'))
            {
              pcVar13 = "WalkRight";
              goto LAB_00493b27;
            }
            goto LAB_00493b45;
          }
        }
        pcVar13 = "WalkRight";
      }
      else {
        if (pbVar8 != (byte *)0x0) {
          if (0xf < *(uint *)(pbVar8 + 0x14)) {
            pbVar8 = *(byte **)pbVar8;
          }
          pcVar13 = "WalkLeft";
          do {
            bVar1 = *pbVar8;
            bVar16 = bVar1 < (byte)*pcVar13;
            if (bVar1 != *pcVar13) {
LAB_004939b0:
              uVar5 = -(uint)bVar16 | 1;
              goto LAB_004939b5;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar8[1];
            bVar16 = bVar1 < (byte)pcVar13[1];
            if (bVar1 != pcVar13[1]) goto LAB_004939b0;
            pbVar8 = pbVar8 + 2;
            pcVar13 = pcVar13 + 2;
          } while (bVar1 != 0);
          uVar5 = 0;
LAB_004939b5:
          if (uVar5 == 0) {
            if ((*(char *)((int)in_ECX[0x1f] + 0x34) == '\0') || (*(char *)(in_ECX + 0x23) != '\0'))
            goto LAB_00493b45;
            pcVar13 = "WalkLeft";
            goto LAB_00493b27;
          }
        }
        pcVar13 = "WalkLeft";
      }
LAB_00493b27:
      cVar4 = FUN_0040a5d0(pcVar13,1);
      if (cVar4 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x23) = 1;
        iVar6 = local_f8;
      }
    }
LAB_00493b45:
    if ((((uint)in_ECX[0x5b] & 0x10000000) == 0) ||
       ((*(byte *)(*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 4) + 0x44) & 1) == 0)) {
      if (((int)in_ECX[0x2f0] < 0x78) && (local_114 != 1.4013e-45)) goto LAB_00493c39;
      if ((iVar6 < (int)local_fc) && ((int)local_134 < (int)local_130)) {
        in_ECX[0x2d9] = 1.82169e-44;
        local_fc = 5.52112e-43;
        FUN_00956780();
        FUN_0092dc30(local_fc,0x3f800000,2,0,0x3f800000,0);
        goto LAB_00494d31;
      }
      if ((int)in_ECX[0x2f0] < 0x78) {
LAB_00493c39:
        if ((local_114 != 2.8026e-45) || (uVar5 = FUN_006eef60(), uVar5 % 100 != 0)) {
          cVar4 = FUN_006ac710(0xf,in_ECX[8]);
          if ((cVar4 != '\0') &&
             ((((uVar5 = FUN_006eef60(), uVar5 % 100 < 0x14 && (local_d1 != 0)) &&
               ((int)in_ECX[0x2e8] < 1)) && (in_ECX[0xc] != 1.4013e-45)))) {
            in_ECX[0x2d9] = 1.12104e-44;
            *(undefined1 *)(in_ECX + 0x52) = local_e1;
          }
          goto LAB_00494d31;
        }
      }
      else {
        fVar17 = (in_ECX[0xd0] - (float)local_100) * (in_ECX[0xd0] - (float)local_100) +
                 (in_ECX[0xcf] - local_128) * (in_ECX[0xcf] - local_128);
        FUN_00435a50();
        if (70.0 <= fVar17) goto LAB_00493c39;
      }
      in_ECX[0x2d9] = 1.96182e-44;
    }
  }
  else if (fVar17 == 1.82169e-44) {
    if (in_ECX[0x1f] == 0.0) {
LAB_00493e66:
      pbVar8 = (byte *)in_ECX[0x1f];
      if ((char)local_f4 == '\0') {
        if (pbVar8 != (byte *)0x0) {
          if (0xf < *(uint *)(pbVar8 + 0x14)) {
            pbVar8 = *(byte **)pbVar8;
          }
          pcVar13 = "HeadThrowRight";
          do {
            bVar1 = *pbVar8;
            bVar16 = bVar1 < (byte)*pcVar13;
            if (bVar1 != *pcVar13) {
LAB_00493f00:
              uVar5 = -(uint)bVar16 | 1;
              goto LAB_00493f05;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar8[1];
            bVar16 = bVar1 < (byte)pcVar13[1];
            if (bVar1 != pcVar13[1]) goto LAB_00493f00;
            pbVar8 = pbVar8 + 2;
            pcVar13 = pcVar13 + 2;
          } while (bVar1 != 0);
          uVar5 = 0;
LAB_00493f05:
          if ((uVar5 == 0) &&
             ((*(char *)((int)in_ECX[0x1f] + 0x34) == '\0' || (*(char *)(in_ECX + 0x23) != '\0'))))
          goto LAB_00493f3d;
        }
        pcVar13 = "HeadThrowRight";
      }
      else {
        if (pbVar8 != (byte *)0x0) {
          if (0xf < *(uint *)(pbVar8 + 0x14)) {
            pbVar8 = *(byte **)pbVar8;
          }
          pcVar13 = "HeadThrowLeft";
          do {
            bVar1 = *pbVar8;
            bVar16 = bVar1 < (byte)*pcVar13;
            if (bVar1 != *pcVar13) {
LAB_00493ea5:
              uVar5 = -(uint)bVar16 | 1;
              goto LAB_00493eaa;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar8[1];
            bVar16 = bVar1 < (byte)pcVar13[1];
            if (bVar1 != pcVar13[1]) goto LAB_00493ea5;
            pbVar8 = pbVar8 + 2;
            pcVar13 = pcVar13 + 2;
          } while (bVar1 != 0);
          uVar5 = 0;
LAB_00493eaa:
          if ((uVar5 == 0) &&
             ((*(char *)((int)in_ECX[0x1f] + 0x34) == '\0' || (*(char *)(in_ECX + 0x23) != '\0'))))
          goto LAB_00493f3d;
        }
        pcVar13 = "HeadThrowLeft";
      }
      cVar4 = FUN_0040a5d0(pcVar13,1);
      if (cVar4 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x23) = 1;
      }
    }
    else {
      pbVar8 = (byte *)in_ECX[0x1f];
      if (*(char *)(in_ECX + 0x23) == '\0') {
        if (0xf < *(uint *)(pbVar8 + 0x14)) {
          pbVar8 = *(byte **)pbVar8;
        }
        pcVar13 = "HeadThrowLeft";
        do {
          bVar1 = *pbVar8;
          bVar16 = bVar1 < (byte)*pcVar13;
          if (bVar1 != *pcVar13) {
LAB_00493e18:
            uVar5 = -(uint)bVar16 | 1;
            goto LAB_00493e1d;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar8[1];
          bVar16 = bVar1 < (byte)pcVar13[1];
          if (bVar1 != pcVar13[1]) goto LAB_00493e18;
          pbVar8 = pbVar8 + 2;
          pcVar13 = pcVar13 + 2;
        } while (bVar1 != 0);
        uVar5 = 0;
LAB_00493e1d:
        if (uVar5 != 0) {
          pbVar8 = (byte *)in_ECX[0x1f];
          if (0xf < *(uint *)(pbVar8 + 0x14)) {
            pbVar8 = *(byte **)pbVar8;
          }
          pcVar13 = "HeadThrowRight";
          do {
            bVar1 = *pbVar8;
            bVar16 = bVar1 < (byte)*pcVar13;
            if (bVar1 != *pcVar13) {
LAB_00493e51:
              uVar5 = -(uint)bVar16 | 1;
              goto LAB_00493e56;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar8[1];
            bVar16 = bVar1 < (byte)pcVar13[1];
            if (bVar1 != pcVar13[1]) goto LAB_00493e51;
            pbVar8 = pbVar8 + 2;
            pcVar13 = pcVar13 + 2;
          } while (bVar1 != 0);
          uVar5 = 0;
LAB_00493e56:
          if (uVar5 != 0) goto LAB_00493e66;
        }
      }
      else {
        if (0xf < *(uint *)(pbVar8 + 0x14)) {
          pbVar8 = *(byte **)pbVar8;
        }
        pcVar13 = "HeadThrowLeft";
        do {
          local_d1 = *pbVar8;
          bVar16 = local_d1 < (byte)*pcVar13;
          pbVar14 = (byte *)in_ECX[0x1f];
          if (local_d1 != *pcVar13) {
LAB_00493d3c:
            uVar5 = -(uint)bVar16 | 1;
            goto LAB_00493d41;
          }
          if (local_d1 == 0) break;
          local_d1 = pbVar8[1];
          bVar16 = local_d1 < (byte)pcVar13[1];
          pbVar14 = (byte *)in_ECX[0x1f];
          if (local_d1 != pcVar13[1]) goto LAB_00493d3c;
          pbVar8 = pbVar8 + 2;
          pcVar13 = pcVar13 + 2;
        } while (local_d1 != 0);
        uVar5 = 0;
LAB_00493d41:
        if (uVar5 != 0) {
          pbVar8 = (byte *)in_ECX[0x1f];
          if (0xf < *(uint *)(pbVar8 + 0x14)) {
            pbVar8 = *(byte **)pbVar8;
          }
          pcVar13 = "HeadThrowRight";
          do {
            local_d1 = *pbVar8;
            bVar16 = local_d1 < (byte)*pcVar13;
            pbVar14 = (byte *)in_ECX[0x1f];
            if (local_d1 != *pcVar13) {
LAB_00493d9c:
              uVar5 = -(uint)bVar16 | 1;
              goto LAB_00493da1;
            }
            if (local_d1 == 0) break;
            local_d1 = pbVar8[1];
            bVar16 = local_d1 < (byte)pcVar13[1];
            pbVar14 = (byte *)in_ECX[0x1f];
            if (local_d1 != pcVar13[1]) goto LAB_00493d9c;
            pbVar8 = pbVar8 + 2;
            pcVar13 = pcVar13 + 2;
          } while (local_d1 != 0);
          uVar5 = 0;
LAB_00493da1:
          if (uVar5 != 0) goto LAB_00493e66;
        }
        if (0xf < *(uint *)(pbVar14 + 0x14)) {
          pbVar14 = *(byte **)pbVar14;
        }
        pcVar13 = "HeadThrowLeft";
        do {
          bVar1 = *pbVar14;
          bVar16 = bVar1 < (byte)*pcVar13;
          if (bVar1 != *pcVar13) {
LAB_00493dd6:
            uVar5 = -(uint)bVar16 | 1;
            goto LAB_00493ddb;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar14[1];
          bVar16 = bVar1 < (byte)pcVar13[1];
          if (bVar1 != pcVar13[1]) goto LAB_00493dd6;
          pbVar14 = pbVar14 + 2;
          pcVar13 = pcVar13 + 2;
        } while (bVar1 != 0);
        uVar5 = 0;
LAB_00493ddb:
        if (uVar5 == 0) {
          local_f4 = CONCAT31(local_f4._1_3_,1);
          goto LAB_00493f3d;
        }
      }
      local_f4 = (uint)local_f4._1_3_ << 8;
    }
LAB_00493f3d:
    if ((in_ECX[0x1f] != 0.0) && (cVar4 = FUN_0040add0(&DAT_00b1de50), cVar4 != '\0')) {
      local_ec = (float *)0x0;
      if ((char)local_f4 == '\0') {
        local_f0 = 10.0;
        uVar9 = FUN_006eef60();
        puVar18 = (undefined1 *)0x3f800000;
      }
      else {
        local_f0 = -10.0;
        uVar9 = FUN_006eef60();
        puVar18 = &DAT_bf800000;
      }
      local_118 = (float *)(in_ECX[0xd0] + 0.0);
      local_11c = (float)puVar18 * 57.0 + in_ECX[0xcf];
      piVar10 = (int *)FUN_00428b20(0x195,1,&local_11c,&local_f0,in_ECX,in_ECX[0xc],uVar9);
      if (piVar10[0xef] != 0) {
        local_d8 = (float *)(piVar10 + 0xef);
        FUN_004cf210(&local_d8);
      }
      piVar10[0xef] = (int)in_ECX;
      FUN_004cdcf0(piVar10 + 0xef);
      piVar10[0x5a] = piVar10[0x5a] & 0xfffffffb;
      piVar10[0x5b] = piVar10[0x5b];
      if ((float)piVar10[0x31e] != in_ECX[0x31e]) {
        piVar10[0x31e] = (int)in_ECX[0x31e];
        FUN_006baf40(1);
        piVar11 = piVar10 + 0x18;
        if (0xf < (uint)piVar10[0x1d]) {
          piVar11 = (int *)*piVar11;
        }
        cVar4 = FUN_0040a5d0(piVar11,1);
        if (((cVar4 != '\0') && (piVar10[0x1f] != 0)) && (FUN_00408e00(), piVar10[0x1f] != 0)) {
          *(undefined1 *)(piVar10 + 0x23) = 0;
        }
      }
      (**(code **)(*piVar10 + 0x60))();
      if (((uint)in_ECX[0x5b] & 0x10000000) != 0) {
        piVar10[0xe0] = 0x41000000;
        piVar10[0xe1] = 0x41000000;
      }
    }
    uStack_17c = 0;
    uStack_178 = 0;
    uStack_174 = 0;
    local_170 = 0;
    local_16c = DAT_00c7b640;
    local_168 = DAT_00c7b644;
    local_164 = DAT_00c7b640;
    local_160 = DAT_00c7b644;
    local_15c = 0;
    local_158 = 0;
    (**(code **)((int)*in_ECX + 0x20))(&DAT_bf800000,0,0,&uStack_17c,0x1e);
    if ((in_ECX[0x1f] == 0.0) || (*(char *)(in_ECX + 0x23) == '\0')) {
      in_ECX[0x2d9] = 4.2039e-45;
      uVar5 = FUN_006eef60();
      in_ECX[0x2e8] = (float)(uVar5 % 0x14 + 0x28);
    }
  }
  else {
    if (fVar17 == 4.2039e-45) {
      in_ECX[0xdb] = in_ECX[0xdb] * 0.75;
      if (in_ECX[0x1f] != 0.0) {
        if (*(char *)(in_ECX + 0x23) == '\0') {
          pbVar8 = (byte *)in_ECX[0x1f];
          if (0xf < *(uint *)(pbVar8 + 0x14)) {
            pbVar8 = *(byte **)pbVar8;
          }
          pcVar13 = "HeadPop";
          do {
            bVar1 = *pbVar8;
            bVar16 = bVar1 < (byte)*pcVar13;
            if (bVar1 != *pcVar13) {
LAB_004941f0:
              uVar5 = -(uint)bVar16 | 1;
              goto LAB_004941f5;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar8[1];
            bVar16 = bVar1 < (byte)pcVar13[1];
            if (bVar1 != pcVar13[1]) goto LAB_004941f0;
            pbVar8 = pbVar8 + 2;
            pcVar13 = pcVar13 + 2;
          } while (bVar1 != 0);
          uVar5 = 0;
LAB_004941f5:
          if (uVar5 == 0) {
            in_ECX[0x2d9] = 5.60519e-45;
            in_ECX[0x104] = 0.0;
            in_ECX[0x2e8] = 0.0;
            goto LAB_00494d49;
          }
          if (*(char *)(in_ECX + 0x23) == '\0') goto LAB_00494265;
        }
        pbVar8 = (byte *)in_ECX[0x1f];
        if (pbVar8 == (byte *)0x0) {
          pbVar8 = &DAT_00b1a4ec;
        }
        else if (0xf < *(uint *)(pbVar8 + 0x14)) {
          pbVar8 = *(byte **)pbVar8;
        }
        pcVar13 = "HeadPop";
        do {
          bVar1 = *pbVar8;
          bVar16 = bVar1 < (byte)*pcVar13;
          if (bVar1 != *pcVar13) {
LAB_00494258:
            uVar5 = -(uint)bVar16 | 1;
            goto LAB_0049425d;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar8[1];
          bVar16 = bVar1 < (byte)pcVar13[1];
          if (bVar1 != pcVar13[1]) goto LAB_00494258;
          pbVar8 = pbVar8 + 2;
          pcVar13 = pcVar13 + 2;
        } while (bVar1 != 0);
        uVar5 = 0;
LAB_0049425d:
        if (uVar5 == 0) goto LAB_00494d49;
      }
LAB_00494265:
      if (((uint)in_ECX[0x5a] & 0x1000800) == 0) {
        FUN_007e6300(0);
        fVar17 = in_ECX[0xe7];
        fVar19 = 1.1;
        if (fVar17 != 1.0) {
          fVar19 = 1.1 / ((fVar17 + 1.1) - fVar17 * 1.1);
        }
        in_ECX[0xd9] = fVar19 * in_ECX[0xd9];
        in_ECX[0xd8] = fVar19 * in_ECX[0xd8];
      }
      else {
        iVar6 = FUN_006be840();
        local_11c = *(float *)(iVar6 + 0x33c);
        local_118 = *(float **)(iVar6 + 0x340);
        FUN_007e4940(&local_11c,0);
        if (0 < (int)in_ECX[0x2d4]) {
          in_ECX[0xdb] = in_ECX[0xdb] * 0.8;
        }
      }
      pbVar8 = (byte *)in_ECX[0x1f];
      if (ABS(in_ECX[0xd8]) <= ABS(in_ECX[0xd9])) {
        if (pbVar8 != (byte *)0x0) {
          if (0xf < *(uint *)(pbVar8 + 0x14)) {
            pbVar8 = *(byte **)pbVar8;
          }
          pcVar13 = "WalkNoHeadVert";
          do {
            bVar1 = *pbVar8;
            bVar16 = bVar1 < (byte)*pcVar13;
            if (bVar1 != *pcVar13) {
LAB_00494450:
              uVar5 = -(uint)bVar16 | 1;
              goto LAB_00494455;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar8[1];
            bVar16 = bVar1 < (byte)pcVar13[1];
            if (bVar1 != pcVar13[1]) goto LAB_00494450;
            pbVar8 = pbVar8 + 2;
            pcVar13 = pcVar13 + 2;
          } while (bVar1 != 0);
          uVar5 = 0;
LAB_00494455:
          if ((uVar5 == 0) &&
             ((*(char *)((int)in_ECX[0x1f] + 0x34) == '\0' || (*(char *)(in_ECX + 0x23) != '\0'))))
          goto LAB_00494489;
        }
        pcVar13 = "WalkNoHeadVert";
LAB_0049446f:
        cVar4 = FUN_0040a5d0(pcVar13,1);
        if (cVar4 != '\0') {
          FUN_0040a1b0();
          *(undefined1 *)(in_ECX + 0x23) = 1;
        }
      }
      else {
        if (0.0 <= in_ECX[0xd8]) {
          if (pbVar8 != (byte *)0x0) {
            if (0xf < *(uint *)(pbVar8 + 0x14)) {
              pbVar8 = *(byte **)pbVar8;
            }
            pcVar13 = "WalkNoHeadRight";
            do {
              bVar1 = *pbVar8;
              bVar16 = bVar1 < (byte)*pcVar13;
              if (bVar1 != *pcVar13) {
LAB_004943f5:
                uVar5 = -(uint)bVar16 | 1;
                goto LAB_004943fa;
              }
              if (bVar1 == 0) break;
              bVar1 = pbVar8[1];
              bVar16 = bVar1 < (byte)pcVar13[1];
              if (bVar1 != pcVar13[1]) goto LAB_004943f5;
              pbVar8 = pbVar8 + 2;
              pcVar13 = pcVar13 + 2;
            } while (bVar1 != 0);
            uVar5 = 0;
LAB_004943fa:
            if ((uVar5 == 0) &&
               ((*(char *)((int)in_ECX[0x1f] + 0x34) == '\0' || (*(char *)(in_ECX + 0x23) != '\0')))
               ) goto LAB_00494489;
          }
          pcVar13 = "WalkNoHeadRight";
          goto LAB_0049446f;
        }
        if (pbVar8 == (byte *)0x0) {
LAB_004943b6:
          pcVar13 = "WalkNoHeadLeft";
          goto LAB_0049446f;
        }
        if (0xf < *(uint *)(pbVar8 + 0x14)) {
          pbVar8 = *(byte **)pbVar8;
        }
        pcVar13 = "WalkNoHeadLeft";
        do {
          bVar1 = *pbVar8;
          bVar16 = bVar1 < (byte)*pcVar13;
          if (bVar1 != *pcVar13) {
LAB_00494396:
            uVar5 = -(uint)bVar16 | 1;
            goto LAB_0049439b;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar8[1];
          bVar16 = bVar1 < (byte)pcVar13[1];
          if (bVar1 != pcVar13[1]) goto LAB_00494396;
          pbVar8 = pbVar8 + 2;
          pcVar13 = pcVar13 + 2;
        } while (bVar1 != 0);
        uVar5 = 0;
LAB_0049439b:
        if ((uVar5 != 0) ||
           ((*(char *)((int)in_ECX[0x1f] + 0x34) != '\0' && (*(char *)(in_ECX + 0x23) == '\0'))))
        goto LAB_004943b6;
      }
LAB_00494489:
      if ((((int)in_ECX[0x2e8] < 1) && (((uint)in_ECX[0x5a] & 0x1000a00) == 0)) &&
         (in_ECX[0xc] != 1.4013e-45)) {
        uVar5 = FUN_006eef60();
        in_ECX[0x2e8] = (float)(uVar5 % 0x14 + 0x28);
        local_e8 = in_ECX[0xd9];
        local_e0 = (float *)in_ECX[0xd8];
        fVar17 = local_e8 * local_e8 + (float)local_e0 * (float)local_e0;
        FUN_00435a50();
        if (0.0 < fVar17) {
          local_e0 = (float *)((float)local_e0 * (1.0 / fVar17));
          local_e8 = local_e8 * (1.0 / fVar17);
        }
        FUN_0043ef30();
        local_11c = (float)local_e0 * 5.0;
        local_118 = (float *)(local_e8 * 5.0);
        local_c4 = 0x3e99999a;
        local_c8 = 0xc0a00000;
        local_78 = 1;
        local_74 = 0;
        FUN_006cb2e0(in_ECX + 0xcf,&local_11c,0,local_d0);
        FUN_006d6ba0(0xb2,0x3f800000,2,0,0x3f800000);
      }
      if (local_d8 == (float *)0x0) {
        pbVar8 = (byte *)in_ECX[0x1f];
        if (pbVar8 != (byte *)0x0) {
          if (0xf < *(uint *)(pbVar8 + 0x14)) {
            pbVar8 = *(byte **)pbVar8;
          }
          pcVar13 = "HeadPop";
          do {
            bVar1 = *pbVar8;
            bVar16 = bVar1 < (byte)*pcVar13;
            if (bVar1 != *pcVar13) {
LAB_00494620:
              uVar5 = -(uint)bVar16 | 1;
              goto LAB_00494625;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar8[1];
            bVar16 = bVar1 < (byte)pcVar13[1];
            if (bVar1 != pcVar13[1]) goto LAB_00494620;
            pbVar8 = pbVar8 + 2;
            pcVar13 = pcVar13 + 2;
          } while (bVar1 != 0);
          uVar5 = 0;
LAB_00494625:
          if ((uVar5 == 0) &&
             ((*(char *)((int)in_ECX[0x1f] + 0x34) == '\0' || (*(char *)(in_ECX + 0x23) != '\0'))))
          goto LAB_00494d49;
        }
        cVar4 = FUN_0040a5d0("HeadPop",1);
        if (cVar4 != '\0') {
          FUN_0040a1b0();
          *(undefined1 *)(in_ECX + 0x23) = 1;
        }
      }
      goto LAB_00494d49;
    }
    if (fVar17 == 1.12104e-44) {
      if (in_ECX[0x1f] == 0.0) goto LAB_0049480d;
      pbVar8 = (byte *)in_ECX[0x1f];
      if (*(char *)(in_ECX + 0x23) == '\0') {
        if (0xf < *(uint *)(pbVar8 + 0x14)) {
          pbVar8 = *(byte **)pbVar8;
        }
        pcVar13 = "Shooting1";
        do {
          bVar1 = *pbVar8;
          bVar16 = bVar1 < (byte)*pcVar13;
          if (bVar1 != *pcVar13) {
LAB_00494770:
            uVar5 = -(uint)bVar16 | 1;
            goto LAB_00494775;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar8[1];
          bVar16 = bVar1 < (byte)pcVar13[1];
          if (bVar1 != pcVar13[1]) goto LAB_00494770;
          pbVar8 = pbVar8 + 2;
          pcVar13 = pcVar13 + 2;
        } while (bVar1 != 0);
        uVar5 = 0;
LAB_00494775:
        if (uVar5 != 0) {
          pbVar8 = (byte *)in_ECX[0x1f];
          if (0xf < *(uint *)(pbVar8 + 0x14)) {
            pbVar8 = *(byte **)pbVar8;
          }
          pcVar13 = "Shooting3";
          do {
            bVar1 = *pbVar8;
            bVar16 = bVar1 < (byte)*pcVar13;
            if (bVar1 != *pcVar13) {
LAB_004947b0:
              uVar5 = -(uint)bVar16 | 1;
              goto joined_r0x004947b7;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar8[1];
            bVar16 = bVar1 < (byte)pcVar13[1];
            if (bVar1 != pcVar13[1]) goto LAB_004947b0;
            pbVar8 = pbVar8 + 2;
            pcVar13 = pcVar13 + 2;
          } while (bVar1 != 0);
          uVar5 = 0;
joined_r0x004947b7:
          if (uVar5 != 0) {
            if ((in_ECX[0x1f] != 0.0) && (*(char *)(in_ECX + 0x23) == '\0')) {
              pbVar8 = (byte *)in_ECX[0x1f];
              if (0xf < *(uint *)(pbVar8 + 0x14)) {
                pbVar8 = *(byte **)pbVar8;
              }
              pcVar13 = "Shooting5";
              do {
                bVar1 = *pbVar8;
                bVar16 = bVar1 < (byte)*pcVar13;
                if (bVar1 != *pcVar13) {
LAB_00494800:
                  uVar5 = -(uint)bVar16 | 1;
                  goto LAB_00494805;
                }
                if (bVar1 == 0) break;
                bVar1 = pbVar8[1];
                bVar16 = bVar1 < (byte)pcVar13[1];
                if (bVar1 != pcVar13[1]) goto LAB_00494800;
                pbVar8 = pbVar8 + 2;
                pcVar13 = pcVar13 + 2;
              } while (bVar1 != 0);
              uVar5 = 0;
LAB_00494805:
              if (uVar5 == 0) goto switchD_00494858_default;
            }
LAB_0049480d:
            uVar5 = FUN_006eef60();
            fVar17 = in_ECX[0xe1];
            uVar5 = uVar5 % 3;
            if ((fVar17 + fVar17) / 3.0 < in_ECX[0xe0]) {
              uVar5 = uVar5 - 1;
            }
            if (in_ECX[0xe0] < fVar17 / 3.0) {
              uVar5 = uVar5 + 1;
            }
            switch(uVar5) {
            case 1:
              FUN_0040a380("Shooting3",0);
              uVar9 = 0x18b;
              break;
            case 2:
            case 3:
              FUN_0040a380("Shooting5",0);
              uVar9 = 0x189;
              break;
            case 0xffffffff:
            case 0:
              FUN_0040a380("Shooting1",0);
              uVar9 = 0x188;
              break;
            default:
              goto switchD_00494858_default;
            }
            FUN_009568e0(uVar9,2,0,0x3f800000);
          }
        }
      }
      else {
        if (0xf < *(uint *)(pbVar8 + 0x14)) {
          pbVar8 = *(byte **)pbVar8;
        }
        pcVar13 = "Shooting1";
        do {
          bVar1 = *pbVar8;
          bVar16 = bVar1 < (byte)*pcVar13;
          if (bVar1 != *pcVar13) {
LAB_004946b7:
            uVar5 = -(uint)bVar16 | 1;
            goto LAB_004946bc;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar8[1];
          bVar16 = bVar1 < (byte)pcVar13[1];
          if (bVar1 != pcVar13[1]) goto LAB_004946b7;
          pbVar8 = pbVar8 + 2;
          pcVar13 = pcVar13 + 2;
        } while (bVar1 != 0);
        uVar5 = 0;
LAB_004946bc:
        if (uVar5 != 0) {
          pbVar8 = (byte *)in_ECX[0x1f];
          if (0xf < *(uint *)(pbVar8 + 0x14)) {
            pbVar8 = *(byte **)pbVar8;
          }
          pcVar13 = "Shooting3";
          do {
            bVar1 = *pbVar8;
            bVar16 = bVar1 < (byte)*pcVar13;
            if (bVar1 != *pcVar13) {
LAB_004946f4:
              uVar5 = -(uint)bVar16 | 1;
              goto LAB_004946f9;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar8[1];
            bVar16 = bVar1 < (byte)pcVar13[1];
            if (bVar1 != pcVar13[1]) goto LAB_004946f4;
            pbVar8 = pbVar8 + 2;
            pcVar13 = pcVar13 + 2;
          } while (bVar1 != 0);
          uVar5 = 0;
LAB_004946f9:
          if (uVar5 != 0) {
            pbVar8 = (byte *)in_ECX[0x1f];
            if (0xf < *(uint *)(pbVar8 + 0x14)) {
              pbVar8 = *(byte **)pbVar8;
            }
            pcVar13 = "Shooting5";
            do {
              bVar1 = *pbVar8;
              bVar16 = bVar1 < (byte)*pcVar13;
              if (bVar1 != *pcVar13) {
LAB_00494731:
                uVar5 = -(uint)bVar16 | 1;
                goto joined_r0x004947b7;
              }
              if (bVar1 == 0) break;
              bVar1 = pbVar8[1];
              bVar16 = bVar1 < (byte)pcVar13[1];
              if (bVar1 != pcVar13[1]) goto LAB_00494731;
              pbVar8 = pbVar8 + 2;
              pcVar13 = pcVar13 + 2;
            } while (bVar1 != 0);
            uVar5 = 0;
            goto joined_r0x004947b7;
          }
        }
      }
switchD_00494858_default:
      local_d1 = *(byte *)(in_ECX + 0x52);
      if (in_ECX[0x1f] != 0.0) {
        cVar4 = FUN_0040add0("Shoot");
        if (cVar4 != '\0') {
          local_d8 = (float *)0xb2;
          FUN_00956780();
          FUN_0092dc30(local_d8,0x3f800000,2,0,0x3f800000,0);
          local_10c = local_10c - in_ECX[0xcf];
          local_110 = local_110 - in_ECX[0xd0];
          fVar17 = local_10c * local_10c + local_110 * local_110;
          FUN_00435a50();
          if (0.0 < fVar17) {
            local_10c = (1.0 / fVar17) * local_10c;
            local_110 = local_110 * (1.0 / fVar17);
          }
          FUN_0043ef30();
          local_11c = local_10c * 7.0;
          local_78 = 1;
          local_118 = (float *)(local_110 * 7.0);
          local_74 = 0;
          local_b4 = 0x3f800000;
          if (local_d1 == 0) {
            puVar18 = (undefined1 *)0x3f800000;
          }
          else {
            puVar18 = &DAT_bf800000;
          }
          local_140 = in_ECX[0xd0] + 0.0;
          local_144 = (float)puVar18 * 16.0 + in_ECX[0xcf];
          FUN_006cb2e0(&local_144,&local_11c,0,local_d0);
        }
        if ((in_ECX[0x1f] != 0.0) && (*(char *)(in_ECX + 0x23) != '\0')) goto LAB_00494d31;
      }
      in_ECX[0x2e8] = 1.26117e-43;
    }
    else {
      if (fVar17 != 1.96182e-44) goto LAB_00494d49;
      pbVar8 = (byte *)in_ECX[0x1f];
      if (pbVar8 == (byte *)0x0) {
LAB_00494b03:
        cVar4 = FUN_0040a5d0("Rebirth",1);
        if (cVar4 != '\0') {
          FUN_0040a1b0();
          *(undefined1 *)(in_ECX + 0x23) = 1;
        }
      }
      else {
        pbVar14 = pbVar8;
        if (0xf < *(uint *)(pbVar8 + 0x14)) {
          pbVar14 = *(byte **)pbVar8;
        }
        pcVar13 = "Rebirth";
        do {
          bVar1 = *pbVar14;
          bVar16 = bVar1 < (byte)*pcVar13;
          if (bVar1 != *pcVar13) {
LAB_00494ae5:
            uVar5 = -(uint)bVar16 | 1;
            goto LAB_00494aea;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar14[1];
          bVar16 = bVar1 < (byte)pcVar13[1];
          if (bVar1 != pcVar13[1]) goto LAB_00494ae5;
          pbVar14 = pbVar14 + 2;
          pcVar13 = pcVar13 + 2;
        } while (bVar1 != 0);
        uVar5 = 0;
LAB_00494aea:
        if ((uVar5 != 0) || ((pbVar8[0x34] != 0 && (*(char *)(in_ECX + 0x23) == '\0'))))
        goto LAB_00494b03;
      }
      if (in_ECX[0x1f] != 0.0) {
        cVar4 = FUN_0040add0("Revive");
        if (cVar4 != '\0') {
          local_d8 = (float *)0x109;
          FUN_00956780();
          FUN_0092dc30(local_d8,0x3f800000,2,0,0x3f800000,0);
          local_d8 = (float *)0x189;
          FUN_00956780();
          FUN_0092dc30(local_d8,0x3f800000,2,0,0x3f800000,0);
          if (local_114 == 2.8026e-45) {
            uVar9 = FUN_0043ef30();
            iVar6 = FUN_00703850(in_ECX + 0xcf,0x4b18967f);
            local_11c = *(float *)(iVar6 + 0x33c);
            local_118 = *(float **)(iVar6 + 0x340);
            FUN_006ccdd0(3,&local_11c,0x41200000,uVar9);
          }
          else if (local_148 != 0) {
            uVar5 = 0;
            do {
              iVar6 = *(int *)(local_150 + uVar5 * 4);
              fVar17 = *(float *)(iVar6 + 0x340) - local_104[1];
              fVar19 = *(float *)(iVar6 + 0x33c) - *local_104;
              fVar17 = fVar17 * fVar17 + fVar19 * fVar19;
              FUN_00435a50();
              if (fVar17 < 100.0) {
                if (*(int *)(iVar6 + 0xb64) == 0x10) {
                  *(undefined4 *)(iVar6 + 0xb64) = 2;
                }
                else {
                  fVar17 = *(float *)(iVar6 + 900);
                  fVar19 = fVar17 * 0.25 + *(float *)(iVar6 + 0x380);
                  *(float *)(iVar6 + 0x380) = fVar19;
                  if (fVar17 < fVar19) {
                    *(float *)(iVar6 + 0x380) = fVar17;
                  }
                }
              }
              uVar5 = uVar5 + 1;
              in_ECX = local_ec;
            } while (uVar5 < local_148);
          }
          in_ECX[0xe0] = in_ECX[0xe1] * 0.05 + in_ECX[0xe0];
        }
        if ((in_ECX[0x1f] != 0.0) && (*(char *)(in_ECX + 0x23) != '\0')) goto LAB_00494d31;
      }
      in_ECX[0x2f0] = 0.0;
    }
    in_ECX[0x2d9] = 5.60519e-45;
  }
LAB_00494d31:
  in_ECX[0xdb] = in_ECX[0xdb] * 0.8;
LAB_00494d49:
  if ((*(char *)((int)in_ECX + 0x173) != '\0') && (((uint)in_ECX[0x5a] & 0x20000000) == 0)) {
    FUN_0041af60(local_124,0xf6,1,0xffffffff,0,0);
    local_14._0_1_ = 3;
    local_d8 = (float *)0x0;
    if (local_118 != (float *)0x0) {
      do {
        local_ec = *(float **)(local_120 + (int)local_d8 * 4);
        if (((uint)local_ec[0x5a] & 0x20000000) == 0) {
          pcVar3 = *(code **)((int)*local_ec + 0x24);
          FUN_00431310(in_ECX);
          (*pcVar3)(&uStack_17c);
        }
        local_d8 = (float *)((int)local_d8 + 1);
      } while (local_d8 < local_118);
    }
    if (local_124[0] == '\0') {
      local_14._0_1_ = 4;
      FUN_00a648b0(0,0);
    }
  }
  if (local_190[0] == '\0') {
    local_14._0_1_ = 5;
    FUN_00a648b0(0,0);
  }
  if (local_1a0[0] == '\0') {
    local_14 = CONCAT31(local_14._1_3_,6);
    FUN_00a648b0(0,0);
  }
  if (local_154[0] == '\0') {
    local_14 = 7;
    FUN_00a648b0(0,0);
  }
  ExceptionList = local_1c;
  return;
}

