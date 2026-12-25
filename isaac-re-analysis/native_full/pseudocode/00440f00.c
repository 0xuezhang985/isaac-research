/* Static decompiler output; not original source. Address 0x00440f00 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int * FUN_00440f00(void)

{
  byte bVar1;
  void *pvVar2;
  char cVar3;
  uint uVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  float *pfVar8;
  byte *pbVar9;
  byte *pbVar10;
  uint uVar11;
  int **ppiVar12;
  float *pfVar13;
  int iVar14;
  int *in_ECX;
  int *piVar15;
  char *pcVar16;
  code *pcVar17;
  bool bVar18;
  float10 fVar19;
  int *piVar20;
  undefined1 *puVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined1 local_120 [4];
  int local_11c;
  int *local_114;
  int local_110;
  int *local_10c;
  float local_108;
  float local_104;
  float local_100;
  int *local_fc;
  char local_f8 [4];
  int local_f4;
  float local_f0;
  int *local_ec;
  float local_e8;
  int *local_e4;
  float local_e0;
  float local_dc;
  int local_d8;
  float local_d4;
  int *local_d0;
  int *local_cc;
  int *local_c8;
  float local_c4;
  undefined1 local_c0 [4];
  int local_bc;
  float local_b8;
  int *local_b4;
  int *local_b0;
  int *local_ac [12];
  undefined4 local_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 local_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  float fStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  float local_2c;
  undefined4 local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  pvVar2 = ExceptionList;
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af2386;
  local_1c = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  local_d8 = (int)(float)in_ECX[0xe9] - (int)(float)in_ECX[0xe8];
  local_110 = DAT_00c71678[0x60c0];
  iVar7 = in_ECX[0x2dd];
  local_24 = uVar4;
  if (iVar7 == 1) {
    if (in_ECX[0x2d9] != 0x12) {
      return (int *)0x1;
    }
    ExceptionList = &local_1c;
    in_ECX[0xdb] = 0x3f4ccccd;
    in_ECX[0xd8] = (int)((float)in_ECX[0xe7] * 0.0 + (float)in_ECX[0xd8]);
    in_ECX[0xd9] = (int)((float)in_ECX[0xe7] * 0.4 + (float)in_ECX[0xd9]);
    if (in_ECX[0x1f] == 0) {
      ExceptionList = pvVar2;
      return (int *)0x1;
    }
    puStack_20 = &stack0xfffffffc;
    piVar5 = (int *)FUN_0040add0("Explosion");
    ExceptionList = local_1c;
    return piVar5;
  }
  local_dc = *(float *)(local_110 + 0x14);
  local_104 = *(float *)(local_110 + 0x18);
  local_e0 = *(float *)(local_110 + 0x1c);
  local_c4 = *(float *)(local_110 + 0x20);
  if ((iVar7 == 4) || (iVar7 == 2)) {
    piVar5 = (int *)in_ECX[0x2fb];
    if (piVar5 == (int *)0x0) {
      return (int *)0x0;
    }
    if (in_ECX[0x2d9] == 0x10) {
      ExceptionList = &local_1c;
      FUN_006b6af0(&local_b8,&DAT_00b1d34c);
      if ((local_b8 != DAT_00c7b640) || ((float)local_b4 != DAT_00c7b644)) {
        iVar7 = in_ECX[0x2fb];
        iVar14 = FUN_0040b220(4);
        *(undefined4 *)(iVar7 + 0xfc) = *(undefined4 *)(iVar14 + 0x54);
        fVar22 = (float)in_ECX[0xd0];
        piVar5 = (int *)in_ECX[0x2fb];
        piVar5[0xcf] = (int)(local_b8 + (float)in_ECX[0xcf]);
        piVar5[0xd0] = (int)(fVar22 + (float)local_b4);
        ExceptionList = local_1c;
        return piVar5;
      }
      piVar5 = (int *)in_ECX[0x2fb];
    }
    piVar5[0x3f] = 0;
    ExceptionList = local_1c;
    return piVar5;
  }
  ExceptionList = &local_1c;
  local_10c = in_ECX;
  puStack_20 = &stack0xfffffffc;
  if (*(char *)((int)in_ECX + 0x173) != '\0') {
    local_c8 = (int *)0x2b2;
    puStack_20 = &stack0xfffffffc;
    FUN_00956780(uVar4);
    FUN_0092dc30(local_c8,0x3f800000,2,0,0x3f800000,0);
    local_b8 = -8.0;
    local_b4 = (int *)0xc1500000;
    uVar6 = FUN_006eef60();
    local_f0 = (float)in_ECX[0xcf] + 0.0;
    local_ec = (int *)((float)in_ECX[0xd0] - 60.0);
    piVar5 = (int *)FUN_00428b20(1000,199,&local_f0,&local_b8,0,0,uVar6);
    iVar7 = FUN_006be840();
    if (*(float *)(iVar7 + 0x33c) <= (float)in_ECX[0xcf] &&
        (float)in_ECX[0xcf] != *(float *)(iVar7 + 0x33c)) {
      piVar5[0xd8] = 0x41000000;
      piVar5[0xd9] = -0x3eb00000;
      *(undefined1 *)(piVar5 + 0x52) = 1;
    }
    (**(code **)(*piVar5 + 0xc))();
  }
  piVar5 = DAT_00c71678;
  local_108 = 1.0;
  switch(in_ECX[0x2d9]) {
  case 0:
    in_ECX[0x2d9] = 3;
    piVar5 = in_ECX + 0xcf;
    in_ECX[0xcd] = *piVar5;
    in_ECX[0xce] = in_ECX[0xd0];
    in_ECX[0x106] = *piVar5;
    in_ECX[0x107] = in_ECX[0xd0];
    piVar20 = (int *)FUN_0067f070(&local_b8);
    piVar15 = (int *)(DAT_00c7169c + 0x29fbc);
    fVar22 = (float)piVar20[1];
    iVar7 = *piVar20;
    in_ECX[0x3c6] = in_ECX[0x3c6] | 0xb;
    in_ECX[0x5a] = in_ECX[0x5a] | 0x44000000;
    in_ECX[0x108] = iVar7;
    in_ECX[0x109] = (int)(fVar22 * 0.5);
    in_ECX[0x10f] = 0;
    in_ECX[0x5b] = in_ECX[0x5b];
    in_ECX[0x104] = 0;
    in_ECX[0x2f0] = 0;
    piVar15[*piVar15 * 0x61 + 0x5c] = 0;
    FUN_007e2280(2,0);
    uVar6 = FUN_006eef60();
    iVar7 = FUN_00428b20(1000,0xa6,piVar5,&DAT_00c7b640,in_ECX,0,uVar6);
    uVar6 = FUN_004238f0(0x3f800000);
    FUN_004073d0(uVar6);
    fVar22 = DAT_00c3793c;
    fVar23 = DAT_00c37940 * 2.0;
    *(undefined4 *)(iVar7 + 0x454) = 0x3de147ae;
    *(undefined4 *)(iVar7 + 0x458) = 0x3de147ae;
    *(float *)(iVar7 + 0xe8) = fVar23;
    *(float *)(iVar7 + 0xe4) = fVar22 * 2.0;
    if (*(int *)(iVar7 + 0x3bc) != 0) {
      local_ac[0] = (int *)(iVar7 + 0x3bc);
      FUN_004cf210(local_ac);
    }
    *(undefined4 *)(iVar7 + 0x3bc) = in_ECX;
    FUN_004cdcf0((undefined4 *)(iVar7 + 0x3bc));
    if (in_ECX[0x2fb] != 0) {
      local_ac[0] = in_ECX + 0x2fb;
      FUN_004cf210(local_ac);
    }
    in_ECX[0x2fb] = iVar7;
    FUN_004cdcf0(in_ECX + 0x2fb);
    break;
  case 3:
    if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
      FUN_0040a380(&DAT_00b1bc54,0);
    }
    in_ECX[0xdb] = 0x3f4ccccd;
    local_ac[0] = (int *)FUN_006be840();
    fVar23 = (float)in_ECX[0xd0] - (float)local_ac[0][0xd0];
    local_e4 = (int *)ABS((float)local_ac[0][0xd0] - (float)in_ECX[0xd0]);
    fVar22 = (float)in_ECX[0xcf] - (float)local_ac[0][0xcf];
    local_c8 = (int *)ABS((float)local_ac[0][0xcf] - (float)in_ECX[0xcf]);
    fVar22 = fVar23 * fVar23 + fVar22 * fVar22;
    FUN_00435a50();
    pfVar13 = (float *)(in_ECX + 0x108);
    ppiVar12 = &local_e4;
    if ((float)local_c8 <= (float)local_e4) {
      ppiVar12 = &local_c8;
    }
    local_c8 = (int *)((160.0 - (float)*ppiVar12) / fVar22);
    if ((float)local_c8 <= 0.0) {
      local_c8 = (int *)0x0;
    }
    if (1.0 <= (float)local_c8) {
      local_c8 = (int *)0x3f800000;
    }
    fVar22 = (float)local_c8 * 0.8 + 0.55;
    in_ECX[0xd9] = (int)(fVar22 * (float)in_ECX[0x109] * (float)in_ECX[0xe7] + (float)in_ECX[0xd9]);
    in_ECX[0xd8] = (int)(fVar22 * *pfVar13 * (float)in_ECX[0xe7] + (float)in_ECX[0xd8]);
    if (in_ECX[0x10f] < 1) {
      uVar4 = FUN_006eef60();
      fVar22 = 1e+06;
      in_ECX[0x10f] = (int)((1.0 - (float)local_c8 * 0.6) * ((float)(uVar4 % 0x14 + 0x14) + 0.0));
      local_b4 = (int *)local_ac[0][0xcf];
      local_fc = (int *)local_ac[0][0xd0];
      uVar4 = 0;
      local_ec = (int *)(local_dc + 60.0);
      local_e4 = local_b4;
      local_d0 = local_fc;
      do {
        piVar20 = (int *)(*(float *)((int)&DAT_00c5c55c + uVar4) * 120.0 + (float)local_b4);
        piVar5 = (int *)(*(float *)((int)&DAT_00c5c560 + uVar4) * 120.0 + (float)local_fc);
        fVar23 = ((float)in_ECX[0xd0] - (float)piVar5) * ((float)in_ECX[0xd0] - (float)piVar5) +
                 ((float)in_ECX[0xcf] - (float)piVar20) * ((float)in_ECX[0xcf] - (float)piVar20);
        if (((((float)piVar20 < (float)local_ec) || (local_e0 - 60.0 < (float)piVar20)) ||
            ((float)piVar5 < local_104 + 60.0)) || (local_c4 - 60.0 < (float)piVar5)) {
          fVar23 = 1e+06;
        }
        if (fVar23 < fVar22) {
          fVar22 = fVar23;
          local_e4 = piVar20;
          local_d0 = piVar5;
        }
        uVar4 = uVar4 + 8;
      } while (uVar4 < 0x20);
      in_ECX[0x106] = (int)local_e4;
      in_ECX[0x107] = (int)local_d0;
      pfVar8 = (float *)FUN_0067f070(&local_b8);
      fVar22 = pfVar8[1];
      in_ECX[0x106] = (int)(*pfVar8 * 20.0 * (1.0 - (float)local_c8) + (float)in_ECX[0x106]);
      in_ECX[0x107] = (int)(fVar22 * 20.0 * (1.0 - (float)local_c8) + (float)in_ECX[0x107]);
    }
    else {
      in_ECX[0x10f] = in_ECX[0x10f] - local_d8;
    }
    local_d0 = (int *)in_ECX[0xcf];
    local_ec = (int *)((float)in_ECX[0x106] - (float)local_d0);
    local_e4 = (int *)((float)in_ECX[0x107] - (float)in_ECX[0xd0]);
    if (((float)local_ec == DAT_00c7b640) && ((float)local_e4 == DAT_00c7b644)) {
      fVar22 = (float)in_ECX[0x108];
    }
    else {
      fVar22 = (float)in_ECX[0xe9] * 0.01;
      FUN_0041d520();
      piVar20 = (int *)(fVar22 * 30.0 * 0.017453292);
      local_b4 = piVar20;
      FUN_0041d540();
      piVar5 = local_b4;
      local_fc = piVar20;
      FUN_0041d520();
      fVar23 = (float)local_c8 * (float)local_c8 * 0.0019999999 + 0.001;
      fVar22 = ((float)local_ec * (float)local_fc - (float)piVar5 * (float)local_e4) * fVar23 *
               (float)in_ECX[0xe7] + *pfVar13;
      *pfVar13 = fVar22;
      in_ECX[0x109] =
           (int)(((float)local_ec * (float)piVar5 + (float)local_fc * (float)local_e4) * fVar23 *
                 (float)in_ECX[0xe7] + (float)in_ECX[0x109]);
      local_d0 = (int *)in_ECX[0xcf];
    }
    local_104 = local_104 + 100.0;
    if (local_dc + 80.0 <= (float)local_d0) {
      if (local_e0 - 80.0 < (float)local_d0) {
        fVar23 = ((local_e0 - 80.0) - (float)local_d0) * 0.01 * (float)in_ECX[0xe7];
        goto LAB_004418c1;
      }
    }
    else {
      fVar23 = ((local_dc + 80.0) - (float)local_d0) * 0.01 * (float)in_ECX[0xe7];
LAB_004418c1:
      fVar22 = fVar23 + fVar22;
      *pfVar13 = fVar22;
    }
    fVar23 = (float)in_ECX[0xd0];
    if (local_104 <= fVar23) {
      if (local_c4 - 100.0 < fVar23) {
        in_ECX[0x109] =
             (int)(((local_c4 - 100.0) - fVar23) * 0.01 * (float)in_ECX[0xe7] + (float)in_ECX[0x109]
                  );
      }
    }
    else {
      in_ECX[0x109] =
           (int)((local_104 - fVar23) * 0.01 * (float)in_ECX[0xe7] + (float)in_ECX[0x109]);
    }
    fVar22 = (float)in_ECX[0x109] * (float)in_ECX[0x109] + fVar22 * fVar22;
    local_e4 = local_d0;
    FUN_00435a50();
    piVar5 = local_d0;
    piVar20 = local_e4;
    if (1.0 < fVar22) {
      FUN_00a0ffc0();
      piVar5 = (int *)in_ECX[0xcf];
      piVar20 = (int *)in_ECX[0xcf];
    }
    if ((float)local_ac[0][0xcf] <= (float)piVar5 + 10.0) {
      if ((float)local_ac[0][0xcf] < (float)piVar5 - 10.0) {
        *(undefined1 *)(in_ECX + 0x52) = 0;
      }
    }
    else {
      *(undefined1 *)(in_ECX + 0x52) = 1;
    }
    iVar7 = in_ECX[0x104];
    in_ECX[0x104] = iVar7 + local_d8;
    if (0x3b < iVar7 + local_d8) {
      if (2 < in_ECX[0x2f0]) {
        if ((float)piVar20 <= (local_e0 + local_dc) * 0.5) {
          puVar21 = &DAT_bf800000;
        }
        else {
          puVar21 = (undefined1 *)0x3f800000;
        }
        in_ECX[0x2ec] = (int)puVar21;
        in_ECX[0x2ed] = 0;
        in_ECX[0x30d] = 0x3dcccccd;
        *(bool *)(in_ECX + 0x52) = 0.0 < (float)puVar21;
        in_ECX[0x2d9] = 9;
        goto LAB_0044364a;
      }
      FUN_0040a380("SummonStart",0);
      in_ECX[0x2d9] = 8;
      iVar7 = FUN_006be840();
      *(bool *)(in_ECX + 0x52) =
           (float)in_ECX[0xcf] <= *(float *)(iVar7 + 0x33c) &&
           *(float *)(iVar7 + 0x33c) != (float)in_ECX[0xcf];
      in_ECX[0x2f0] = in_ECX[0x2f0] + 1;
      goto LAB_00443654;
    }
    break;
  case 7:
    FUN_0040a380(&DAT_00b1bc54,0);
    fVar22 = (float)in_ECX[0xe7];
    in_ECX[0xd8] = (int)((float)in_ECX[0x30d] * (float)in_ECX[0x2ec] * fVar22 + (float)in_ECX[0xd8])
    ;
    fVar23 = (float)in_ECX[0x30d] - fVar22 * 0.07;
    in_ECX[0xd9] = (int)((float)in_ECX[0x2ed] * (float)in_ECX[0x30d] * fVar22 + (float)in_ECX[0xd9])
    ;
    if (fVar23 <= 0.2) {
      fVar23 = 0.2;
    }
    in_ECX[0x30d] = (int)fVar23;
    if (0.1 < fVar23) {
      fVar22 = (float)in_ECX[0xcf];
      if ((char)in_ECX[0x52] == '\0') {
        fVar23 = local_e0 - 200.0;
        bVar18 = fVar23 < fVar22;
      }
      else {
        fVar23 = local_dc + 200.0;
        bVar18 = fVar22 < fVar23;
      }
      if (bVar18 || fVar22 == fVar23) break;
    }
    local_ac[0] = (int *)0x2b4;
    FUN_00956780();
    FUN_0092dc30(local_ac[0],0x3f800000,2,0,0x3f800000,0);
    in_ECX[0x2d9] = 3;
LAB_0044364a:
    in_ECX[0x2f0] = 0;
LAB_00443654:
    in_ECX[0x104] = 0;
    break;
  case 8:
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.8);
    if (in_ECX[0x104] < 0) {
      if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
        FUN_0040a380(&DAT_00b1bc54,0);
        in_ECX[0x2d9] = 3;
        goto LAB_00443654;
      }
    }
    else {
      if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
        FUN_0040a380("SummonLoop",0);
      }
      cVar3 = FUN_0040b030("Shoot");
      if (cVar3 != '\0') {
        iVar7 = FUN_006be840();
        local_b8 = *(float *)(iVar7 + 0x33c) - (float)in_ECX[0xcf];
        local_b4 = (int *)(*(float *)(iVar7 + 0x340) - (float)in_ECX[0xd0]);
        pfVar13 = (float *)FUN_00a10030(&local_f0);
        fVar22 = pfVar13[1];
        in_ECX[0x2ec] = (int)(*pfVar13 * 500.0);
        in_ECX[0x2ed] = (int)(fVar22 * 500.0);
        in_ECX[0x104] = 1;
        FUN_006d6ba0(0x2b7,0x3f800000,2,0,0x3f800000);
        FUN_006d6ba0(0x109,0x3f800000,2,0,0x3f800000);
      }
      iVar7 = in_ECX[0x104];
      if ((0 < iVar7) && (local_ac[0] = (int *)0x0, 0 < local_d8)) {
        do {
          piVar20 = (int *)((float)(iVar7 + -6) * 20.0 * 0.017453292);
          local_b4 = piVar20;
          FUN_0041d540();
          piVar5 = local_b4;
          local_ec = piVar20;
          FUN_0041d520();
          local_d4 = (float)local_ec * (float)in_ECX[0x2ec] - (float)piVar5 * (float)in_ECX[0x2ed];
          local_d0 = (int *)((float)local_ec * (float)in_ECX[0x2ed] +
                            (float)piVar5 * (float)in_ECX[0x2ec]);
          FUN_0096fd60(&local_100,in_ECX + 0xcf,&local_d4,&DAT_00c7b640,0,0xc2480000);
          uVar6 = FUN_006eef60();
          piVar5 = (int *)FUN_00428b20(0x3b7,0x29,&local_100,&DAT_00c7b640,in_ECX,0,uVar6);
          local_c8 = (int *)((float)in_ECX[0xcf] - local_100);
          local_c4 = (float)in_ECX[0xd0] - (float)local_fc;
          fVar22 = (float)local_c8 * (float)local_c8 + local_c4 * local_c4;
          FUN_00435a50();
          if (0.0 < fVar22) {
            local_c8 = (int *)((float)local_c8 * (1.0 / fVar22));
            local_c4 = local_c4 * (1.0 / fVar22);
          }
          iVar7 = FUN_006eef60();
          piVar5[0x5a] = piVar5[0x5a] & 0xfffffffb;
          piVar5[0x5b] = piVar5[0x5b] | 0x80;
          local_30 = 0x3f800000;
          local_2c = 1.0;
          local_28 = 0x3f800000;
          fVar22 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                   2.3283064e-10 * 0.2 + 1.0;
          piVar5[0xcd] = (int)((float)local_c8 * fVar22);
          piVar5[0xce] = (int)(local_c4 * fVar22);
          local_50 = 0x3f800000;
          uStack_4c = 0x3f800000;
          uStack_48 = 0x3f800000;
          fStack_44 = 0.0;
          local_40 = 0;
          uStack_3c = 0;
          uStack_38 = 0;
          uStack_34 = 0;
          (**(code **)(*piVar5 + 0x3c))(&local_50,8,0xff,1,1);
          (**(code **)(*piVar5 + 0xc))();
          piVar5[0x104] = 0x10 - in_ECX[0x104];
          if (10 < in_ECX[0x104]) {
            in_ECX[0x104] = -1;
            FUN_0040a380("SummonEnd",0);
            break;
          }
          local_ac[0] = (int *)((int)local_ac[0] + 1);
          iVar7 = in_ECX[0x104] + 1;
          in_ECX[0x104] = iVar7;
        } while ((int)local_ac[0] < local_d8);
      }
    }
    break;
  case 9:
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.8);
    if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
      FUN_0040a380("SummonLoop",0);
    }
    cVar3 = FUN_0040a4d0("SummonLoop");
    if (cVar3 != '\0') {
      fVar19 = (float10)FUN_0092e6e0(0x2d9);
      local_b4 = (int *)(float)fVar19;
      if ((float)local_b4 < 1.0) {
        FUN_0092e620(0x2d9,(float)local_b4 + 0.05,0x3f800000);
      }
    }
    fVar22 = (float)in_ECX[0x30d];
    if (in_ECX[0x2f0] == 0) {
      in_ECX[0xd8] = (int)(fVar22 * (float)in_ECX[0x2ec] * (float)in_ECX[0xe7] + (float)in_ECX[0xd8]
                          );
      in_ECX[0xd9] = (int)(fVar22 * (float)in_ECX[0x2ed] * (float)in_ECX[0xe7] + (float)in_ECX[0xd9]
                          );
      fVar22 = (float)in_ECX[0xe7] * 0.1 + (float)in_ECX[0x30d];
      if (4.0 <= fVar22) {
        fVar22 = 4.0;
      }
      in_ECX[0x30d] = (int)fVar22;
      if ((in_ECX[0x104] == 0) &&
         (((0.0 < (float)in_ECX[0x2ec] && (local_e0 - 100.0 < (float)in_ECX[0xcf])) ||
          (((float)in_ECX[0x2ec] < 0.0 &&
           ((float)in_ECX[0xcf] <= local_dc + 100.0 && local_dc + 100.0 != (float)in_ECX[0xcf]))))))
      {
        in_ECX[0x104] = 1;
      }
      fVar22 = (float)in_ECX[0x2ec];
      pfVar13 = (float *)(in_ECX + 0xcf);
      if (((0.0 < fVar22) && (local_e0 + 200.0 < *pfVar13)) ||
         ((fVar22 < 0.0 && (*pfVar13 <= local_dc - 200.0 && local_dc - 200.0 != *pfVar13)))) {
        in_ECX[0x2f0] = 1;
        fVar23 = local_e0 + 200.0;
        if (fVar22 <= 0.0) {
          fVar23 = local_dc - 200.0;
        }
        *pfVar13 = fVar23;
        *(bool *)(in_ECX + 0x52) = (char)in_ECX[0x52] == '\0';
        in_ECX[0xd0] = (int)((local_c4 + local_104) * 0.5);
        FUN_0040a380("SummonLoop",0);
        local_ac[0] = (int *)0x2b8;
        FUN_00956780();
        FUN_0092dc30(local_ac[0],0x3f800000,2,0,0x3f800000,0);
      }
    }
    else {
      in_ECX[0xd8] = (int)((float)in_ECX[0xd8] - fVar22 * (float)in_ECX[0x2ec] * (float)in_ECX[0xe7]
                          );
      in_ECX[0xd9] = (int)((float)in_ECX[0xd9] - (float)in_ECX[0x2ed] * fVar22 * (float)in_ECX[0xe7]
                          );
      fVar22 = (float)in_ECX[0x30d] - (float)in_ECX[0xe7] * 0.07;
      if (fVar22 <= 0.2) {
        fVar22 = 0.2;
      }
      in_ECX[0x30d] = (int)fVar22;
    }
    cVar3 = FUN_0040b030("Shoot");
    if (cVar3 != '\0') {
      FUN_006d6ba0(0x70,0x3f800000,2,0,0x3f800000);
      FUN_006d6ba0(0x109,0x3f800000,2,0,0x3f800000);
      iVar7 = FUN_006be840();
      local_b8 = *(float *)(iVar7 + 0x33c) - (float)in_ECX[0xcf];
      local_b4 = (int *)(*(float *)(iVar7 + 0x340) - (float)in_ECX[0xd0]);
      FUN_00a10030(&local_d4);
      local_ac[0] = (int *)0xfffffffe;
      do {
        piVar20 = (int *)((float)(int)local_ac[0] * 22.5 * 0.017453292);
        local_b4 = piVar20;
        FUN_0041d540();
        piVar5 = local_b4;
        local_ec = piVar20;
        FUN_0041d520();
        local_100 = ((float)local_ec * local_d4 - (float)piVar5 * (float)local_d0) * 8.0;
        local_fc = (int *)(((float)piVar5 * local_d4 + (float)local_ec * (float)local_d0) * 8.0);
        uVar6 = FUN_006eef60();
        local_e8 = local_100 + local_100 + (float)in_ECX[0xcf];
        local_e4 = (int *)((float)local_fc + (float)local_fc + (float)in_ECX[0xd0]);
        piVar5 = (int *)FUN_00428b20(0x3b7,0x29,&local_e8,&local_100,in_ECX,0,uVar6);
        piVar5[0x5a] = piVar5[0x5a] & 0xfffffffb;
        piVar5[0xcd] = (int)(local_100 * 0.1);
        piVar5[0xce] = (int)((float)local_fc * 0.1);
        piVar5[0x5b] = piVar5[0x5b];
        local_50 = 0x3f800000;
        uStack_4c = 0x3f800000;
        uStack_48 = 0x3f800000;
        fStack_44 = 1.0;
        piVar5[0xd5] = 1000;
        local_30 = 0x3f800000;
        local_2c = 1.0;
        local_40 = 0;
        uStack_3c = 0;
        uStack_38 = 0;
        uStack_34 = 0;
        local_28 = 0x3f800000;
        (**(code **)(*piVar5 + 0x3c))(&local_50,8,0xff,1,1);
        (**(code **)(*piVar5 + 0xc))();
        local_ac[0] = (int *)((int)local_ac[0] + 2);
        piVar5[0x104] = 0xf;
      } while ((int)local_ac[0] < 3);
    }
    iVar7 = in_ECX[0x104];
    if ((0 < iVar7) && (local_e4 = (int *)0x0, 0 < local_d8)) {
      do {
        if (iVar7 % 0x2d == 0) {
          if ((float)in_ECX[0x2ec] <= 0.0) {
            local_d0 = (int *)(local_dc - 100.0);
          }
          else {
            local_d0 = (int *)(local_e0 + 100.0);
          }
          local_ac[0] = (int *)0x2b8;
          FUN_00956780();
          FUN_0092dc30(local_ac[0],0x3f800000,2,0,0x3f800000,0);
          local_ac[0] = (int *)0x0;
          do {
            iVar7 = 1000;
            local_cc = local_d0;
            local_b4 = (int *)(float)(int)local_ac[0];
            local_c8 = (int *)((float)local_b4 * 110.0 + 120.0);
            if (((uint)local_ac[0] & 1) != 0) {
              iVar7 = -1000;
              local_cc = (int *)((float)in_ECX[0x2ec] * 80.0 + (float)local_d0);
            }
            uVar6 = FUN_006eef60();
            local_f0 = (float)in_ECX[0x2ec] * -40.0;
            local_ec = (int *)((float)in_ECX[0x2ed] * -40.0);
            piVar5 = (int *)FUN_00428b20(0x3b7,0x2a,&local_cc,&local_f0,in_ECX,0,uVar6);
            piVar5[0xd5] = iVar7;
            iVar7 = in_ECX[0x104];
            piVar5[0xce] = 0;
            piVar5[0xcd] = (int)(((float)iVar7 * 3.1415927) / 180.0 + (float)local_b4 * 2.3561945);
            (**(code **)(*piVar5 + 0xc))();
            local_ac[0] = (int *)((int)local_ac[0] + 1);
          } while ((int)local_ac[0] < 4);
          iVar7 = in_ECX[0x104];
        }
        if (((0x16d < iVar7) && (pbVar9 = (byte *)in_ECX[0x1f], pbVar9 != (byte *)0x0)) &&
           (pbVar9[0x34] != 0)) {
          if (pbVar9 != (byte *)0x0) {
            pbVar10 = pbVar9;
            if (0xf < *(uint *)(pbVar9 + 0x14)) {
              pbVar10 = *(byte **)pbVar9;
            }
            pcVar16 = "SummonEnd";
            do {
              bVar1 = *pbVar10;
              bVar18 = bVar1 < (byte)*pcVar16;
              if (bVar1 != *pcVar16) {
LAB_004425f0:
                uVar4 = -(uint)bVar18 | 1;
                goto LAB_004425f5;
              }
              if (bVar1 == 0) break;
              bVar1 = pbVar10[1];
              bVar18 = bVar1 < (byte)pcVar16[1];
              if (bVar1 != pcVar16[1]) goto LAB_004425f0;
              pbVar10 = pbVar10 + 2;
              pcVar16 = pcVar16 + 2;
            } while (bVar1 != 0);
            uVar4 = 0;
LAB_004425f5:
            if ((uVar4 == 0) && ((pbVar9[0x34] == 0 || ((char)in_ECX[0x23] != '\0'))))
            goto LAB_0044262c;
          }
          cVar3 = FUN_0040a5d0("SummonEnd",1);
          if (cVar3 != '\0') {
            FUN_0040a1b0();
            *(undefined1 *)(in_ECX + 0x23) = 1;
          }
        }
LAB_0044262c:
        if (0x17c < in_ECX[0x104]) {
          pbVar9 = (byte *)in_ECX[0x1f];
          if (pbVar9 == (byte *)0x0) goto LAB_004426b8;
          if (0xf < *(uint *)(pbVar9 + 0x14)) {
            pbVar9 = *(byte **)pbVar9;
          }
          pcVar16 = "SwingPrepare";
          goto LAB_00442680;
        }
        iVar7 = in_ECX[0x104] + 1;
        local_e4 = (int *)((int)local_e4 + 1);
        in_ECX[0x104] = iVar7;
      } while ((int)local_e4 < local_d8);
    }
    break;
  case 10:
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.8);
    in_ECX[0xd8] = (int)(((float)in_ECX[0xcd] - (float)in_ECX[0xcf]) * 0.1 * (float)in_ECX[0xe7] +
                        (float)in_ECX[0xd8]);
    in_ECX[0xd9] = (int)(((float)in_ECX[0xce] - (float)in_ECX[0xd0]) * 0.1 * (float)in_ECX[0xe7] +
                        (float)in_ECX[0xd9]);
    if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
      FUN_0040a380("SwingPrepareLoop",0);
    }
    cVar3 = FUN_0040b030("Shoot");
    if (cVar3 != '\0') {
      local_ac[0] = (int *)0x2da;
      FUN_00956780();
      FUN_0092dc30(local_ac[0],0x3f800000,2,0,0x3f800000,0);
      FUN_006d0c60(local_f8,0x3b7,0x2a);
      local_14 = 0;
      local_ac[0] = (int *)0x0;
      iVar7 = local_f4;
      piVar5 = local_ec;
      if (local_ec != (int *)0x0) {
        do {
          iVar14 = *(int *)(iVar7 + (int)local_ac[0] * 4);
          if ((iVar14 != 0) &&
             ((((iVar7 = local_f4, 1 < DAT_00c71678[0x9985] && (*(int *)(iVar14 + 0x28) == 1)) ||
               (*(int *)(iVar14 + 0x28) - 10U < 0x3de)) && (*(int **)(iVar14 + 0x3c8) == in_ECX))))
          {
            *(undefined4 *)(iVar14 + 0xb64) = 5;
            cVar3 = FUN_0040a5d0("DieStart",1);
            iVar7 = local_f4;
            piVar5 = local_ec;
            if (cVar3 != '\0') {
              FUN_0040a1b0();
              *(undefined1 *)(iVar14 + 0x8c) = 1;
              iVar7 = local_f4;
              piVar5 = local_ec;
            }
          }
          local_ac[0] = (int *)((int)local_ac[0] + 1);
        } while (local_ac[0] < piVar5);
      }
      FUN_006d6ba0(0x2b3,0x3f800000,2,0,0x3f800000);
      local_ac[0] = (int *)0x0;
      do {
        local_b4 = (int *)((float)(int)local_ac[0] * 120.0 - 90.0);
        uVar6 = FUN_006eef60();
        piVar5 = (int *)FUN_00428b20(0x3b7,0x29,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,1,uVar6);
        local_7c = 0x3f4ccccd;
        uStack_78 = 0x3f4ccccd;
        uStack_74 = 0x3f4ccccd;
        uStack_70 = 0x3f800000;
        local_5c = 0xbdcccccd;
        local_6c = 0;
        uStack_68 = 0;
        uStack_64 = 0;
        uStack_60 = 0;
        local_58 = 0xbdcccccd;
        local_54 = 0xbdcccccd;
        (**(code **)(*piVar5 + 0x3c))(&local_7c,0xffffffff,0xff,0,1);
        local_5c = 0;
        local_6c = 0;
        uStack_68 = 0;
        uStack_64 = 0;
        uStack_60 = 0;
        local_58 = 0;
        local_54 = 0;
        local_7c = 0;
        uStack_78 = 0;
        uStack_74 = 0;
        uStack_70 = 0x3f800000;
        (**(code **)(*piVar5 + 0x3c))(&local_7c,8,0xff,1,1);
        piVar5[0x5a] = piVar5[0x5a] & 0xfffffffb;
        piVar5[0x5b] = piVar5[0x5b];
        piVar5[0x62] = 0;
        piVar5[0xcd] = 0x42700000;
        piVar5[0xce] = (int)local_b4;
        (**(code **)(*piVar5 + 0xc))();
        local_ac[0] = (int *)((int)local_ac[0] + 1);
        piVar5[0xd5] = 1000;
      } while ((int)local_ac[0] < 3);
      local_14 = 0xffffffff;
      in_ECX[0x104] = 1;
      if (local_f8[0] == '\0') {
        local_14 = 1;
        FUN_00a648b0(0,0);
        local_14 = 0xffffffff;
      }
    }
    iVar7 = in_ECX[0x104];
    local_108 = (60.0 - (float)iVar7) / 60.0;
    if (local_108 <= 0.0) {
      local_108 = 0.0;
    }
    if (1.0 <= local_108) {
      local_108 = 1.0;
    }
    if ((0 < iVar7) && (in_ECX[0x104] = iVar7 + local_d8, 0x3c < iVar7 + local_d8)) {
      in_ECX[0x2d9] = 0x10;
      in_ECX[0x62] = 0;
      *(undefined1 *)((int)in_ECX + 0x171) = 0;
      in_ECX[0x2ee] = 0x3f000000;
      in_ECX[0x2ef] = 0x3f000000;
      goto LAB_0044364a;
    }
    break;
  case 0x10:
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.8);
    piVar5[0x9947] = in_ECX[0x2ee];
    piVar5[0x9945] = 300;
    fVar22 = (float)in_ECX[0x2ee];
    fVar23 = (float)in_ECX[0x2ef];
    fVar24 = (float)in_ECX[0xe7] * 0.02;
    if (fVar24 < ABS(fVar22 - fVar23)) {
      if (fVar23 <= fVar22) {
        fVar23 = fVar22 - fVar24;
      }
      else {
        fVar23 = fVar22 + fVar24;
      }
    }
    iVar7 = in_ECX[0x104];
    in_ECX[0x2ee] = (int)fVar23;
    if (iVar7 < 1) {
      local_108 = (float)-iVar7 / 10.0;
    }
    else {
      local_108 = ((float)iVar7 - 30.0) / 30.0;
    }
    local_d0 = (int *)0x0;
    if (local_108 <= 0.0) {
      local_108 = 0.0;
    }
    if (1.0 <= local_108) {
      local_108 = 1.0;
    }
    if (0 < local_d8) {
      do {
        in_ECX[0x104] = in_ECX[0x104] + 1;
        iVar7 = in_ECX[0x104];
        if (iVar7 != 0x1e) {
          if (iVar7 == (uint)(in_ECX[0x2f0] == 0) * 8 + 0x34) {
            pbVar9 = (byte *)in_ECX[0x1f];
            if (pbVar9 == (byte *)0x0) {
LAB_00442dbe:
              cVar3 = FUN_0040a5d0("Swing",1);
              if (cVar3 != '\0') {
                FUN_0040a1b0();
                *(undefined1 *)(in_ECX + 0x23) = 1;
              }
            }
            else {
              pbVar10 = pbVar9;
              if (0xf < *(uint *)(pbVar9 + 0x14)) {
                pbVar10 = *(byte **)pbVar9;
              }
              pcVar16 = "Swing";
              do {
                bVar1 = *pbVar10;
                bVar18 = bVar1 < (byte)*pcVar16;
                if (bVar1 != *pcVar16) {
LAB_00442da0:
                  uVar11 = -(uint)bVar18 | 1;
                  goto LAB_00442da5;
                }
                if (bVar1 == 0) break;
                bVar1 = pbVar10[1];
                bVar18 = bVar1 < (byte)pcVar16[1];
                if (bVar1 != pcVar16[1]) goto LAB_00442da0;
                pbVar10 = pbVar10 + 2;
                pcVar16 = pcVar16 + 2;
              } while (bVar1 != 0);
              uVar11 = 0;
LAB_00442da5:
              if ((uVar11 != 0) || ((pbVar9[0x34] != 0 && ((char)in_ECX[0x23] == '\0'))))
              goto LAB_00442dbe;
            }
            local_ac[0] = (int *)0x2b6;
            FUN_00956780(uVar4);
            FUN_0092dc30(local_ac[0],0x3f800000,2,0,0x3f800000,0);
            goto LAB_00442e5d;
          }
          if (iVar7 != 0) goto LAB_00442e5d;
          iVar7 = in_ECX[0x2f0] + 1;
          *(undefined1 *)((int)in_ECX + 0x171) = 0;
          in_ECX[0x62] = 0;
          in_ECX[0x2f0] = iVar7;
          piVar5 = DAT_00c71678;
          if (iVar7 < 4) {
            *(bool *)(in_ECX + 0x52) = (char)in_ECX[0x52] == '\0';
            goto LAB_00442e5d;
          }
          DAT_00c71678[0x9947] = in_ECX[0x2ee];
          piVar5[0x9945] = 0x1e;
          bVar18 = (char)in_ECX[0x52] == '\0';
          if (bVar18) {
            fVar22 = local_e0 + 200.0;
          }
          else {
            fVar22 = local_dc - 200.0;
          }
          in_ECX[0xcf] = (int)fVar22;
          in_ECX[0xd0] = (int)((local_c4 + local_104) * 0.5);
          in_ECX[0xd8] = (int)DAT_00c7b640;
          in_ECX[0xd9] = (int)DAT_00c7b644;
          in_ECX[0x2d9] = 7;
          *(undefined1 *)((int)in_ECX + 0x171) = 1;
          in_ECX[0x62] = 4;
          if (bVar18) {
            puVar21 = &DAT_bf800000;
          }
          else {
            puVar21 = (undefined1 *)0x3f800000;
          }
          in_ECX[0x2ec] = (int)puVar21;
          in_ECX[0x2ed] = 0;
          in_ECX[0x30d] = 0x3dcccccd;
          FUN_006d0c60(local_c0,0x3b7,0x2a);
          piVar5 = (int *)0x0;
          local_14 = 2;
          iVar7 = local_bc;
          if (local_b4 != (int *)0x0) {
            do {
              piVar20 = *(int **)(iVar7 + (int)piVar5 * 4);
              if (((piVar20 != (int *)0x0) &&
                  (((iVar7 = local_bc, 1 < DAT_00c71678[0x9985] && (piVar20[10] == 1)) ||
                   (piVar20[10] - 10U < 0x3de)))) && ((int *)piVar20[0xf2] == in_ECX)) {
                (**(code **)(*piVar20 + 0x28))();
                iVar7 = local_bc;
              }
              piVar5 = (int *)((int)piVar5 + 1);
            } while (piVar5 < local_b4);
          }
          local_14 = 0xffffffff;
          FUN_004175b0();
          break;
        }
        iVar7 = FUN_006be840();
        local_b4 = *(int **)(iVar7 + 0x33c);
        local_ec = *(int **)(iVar7 + 0x340);
        *(undefined1 *)((int)in_ECX + 0x171) = 1;
        in_ECX[0x62] = 4;
        pbVar9 = (byte *)in_ECX[0x1f];
        if (pbVar9 == (byte *)0x0) {
LAB_00442c42:
          cVar3 = FUN_0040a5d0("SwingPrepareLoop",1);
          if (cVar3 != '\0') {
            FUN_0040a1b0();
            *(undefined1 *)(in_ECX + 0x23) = 1;
          }
        }
        else {
          pbVar10 = pbVar9;
          if (0xf < *(uint *)(pbVar9 + 0x14)) {
            pbVar10 = *(byte **)pbVar9;
          }
          pcVar16 = "SwingPrepareLoop";
          do {
            bVar1 = *pbVar10;
            bVar18 = bVar1 < (byte)*pcVar16;
            if (bVar1 != *pcVar16) {
LAB_00442c24:
              uVar11 = -(uint)bVar18 | 1;
              goto LAB_00442c29;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar10[1];
            bVar18 = bVar1 < (byte)pcVar16[1];
            if (bVar1 != pcVar16[1]) goto LAB_00442c24;
            pbVar10 = pbVar10 + 2;
            pcVar16 = pcVar16 + 2;
          } while (bVar1 != 0);
          uVar11 = 0;
LAB_00442c29:
          if ((uVar11 != 0) || ((pbVar9[0x34] != 0 && ((char)in_ECX[0x23] == '\0'))))
          goto LAB_00442c42;
        }
        local_ac[0] = (int *)0x2b5;
        FUN_00956780();
        FUN_0092dc30(local_ac[0],0x3f800000,2,0,0x3f800000,0);
        iVar7 = FUN_006be840();
        if ((char)in_ECX[0x52] == '\0') {
          fVar22 = 280.0;
        }
        else {
          fVar22 = -280.0;
        }
        if (in_ECX[0x2f0] == 0) {
          fVar23 = 1.8;
        }
        else {
          fVar23 = 1.0;
        }
        in_ECX[0xd0] = (int)((float)local_ec + *(float *)(iVar7 + 0x364) * 15.0);
        in_ECX[0xcf] = (int)(fVar23 * fVar22 + (float)local_b4);
        in_ECX[0xd8] = (int)DAT_00c7b640;
        in_ECX[0xd9] = (int)DAT_00c7b644;
LAB_00442e5d:
        local_d0 = (int *)((int)local_d0 + 1);
      } while ((int)local_d0 < local_d8);
    }
    if ((in_ECX[0x1f] != 0) && (cVar3 = FUN_0040add0("Shoot"), cVar3 != '\0')) {
      local_b4 = (int *)0x3f800000;
      local_ec = (int *)((float)in_ECX[0x2ef] + 0.2);
      ppiVar12 = &local_b4;
      if ((float)in_ECX[0x2ef] + 0.2 <= 1.0) {
        ppiVar12 = &local_ec;
      }
      in_ECX[0x2ef] = (int)*ppiVar12;
      FUN_006d6ba0(0xfc,0x3f800000,2,0,0x3f4ccccd);
      FUN_006d6ba0(0x1fa,0x3f800000,2,0,0x3f800000);
      FUN_00703670(4);
      in_ECX[0x104] = -10;
      if ((char)in_ECX[0x52] == '\0') {
        iVar7 = -0x3e700000;
      }
      else {
        iVar7 = 0x41900000;
      }
      in_ECX[0x2ec] = iVar7;
      in_ECX[0x2ed] = 0;
    }
    if ((*(char *)((int)in_ECX + 0x171) != '\0') &&
       (FUN_006b6c20(&uStack_4c,&DAT_00b1d3b0), 0.0 < local_2c)) {
      if (((uint)DAT_00c71678[0x9951] >> 5 & 1) != 0) {
        iVar7 = FUN_006b5f10(1);
        *(undefined4 *)(iVar7 + 4) = 1;
        FUN_0042eef0(&uStack_4c);
      }
      FUN_0041a790(local_120,&uStack_4c,0xffffffff);
      local_14 = 3;
      local_c8 = (int *)0x0;
      if (local_114 != (int *)0x0) {
        do {
          piVar5 = *(int **)(local_11c + (int)local_c8 * 4);
          local_e4 = piVar5;
          if (((piVar5[0x62] != 0) && (piVar5[0x61] != 4)) && (piVar5 != in_ECX)) {
            FUN_006a9ba0(&uStack_78,&DAT_00c7b640);
            local_b4 = (int *)0x0;
            local_b8 = 0.0;
            cVar3 = FUN_00945470(&local_b8);
            if (cVar3 != '\0') {
              local_ac[0] = (int *)((float)piVar5[0xcf] - (float)in_ECX[0xcf]);
              local_d0 = (int *)((float)piVar5[0xd0] - (float)in_ECX[0xd0]);
              fVar22 = (float)local_ac[0] * (float)local_ac[0] + (float)local_d0 * (float)local_d0;
              FUN_00435a50();
              piVar15 = local_d0;
              piVar20 = local_ac[0];
              if (0.0 < fVar22) {
                piVar15 = (int *)((1.0 / fVar22) * (float)local_d0);
                piVar20 = (int *)((1.0 / fVar22) * (float)local_ac[0]);
              }
              piVar5[0xd8] = (int)((float)piVar20 * 10.0 + (float)piVar5[0xd8]);
              piVar5[0xd9] = (int)((float)piVar15 * 10.0 + (float)piVar5[0xd9]);
              if ((piVar5[10] == 1) || (piVar5[10] == 3)) {
                pcVar17 = *(code **)(*piVar5 + 0x20);
                FUN_00431310(in_ECX);
                uVar6 = 0x40000000;
              }
              else {
                pcVar17 = *(code **)(*piVar5 + 0x20);
                FUN_00431310(in_ECX);
                uVar6 = 0x420c0000;
              }
              (*pcVar17)(uVar6,0,0,&uStack_78,0x1e);
            }
          }
          local_c8 = (int *)((int)local_c8 + 1);
        } while (local_c8 < local_114);
      }
      local_14 = 0xffffffff;
      FUN_004175b0();
    }
    iVar7 = in_ECX[0x104];
    if (iVar7 < -5) {
      in_ECX[0xd8] = (int)((float)in_ECX[0xe7] * (float)in_ECX[0x2ec] + (float)in_ECX[0xd8]);
      in_ECX[0xd9] = (int)((float)in_ECX[0xe7] * (float)in_ECX[0x2ed] + (float)in_ECX[0xd9]);
      fVar22 = (float)in_ECX[0xe7];
      fVar23 = 0.8;
      if (fVar22 != 1.0) {
        fVar23 = 0.8 / ((fVar22 + 0.8) - fVar22 * 0.8);
      }
      in_ECX[0x2ed] = (int)(fVar23 * (float)in_ECX[0x2ed]);
      in_ECX[0x2ec] = (int)(fVar23 * (float)in_ECX[0x2ec]);
      iVar7 = in_ECX[0x104];
    }
    if ((0 < iVar7) && (*(char *)((int)in_ECX + 0x171) != '\0')) {
      fVar22 = ((float)iVar7 - 40.0) / 20.0;
      if (fVar22 <= 0.0) {
        fVar22 = 0.0;
      }
      if (1.0 <= fVar22) {
        fVar22 = 1.0;
      }
      local_b4 = (int *)(1.0 - fVar22);
      iVar7 = FUN_006be840();
      local_ec = *(int **)(iVar7 + 0x33c);
      local_fc = *(int **)(iVar7 + 0x340);
      iVar7 = FUN_006be840();
      if ((char)in_ECX[0x52] == '\0') {
        fVar22 = 20.0;
      }
      else {
        fVar22 = -20.0;
      }
      local_c4 = ((*(float *)(iVar7 + 0x364) * 15.0 * (float)local_b4 + (float)local_fc) -
                 (float)in_ECX[0xd0]) * 0.09 * (float)local_b4 * 0.5;
      local_c8 = (int *)(((*(float *)(iVar7 + 0x360) * 15.0 * (float)local_b4 + (float)local_ec +
                          fVar22) - (float)in_ECX[0xcf]) * 0.09 * (float)local_b4);
      fVar23 = local_c4 * local_c4 + (float)local_c8 * (float)local_c8;
      FUN_00435a50();
      fVar22 = local_c4;
      piVar5 = local_c8;
      if ((30.0 < fVar23) && (0.0 < fVar23)) {
        fVar22 = local_c4 * (30.0 / fVar23);
        piVar5 = (int *)((float)local_c8 * (30.0 / fVar23));
      }
      in_ECX[0xd8] = (int)piVar5;
      in_ECX[0xd9] = (int)fVar22;
    }
    break;
  case 99:
    in_ECX[0x2d9] = 7;
    in_ECX[0x2ec] = (int)&DAT_bf800000;
    in_ECX[0x2ed] = 0;
    *(undefined1 *)((int)in_ECX + 0x171) = 1;
    in_ECX[0x62] = 4;
    in_ECX[0x2f0] = 0;
    FUN_0040a380(&DAT_00b1bc54,0);
  }
  goto switchD_0044116f_caseD_1;
  while( true ) {
    bVar1 = pbVar9[1];
    bVar18 = bVar1 < (byte)pcVar16[1];
    if (bVar1 != pcVar16[1]) goto LAB_004426a0;
    pbVar9 = pbVar9 + 2;
    pcVar16 = pcVar16 + 2;
    if (bVar1 == 0) break;
LAB_00442680:
    bVar1 = *pbVar9;
    bVar18 = bVar1 < (byte)*pcVar16;
    if (bVar1 != *pcVar16) {
LAB_004426a0:
      uVar4 = -(uint)bVar18 | 1;
      goto LAB_004426a5;
    }
    if (bVar1 == 0) break;
  }
  uVar4 = 0;
LAB_004426a5:
  if ((uVar4 != 0) || ((*(char *)(in_ECX[0x1f] + 0x34) != '\0' && ((char)in_ECX[0x23] == '\0')))) {
LAB_004426b8:
    cVar3 = FUN_0040a5d0("SwingPrepare",1);
    if (cVar3 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x23) = 1;
    }
  }
  in_ECX[0x104] = 0;
  in_ECX[0x2f0] = 0;
  in_ECX[0x2d9] = 10;
  in_ECX[0xcd] = in_ECX[0xcf];
  in_ECX[0xce] = in_ECX[0xd0];
switchD_0044116f_caseD_1:
  piVar5 = (int *)in_ECX[0x2d9];
  if (piVar5 == (int *)0xa) {
    if (in_ECX[0x104] < 1) goto LAB_00443b10;
    piVar5 = (int *)FUN_006ac760();
    if ((piVar5 != (int *)0x0) && (0.0 < local_108)) {
      iVar7 = FUN_006eef60();
      local_ec = (int *)((float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                         2.3283064e-10 * 0.5 + 1.5);
      pfVar13 = (float *)FUN_0067f070(&local_d4);
      iVar7 = FUN_006eef60();
      fVar22 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) * 2.3283064e-10;
      FUN_00435a50();
      local_b4 = (int *)(fVar22 * *pfVar13);
      local_ac[0] = (int *)(fVar22 * pfVar13[1]);
      local_b0 = local_b4;
      uVar6 = FUN_006eef60();
      local_d4 = (float)in_ECX[0xdc] * (float)local_b4 + (float)in_ECX[0xcf];
      local_d0 = (int *)((float)in_ECX[0xdc] * (float)local_ac[0] + (float)in_ECX[0xd0]);
      piVar5 = (int *)FUN_00428b20(1000,0x3b,&local_d4,&local_b0,in_ECX,0,uVar6);
      piVar5[0xd3] = local_10c[0xd3];
      piVar5[0xd4] = local_10c[0xd4];
      piVar5[0x39] = (int)((float)local_ec + (float)local_ec);
      piVar5[0x3a] = (int)((float)local_ec + (float)local_ec);
      pcVar17 = *(code **)(*piVar5 + 0x3c);
      iVar7 = FUN_006eef60();
      uVar6 = FUN_004238f0((float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                           2.3283064e-10 * 0.2 + 0.2);
      (*pcVar17)(uVar6,0xffffffff,0xff,0,1);
      uVar6 = FUN_004238f0(0);
      (**(code **)(*piVar5 + 0x3c))(uVar6,10,0xff,1,1);
      iVar7 = FUN_006eef60();
      piVar5[0x11d] =
           (int)((float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) * 2.3283064e-10
                 * 10.0 + 2.0);
      uVar4 = FUN_006eef60();
      iVar7 = uVar4 % 0xf + 0xf;
      piVar5[0x117] = iVar7;
      piVar5[0x118] = iVar7;
      (**(code **)(*piVar5 + 0xc))();
      piVar5 = (int *)local_10c[0x2d9];
      in_ECX = local_10c;
      if (piVar5 != (int *)0xa) goto LAB_004438f1;
    }
    if (in_ECX[0x104] < 1) goto LAB_00443b10;
  }
  else {
LAB_004438f1:
    if ((piVar5 != (int *)0x10) &&
       ((piVar5 != (int *)&DAT_00000007 ||
        (piVar5 = DAT_00c71678, (float)DAT_00c71678[0x9946] <= 0.5)))) goto LAB_00443b10;
  }
  iVar7 = FUN_006ac760();
  piVar5 = (int *)0x0;
  if (iVar7 != 0) {
    iVar7 = FUN_006eef60();
    local_b4 = (int *)((float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                       2.3283064e-10 * 0.5 + 1.5);
    FUN_0081e9d0(&local_f0,0);
    uVar6 = FUN_006eef60();
    piVar5 = (int *)FUN_00428b20(1000,0x3b,&local_f0,&DAT_00c7b640,in_ECX,0,uVar6);
    piVar5[0xd3] = local_10c[0xd3];
    piVar5[0xd4] = local_10c[0xd4];
    piVar5[0x39] = (int)((float)local_b4 + (float)local_b4);
    piVar5[0x3a] = (int)((float)local_b4 + (float)local_b4);
    pcVar17 = *(code **)(*piVar5 + 0x3c);
    iVar7 = FUN_006eef60();
    local_30 = 0;
    local_2c = 0.0;
    local_28 = 0;
    local_50 = 0;
    uStack_4c = 0;
    uStack_48 = 0;
    local_40 = 0;
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    fStack_44 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) * 2.3283064e-10 *
                0.15 + 0.1;
    (*pcVar17)(&local_50,0xffffffff,0xff,0,1);
    local_30 = 0;
    local_2c = 0.0;
    local_40 = 0;
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    local_28 = 0;
    local_50 = 0;
    uStack_4c = 0;
    uStack_48 = 0;
    fStack_44 = 0.0;
    (**(code **)(*piVar5 + 0x3c))(&local_50,10,0xff,1,1);
    iVar7 = FUN_006eef60();
    piVar5[0x11d] =
         (int)((float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) * 2.3283064e-10 *
               10.0 + 2.0);
    uVar4 = FUN_006eef60();
    piVar5[0xd5] = 1000;
    iVar7 = uVar4 % 0x14 + 0x14;
    piVar5[0x117] = iVar7;
    piVar5[0x118] = iVar7;
    piVar5 = (int *)(**(code **)(*piVar5 + 0xc))();
  }
LAB_00443b10:
  uVar4 = 0;
  if (local_10c[0x32] != 0) {
    do {
      iVar7 = FUN_0040b220(uVar4);
      fVar22 = local_108;
      if (3 < uVar4) {
        fVar22 = local_108 + local_108;
        if (1.0 <= fVar22) {
          fVar22 = 1.0;
        }
        fVar22 = fVar22 * (float)DAT_00c71678[0x9946] * (float)DAT_00c71678[0x9947];
      }
      *(float *)(iVar7 + 0x54) = fVar22;
      uVar4 = uVar4 + 1;
      piVar5 = local_10c + 0x12;
    } while (uVar4 < (uint)local_10c[0x32]);
  }
  if (local_10c[0x2d9] != 9) {
    local_b4 = (int *)(DAT_00c7169c + 0x2a324);
    iVar7 = *local_b4;
    piVar5 = (int *)((*(int *)(DAT_00c7169c + 0x2a328) - iVar7) / 0x1b8);
    if (0x2d9 < (int)piVar5) {
      if (*(int *)(iVar7 + 0x4e688) == 0) {
        piVar5 = (int *)FUN_00a112c0(1,"[warn] Sound %d has no samples.\n",0x2d9);
      }
      else if (((*(char *)(iVar7 + 0x4e690) != '\0') &&
               (piVar5 = (int *)FUN_0092e560(0x2d9), (char)piVar5 != '\0')) &&
              (0.0 < *(float *)(iVar7 + 0x4e68c))) {
        piVar5 = (int *)FUN_0092e620(0x2d9,*(float *)(iVar7 + 0x4e68c) - 0.05,0x3f800000);
      }
    }
  }
  piVar20 = DAT_00c71678;
  if (*(char *)((int)local_10c + 0x173) != '\0') {
    if (0.0 < (float)DAT_00c71678[0x9946]) {
      DAT_00c71678[0x9947] = DAT_00c71678[0x9946];
      piVar20[0x9945] = 0x1e;
    }
    local_ac[0] = (int *)0x0;
    if (*(int *)(local_110 + 0x1264) != 0) {
      do {
        local_b4 = *(int **)(*(int *)(local_110 + 0x125c) + (int)local_ac[0] * 4);
        if ((local_b4 != (int *)0x0) &&
           ((((1 < DAT_00c71678[0x9985] && (local_b4[10] == 1)) || (local_b4[10] - 10U < 0x3de)) &&
            ((int *)local_b4[0xf2] == local_10c)))) {
          pcVar17 = *(code **)(*local_b4 + 0x24);
          FUN_00431310(local_10c);
          (*pcVar17)(&uStack_78);
        }
        local_ac[0] = (int *)((int)local_ac[0] + 1);
      } while (local_ac[0] < *(int **)(local_110 + 0x1264));
    }
    piVar5 = (int *)FUN_0092e230(0x2d9);
  }
  ExceptionList = local_1c;
  return piVar5;
}

