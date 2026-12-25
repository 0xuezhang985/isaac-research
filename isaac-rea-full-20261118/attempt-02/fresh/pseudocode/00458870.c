/* Static decompiler output; not original source. Address 0x00458870 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00458870(void)

{
  double dVar1;
  byte bVar2;
  void *pvVar3;
  char cVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  float *pfVar8;
  float *pfVar9;
  int *piVar10;
  int iVar11;
  byte *pbVar12;
  char extraout_CL;
  int *in_ECX;
  float *pfVar13;
  int iVar14;
  undefined4 extraout_ECX;
  byte *pbVar15;
  uint uVar16;
  bool bVar17;
  float fVar18;
  float fVar19;
  undefined4 uVar20;
  undefined1 *puVar21;
  float local_140;
  float local_13c;
  uint local_138;
  float *local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  int *local_118;
  char local_111;
  undefined1 local_110 [4];
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_fc;
  uint local_b8;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  undefined4 local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  char local_34 [4];
  int local_30;
  float local_2c;
  float local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  pvVar3 = ExceptionList;
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af257d;
  local_1c = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.8);
  if (in_ECX[0x2d9] == 0) {
    in_ECX[0x2d9] = 4;
    in_ECX[0x2f0] = 0;
    in_ECX[0x104] = 0;
    in_ECX[0x30d] = 0x3f000000;
    if (in_ECX[0xb] != 1) {
      ExceptionList = pvVar3;
      return;
    }
    in_ECX[799] = in_ECX[8];
    ExceptionList = pvVar3;
    return;
  }
  local_24 = uVar5;
  if (in_ECX[0xb] == 0) {
    local_118 = (int *)in_ECX[0xe1];
    puVar21 = &stack0xfffffffc;
    if ((float)in_ECX[0xe0] / (float)local_118 < 0.5) {
      puStack_20 = &stack0xfffffffc;
      uVar6 = FUN_006eef60(uVar5);
      FUN_00428b20(1000,1,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,0,uVar6);
      FUN_006c0f30(in_ECX[10],10,in_ECX[0xc],0xffffffff);
      if ((in_ECX[0x5b] & 0x10000000U) != 0) {
        FUN_004a5d10(in_ECX[0xb],1);
        in_ECX[0xe1] = (int)local_118;
      }
      in_ECX[0x104] = 0;
      in_ECX[0x30d] = 0x3f000000;
      in_ECX[0x2d9] = 8;
      cVar4 = FUN_0040a5d0(&DAT_00b1dd24,1);
      if (cVar4 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x23) = 1;
      }
      FUN_006d6ba0(0x3ee,0x3f800000,2,0,0x3f800000);
      puVar21 = puStack_20;
    }
  }
  else {
    puVar21 = &stack0xfffffffc;
    if (((in_ECX[0xb] == 1) && (puVar21 = &stack0xfffffffc, 0.0 < (float)in_ECX[5])) &&
       (puVar21 = &stack0xfffffffc, (in_ECX[6] & 0x100U) == 0)) {
      FUN_006d0dd0(local_34,in_ECX[799]);
      local_14 = 0;
      uVar16 = 0;
      fVar18 = local_28;
      if (local_28 != 0.0) {
        do {
          local_118 = *(int **)(local_30 + uVar16 * 4);
          if (local_118 != in_ECX) {
            local_50 = DAT_00c7b644;
            local_48 = DAT_00c7b644;
            local_54 = DAT_00c7b640;
            local_4c = DAT_00c7b640;
            local_64 = 0;
            local_60 = 0;
            local_5c = 0;
            local_58 = 0;
            local_44 = 0;
            local_40 = 0;
            (**(code **)(*local_118 + 0x20))(in_ECX[5],0x100,0,&local_64,0x1e);
            fVar18 = local_28;
          }
          uVar16 = uVar16 + 1;
        } while (uVar16 < (uint)fVar18);
      }
      local_14 = 0xffffffff;
      puVar21 = puStack_20;
      if (local_34[0] == '\0') {
        local_14 = 1;
        FUN_00a648b0(0,0);
        local_14 = 0xffffffff;
        puVar21 = puStack_20;
      }
    }
  }
  puStack_20 = puVar21;
  iVar7 = FUN_006be840();
  pfVar9 = (float *)(in_ECX + 0xcf);
  iVar14 = in_ECX[0x2d9];
  local_134 = pfVar9;
  iVar11 = *(int *)(DAT_00c71678 + 0x18300);
  local_11c = *(float *)(iVar7 + 0x33c) - (float)in_ECX[0xcf];
  local_124 = *(float *)(iVar7 + 0x340) - (float)in_ECX[0xd0];
  local_130 = *(float *)(iVar11 + 0x14);
  local_120 = *(float *)(iVar11 + 0x18);
  local_13c = *(float *)(iVar11 + 0x18);
  local_118 = *(int **)(iVar11 + 0x1c);
  local_140 = local_130;
  local_2c = (float)local_118;
  local_128 = *(float *)(iVar11 + 0x20);
  local_28 = *(float *)(iVar11 + 0x20);
  if (iVar14 != 9) {
    pfVar13 = &local_140;
    if (local_130 < (float)in_ECX[0xcf]) {
      pfVar13 = pfVar9;
    }
    pfVar8 = &local_2c;
    if (*pfVar13 <= (float)local_118 && (float)local_118 != *pfVar13) {
      pfVar8 = pfVar13;
    }
    *pfVar9 = *pfVar8;
  }
  iVar11 = in_ECX[0xb];
  if (iVar11 == 10) {
    in_ECX[0x62] = 4;
    in_ECX[0x61] = 5;
    if (iVar14 != 4) {
      if (iVar14 == 8) {
        iVar14 = in_ECX[0x104] + 1;
        in_ECX[0x104] = iVar14;
        in_ECX[0x2ec] = in_ECX[0xe0];
        in_ECX[0x30d] = 0x3f000000;
        if (iVar14 < 0x29) {
          if ((iVar14 == 3) && (in_ECX[0xc] == 1)) {
            FUN_0043ef30();
            iVar14 = FUN_006d8240();
            if (iVar14 < 1) {
              local_2c = 10.0;
            }
            else {
              local_2c = 12.0;
            }
            local_28 = 6.0;
            FUN_006cb2e0(pfVar9,&local_2c,9,local_110);
            FUN_006d6ba0(0x70,0x3f800000,2,0,0x3f800000);
          }
        }
        else {
          in_ECX[0x2d9] = 4;
          in_ECX[0x104] = 0;
        }
      }
      goto LAB_00459cb6;
    }
    local_40 = 0xf;
    local_44 = 8;
    local_54._0_1_ = 'W';
    local_54._1_1_ = 'a';
    local_54._2_1_ = 'l';
    local_54._3_1_ = 'k';
    local_50._0_1_ = 'V';
    local_50._1_1_ = 'e';
    local_50._2_1_ = 'r';
    local_50._3_1_ = 't';
    local_4c = local_4c & 0xffffff00;
    local_28 = 2.10195e-44;
    local_2c = 1.12104e-44;
    local_3c._0_1_ = 'W';
    local_3c._1_1_ = 'a';
    local_3c._2_1_ = 'l';
    local_3c._3_1_ = 'k';
    local_38._0_1_ = 'H';
    local_38._1_1_ = 'o';
    local_38._2_1_ = 'r';
    local_38._3_1_ = 'i';
    local_34[0] = '\0';
    local_14._0_1_ = 3;
    local_14._1_3_ = 0;
    FUN_006c1330(&local_3c,&local_54,0x40000000);
    local_14 = CONCAT31(local_14._1_3_,2);
    if (0xf < (uint)local_28) {
      uVar16 = (int)local_28 + 1;
      uVar5 = local_3c;
      if (0xfff < uVar16) {
        uVar5 = *(uint *)(local_3c - 4);
        uVar16 = (int)local_28 + 0x24;
        if (0x1f < (local_3c - uVar5) - 4) goto LAB_00458cdf;
      }
      FUN_00aef15c(uVar5,uVar16);
    }
    local_14 = 0xffffffff;
    local_2c = 0.0;
    local_28 = 2.10195e-44;
    local_3c = local_3c & 0xffffff00;
    if (0xf < local_40) {
      uVar16 = local_40 + 1;
      uVar5 = local_54;
      if (0xfff < uVar16) {
        uVar5 = *(uint *)(local_54 - 4);
        uVar16 = local_40 + 0x24;
        if (0x1f < (local_54 - uVar5) - 4) {
LAB_00458cdf:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(uVar5,uVar16);
    }
    local_118 = (int *)(((float)in_ECX[0x30d] + 0.1) * 0.955);
    in_ECX[0x30d] = (int)local_118;
    in_ECX[0xdb] = (int)(((float)local_118 * 0.1 + 1.0) * (float)in_ECX[0xdb]);
    uVar6 = FUN_006bec40(&local_2c,0);
    FUN_007e33c0(uVar6,(float)local_118 * 0.4 + 0.5,900,1);
    iVar14 = in_ECX[0x104];
    fVar18 = (float)in_ECX[0xe0];
    in_ECX[0x104] = iVar14 + 1;
    if (iVar14 < 10) {
      in_ECX[0x2ec] = (int)fVar18;
      fVar19 = fVar18;
    }
    else {
      fVar19 = (float)in_ECX[0x2ec];
    }
    if ((fVar18 + 85.0) - (float)in_ECX[0x30d] * 5.0 < fVar19) {
      in_ECX[0x104] = 0;
      in_ECX[0x2d9] = 8;
      cVar4 = FUN_0040a5d0(&DAT_00b1dd24,1);
      if (cVar4 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x23) = 1;
      }
      FUN_006d6ba0(0x3ee,0x3f800000,2,0,0x3f800000);
    }
    goto LAB_00459cb6;
  }
  in_ECX[0x61] = 3;
  if (iVar14 != 4) {
    if (iVar14 == 8) {
      iVar11 = in_ECX[0x104];
      iVar14 = iVar11 + 1;
      in_ECX[0x104] = iVar14;
      if (iVar11 == 5) {
        FUN_0043ef30();
        local_10c = 0xc2340000;
        local_108 = 0x40e00000;
        if (in_ECX[0xb] == 1) {
          local_b8 = local_b8 | 1;
          local_fc = 0x3fc00000;
        }
        iVar14 = FUN_006d8240();
        if (iVar14 < 1) {
          local_2c = 10.0;
        }
        else {
          local_2c = 12.0;
        }
        local_28 = 0.0;
        FUN_006cb2e0(pfVar9,&local_2c,extraout_ECX,local_110);
        FUN_006d6ba0(0x70,0x3f800000,2,0,0x3f800000);
      }
      else if (0x26 < iVar14) {
        in_ECX[0x2d9] = 4;
      }
      goto LAB_00459cb6;
    }
    if (iVar14 == 6) {
      iVar14 = in_ECX[0x104];
      local_124 = (float)(iVar14 + 1);
      in_ECX[0x104] = (int)local_124;
      if (0x14 < (int)local_124) {
        in_ECX[0x62] = 0;
        in_ECX[0x57] = 0;
      }
      if (iVar11 == 1) {
        local_11c = 2.10195e-44;
      }
      else {
        local_11c = 2.8026e-45;
        if (in_ECX[0xc] == 0) {
          local_11c = 7.00649e-45;
        }
      }
      if (((-1 < iVar14 + -0x20) &&
          (local_120 = (float)((iVar14 + -0x20) / 5), iVar14 + -0x20 == (int)local_120 * 5)) &&
         ((int)local_120 < (int)local_11c)) {
        if (in_ECX[0xb] == 1) {
          uVar6 = FUN_0081e9d0(&local_2c,0x41a00000);
          pfVar9 = (float *)FUN_00813520(&local_140,uVar6,0,0,0,0);
          local_12c = *pfVar9;
          local_128 = pfVar9[1];
          pfVar9 = (float *)FUN_0067f070(&local_2c);
          iVar14 = FUN_006eef60();
          fVar18 = (float)((double)iVar14 + (double)(&DAT_00bacb00)[-(iVar14 >> 0x1f)]) *
                   2.3283064e-10;
          local_128 = pfVar9[1] * fVar18 * 20.0 + local_128;
          local_12c = fVar18 * *pfVar9 * 20.0 + local_12c;
          if (((int)local_120 + 1) % 5 == 0) {
            iVar14 = FUN_006be840();
            fVar18 = local_134[1] - *(float *)(iVar14 + 0x340);
            fVar19 = *local_134 - *(float *)(iVar14 + 0x33c);
            fVar18 = fVar18 * fVar18 + fVar19 * fVar19;
            FUN_00435a50();
            local_28 = fVar18 * 0.2 * *(float *)(iVar14 + 0x364) + *(float *)(iVar14 + 0x340);
            local_2c = fVar18 * 0.2 * *(float *)(iVar14 + 0x360) + *(float *)(iVar14 + 0x33c);
            FUN_00812f50(&local_140,&local_2c,0x41a00000,0x41a00000,0x41a00000);
            local_12c = local_140;
            local_128 = local_13c;
          }
          uVar6 = FUN_006eef60();
          piVar10 = (int *)FUN_00428b20(1000,0x13,&local_12c,&DAT_00c7b640,in_ECX,2,uVar6);
          local_138 = DAT_00c3793c ^ 0x80000000;
          local_134 = (float *)(DAT_00c37940 ^ 0x80000000);
          FUN_006ac2a0(0x41200000,local_138,local_134,0xffffffff);
          (**(code **)(*piVar10 + 0xc))();
        }
        else {
          pfVar9 = (float *)FUN_00813460(&local_2c,0,0);
          local_12c = *pfVar9;
          local_128 = pfVar9[1];
          if (in_ECX[0xc] == 0) {
            uVar6 = FUN_006eef60(uVar5);
            uVar20 = 3;
          }
          else {
            uVar6 = FUN_006eef60(uVar5);
            uVar20 = 4;
          }
          FUN_00428b20(4,uVar20,&local_12c,&DAT_00c7b640,in_ECX,0,uVar6);
        }
        uVar6 = FUN_00812c90(&local_12c);
        FUN_004565e0(uVar6,900);
        local_124 = (float)in_ECX[0x104];
      }
      if ((int)local_11c * 5 + 0x71 < (int)local_124) {
        in_ECX[0x62] = 4;
        iVar14 = *(int *)(in_ECX[0xcc] + 0x24);
        in_ECX[0x2d9] = 9;
        in_ECX[0x61] = 2;
        in_ECX[0x57] = iVar14;
        in_ECX[0xcd] = in_ECX[0xcf];
        in_ECX[0xce] = in_ECX[0xd0];
        in_ECX[0x104] = 0;
        iVar14 = FUN_006be840();
        if (*(float *)(iVar14 + 0x33c) <= 320.0) {
          in_ECX[0xcf] = (int)((float)local_118 + 200.0);
          *(undefined1 *)(in_ECX + 0x52) = 1;
        }
        else {
          in_ECX[0xcf] = (int)(local_130 - 200.0);
          *(undefined1 *)(in_ECX + 0x52) = 0;
        }
      }
      goto LAB_00459cb6;
    }
    if (iVar14 != 9) goto LAB_00459cb6;
    in_ECX[0x61] = 2;
    if (((iVar11 == 1) && (iVar14 = FUN_006ac760(), iVar14 != 0)) &&
       ((in_ECX[0xd] != in_ECX[10] && (in_ECX[0x104] == 2)))) {
      FUN_006d6ba0(0x77,0x3f19999a,2,0,0x3f800000);
      if ((float)in_ECX[0xd8] <= 0.0) {
        local_130 = (float)local_118 + 200.0;
      }
      else {
        local_130 = local_130 - 200.0;
      }
      local_134 = (float *)((local_128 - local_120) * 0.5);
      iVar11 = FUN_006eef60(uVar5);
      dVar1 = (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)];
      iVar14 = in_ECX[0x2f1];
      in_ECX[0x2f1] = iVar14 + 1;
      local_118 = (int *)((float)(iVar14 % 3) * (float)local_134 * 0.5 +
                         (float)((double)iVar11 + dVar1) * 2.3283064e-10 * (float)local_134 +
                         local_120 + 40.0);
      if (*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1bb0) == 0x37) {
        iVar14 = FUN_006eef60();
        local_118 = (int *)((float)((double)iVar14 + (double)(&DAT_00bacb00)[-(iVar14 >> 0x1f)]) *
                            2.3283064e-10 * ((local_128 - 320.0) - 80.0) + 360.0);
      }
      uVar6 = FUN_006eef60();
      local_2c = local_130;
      local_28 = (float)local_118;
      piVar10 = (int *)FUN_00428b20(in_ECX[10],in_ECX[0xb],&local_2c,&DAT_00c7b640,in_ECX,0,uVar6);
      piVar10[0x2d9] = in_ECX[0x2d9];
      piVar10[0x104] = 3;
      *(char *)(piVar10 + 0x52) = (char)in_ECX[0x52];
      if ((float)piVar10[0xef] != 0.0) {
        local_134 = (float *)(piVar10 + 0xef);
        FUN_004cf210(&local_134);
      }
      piVar10[0xef] = (int)in_ECX;
      FUN_004cdcf0(piVar10 + 0xef);
      iVar14 = in_ECX[0xe0];
      piVar10[0x5a] = piVar10[0x5a] | 0x80000000;
      piVar10[0xe0] = iVar14;
      piVar10[0x5b] = piVar10[0x5b];
      piVar10[0x61] = 0;
      piVar10[799] = in_ECX[799];
      (**(code **)(*piVar10 + 0xc))();
    }
    iVar14 = DAT_00c71678;
    pfVar9 = (float *)(in_ECX + 0xcf);
    local_111 = '\0';
    if ((char)in_ECX[0x52] == '\0') {
      in_ECX[0xd8] = 0x41900000;
      iVar14 = *(int *)(iVar14 + 0x18300);
      if (*(float *)(iVar14 + 0x1c) + 200.0 < (float)in_ECX[0xcf]) {
        fVar18 = *(float *)(iVar14 + 0x14) - 200.0;
        goto LAB_00459a9b;
      }
    }
    else {
      in_ECX[0xd8] = -0x3e700000;
      iVar14 = *(int *)(iVar14 + 0x18300);
      fVar18 = *(float *)(iVar14 + 0x14) - 200.0;
      if ((float)in_ECX[0xcf] <= fVar18 && fVar18 != (float)in_ECX[0xcf]) {
        fVar18 = *(float *)(iVar14 + 0x1c) + 200.0;
LAB_00459a9b:
        *pfVar9 = fVar18;
        in_ECX[0x2f0] = 1;
        local_111 = '\x01';
        if (in_ECX[0xb] != 1) {
          FUN_006d6ba0(0x3ef,0x3f800000,2,0,0x3f800000);
        }
      }
    }
    iVar14 = FUN_006d8240();
    if (0 < iVar14) {
      in_ECX[0xd8] = (int)((float)in_ECX[0xd8] * 1.25);
    }
    if (((extraout_CL != '\0') && (in_ECX[0xd] == in_ECX[10])) && (in_ECX[0xb] == 1)) {
      (**(code **)(*in_ECX + 0x28))();
    }
    if (((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) &&
       ((FUN_0040a380(&DAT_00b1dd28,0), in_ECX[0x1f] == 0 || ((char)in_ECX[0x23] == '\0')))) {
LAB_00459b89:
      in_ECX[0xd8] = 0;
    }
    else {
      pbVar12 = (byte *)in_ECX[0x1f];
      if (pbVar12 == (byte *)0x0) {
        pbVar12 = &DAT_00b1a4ec;
      }
      else if (0xf < *(uint *)(pbVar12 + 0x14)) {
        pbVar12 = *(byte **)pbVar12;
      }
      pbVar15 = &DAT_00b1dd28;
      do {
        bVar2 = *pbVar12;
        bVar17 = bVar2 < *pbVar15;
        if (bVar2 != *pbVar15) {
LAB_00459b80:
          uVar5 = -(uint)bVar17 | 1;
          goto LAB_00459b85;
        }
        if (bVar2 == 0) break;
        bVar2 = pbVar12[1];
        bVar17 = bVar2 < pbVar15[1];
        if (bVar2 != pbVar15[1]) goto LAB_00459b80;
        pbVar12 = pbVar12 + 2;
        pbVar15 = pbVar15 + 2;
      } while (bVar2 != 0);
      uVar5 = 0;
LAB_00459b85:
      if (uVar5 != 0) goto LAB_00459b89;
    }
    fVar18 = local_128 - local_120;
    if (*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1bb0) == 0x37) {
      fVar18 = local_128 - 320.0;
    }
    if (in_ECX[0x104] < 1) {
      if ((((float)in_ECX[0xd8] < 0.0) &&
          (*pfVar9 <= (float)in_ECX[0xcd] && (float)in_ECX[0xcd] != *pfVar9)) ||
         ((0.0 < (float)in_ECX[0xd8] &&
          ((float)in_ECX[0xcd] <= *pfVar9 && *pfVar9 != (float)in_ECX[0xcd])))) {
        in_ECX[0x2d9] = 4;
      }
    }
    else if (local_111 != '\0') {
      fVar19 = fVar18 * 0.3 + (float)in_ECX[0xd0];
      in_ECX[0xd0] = (int)fVar19;
      if (local_128 - 40.0 < fVar19) {
        in_ECX[0xd0] = (int)(fVar19 - fVar18 * 0.3 * 3.0);
      }
      in_ECX[0x104] = in_ECX[0x104] + -1;
    }
    if ((((in_ECX[0x2f0] != 0) && (cVar4 = FUN_006ac710(0x28,0), cVar4 != '\0')) &&
        (in_ECX[0xb] == 0)) && (in_ECX[0xc] == 1)) {
      uVar6 = FUN_006eef60();
      FUN_00428b20(4,3,pfVar9,&DAT_00c7b640,in_ECX,0,uVar6);
      in_ECX[0x2f0] = 0;
    }
    goto LAB_00459cb6;
  }
  FUN_007e6650(0);
  local_40 = 0xf;
  local_44 = 4;
  local_54 = 0x6b6c6157;
  local_50 = local_50 & 0xffffff00;
  local_28 = 2.10195e-44;
  local_2c = 5.60519e-45;
  local_3c = 0x6b6c6157;
  local_38 = local_38 & 0xffffff00;
  local_14._0_1_ = 5;
  local_14._1_3_ = 0;
  FUN_006c1330(&local_3c,&local_54,0x40000000);
  local_14 = CONCAT31(local_14._1_3_,4);
  if (0xf < (uint)local_28) {
    uVar16 = (int)local_28 + 1;
    uVar5 = local_3c;
    if (0xfff < uVar16) {
      uVar5 = *(uint *)(local_3c - 4);
      uVar16 = (int)local_28 + 0x24;
      if (0x1f < (local_3c - uVar5) - 4) goto LAB_00458fd9;
    }
    FUN_00aef15c(uVar5,uVar16);
  }
  local_14 = 0xffffffff;
  local_2c = 0.0;
  local_28 = 2.10195e-44;
  local_3c = local_3c & 0xffffff00;
  if (0xf < local_40) {
    uVar16 = local_40 + 1;
    uVar5 = local_54;
    if (0xfff < uVar16) {
      uVar5 = *(uint *)(local_54 - 4);
      uVar16 = local_40 + 0x24;
      if (0x1f < (local_54 - uVar5) - 4) {
LAB_00458fd9:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(uVar5,uVar16);
  }
  local_44 = 0;
  local_40 = 0xf;
  local_54 = local_54 & 0xffffff00;
  if (((in_ECX[0x5b] & 0x10000000U) != 0) &&
     ((*(byte *)(*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 4) + 0x44) & 1) != 0))
  goto LAB_00459cb6;
  uVar5 = FUN_006eef60();
  if (uVar5 % 0x5a == 0) {
    local_120 = local_11c * local_11c;
    fVar18 = local_124 * local_124 + local_120;
    FUN_00435a50();
    if (200.0 <= fVar18) goto LAB_004590c0;
    in_ECX[0x2d9] = 8;
    puVar21 = &DAT_00b1d2cc;
LAB_0045907e:
    in_ECX[0x104] = 0;
    cVar4 = FUN_0040a5d0(puVar21,1);
    if (cVar4 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x23) = 1;
    }
  }
  else {
    local_120 = local_11c * local_11c;
LAB_004590c0:
    uVar5 = FUN_006eef60();
    if (uVar5 % 200 == 0) {
      fVar18 = local_124 * local_124 + local_120;
      FUN_00435a50();
      if (fVar18 <= 150.0) goto LAB_004590f4;
    }
    else {
LAB_004590f4:
      uVar5 = FUN_006eef60();
      if ((uVar5 % 0x1e != 0) || (20.0 <= ABS(local_124))) {
        uVar5 = FUN_006eef60();
        if ((uVar5 % 0xb4 != 0) || (cVar4 = FUN_00417430(0x1000a00,0), cVar4 != '\0'))
        goto LAB_00459cb6;
        uVar5 = FUN_006eef60();
        FUN_006d6ba0((uVar5 & 3) + 0x73,0x3f800000,2,0,0x3f800000);
        in_ECX[0x2d9] = 6;
        puVar21 = &DAT_00b1d2ec;
        goto LAB_0045907e;
      }
    }
    cVar4 = FUN_00417430(0x1000a00,0);
    if (cVar4 == '\0') {
      FUN_006d6ba0(0x77,0x3f800000,2,0,0x3f800000);
      *(bool *)(in_ECX + 0x52) = local_11c < 0.0;
      cVar4 = FUN_0040a5d0("DashStart",1);
      if (cVar4 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x23) = 1;
      }
      in_ECX[0xcd] = in_ECX[0xcf];
      in_ECX[0xce] = in_ECX[0xd0];
      in_ECX[0x2d9] = 9;
      uVar5 = FUN_006eef60();
      in_ECX[0x104] = 3;
      in_ECX[0x2f1] = uVar5 % 3;
      FUN_006d6ba0(0x3ef,0x3f800000,2,0,0x3f800000);
    }
  }
LAB_00459cb6:
  if ((*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1bb0) == 0x37) && ((float)in_ECX[0xd0] < 320.0)
     ) {
    in_ECX[0xd9] = (int)(((320.0 - (float)in_ECX[0xd0]) - (float)in_ECX[0xd9]) * 0.5 +
                        (float)in_ECX[0xd9]);
  }
  ExceptionList = local_1c;
  return;
}

