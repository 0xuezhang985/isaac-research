/* Static decompiler output; not original source. Address 0x00566810 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00566810(void)

{
  float fVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  char cVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  code **ppcVar9;
  undefined4 uVar10;
  float *pfVar11;
  int *piVar12;
  float *pfVar13;
  int *in_ECX;
  uint uVar14;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  float fVar15;
  undefined1 *puVar16;
  float fVar17;
  float fVar18;
  code *pcVar19;
  undefined1 auStack_110 [4];
  code *local_10c;
  float fStack_108;
  float *local_104;
  float local_100;
  float local_fc;
  code *local_f8;
  float local_f4;
  float local_f0;
  float local_ec [2];
  float local_e4;
  float fStack_e0;
  float fStack_dc;
  int iStack_d8;
  int local_d4;
  int iStack_d0;
  int iStack_cc;
  int iStack_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  undefined1 auStack_b8 [12];
  undefined4 uStack_ac;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined1 uStack_20;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)auStack_110;
  if (in_ECX[0x2dd] == 3) {
    iVar8 = in_ECX[0x2df];
    iVar2 = *(int *)(iVar8 + 0x28);
    if (iVar2 == 1) {
      local_10c = (code *)(*(float *)(iVar8 + 0x340) - (float)in_ECX[0xd0]);
      local_f8 = (code *)(*(float *)(iVar8 + 0x33c) - (float)in_ECX[0xcf]);
      fVar15 = (float)local_10c * (float)local_10c + (float)local_f8 * (float)local_f8;
      FUN_00435a50();
      pcVar19 = local_f8;
      if (0.0 < fVar15) {
        local_10c = (code *)((10.0 / fVar15) * (float)local_10c);
        pcVar19 = (code *)((10.0 / fVar15) * (float)local_f8);
      }
      *(float *)(iVar8 + 0x364) =
           (float)local_10c * *(float *)(iVar8 + 0x39c) + *(float *)(iVar8 + 0x364);
      *(float *)(iVar8 + 0x360) =
           (float)pcVar19 * *(float *)(iVar8 + 0x39c) + *(float *)(iVar8 + 0x360);
      local_d4 = in_ECX[0xcf];
      iStack_d0 = in_ECX[0xd0];
      iStack_cc = in_ECX[0xd8];
      local_10c = *(code **)(*(int *)in_ECX[0x2df] + 0x20);
      local_e4 = (float)in_ECX[10];
      fStack_e0 = (float)in_ECX[0xb];
      fStack_dc = (float)in_ECX[0xd];
      iStack_d8 = in_ECX[0xe];
      iStack_c8 = in_ECX[0xd9];
      if ((in_ECX[0x5a] & 0x20000000U) == 0) {
        uVar14 = 0;
      }
      else {
        uVar14 = 2;
      }
      if ((in_ECX[0x5b] & 0x400000U) == 0) {
        uVar7 = 0;
      }
      else {
        uVar7 = 4;
      }
      local_c4 = (float)(uVar14 | (in_ECX[0x5a] & 0x100U) != 0 | uVar7);
      (*local_10c)(in_ECX[0xe2],0,0,&local_e4,0x1e);
      in_ECX[0x2e0] = 0;
      return;
    }
    if (iVar2 == 3) {
      iVar2 = *(int *)(iVar8 + 0x2c);
      if ((((iVar2 != 0x3e) && (iVar2 != 0x43)) && (iVar2 != 0xd3)) && (iVar2 != 100)) {
        return;
      }
      local_f8 = (code *)(*(float *)(iVar8 + 0x340) - (float)in_ECX[0xd0]);
      local_10c = (code *)(*(float *)(iVar8 + 0x33c) - (float)in_ECX[0xcf]);
      fVar15 = (float)local_f8 * (float)local_f8 + (float)local_10c * (float)local_10c;
      FUN_00435a50();
      pcVar19 = local_f8;
      if (0.0 < fVar15) {
        local_10c = (code *)((float)local_10c * (10.0 / fVar15));
        pcVar19 = (code *)((float)local_f8 * (10.0 / fVar15));
      }
      *(float *)(iVar8 + 0x360) =
           (float)local_10c * *(float *)(iVar8 + 0x39c) + *(float *)(iVar8 + 0x360);
      *(float *)(iVar8 + 0x364) =
           (float)pcVar19 * *(float *)(iVar8 + 0x39c) + *(float *)(iVar8 + 0x364);
      local_d4 = in_ECX[0xcf];
      iStack_d0 = in_ECX[0xd0];
      iStack_cc = in_ECX[0xd8];
      local_10c = *(code **)(*(int *)in_ECX[0x2df] + 0x20);
      local_e4 = (float)in_ECX[10];
      fStack_e0 = (float)in_ECX[0xb];
      fStack_dc = (float)in_ECX[0xd];
      iStack_d8 = in_ECX[0xe];
      iStack_c8 = in_ECX[0xd9];
      if ((in_ECX[0x5a] & 0x20000000U) == 0) {
        uVar14 = 0;
      }
      else {
        uVar14 = 2;
      }
      if ((in_ECX[0x5b] & 0x400000U) == 0) {
        uVar7 = 0;
      }
      else {
        uVar7 = 4;
      }
      local_c4 = (float)(uVar7 | uVar14 | (uint)((in_ECX[0x5a] & 0x100U) != 0));
      (*local_10c)(in_ECX[0xe2],0,0,&local_e4,0x1e);
      in_ECX[0x2e0] = 0;
      return;
    }
    if (0x3dd < iVar2 - 10U) {
      return;
    }
    if (in_ECX[0xc] != 0) {
      return;
    }
    cVar5 = FUN_006ac560(0);
    if ((cVar5 != '\0') && (cVar5 = (**(code **)(*(int *)in_ECX[0x2df] + 0x4c))(), cVar5 == '\0')) {
      local_d4 = in_ECX[0xcf];
      iStack_d0 = in_ECX[0xd0];
      iStack_cc = in_ECX[0xd8];
      local_10c = *(code **)(*(int *)in_ECX[0x2df] + 0x20);
      local_e4 = (float)in_ECX[10];
      fStack_e0 = (float)in_ECX[0xb];
      fStack_dc = (float)in_ECX[0xd];
      iStack_d8 = in_ECX[0xe];
      iStack_c8 = in_ECX[0xd9];
      if ((in_ECX[0x5a] & 0x20000000U) == 0) {
        uVar14 = 0;
      }
      else {
        uVar14 = 2;
      }
      if ((in_ECX[0x5b] & 0x400000U) == 0) {
        uVar7 = 0;
      }
      else {
        uVar7 = 4;
      }
      local_c4 = (float)(uVar7 | uVar14 | (uint)((in_ECX[0x5a] & 0x100U) != 0));
      (*local_10c)(0x42200000,0,0,&local_e4,0x1e);
    }
    in_ECX[0x2e0] = 0;
    return;
  }
  if (in_ECX[0x2d9] == 0) {
    in_ECX[0x5b] = in_ECX[0x5b] | 0x2008;
    *(undefined1 *)(in_ECX + 0xec) = 1;
    in_ECX[0x5a] = in_ECX[0x5a] & 0xfffffffbU | 0x80100011;
    in_ECX[0x3c6] = 4;
    iVar8 = FUN_006eef60();
    in_ECX[0x2d9] = 3;
    in_ECX[0x62] = 4;
    in_ECX[0xd6] = 0x42700000;
    in_ECX[0x2ec] =
         (int)((float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) * 2.3283064e-10 *
              360.0);
    iVar4 = iRam00c34e8c;
    iVar2 = iRam00c34e88;
    iVar8 = iRam00c34e84;
    if (in_ECX + 0x79 != (int *)&DAT_00c34e80) {
      in_ECX[0x79] = _DAT_00c34e80;
      in_ECX[0x7a] = iVar8;
      in_ECX[0x7b] = iVar2;
      in_ECX[0x7c] = iVar4;
      iVar4 = iRam00c34e9c;
      iVar2 = iRam00c34e98;
      iVar8 = iRam00c34e94;
      in_ECX[0x7d] = _DAT_00c34e90;
      in_ECX[0x7e] = iVar8;
      in_ECX[0x7f] = iVar2;
      in_ECX[0x80] = iVar4;
      *(undefined8 *)(in_ECX + 0x81) = DAT_00c34ea0;
      in_ECX[0x83] = DAT_00c34ea8;
    }
    iVar8 = in_ECX[0xc];
    if (iVar8 == 0) {
      FUN_0040a380(&DAT_00b1bc54,0);
      in_ECX[0xd4] = -0x3df40000;
      local_d4 = 0;
      iStack_d0 = 0;
      iStack_cc = 0;
      iStack_c8 = 0;
      local_c4 = 0.0;
      local_c0 = 0.0;
      local_bc = 0.0;
      local_e4 = 0.03;
      fStack_e0 = 0.03;
      fStack_dc = 0.03;
      iStack_d8 = 0x3f800000;
      (**(code **)(*in_ECX + 0x3c))(&local_e4,6,0xff,1,1);
      uVar14 = 0;
      fVar15 = DAT_00c37940 * 0.8;
      in_ECX[0x39] = (int)(DAT_00c3793c * 0.8);
      in_ECX[0x3a] = (int)fVar15;
      iVar8 = in_ECX[0x5e];
      if (in_ECX[0x5f] - iVar8 >> 3 == 0) {
        return;
      }
      do {
        *(float *)(iVar8 + uVar14 * 8) = *(float *)(iVar8 + uVar14 * 8) * 0.3;
        *(float *)(iVar8 + 4 + uVar14 * 8) = *(float *)(iVar8 + 4 + uVar14 * 8) * 0.3;
        uVar14 = uVar14 + 1;
      } while (uVar14 < (uint)(in_ECX[0x5f] - in_ECX[0x5e] >> 3));
      return;
    }
    if (iVar8 == 1) {
      FUN_0040a380(&DAT_00b1d428,0);
      in_ECX[0xd4] = -0x3e700000;
      in_ECX[0x104] = 3000;
      return;
    }
    if (iVar8 != 2) {
      return;
    }
    FUN_0040a380(&DAT_00b1d43c,0);
    in_ECX[0xd4] = -0x3ec00000;
    bVar6 = FUN_006eef60();
    *(byte *)(in_ECX + 0x52) = ~bVar6 & 1;
    in_ECX[0x104] = 0x1e;
    return;
  }
  if (*(char *)((int)in_ECX + 0x173) != '\0') {
    return;
  }
  if (in_ECX[0xc] != 0) {
    if (in_ECX[0xc] == 1) {
      fVar15 = (float)in_ECX[0xd8] * (float)in_ECX[0xd8] + (float)in_ECX[0xd9] * (float)in_ECX[0xd9]
      ;
      FUN_00435a50();
      puVar16 = (undefined1 *)(fVar15 * 1.5);
      if (32.0 <= (float)puVar16) {
        puVar16 = &DAT_42000000;
      }
      fVar15 = (float)puVar16 * (float)in_ECX[0xe7] + (float)in_ECX[0x2ec];
      FUN_00682740();
      in_ECX[0x2ec] = (int)fVar15;
      local_104 = (float *)fVar15;
      iVar8 = FUN_0040b220(0);
      *(float **)(iVar8 + 0x3c) = local_104;
      iVar8 = ((int)(float)in_ECX[0xe8] - (int)(float)in_ECX[0xe9]) + in_ECX[0x104];
      in_ECX[0x104] = iVar8;
      if ((((char)in_ECX[100] != '\0') || (iVar8 < 1)) && (*(char *)((int)in_ECX + 0x173) == '\0'))
      {
        in_ECX[0x5a] = in_ECX[0x5a] | 0x40000;
        in_ECX[0x5b] = in_ECX[0x5b];
        uVar10 = FUN_00435c70();
        (**(code **)(*in_ECX + 0x24))(uVar10);
        FUN_00567d50(extraout_ECX_00);
      }
      in_ECX[0x61] = 3;
      iVar8 = FUN_006ac760();
      if (iVar8 == 0) {
        return;
      }
      if (in_ECX[0x2fb] != 0) {
        return;
      }
      uVar10 = FUN_006eef60();
      local_100 = (float)in_ECX[0xd8] * 0.5;
      local_fc = (float)in_ECX[0xd9] * 0.5;
      pfVar11 = (float *)FUN_0067f070(local_ec);
      local_104 = (float *)*pfVar11;
      local_10c = (code *)pfVar11[1];
      iVar8 = FUN_006eef60();
      fVar15 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) * 2.3283064e-10;
      local_f4 = (float)local_104 * 13.0 * fVar15 + (float)in_ECX[0xcf];
      local_f0 = (float)local_10c * 13.0 * fVar15 + (float)in_ECX[0xd0];
      piVar12 = (int *)FUN_006fe410(1000,0x6f,&local_f4,&local_100,in_ECX,0,uVar10,0);
      piVar12[0xd3] = in_ECX[0xd3];
      piVar12[0xd4] = in_ECX[0xd4];
      FUN_004238f0(0x3f5eb852);
      local_c4 = 0.5493272;
      local_c0 = 0.6969627;
      local_bc = 0.45951557;
      (**(code **)(*piVar12 + 0x3c))(extraout_ECX_01,0xffffffff,0xff,0,1);
      piVar12[0x39] = 0x3f99999a;
      piVar12[0x3a] = 0x3f99999a;
      piVar12[0x53] = 0x3f333333;
    }
    else {
      fVar15 = ((float)in_ECX[0xe9] - 0.0) / 60.0;
      if (fVar15 <= 0.0) {
        fVar15 = 0.0;
      }
      if (1.0 <= fVar15) {
        fVar15 = 1.0;
      }
      in_ECX[0xdb] = (int)((1.0 - fVar15 * 0.3) * (float)in_ECX[0xdb]);
      fVar15 = (float)in_ECX[0xd8] * (float)in_ECX[0xd8] + (float)in_ECX[0xd9] * (float)in_ECX[0xd9]
      ;
      FUN_00435a50();
      puVar16 = (undefined1 *)(fVar15 * 1.5);
      if (32.0 <= (float)puVar16) {
        puVar16 = &DAT_42000000;
      }
      fVar15 = (float)puVar16 * (float)in_ECX[0xe7] + (float)in_ECX[0x2ec];
      FUN_00682740();
      in_ECX[0x2ec] = (int)fVar15;
      local_104 = (float *)fVar15;
      iVar8 = FUN_0040b220(0);
      *(float **)(iVar8 + 0x3c) = local_104;
      iVar8 = ((int)(float)in_ECX[0xe8] - (int)(float)in_ECX[0xe9]) + in_ECX[0x104];
      in_ECX[0x104] = iVar8;
      if ((((char)in_ECX[100] != '\0') || (iVar8 < 1)) && (*(char *)((int)in_ECX + 0x173) == '\0'))
      {
        in_ECX[0x5a] = in_ECX[0x5a] | 0x40000;
        in_ECX[0x5b] = in_ECX[0x5b];
        uVar10 = FUN_00435c70();
        (**(code **)(*in_ECX + 0x24))(uVar10);
        FUN_00567d50(extraout_ECX_02);
      }
      in_ECX[0x61] = 3;
      iVar8 = FUN_006ac760();
      if (iVar8 == 0) {
        return;
      }
      if (in_ECX[0x2fb] != 0) {
        return;
      }
      uVar10 = FUN_006eef60();
      local_100 = (float)in_ECX[0xd8] * 0.5;
      local_fc = (float)in_ECX[0xd9] * 0.5;
      pfVar11 = (float *)FUN_0067f070(local_ec);
      local_104 = (float *)*pfVar11;
      local_10c = (code *)pfVar11[1];
      iVar8 = FUN_006eef60();
      fVar15 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) * 2.3283064e-10;
      local_f4 = (float)local_104 * 8.0 * fVar15 + (float)in_ECX[0xcf];
      local_f0 = (float)local_10c * 8.0 * fVar15 + (float)in_ECX[0xd0];
      piVar12 = (int *)FUN_006fe410(1000,0x6f,&local_f4,&local_100,in_ECX,0,uVar10,0);
      piVar12[0xd3] = in_ECX[0xd3];
      piVar12[0xd4] = in_ECX[0xd4];
      FUN_004238f0(0x3f5eb852);
      local_c4 = 0.5493272;
      local_c0 = 0.6969627;
      local_bc = 0.45951557;
      (**(code **)(*piVar12 + 0x3c))(extraout_ECX_03,0xffffffff,0xff,0,1);
      piVar12[0x39] = 0x3f800000;
      piVar12[0x3a] = 0x3f800000;
      piVar12[0x53] = 0x3f800000;
    }
    piVar12[0xd6] = -0x3db80000;
    (**(code **)(*piVar12 + 0xc))();
    return;
  }
  local_104 = (float *)(in_ECX + 0xcd);
  fVar15 = (float)in_ECX[0xcd] * (float)in_ECX[0xcd] + (float)in_ECX[0xce] * (float)in_ECX[0xce];
  FUN_00435a50();
  fVar15 = fVar15 - 2.0;
  if (fVar15 <= 0.0) {
    fVar15 = 0.0;
  }
  if (1.0 <= fVar15) {
    fVar15 = 1.0;
  }
  local_10c = (code *)(fVar15 + 0.0);
  fVar15 = (float)local_10c * 6.0 + 1.0;
  if ((float)local_10c == 1.0) {
    fVar15 = fVar15 + fVar15;
  }
  fVar15 = (((float)in_ECX[0xe9] + (float)in_ECX[0xe9]) * 3.1415927) / (fVar15 * 30.0);
  FUN_0041d520();
  pfVar11 = &local_e4;
  iStack_c8 = 0;
  local_c4 = (fVar15 + 1.0) * 0.5 * (float)local_10c;
  local_bc = local_c4 * 0.25;
  local_e4 = 1.0 - local_bc;
  fStack_e0 = 1.0 - local_c4 * 0.2;
  fStack_dc = 1.0 - local_c4 * 0.3;
  iStack_d8 = 0x3f800000;
  local_d4 = 0;
  iStack_d0 = 0;
  iStack_cc = 0;
  local_c0 = local_c4 * 0.5;
  local_c4 = local_c4 * 0.35;
  FUN_0040b220(0);
  FUN_004071f0(pfVar11);
  local_f8 = (code *)0x3f800000;
  local_10c = (code *)((float)in_ECX[0xe7] * 0.04 + (float)in_ECX[0x39]);
  ppcVar9 = &local_10c;
  if (1.0 <= (float)local_10c) {
    ppcVar9 = &local_f8;
  }
  fVar15 = (float)*ppcVar9 * DAT_00c3793c;
  in_ECX[0x3a] = (int)((float)*ppcVar9 * DAT_00c37940);
  in_ECX[0x39] = (int)fVar15;
  fVar15 = (float)in_ECX[0xd8] * (float)in_ECX[0xd8] + (float)in_ECX[0xd9] * (float)in_ECX[0xd9];
  FUN_00435a50();
  puVar16 = (undefined1 *)(fVar15 * 1.5);
  if (32.0 <= (float)puVar16) {
    puVar16 = &DAT_42000000;
  }
  pcVar19 = (code *)((float)puVar16 * (float)in_ECX[0xe7] + (float)in_ECX[0x2ec]);
  FUN_00682740();
  in_ECX[0x2ec] = (int)pcVar19;
  local_10c = pcVar19;
  iVar8 = FUN_0040b220(0);
  *(code **)(iVar8 + 0x3c) = local_10c;
  in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.85);
  in_ECX[0xd8] = (int)((float)in_ECX[0xe7] * (float)in_ECX[0xcd] + (float)in_ECX[0xd8]);
  in_ECX[0xd9] = (int)((float)in_ECX[0xce] * (float)in_ECX[0xe7] + (float)in_ECX[0xd9]);
  iVar8 = FUN_006ac760();
  if (iVar8 != 0) {
    uVar10 = FUN_006eef60();
    local_f4 = (float)in_ECX[0xd8] * 0.5;
    local_f0 = (float)in_ECX[0xd9] * 0.5;
    pfVar11 = (float *)FUN_0067f070(local_ec);
    local_10c = (code *)*pfVar11;
    local_f8 = (code *)pfVar11[1];
    iVar8 = FUN_006eef60();
    fVar15 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) * 2.3283064e-10;
    local_100 = (float)local_10c * 30.0 * fVar15 + (float)in_ECX[0xcf];
    local_fc = (float)local_f8 * 30.0 * fVar15 + (float)in_ECX[0xd0];
    piVar12 = (int *)FUN_006fe410(1000,0x6f,&local_100,&local_f4,in_ECX,0,uVar10,0);
    piVar12[0xd3] = in_ECX[0xd3];
    piVar12[0xd4] = in_ECX[0xd4];
    FUN_004238f0(0x3f5eb852);
    local_c4 = 0.5493272;
    local_c0 = 0.6969627;
    local_bc = 0.45951557;
    (**(code **)(*piVar12 + 0x3c))(extraout_ECX,0xffffffff,0xff,0,1);
    piVar12[0x39] = 0x40000000;
    piVar12[0x3a] = 0x40000000;
    piVar12[0x53] = 0x3f000000;
    piVar12[0xd6] = -0x3db80000;
    (**(code **)(*piVar12 + 0xc))();
  }
  if ((in_ECX[0xf1] == 0) ||
     ((float)in_ECX[0xdf] < *(float *)(in_ECX[0xcc] + 0x44) ||
      (float)in_ECX[0xdf] == *(float *)(in_ECX[0xcc] + 0x44))) goto LAB_0056750b;
  if ((float)in_ECX[0xce] <= 0.0) {
    iVar8 = in_ECX[0xef];
    if (iVar8 == 0) goto LAB_0056750b;
    local_10c = (code *)(*(float *)(iVar8 + 0x33c) - (float)in_ECX[0xcf]);
    fStack_108 = *(float *)(iVar8 + 0x340) - (float)in_ECX[0xd0];
    FUN_00a0ffc0();
    if (-0.2 <= fStack_108) goto LAB_0056750b;
    fVar15 = (float)in_ECX[0xcd];
    local_100 = (float)local_10c * 3.0 * (float)in_ECX[0xe7] + fVar15;
    fVar1 = (float)in_ECX[0xce];
    local_fc = fStack_108 * 3.0 * (float)in_ECX[0xe7] + fVar1;
    fVar15 = fVar1 * fVar1 + fVar15 * fVar15;
    FUN_00435a50();
    pfVar11 = &local_f4;
  }
  else {
    iVar8 = FUN_006be840();
    local_10c = (code *)(*(float *)(iVar8 + 0x33c) - (float)in_ECX[0xcf]);
    fStack_108 = *(float *)(iVar8 + 0x340) - (float)in_ECX[0xd0];
    FUN_00a0ffc0();
    if (fStack_108 <= 0.2) goto LAB_0056750b;
    fVar15 = (float)in_ECX[0xcd];
    local_100 = (float)local_10c * 3.0 * (float)in_ECX[0xe7] + fVar15;
    fVar1 = (float)in_ECX[0xce];
    local_fc = fStack_108 * 3.0 * (float)in_ECX[0xe7] + fVar1;
    fVar15 = fVar1 * fVar1 + fVar15 * fVar15;
    FUN_00435a50();
    pfVar11 = local_ec;
  }
  piVar12 = (int *)FUN_00a10100(pfVar11,fVar15);
  in_ECX[0xcd] = *piVar12;
  in_ECX[0xce] = piVar12[1];
LAB_0056750b:
  if ((char)in_ECX[100] != '\0') {
    if (((float)in_ECX[0x68] <= 0.0) || (0.8 <= ABS((float)in_ECX[0x67]))) {
      bVar3 = false;
    }
    else {
      bVar3 = true;
    }
    if (*(char *)((int)in_ECX + 0x173) == '\0') {
      if (bVar3) {
        FUN_00703670(8);
        local_10c = (code *)0x1c;
        FUN_00956780();
        FUN_0092dc30(local_10c,0x3f4ccccd,2,0,0x3f800000,0);
        FUN_0043ef30();
        uStack_ac = 0xbda3d70a;
        uStack_20 = 1;
        uStack_a4 = 0x40000000;
        FUN_004071f0(&DAT_00c34ed8);
        uStack_a0 = 0;
        local_100 = 8.0;
        local_fc = 6.0;
        FUN_006cb2e0(in_ECX + 0xcf,&local_100,9,auStack_b8);
        FUN_004071f0(&DAT_00c34d20);
        uStack_a4 = 0x3fc00000;
        local_100 = 6.0;
        local_fc = 6.0;
        FUN_006cb2e0(in_ECX + 0xcf,&local_100,9,auStack_b8);
      }
      else {
        FUN_00703670(4);
        local_10c = (code *)0x1e;
        FUN_00956780();
        FUN_0092dc30(local_10c,0x3f4ccccd,2,0,0x3f800000,0);
      }
      pfVar11 = local_104;
      fVar17 = *local_104 * *local_104 + local_104[1] * local_104[1];
      FUN_00435a50();
      fVar15 = (float)in_ECX[0x67];
      fVar1 = (float)in_ECX[0x68];
      fVar18 = fVar15 * *pfVar11 + fVar1 * pfVar11[1];
      local_100 = *pfVar11 - (fVar15 + fVar15) * fVar18;
      local_fc = pfVar11[1] - (fVar1 + fVar1) * fVar18;
      local_104 = (float *)fVar17;
      pfVar13 = (float *)FUN_00a10030(local_ec);
      iVar8 = 0x3e99999a;
      *pfVar11 = *pfVar13;
      local_10c = (code *)pfVar13[1];
      pfVar11[1] = (float)local_10c;
      if (ABS((float)in_ECX[0xce]) < 0.3) {
        if ((float)in_ECX[0xce] <= 0.0) {
          iVar8 = -0x41666666;
        }
        in_ECX[0xce] = iVar8;
        FUN_00a0ffc0();
        local_10c = (code *)pfVar11[1];
      }
      fVar15 = (float)local_10c * (float)local_10c + *pfVar11 * *pfVar11;
      FUN_00435a50();
      if (0.0 < fVar15) {
        *pfVar11 = ((float)local_104 / fVar15) * *pfVar11;
        pfVar11[1] = (float)local_10c * ((float)local_104 / fVar15);
      }
      fVar15 = (float)in_ECX[0x65] * (float)in_ECX[0x65] + (float)in_ECX[0x66] * (float)in_ECX[0x66]
      ;
      FUN_00435a50();
      piVar12 = (int *)FUN_00a10100(local_ec,fVar15);
      in_ECX[0xd8] = *piVar12;
      in_ECX[0xd9] = piVar12[1];
      in_ECX[0xdf] = *(int *)(in_ECX[0xcc] + 0x44);
      return;
    }
  }
  return;
}

