/* Static decompiler output; not original source. Address 0x00639750 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_00639750(float *param_1,char param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  float *pfVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  int in_ECX;
  int extraout_ECX;
  int iVar9;
  float fVar10;
  float fVar11;
  int *piVar12;
  undefined1 auVar13 [16];
  float local_148;
  float local_144;
  float local_140;
  int *piStack_13c;
  int *local_138;
  int *piStack_134;
  float local_12c;
  int *local_128;
  float *local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  int *local_10c;
  int *local_108 [2];
  float local_100;
  int *local_fc;
  int *local_f8;
  float local_f4;
  float local_f0;
  int *local_ec;
  int *local_e8;
  float local_e4;
  float local_dc;
  undefined1 local_d8 [16];
  undefined1 local_c8 [16];
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined1 local_ac [16];
  undefined1 local_9c [16];
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  int local_80 [2];
  undefined1 auStack_78 [48];
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  float fStack_38;
  float fStack_34;
  uint local_14;
  
  local_14 = DAT_00bf93b4 ^ (uint)&local_148;
  local_118 = 0.0;
  local_11c = *param_1 * 10.0;
  local_120 = param_1[1] * 10.0;
  local_114 = local_11c;
  local_110 = local_120;
  if (param_2 == '\0') {
    iVar9 = *(int *)(in_ECX + 0x2c);
    if (iVar9 == 200) {
      local_144 = *(float *)(*(int *)(in_ECX + 0x410) + 0x360) * 0.6;
      local_12c = *(float *)(*(int *)(in_ECX + 0x410) + 0x364) * 0.6;
      local_144 = local_144 + local_144;
      local_12c = local_12c + local_12c;
      local_124 = (float *)*param_1;
      local_128 = (int *)param_1[1];
      fVar10 = (float)local_124 * (float)local_124 + (float)local_128 * (float)local_128;
      FUN_00435a50();
      if (0.0 < fVar10) {
        local_124 = (float *)(*param_1 * (1.0 / fVar10));
        local_128 = (int *)(param_1[1] * (1.0 / fVar10));
      }
      local_10c = (int *)*param_1;
      local_100 = param_1[1];
      fVar11 = (float)local_10c * (float)local_10c + local_100 * local_100;
      FUN_00435a50();
      piVar8 = local_10c;
      fVar10 = local_100;
      if (0.0 < fVar11) {
        piVar8 = (int *)(*param_1 * (1.0 / fVar11));
        fVar10 = param_1[1] * (1.0 / fVar11);
      }
      fVar10 = fVar10 * local_12c + (float)piVar8 * local_144;
      fVar11 = (float)local_128 * fVar10;
      fVar10 = (float)local_124 * fVar10;
      local_114 = local_144;
      local_110 = local_12c;
      if (fVar11 * param_1[1] + fVar10 * *param_1 < 0.0) {
        local_114 = local_144 - fVar10;
        local_110 = local_12c - fVar11;
      }
      local_114 = local_11c + local_114;
      local_110 = local_120 + local_110;
    }
    else {
      if ((iVar9 == 8) || (iVar9 == 0xf4)) {
        fVar10 = *(float *)(*(int *)(in_ECX + 0x410) + 0x360) * 0.6;
        fVar11 = *(float *)(*(int *)(in_ECX + 0x410) + 0x364) * 0.6;
        local_11c = local_11c - (fVar10 + fVar10);
        local_120 = local_120 - (fVar11 + fVar11);
      }
      else {
        fVar10 = *(float *)(*(int *)(in_ECX + 0x410) + 0x360) * 0.6;
        fVar11 = *(float *)(*(int *)(in_ECX + 0x410) + 0x364) * 0.6;
        local_11c = local_11c + fVar10 + fVar10;
        local_120 = local_120 + fVar11 + fVar11;
      }
      local_114 = local_11c;
      local_110 = local_120;
      if ((local_120 * local_120 + local_11c * local_11c < 100.0) && (iVar9 != 0x6c)) {
        pfVar4 = (float *)FUN_00a10030(local_108);
        local_114 = *pfVar4 * 10.0;
        local_110 = pfVar4[1] * 10.0;
      }
    }
  }
  local_120 = local_110;
  local_11c = local_114;
  if ((*(int *)(in_ECX + 0x2c) == 0xce) || (*(int *)(in_ECX + 0x2c) == 0xed)) {
    piVar8 = (int *)FUN_004386f0(local_114,local_110);
    return piVar8;
  }
  auVar13 = ZEXT816(0);
  iVar9 = 0;
  local_12c = 0.0;
  local_140 = 0.0;
  piStack_13c = (int *)0x0;
  local_138 = (int *)0x0;
  piStack_134 = (int *)0x0;
  FUN_0060dc40();
  local_124 = auVar13._0_4_;
  FUN_0060dc40();
  fVar10 = 0.8;
  local_148 = 3.5;
  local_10c = (int *)0x0;
  auVar13._0_4_ = (auVar13._0_4_ * 0.25 + 0.75) * 0.8;
  local_144 = auVar13._0_4_;
  FUN_00407170();
  uVar7 = *(uint *)(in_ECX + 0x2c);
  if (uVar7 == 0x4a) {
    local_100 = *(float *)(in_ECX + 0x30);
LAB_00639ad8:
    local_128 = (int *)0x0;
    if (local_100 == 1.12104e-44) goto LAB_00639ae3;
  }
  else {
    local_100 = -NAN;
    if (uVar7 != 0xb) goto LAB_00639ad8;
LAB_00639ae3:
    uVar2 = FUN_006eef60();
    auVar13 = ZEXT416((uint)local_144);
    fVar10 = 0.8;
    uVar7 = *(uint *)(in_ECX + 0x2c);
    local_128 = (int *)(uVar2 % 10 + 1);
  }
  if (uVar7 == 0xc) {
    piStack_13c = DAT_00c34b54;
    local_140 = DAT_00c34b50;
    piStack_13c = DAT_00c34b54;
    piStack_134 = DAT_00c34b5c;
    local_138 = DAT_00c34b58;
    piStack_134 = DAT_00c34b5c;
    if (((*(int *)(in_ECX + 0x410) != 0) && (iVar3 = FUN_007cb6e0(0x36), 1 < iVar3)) &&
       (local_148 = *(float *)(*(int *)(in_ECX + 0x410) + 0x1470), 2 < iVar3)) {
      auVar13._0_8_ = (double)local_148 * 1.5;
      auVar13._8_8_ = 0;
      local_148 = (float)auVar13._0_8_;
    }
    goto LAB_0063a552;
  }
  if (((uVar7 == 9) || (local_128 == (int *)0x1)) || (local_100 == 8.40779e-45)) {
    local_140 = DAT_00c34bb0;
    piStack_13c = DAT_00c34bb4;
    local_ac = _DAT_00babc50;
    auVar13 = _DAT_00babc50;
    local_138 = DAT_00c34bb8;
    piStack_134 = DAT_00c34bbc;
    goto LAB_0063a552;
  }
  fVar11 = auVar13._0_4_;
  if (((uVar7 == 10) || (local_128 == (int *)0x2)) || (local_100 == 9.80909e-45)) {
    local_144 = fVar11 * 0.9;
    iVar9 = 1;
    local_12c = 1.4013e-45;
    auVar13._0_12_ = ZEXT812(0x40800000);
    auVar13._12_4_ = 0;
    local_148 = 4.0;
    goto LAB_0063a552;
  }
  if ((local_128 == (int *)0x3) || (local_100 == 1.12104e-44)) {
    iVar9 = 1;
    auVar13._0_4_ = fVar11 * fVar10;
    local_12c = 1.4013e-45;
    local_118 = 1.2;
    local_148 = 3.0;
    local_144 = auVar13._0_4_;
    goto LAB_0063a552;
  }
  if (((uVar7 == 6) || (local_128 == (int *)0x4)) || (local_100 == 5.60519e-45)) {
    auVar13._0_4_ = fVar11 * 1.06;
    iVar9 = 1;
    local_12c = 1.4013e-45;
    local_148 = 5.0;
    local_144 = auVar13._0_4_;
    goto LAB_0063a552;
  }
  if (((uVar7 == 4) || (local_128 == (int *)0x5)) || (local_100 == 2.8026e-45)) {
    local_140 = (float)(DAT_00c34c30 | DAT_00c34ad0);
    piStack_13c = (int *)(DAT_00c34c34 | DAT_00c34ad4);
    local_138 = (int *)(DAT_00c34c38 | DAT_00c34ad8);
    piStack_134 = (int *)(DAT_00c34c3c | DAT_00c34adc);
    local_ac = _DAT_00bac560;
    local_8c = 0xbf169697;
    local_88 = 0xbf169697;
    local_84 = 0xbf169697;
    auVar13 = _DAT_00bac560;
    goto LAB_0063a552;
  }
  if (((uVar7 == 5) || (local_128 == (int *)0x6)) || (local_100 == 4.2039e-45)) {
    iVar9 = 0x15;
    local_140 = DAT_00c34ba0;
    piStack_13c = DAT_00c34ba4;
    local_118 = -3.0;
    local_12c = 2.94273e-44;
    local_138 = DAT_00c34ba8;
    piStack_134 = DAT_00c34bac;
    goto LAB_0063a552;
  }
  if ((uVar7 == 0xd) || (local_128 == (int *)0x7)) {
    local_140 = (float)((uint)DAT_00c34bb0 | (uint)DAT_00c34ba0);
    piStack_13c = (int *)((uint)DAT_00c34bb4 | (uint)DAT_00c34ba4);
    local_138 = (int *)((uint)DAT_00c34bb8 | (uint)DAT_00c34ba8);
    piStack_134 = (int *)((uint)DAT_00c34bbc | (uint)DAT_00c34bac);
    local_118 = -3.0;
    local_ac = _DAT_00babc50;
    auVar13 = _DAT_00babc50;
    goto LAB_0063a552;
  }
  if (uVar7 == 0x2d) {
    local_12c = 1.4013e-45;
    iVar9 = 1;
    goto LAB_0063a552;
  }
  if (((0x45 < uVar7) && (uVar7 < 0x49)) || (local_128 == (int *)0x8)) {
    uVar7 = FUN_006eef60();
    if ((uVar7 % 10 == 0) || (local_128 == (int *)0x8)) {
      local_140 = DAT_00c34c10;
      piStack_13c = DAT_00c34c14;
      local_138 = DAT_00c34c18;
      piStack_134 = DAT_00c34c1c;
    }
    local_ac = _DAT_00bac6e0;
    local_8c = 0x3e48c8ca;
    local_88 = 0;
    local_84 = 0;
    auVar13 = _DAT_00bac6e0;
    if (*(int *)(in_ECX + 0x2c) == 0x48) {
      local_140 = (float)((uint)local_140 | DAT_00c34af0);
      piStack_13c = (int *)((uint)piStack_13c | DAT_00c34af4);
      local_138 = (int *)((uint)local_138 | DAT_00c34af8);
      piStack_134 = (int *)((uint)piStack_134 | DAT_00c34afc);
    }
    goto LAB_0063a552;
  }
  if (((uVar7 == 7) || (local_100 == 7.00649e-45)) || (local_128 == (int *)0xa)) {
    local_ac = _DAT_00babfa0;
    local_148 = 6.0;
    auVar13 = _DAT_00babfa0;
    goto LAB_0063a552;
  }
  if (uVar7 == 0x6b) {
    local_148 = 6.0;
    local_c8 = ZEXT816(0);
    local_12c = 8.40779e-45;
    local_d8 = _DAT_00bac7b0;
    local_b8 = 0;
    local_b4 = 0x3e4ccccd;
    local_b0 = 0x3ecccccd;
    auVar13 = _DAT_00bac7b0;
    FUN_004071f0(local_d8);
    iVar9 = 6;
    goto LAB_0063a552;
  }
  if ((uVar7 == 0x61) || (local_100 == 1.4013e-44)) {
    local_ac = _DAT_00babfa0;
    auVar13 = _DAT_00babfa0;
    goto LAB_0063a552;
  }
  if (((uVar7 == 0x50) || (uVar7 == 0x51)) || (uVar7 == 0x4c)) {
    uVar7 = FUN_006eef60();
    FUN_007bf6c0(local_80,1,local_124,(uVar7 & 1) * 2 + -1,0);
    FUN_004071f0(auStack_78);
    local_fc = (int *)(~(DAT_00c34b08 | DAT_00c34c58 | DAT_00c34af8) & uStack_40);
    local_108[0] = (int *)(~(DAT_00c34b04 | DAT_00c34c54 | DAT_00c34af4) & uStack_44);
    local_f8 = (int *)(~(DAT_00c34b0c | DAT_00c34c5c | DAT_00c34afc) & uStack_3c);
    fVar10 = (float)(~(DAT_00c34b00 | DAT_00c34c50 | DAT_00c34af0) & uStack_48);
    local_148 = fStack_38;
    local_140 = fVar10;
    piStack_13c = local_108[0];
    local_138 = local_fc;
    piStack_134 = local_f8;
    cVar1 = FUN_007706e0(0x95,0);
    if (cVar1 != '\0') {
      piStack_13c = (int *)((uint)local_108[0] | DAT_00c34bc4);
      local_140 = (float)((uint)fVar10 | DAT_00c34bc0);
      local_138 = (int *)((uint)local_fc | DAT_00c34bc8);
      piStack_134 = (int *)((uint)local_f8 | DAT_00c34bcc);
    }
    local_144 = fStack_34;
    local_118 = -*(float *)(*(int *)(in_ECX + 0x410) + 0x1478);
    local_10c = *(int **)(*(int *)(in_ECX + 0x410) + 0x147c);
    auVar13 = ZEXT416(local_10c);
    local_12c = (float)local_80[0];
    iVar9 = local_80[0];
    goto LAB_0063a552;
  }
  if (((uVar7 == 0x58) && (*(int *)(in_ECX + 0xd88) == 2)) &&
     (uVar7 = FUN_006eef60(), uVar7 % 10 == 0)) {
    local_140 = DAT_00c34aa0;
    piStack_13c = DAT_00c34aa4;
    local_138 = DAT_00c34aa8;
    piStack_134 = DAT_00c34aac;
    goto LAB_0063a552;
  }
  iVar3 = *(int *)(in_ECX + 0x2c);
  if (iVar3 == 0x5c) {
    piStack_13c = DAT_00c34ba4;
    local_140 = DAT_00c34ba0;
    piStack_134 = DAT_00c34bac;
    local_138 = DAT_00c34ba8;
    uVar5 = FUN_00435a80();
    FUN_004071f0(uVar5);
    if (*(int *)(DAT_00c71678 + 0x26614) < 2) {
      local_148 = 10.0;
    }
    else {
      local_148 = 6.0;
    }
    local_144 = 1.1;
    local_11c = local_11c * 0.75;
    local_118 = -0.75;
    local_120 = local_120 * 0.75;
    auVar13 = ZEXT416((uint)local_120);
    local_114 = local_11c;
    local_110 = local_120;
    goto LAB_0063a552;
  }
  if (iVar3 == 0x4c) {
    local_148 = *(float *)(*(int *)(in_ECX + 0x410) + 0x157c);
    goto LAB_0063a552;
  }
  if (iVar3 == 0x6c) {
    local_12c = 1.4013e-45;
    pfVar4 = (float *)FUN_0067f070(local_108);
    iVar9 = FUN_006eef60();
    fVar10 = (float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) * 2.3283064e-10;
    fVar11 = fVar10 * pfVar4[1];
    fVar10 = fVar10 * *pfVar4;
    local_11c = fVar10 + fVar10 + local_11c;
    local_120 = local_120 + fVar11 + fVar11;
    local_114 = local_11c;
    local_110 = local_120;
    uVar7 = FUN_006eef60();
    iVar9 = FUN_006eef60();
    local_10c = (int *)0x3f000000;
    local_144 = local_144 *
                ((float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) * 2.3283064e-10
                 * 0.05 + ((float)(uVar7 & 1) + 0.0) * 0.4 + 0.9);
    iVar9 = FUN_006eef60();
    local_118 = (float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) * 2.3283064e-10 *
                15.0 + 5.0;
    auVar13 = ZEXT416((uint)local_118);
    local_118 = 0.0 - local_118;
    iVar9 = 1;
    goto LAB_0063a552;
  }
  if (iVar3 == 8) {
    iVar3 = *(int *)(*(int *)(in_ECX + 0x410) + 0x13c0);
    if ((iVar3 == 2) || (iVar3 == 0x17)) {
LAB_0063a061:
      local_12c = 1.4013e-45;
      local_148 = 7.5;
      iVar9 = 1;
      goto LAB_0063a552;
    }
LAB_0063a140:
    if (local_100 != 1.54143e-44) goto LAB_0063a552;
  }
  else {
    if (iVar3 == 0xf4) goto LAB_0063a061;
    if (iVar3 == 200) {
      local_d8._8_4_ = 0x3f800000;
      local_d8._0_8_ = 0x3f8000003f800000;
      local_d8._12_4_ = 0x3f800000;
      local_148 = 1.5;
      local_c8 = _DAT_00bac850;
      local_b8 = 0x3ecccccd;
      local_b4 = 0x3ecccccd;
      local_b0 = 0x3ec28f5c;
      auVar13 = _DAT_00bac850;
      FUN_004071f0(local_d8);
      goto LAB_0063a552;
    }
    if (iVar3 == 0xe1) {
      fVar10 = 3.0;
      local_148 = 3.0;
      FUN_006eef60();
      FUN_0067af30();
      local_118 = 0.0;
      local_144 = fVar10 * 1.25 * local_144;
      auVar13._0_12_ = ZEXT812(0xbccccccd);
      auVar13._12_4_ = 0;
      local_10c = (int *)0xbccccccd;
      goto LAB_0063a552;
    }
    if (iVar3 != 0xd1) goto LAB_0063a140;
  }
  iVar9 = 0x29;
  local_144 = local_144 * 1.1;
  auVar13 = ZEXT416((uint)local_144);
  local_dc = DAT_00c349e0;
  local_f8 = DAT_00c349e4;
  local_140 = DAT_00c349e0;
  piStack_13c = DAT_00c349e4;
  local_12c = 5.74532e-44;
  local_fc = DAT_00c349e8;
  local_108[0] = DAT_00c349ec;
  local_138 = DAT_00c349e8;
  piStack_134 = DAT_00c349ec;
  uVar7 = FUN_006eef60();
  if (uVar7 % 10 == 0) {
    local_140 = (float)((uint)local_dc | DAT_00c34be0);
    piStack_13c = (int *)((uint)local_f8 | DAT_00c34be4);
    local_138 = (int *)((uint)local_fc | DAT_00c34be8);
    piStack_134 = (int *)((uint)local_108[0] | DAT_00c34bec);
  }
LAB_0063a552:
  if (*(char *)(in_ECX + 0xdc8) != '\0') {
    if (iVar9 == 0) {
      iVar9 = 1;
    }
    local_9c = _DAT_00bac940;
    auVar13 = _DAT_00bac940;
    local_12c = (float)iVar9;
  }
  local_108[0] = (int *)((uint)piStack_134 & DAT_00c3496c);
  if (((((uint)local_140 & DAT_00c34960) != 0 || ((uint)piStack_13c & DAT_00c34964) != 0) ||
      (((uint)local_138 & DAT_00c34968) != 0 || local_108[0] != (int *)0x0)) &&
     (cVar1 = FUN_007706e0(0xe9,0), cVar1 == '\0')) {
    fVar10 = *(float *)(*(int *)(in_ECX + 0x410) + 0x1474);
    local_118 = ((fVar10 * 0.75) / *(float *)(*(int *)(in_ECX + 0x410) + 0x1464)) *
                (23.75 / -fVar10);
    auVar13._0_12_ = ZEXT812(0x3fa66666);
    auVar13._12_4_ = 0;
    local_10c = (int *)0x3fa66666;
  }
  if (*(int *)(in_ECX + 0x410) != 0) {
    cVar1 = FUN_007db700();
    if (cVar1 != '\0') {
      auVar13 = ZEXT416((uint)((float)local_ac._12_4_ * 0.25));
      local_ac._12_4_ = (float)local_ac._12_4_ * 0.25;
    }
    if ((*(int *)(DAT_00c7169c + 0x4b3d8) != *(int *)(DAT_00c7169c + 0x4b3dc)) &&
       (cVar1 = FUN_0090b100(*(undefined4 *)(extraout_ECX + 0x1618)), cVar1 == '\0')) {
      FUN_00925df0();
      local_ac._12_4_ = auVar13._0_4_ * (float)local_ac._12_4_;
    }
  }
  if (((*(int *)(in_ECX + 0x2c) == 10) || (local_128 == (int *)0x9)) || (local_100 == 9.80909e-45))
  {
    pfVar4 = &local_f0;
    local_128 = (int *)0x2;
    local_f0 = local_11c - local_120 * 0.2;
    local_ec = (int *)(local_11c * 0.2 + local_120);
    local_e8 = (int *)(local_120 * 0.2 + local_11c);
    local_e4 = local_120 - local_11c * 0.2;
    local_148 = local_148 * (float)local_124;
    if (local_144 <= 0.01) {
      local_144 = 0.01;
    }
    do {
      local_124 = pfVar4;
      uVar5 = FUN_006eef60();
      piVar8 = (int *)FUN_006fe410(2,local_12c,in_ECX + 0x33c,pfVar4,in_ECX,0,uVar5,0);
      iVar9 = FUN_006eef60();
      piVar8[0x105] =
           (int)((float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) * 2.3283064e-10
                 * 0.2 + local_118);
      piVar8[0x106] = (int)local_10c;
      (**(code **)(*piVar8 + 0x40))(local_148);
      FUN_00676150(local_144,local_140,piStack_13c,local_138);
      piVar8[0x109] = (int)local_148;
      piVar8[0x108] = (int)local_148;
      FUN_00677780();
      (**(code **)(*piVar8 + 0x3c))(&local_b0,0xffffffff,0xff,0,1);
      if (piVar8[0xef] != 0) {
        local_108[0] = piVar8 + 0xef;
        FUN_004cf210(local_108);
      }
      piVar8[0xef] = in_ECX;
      FUN_004cdcf0(piVar8 + 0xef);
      uVar7 = FUN_006eef60();
      piVar8[0x114] = uVar7 & 1;
      FUN_00634000(piVar8);
      FUN_0064bb70(piVar8);
      pfVar4 = local_124 + 2;
      local_128 = (int *)((int)local_128 + -1);
    } while (local_128 != (int *)0x0);
    return piVar8;
  }
  local_148 = local_148 * (float)local_124;
  if (local_144 <= 0.01) {
    local_144 = 0.01;
  }
  if (*(int *)(in_ECX + 0x2c) != 200) {
    uVar5 = FUN_006eef60();
    piVar8 = (int *)FUN_006fe410(2,iVar9,in_ECX + 0x33c,&local_114,in_ECX,0,uVar5,0);
    iVar9 = FUN_006eef60();
    piVar8[0x105] =
         (int)((float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) * 2.3283064e-10 *
               0.2 + local_118);
    piVar8[0x106] = (int)local_10c;
    (**(code **)(*piVar8 + 0x40))(local_148);
    FUN_00676150(local_144,local_140,piStack_13c,local_138);
    piVar8[0x109] = (int)local_148;
    piVar8[0x108] = (int)local_148;
    FUN_00677780();
    if (piVar8[0xef] != 0) {
      local_10c = piVar8 + 0xef;
      FUN_004cf210(&local_10c);
    }
    piVar8[0xef] = in_ECX;
    FUN_004cdcf0(piVar8 + 0xef);
    (**(code **)(*piVar8 + 0x3c))(&local_b0,0xffffffff,0xff,0,1);
    uVar7 = FUN_006eef60();
    piVar8[0x114] = uVar7 & 1;
    FUN_00634000(piVar8);
    FUN_0064bb70(piVar8);
    return piVar8;
  }
  local_124 = (float *)0x0;
  do {
    local_128 = (int *)(((float)(int)local_124 / 3.0) * 10.0 - 5.0);
    piVar12 = (int *)((((float)(int)local_124 / 3.0) * 180.0 - 90.0) * 0.017453292);
    local_108[0] = piVar12;
    FUN_0041d540();
    piVar8 = local_108[0];
    local_fc = piVar12;
    FUN_0041d520();
    piVar12 = (int *)((float)local_128 * 0.017453292);
    local_f8 = (int *)((*param_1 * (float)local_fc - param_1[1] * (float)piVar8) * 10.0 +
                      *(float *)(in_ECX + 0x33c));
    local_f4 = (param_1[1] * (float)local_fc + *param_1 * (float)piVar8) * 10.0 +
               *(float *)(in_ECX + 0x340);
    local_128 = piVar12;
    FUN_0041d540();
    piVar8 = local_128;
    local_108[0] = piVar12;
    FUN_0041d520();
    local_114 = local_11c * (float)local_108[0] - local_120 * (float)piVar8;
    local_110 = local_120 * (float)local_108[0] + local_11c * (float)piVar8;
    uVar5 = FUN_006eef60();
    piVar6 = (int *)FUN_006fe410(2,local_12c,&local_f8,&local_114,in_ECX,0,uVar5,0);
    iVar9 = FUN_006eef60();
    piVar6[0x105] =
         (int)((float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) * 2.3283064e-10 *
               0.2 + local_118);
    piVar6[0x106] = (int)local_10c;
    (**(code **)(*piVar6 + 0x40))(local_148);
    uVar7 = FUN_006eef60();
    fVar10 = local_144;
    fVar11 = local_140;
    piVar8 = piStack_13c;
    piVar12 = local_138;
    if (uVar7 % 10 != 0) {
      local_f4 = (float)((uint)local_144 | DAT_00c34c30);
      local_f0 = (float)((uint)local_140 | DAT_00c34c34);
      local_ec = (int *)((uint)piStack_13c | DAT_00c34c38);
      local_e8 = (int *)((uint)local_138 | DAT_00c34c3c);
      fVar10 = local_f4;
      fVar11 = local_f0;
      piVar8 = local_ec;
      piVar12 = local_e8;
    }
    FUN_00676150(fVar10,fVar11,piVar8,piVar12);
    piVar6[0x109] = (int)local_148;
    piVar6[0x108] = (int)local_148;
    FUN_00677780();
    (**(code **)(*piVar6 + 0x3c))(&local_b0,0xffffffff,0xff,0,1);
    if (piVar6[0xef] != 0) {
      local_108[0] = piVar6 + 0xef;
      FUN_004cf210(local_108);
    }
    piVar6[0xef] = in_ECX;
    FUN_004cdcf0(piVar6 + 0xef);
    uVar7 = FUN_006eef60();
    piVar6[0x114] = uVar7 & 1;
    FUN_00634000(piVar6);
    FUN_0064bb70(piVar6);
    local_124 = (float *)((int)local_124 + 1);
  } while ((int)local_124 < 4);
  return piVar6;
}

