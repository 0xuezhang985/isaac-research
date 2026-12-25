/* Supplementary 90-second decompile; original bytes unchanged. */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * __thiscall
FUN_007bf6c0(int param_1,int *param_2,int param_3,float param_4,int param_5,int param_6)

{
  uint *puVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  undefined4 uVar10;
  int extraout_EDX;
  uint uVar11;
  uint *puVar12;
  uint uVar13;
  uint uVar14;
  bool bVar15;
  bool bVar16;
  bool bVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float local_148;
  bool local_142;
  uint local_138;
  int *local_134;
  uint local_130;
  int local_12c;
  float local_128;
  float local_124;
  uint local_120;
  uint uStack_11c;
  uint uStack_118;
  uint uStack_114;
  uint local_100;
  uint uStack_fc;
  uint uStack_f8;
  int iStack_f4;
  int local_f0;
  int iStack_ec;
  int iStack_e8;
  int iStack_e4;
  undefined8 local_e0;
  int local_d8;
  undefined4 local_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 local_c4;
  int local_c0 [8];
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  int local_94 [8];
  undefined4 local_74;
  undefined4 uStack_70;
  undefined4 local_6c;
  int local_68 [8];
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  if ((param_6 == 0) || (local_12c = param_6, *(int *)(param_6 + 0x28) != 3)) {
    local_12c = 0;
  }
  FUN_005cd690();
  local_134 = param_2 + 2;
  *param_2 = 0;
  puVar1 = (uint *)(param_2 + 0xe);
  param_4 = param_4 * *(float *)(extraout_EDX + 0x1470);
  param_2[0x12] = (int)param_4;
  param_2[0x14] = *(int *)(extraout_EDX + 0x1474);
  iVar7 = *(int *)(extraout_EDX + 0x148c);
  iVar6 = *(int *)(extraout_EDX + 0x1490);
  iVar3 = *(int *)(extraout_EDX + 0x1494);
  *puVar1 = *(uint *)(extraout_EDX + 0x1488);
  param_2[0xf] = iVar7;
  param_2[0x10] = iVar6;
  param_2[0x11] = iVar3;
  if (local_134 != (int *)(extraout_EDX + 0x1498)) {
    iVar7 = *(int *)(extraout_EDX + 0x149c);
    iVar6 = *(int *)(extraout_EDX + 0x14a0);
    iVar3 = *(int *)(extraout_EDX + 0x14a4);
    *local_134 = *(int *)(extraout_EDX + 0x1498);
    param_2[3] = iVar7;
    param_2[4] = iVar6;
    param_2[5] = iVar3;
    iVar7 = *(int *)(extraout_EDX + 0x14ac);
    iVar6 = *(int *)(extraout_EDX + 0x14b0);
    iVar3 = *(int *)(extraout_EDX + 0x14b4);
    param_2[6] = *(int *)(extraout_EDX + 0x14a8);
    param_2[7] = iVar7;
    param_2[8] = iVar6;
    param_2[9] = iVar3;
    *(undefined8 *)(param_2 + 10) = *(undefined8 *)(extraout_EDX + 0x14b8);
    param_2[0xc] = *(int *)(extraout_EDX + 0x14c0);
    param_4 = (float)param_2[0x12];
  }
  local_124 = DAT_00baa454;
  param_2[0x13] = 0x3f800000;
  param_2[0x15] = 0x3f800000;
  param_2[0x16] = 0x3fd9999a;
  iVar7 = extraout_EDX;
  if (local_12c != 0) {
    if (*(int *)(local_12c + 0x2c) == 0xee) {
      if (*(int *)(DAT_00c71678 + 0x26614) < 2) {
        param_4 = param_4 * DAT_00baa244;
LAB_007bf7d4:
        param_2[0x12] = (int)param_4;
      }
    }
    else {
      if (*(int *)(local_12c + 0x2c) == 0xeb) {
        param_4 = param_4 * DAT_00baa2d0;
        param_2[0x12] = (int)param_4;
      }
      if ((*(int *)(extraout_EDX + 0x13c0) != 0xd) && (*(int *)(extraout_EDX + 0x13c0) != 0x20)) {
        param_4 = param_4 * DAT_00baa380;
        goto LAB_007bf7d4;
      }
    }
    cVar5 = FUN_007706e0(0xf7,0);
    if (cVar5 != '\0') {
      param_2[0x12] = (int)((float)param_2[0x12] + (float)param_2[0x12]);
    }
    cVar5 = FUN_00771550(0x7f,0);
    iVar7 = param_1;
    if (cVar5 != '\0') {
      local_124 = (float)(param_2[0x11] & DAT_00c34bac);
      if (((DAT_00c34ba0 & *puVar1) == 0 && (DAT_00c34ba4 & param_2[0xf]) == 0) &&
         ((param_2[0x10] & DAT_00c34ba8) == 0 && local_124 == 0.0)) {
        FUN_00633ea0(puVar1,param_2 + 2,param_2 + 0x14,&local_124,&local_138,0);
        local_124 = DAT_00baa454;
        goto LAB_007bf894;
      }
    }
    local_124 = DAT_00baa454;
    if (*(char *)(local_12c + 0xdc8) != '\0') {
      param_2[6] = 0x4019999a;
      param_2[7] = 0x4019999a;
      param_2[8] = 0x4019999a;
      param_2[9] = 0x3f800000;
      *param_2 = 1;
      local_124 = DAT_00baa454;
    }
  }
LAB_007bf894:
  if (*(int *)(iVar7 + 0x13c0) == 0x1a) {
    param_2[0x13] = (int)((float)param_2[0x13] * DAT_00baa3a4);
  }
  local_128 = (float)param_2[0x12];
  if ((*(int *)(iVar7 + 0x2ef8) == 0) || (*(int *)(iVar7 + 0x2ef8) != 0x1e)) {
    iVar7 = FUN_007cb6e0(0x1e);
    bVar16 = false;
    bVar15 = iVar7 == 0;
LAB_007bf8f0:
    if (!bVar15 && bVar16 == iVar7 < 0) goto LAB_007bf8ff;
  }
  else {
    if (*(char *)(iVar7 + 0x2ef0) == '\0') {
      iVar6 = FUN_007cb6e0(0x1e);
      bVar16 = SBORROW4(iVar6,1);
      iVar7 = iVar6 + -1;
      bVar15 = iVar6 == 1;
      goto LAB_007bf8f0;
    }
LAB_007bf8ff:
    iVar7 = FUN_007cb6e0(0x1e);
    if (iVar7 < 3) {
      local_130 = 10;
      if (iVar7 == 2) {
        local_130 = 0x14;
      }
    }
    else {
      local_130 = 0x21;
    }
    iVar6 = FUN_00aefca0();
    iVar7 = *(int *)(param_1 + 0x177c);
    local_130 = local_130 + iVar6;
    puVar12 = (uint *)(iVar7 + 0x1e0);
    uVar9 = *puVar12;
    if (uVar9 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      uVar9 = *puVar12;
      if (uVar9 == 0) {
        pcVar2 = (code *)swi(3);
        piVar8 = (int *)(*pcVar2)();
        return piVar8;
      }
    }
    uVar9 = uVar9 >> ((byte)*(undefined4 *)(iVar7 + 0x1e4) & 0x1f) ^ uVar9;
    uVar9 = uVar9 << ((byte)*(undefined4 *)(iVar7 + 0x1e8) & 0x1f) ^ uVar9;
    uVar9 = uVar9 >> ((byte)*(undefined4 *)(iVar7 + 0x1ec) & 0x1f) ^ uVar9;
    *puVar12 = uVar9;
    if (uVar9 % 100 < local_130) {
      *puVar1 = *puVar1 | DAT_00c34bd0;
      param_2[0xf] = param_2[0xf] | DAT_00c34bd4;
      param_2[0x10] = param_2[0x10] | DAT_00c34bd8;
      param_2[0x11] = param_2[0x11] | DAT_00c34bdc;
      if (param_3 != 5) {
        *local_134 = 0x3f000000;
        local_134[1] = 0x3f7851ec;
        local_134[2] = 0x3f000000;
        local_134[3] = 0x3f800000;
      }
      param_2[10] = 0;
      param_2[0xb] = 0;
      param_2[0xc] = 0;
    }
  }
  cVar5 = FUN_007706e0(0x189,0);
  if ((cVar5 != '\0') && (uVar9 = FUN_006eef60(), uVar9 % 100 < 0xf)) {
    *puVar1 = *puVar1 | DAT_00c34bd0;
    param_2[0xf] = param_2[0xf] | DAT_00c34bd4;
    param_2[0x10] = param_2[0x10] | DAT_00c34bd8;
    param_2[0x11] = param_2[0x11] | DAT_00c34bdc;
    if (param_3 != 5) {
      param_2[2] = 0x3f000000;
      param_2[3] = 0x3f7851ec;
      param_2[4] = 0x3f000000;
      param_2[5] = 0x3f800000;
    }
    param_2[10] = 0;
    param_2[0xb] = 0;
    param_2[0xc] = 0;
  }
  if ((*(int *)(param_1 + 0x2ef8) == 0) || (*(int *)(param_1 + 0x2ef8) != 0x1f)) {
    iVar7 = FUN_007cb6e0(0x1f);
    bVar16 = false;
    bVar15 = iVar7 == 0;
LAB_007bfabc:
    if (!bVar15 && bVar16 == iVar7 < 0) goto LAB_007bfac7;
  }
  else {
    if (*(char *)(param_1 + 0x2ef0) == '\0') {
      iVar6 = FUN_007cb6e0(0x1f);
      bVar16 = SBORROW4(iVar6,1);
      iVar7 = iVar6 + -1;
      bVar15 = iVar6 == 1;
      goto LAB_007bfabc;
    }
LAB_007bfac7:
    iVar6 = FUN_007cb6e0(0x1f);
    iVar7 = 10;
    if (iVar6 == 2) {
      iVar7 = 0x14;
    }
    else if (2 < iVar6) {
      iVar7 = 0x21;
    }
    iVar6 = *(int *)(param_1 + 0x177c);
    puVar12 = (uint *)(iVar6 + 0x1f0);
    uVar9 = *puVar12;
    local_130 = iVar7 + (int)(*(float *)(param_1 + 0x156c) * DAT_00baa784);
    if (uVar9 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      uVar9 = *puVar12;
      if (uVar9 == 0) {
        pcVar2 = (code *)swi(3);
        piVar8 = (int *)(*pcVar2)();
        return piVar8;
      }
    }
    uVar9 = uVar9 >> ((byte)*(undefined4 *)(iVar6 + 500) & 0x1f) ^ uVar9;
    uVar9 = uVar9 << ((byte)*(undefined4 *)(iVar6 + 0x1f8) & 0x1f) ^ uVar9;
    uVar9 = uVar9 >> ((byte)*(undefined4 *)(iVar6 + 0x1fc) & 0x1f) ^ uVar9;
    *puVar12 = uVar9;
    if (uVar9 % 100 < local_130) {
      uVar13 = DAT_00c34b58 | DAT_00c34bb8;
      uVar11 = DAT_00c34b5c | DAT_00c34bbc;
      uVar9 = DAT_00c34b50 | DAT_00c34bb0;
      param_2[0xf] = param_2[0xf] | DAT_00c34b54 | DAT_00c34bb4;
      param_2[0x10] = param_2[0x10] | uVar13;
      *puVar1 = *puVar1 | uVar9;
      param_2[0x11] = param_2[0x11] | uVar11;
      *local_134 = 0x3fc00000;
      local_134[1] = 0x40000000;
      local_134[2] = 0x40000000;
      local_134[3] = 0x3f000000;
      param_2[10] = 0;
      param_2[0xb] = 0;
      param_2[0xc] = 0;
      *param_2 = 0xb;
    }
  }
  cVar5 = FUN_007706e0(0x6e,0);
  if (cVar5 != '\0') {
    uVar9 = 5 - (int)(*(float *)(param_1 + 0x156c) * DAT_00baa154);
    if ((int)uVar9 < 2) {
      uVar9 = 2;
    }
    if ((uVar9 == 0) || (uVar11 = FUN_006eef60(), uVar11 % uVar9 == 0)) {
      *puVar1 = *puVar1 | DAT_00c34be0;
      param_2[0xf] = param_2[0xf] | DAT_00c34be4;
      param_2[0x10] = param_2[0x10] | DAT_00c34be8;
      param_2[0x11] = param_2[0x11] | DAT_00c34bec;
      param_2[2] = 0x3fa00000;
      param_2[3] = 0x3d4ccccd;
      param_2[4] = 0x3e19999a;
      param_2[5] = 0x3f800000;
      param_2[10] = 0;
      param_2[0xb] = 0;
      param_2[0xc] = 0;
    }
  }
  cVar5 = FUN_007706e0(0x176,0);
  if ((cVar5 != '\0') || (cVar5 = FUN_009305f0(0x176), cVar5 != '\0')) {
    uVar9 = 10 - (int)(*(float *)(param_1 + 0x156c) * DAT_00baa3e0);
    if ((int)uVar9 < 2) {
      uVar9 = 2;
    }
    if ((uVar9 == 0) || (uVar11 = FUN_006eef60(), uVar11 % uVar9 == 0)) {
      *puVar1 = *puVar1 | DAT_00c34ab0;
      param_2[0xf] = param_2[0xf] | DAT_00c34ab4;
      param_2[0x10] = param_2[0x10] | DAT_00c34ab8;
      param_2[0x11] = param_2[0x11] | DAT_00c34abc;
    }
  }
  cVar5 = FUN_007706e0(0x59,0);
  if (cVar5 != '\0') {
    uVar9 = 4 - (int)(*(float *)(param_1 + 0x156c) * (float)DAT_00baa198);
    if ((int)uVar9 < 1) {
      uVar9 = 1;
    }
    if ((uVar9 == 0) || (uVar11 = FUN_006eef60(), uVar11 % uVar9 == 0)) {
      param_2[2] = 0x40000000;
      param_2[3] = 0x40000000;
      param_2[4] = 0x40000000;
      param_2[5] = 0x3f800000;
      param_2[10] = 0x3e48c8ca;
      param_2[0xb] = 0x3e48c8ca;
      param_2[0xc] = 0x3e48c8ca;
      *puVar1 = *puVar1 | DAT_00c34c30;
      param_2[0xf] = param_2[0xf] | DAT_00c34c34;
      param_2[0x10] = param_2[0x10] | DAT_00c34c38;
      param_2[0x11] = param_2[0x11] | DAT_00c34c3c;
    }
  }
  bVar15 = false;
  if ((*(int *)(param_1 + 0x2ef8) == 0) || (*(int *)(param_1 + 0x2ef8) != 0x82)) {
    iVar7 = FUN_007cb6e0(0x82);
    bVar17 = false;
    bVar16 = iVar7 == 0;
LAB_007bfdf7:
    if (!bVar16 && bVar17 == iVar7 < 0) goto LAB_007bfe02;
  }
  else {
    if (*(char *)(param_1 + 0x2ef0) == '\0') {
      iVar6 = FUN_007cb6e0(0x82);
      bVar17 = SBORROW4(iVar6,1);
      iVar7 = iVar6 + -1;
      bVar16 = iVar6 == 1;
      goto LAB_007bfdf7;
    }
LAB_007bfe02:
    iVar7 = FUN_007cb6e0(0x82);
    if (iVar7 == 2) {
      iVar7 = 5;
    }
    else if (iVar7 == 3) {
      iVar7 = 3;
    }
    else {
      iVar7 = 10;
    }
    uVar9 = iVar7 - (int)(*(float *)(param_1 + 0x156c) * DAT_00baa2d0);
    if ((int)uVar9 < 1) {
      uVar9 = 1;
    }
    if (uVar9 == 0) {
      uVar11 = 0;
    }
    else {
      uVar11 = FUN_006eef60();
      uVar11 = uVar11 % uVar9;
    }
    bVar15 = uVar11 == 0;
  }
  cVar5 = FUN_007706e0(0xe7,0);
  if (cVar5 == '\0') {
LAB_007bfec1:
    if (bVar15) goto LAB_007bfec8;
  }
  else {
    uVar9 = 10 - (int)(*(float *)(param_1 + 0x156c) * DAT_00baa2d0);
    if ((int)uVar9 < 1) {
      uVar9 = 1;
    }
    if ((uVar9 != 0) && (uVar11 = FUN_006eef60(), uVar11 % uVar9 != 0)) goto LAB_007bfec1;
LAB_007bfec8:
    uVar13 = DAT_00c34ad8 | DAT_00c34c38;
    uVar11 = DAT_00c34adc | DAT_00c34c3c;
    uVar9 = DAT_00c34ad0 | DAT_00c34c30;
    param_2[0xf] = param_2[0xf] | DAT_00c34ad4 | DAT_00c34c34;
    param_2[0x10] = param_2[0x10] | uVar13;
    *puVar1 = *puVar1 | uVar9;
    param_2[0x11] = param_2[0x11] | uVar11;
    *local_134 = 0x3e19999a;
    local_134[1] = 0x3e19999a;
    local_134[2] = 0x3e19999a;
    local_134[3] = 0x3f800000;
    param_2[10] = 0;
    param_2[0xb] = 0;
    param_2[0xc] = 0;
  }
  cVar5 = FUN_007706e0(0x67,0);
  if (cVar5 != '\0') {
    uVar9 = 4 - (int)(*(float *)(param_1 + 0x156c) * DAT_00baa1d4);
    if ((int)uVar9 < 1) {
      uVar9 = 1;
    }
    if ((uVar9 == 0) || (uVar11 = FUN_006eef60(), uVar11 % uVar9 == 0)) {
      *puVar1 = *puVar1 | DAT_00c34bd0;
      param_2[0xf] = param_2[0xf] | DAT_00c34bd4;
      param_2[0x10] = param_2[0x10] | DAT_00c34bd8;
      param_2[0x11] = param_2[0x11] | DAT_00c34bdc;
      param_2[2] = 0x3ecccccd;
      param_2[3] = 0x3f7851ec;
      param_2[4] = 0x3f000000;
      param_2[5] = 0x3f800000;
      param_2[10] = 0;
      param_2[0xb] = 0;
      param_2[0xc] = 0;
    }
  }
  cVar5 = FUN_007706e0(200,0);
  if (cVar5 != '\0') {
    uVar9 = 10 - (int)(*(float *)(param_1 + 0x156c) * _DAT_00baa234);
    if ((int)uVar9 < 1) {
      uVar9 = 1;
    }
    if ((uVar9 == 0) || (uVar11 = FUN_006eef60(), uVar11 % uVar9 == 0)) {
      param_2[2] = 0x3f800000;
      param_2[3] = 0;
      param_2[4] = 0x3f800000;
      param_2[5] = 0x3f800000;
      param_2[10] = 0x3e48c8ca;
      param_2[0xb] = 0;
      param_2[0xc] = 0;
      *puVar1 = *puVar1 | DAT_00c34c10;
      param_2[0xf] = param_2[0xf] | DAT_00c34c14;
      param_2[0x10] = param_2[0x10] | DAT_00c34c18;
      param_2[0x11] = param_2[0x11] | DAT_00c34c1c;
    }
  }
  cVar5 = FUN_007706e0(0xc9,0);
  if ((cVar5 != '\0') || (cVar5 = FUN_009305f0(0xc9), cVar5 != '\0')) {
    uVar9 = 10 - (int)(*(float *)(param_1 + 0x156c) * _DAT_00baa234);
    if ((int)uVar9 < 1) {
      uVar9 = 1;
    }
    if ((uVar9 == 0) || (uVar11 = FUN_006eef60(), uVar11 % uVar9 == 0)) {
      param_2[2] = 0x3f000000;
      param_2[3] = 0x3f000000;
      param_2[4] = 0x3f000000;
      param_2[5] = 0x3f800000;
      param_2[10] = 0;
      param_2[0xb] = 0;
      param_2[0xc] = 0;
      *puVar1 = *puVar1 | DAT_00c34bf0;
      param_2[0xf] = param_2[0xf] | DAT_00c34bf4;
      param_2[0x10] = param_2[0x10] | DAT_00c34bf8;
      param_2[0x11] = param_2[0x11] | DAT_00c34bfc;
    }
  }
  cVar5 = FUN_007706e0(0x1a2,0);
  if ((cVar5 != '\0') || (cVar5 = FUN_009305f0(0x1a2), cVar5 != '\0')) {
    local_120 = *puVar1;
    uStack_11c = param_2[0xf];
    uStack_118 = param_2[0x10];
    uStack_114 = param_2[0x11];
    uVar9 = FUN_006eef60();
    uVar9 = uVar9 % 0x54;
    if (uVar9 < 0x40) {
      uVar11 = 1 << (uVar9 & 0x1f);
      uVar13 = 0;
      if (0x1f < uVar9) {
        uVar13 = uVar11;
      }
      uVar11 = uVar11 ^ uVar13;
      if (0x3f < uVar9) {
        uVar13 = uVar11;
      }
      *puVar1 = *puVar1 | uVar11;
      param_2[0xf] = param_2[0xf] | uVar13;
    }
    else {
      uVar9 = uVar9 - 0x40;
      uVar11 = 1 << (uVar9 & 0x1f);
      uVar13 = 0;
      if (0x1f < uVar9) {
        uVar13 = uVar11;
      }
      uVar11 = uVar11 ^ uVar13;
      if (0x3f < uVar9) {
        uVar13 = uVar11;
      }
      param_2[0x10] = param_2[0x10] | uVar11;
      param_2[0x11] = param_2[0x11] | uVar13;
    }
    uVar9 = DAT_00c34588 | DAT_00c34578;
    local_134 = (int *)(DAT_00c3458c | DAT_00c3457c);
    uVar13 = DAT_00c34b9c | DAT_00c3456c | DAT_00c34a9c | DAT_00c3499c;
    uVar11 = DAT_00c34a94 | DAT_00c34994 | DAT_00c34564 | DAT_00c34b94 | DAT_00c34584 | DAT_00c34574
    ;
    uVar14 = DAT_00c34a98 | DAT_00c34998 | DAT_00c34568 | DAT_00c34b98;
    param_2[0xe] = ~(DAT_00c34a90 | DAT_00c34990 | DAT_00c34560 | DAT_00c34b90 | DAT_00c34580 |
                    DAT_00c34570) & param_2[0xe] | local_120;
    param_2[0xf] = ~uVar11 & param_2[0xf] | uStack_11c;
    param_2[0x11] = ~((uint)local_134 | uVar13) & param_2[0x11] | uStack_114;
    param_2[0x10] = ~(uVar9 | uVar14) & param_2[0x10] | uStack_118;
  }
  if (*(char *)(param_1 + 0x1519) == '\0') {
    for (piVar8 = *(int **)(param_1 + 0x150c); piVar8 != *(int **)(param_1 + 0x1510);
        piVar8 = piVar8 + 4) {
      if ((*(int *)*piVar8 == 0) && (*(int *)(*piVar8 + 4) == 0x39)) {
        *param_2 = 1;
        *puVar1 = *puVar1 | DAT_00c346a0;
        param_2[0xf] = param_2[0xf] | DAT_00c346a4;
        param_2[0x10] = param_2[0x10] | DAT_00c346a8;
        param_2[0x11] = param_2[0x11] | DAT_00c346ac;
        break;
      }
    }
  }
  cVar5 = FUN_007706e0(0x231,0);
  if (cVar5 == '\0') {
    cVar5 = FUN_007706e0(0x14a,0);
    if (cVar5 != '\0') {
      fVar18 = (float)param_2[0x13] * DAT_00baa2d0;
      goto LAB_007c034e;
    }
  }
  else {
    fVar18 = (float)param_2[0x13] * DAT_00baa354;
LAB_007c034e:
    param_2[0x13] = (int)fVar18;
  }
  cVar5 = FUN_007706e0(0x150,0);
  if (cVar5 != '\0') {
    param_2[0x13] = (int)((float)param_2[0x13] * DAT_00baa528);
  }
  local_142 = *param_2 == 1;
  if ((param_5 < 0) ||
     ((((((local_12c != 0 || (*(int *)(param_1 + 0x13c0) == 2)) ||
         (cVar5 = FUN_007706e0(0x1bc,0), cVar5 != '\0')) ||
        ((*(char *)(param_1 + 0x13f1) == '\0' || (cVar5 = FUN_007706e0(0x13c,0), cVar5 != '\0'))))
       || ((cVar5 = FUN_007706e0(0x2c4,0), cVar5 != '\0' || (*(int *)(param_1 + 0x13c0) == 0x17))))
      && (uVar9 = FUN_006eef60(), (uVar9 & 1) == 0)))) {
    bVar15 = true;
  }
  else {
    bVar15 = false;
  }
  if ((param_5 < 1) || (bVar15)) {
    bVar16 = false;
    param_2[0x18] = -(uint)bVar15;
  }
  else {
    bVar16 = true;
    param_2[0x18] = 1;
  }
  cVar5 = FUN_007706e0(0x14a,0);
  if ((((((cVar5 == '\0') && (cVar5 = FUN_007706e0(0x231,0), cVar5 == '\0')) &&
        (((((cVar5 = FUN_007706e0(0xe6,0), cVar5 != '\0' ||
            (((cVar5 = FUN_007706e0(0xe5,0), cVar5 != '\0' ||
              (cVar5 = FUN_007706e0(7,0), cVar5 != '\0')) ||
             (cVar5 = FUN_007706e0(0x8a,0), cVar5 != '\0')))) ||
           ((cVar5 = FUN_007706e0(0x50,0), cVar5 != '\0' ||
            (cVar5 = FUN_007706e0(0xb7,0), cVar5 != '\0')))) ||
          ((*(int *)(param_1 + 0x2c) == 1 && (*(int *)(param_1 + 0x1aec) == 0xd)))) ||
         ((((cVar5 = FUN_009305f0(0x22), cVar5 != '\0' ||
            (cVar5 = FUN_007706e0(0x5a,0), cVar5 != '\0')) ||
           ((cVar5 = FUN_009305f0(0x7a), cVar5 != '\0' ||
            (((cVar5 = FUN_009305f0(0x7e), cVar5 != '\0' ||
              (cVar5 = FUN_00930640(0x28), cVar5 != '\0')) ||
             (cVar5 = FUN_009305f0(0x1c4), cVar5 != '\0')))))) ||
          ((cVar5 = FUN_007706e0(399,0), cVar5 != '\0' ||
           (cVar5 = FUN_009305f0(0x53), cVar5 != '\0')))))))) ||
       (((cVar5 = FUN_007706e0(0x1b8,0), cVar5 != '\0' ||
         ((((cVar5 = FUN_007706e0(0x1bb,0), cVar5 != '\0' ||
            (cVar5 = FUN_007706e0(0x1ce,0), cVar5 != '\0')) ||
           ((cVar5 = FUN_007706e0(0x1bc,0), cVar5 != '\0' && (bVar15)))) ||
          (((((cVar5 = FUN_007706e0(0x9b,0), cVar5 != '\0' && (bVar15)) ||
             (iVar7 = *(int *)(param_1 + 0x13c0), iVar7 == 0xb)) ||
            ((iVar7 == 0xc || (0x5a < *(int *)(param_1 + 0x1e74))))) ||
           ((cVar5 = FUN_009305f0(0x25d), cVar5 != '\0' && (bVar16)))))))) ||
        (((iVar7 == 0x14 || (iVar7 == 0x18)) || ((iVar7 == 0x26 || (iVar7 == 0x24)))))))) ||
      (((local_12c != 0 && (*(int *)(local_12c + 0x2c) == 0xee)) &&
       ((iVar7 = *(int *)(local_12c + 0x30), iVar7 == 0 || ((iVar7 == 6 || (iVar7 == 7)))))))) ||
     ((((cVar5 = FUN_00930680(0x36), cVar5 != '\0' ||
        (((cVar5 = FUN_00930680(0x37), cVar5 != '\0' || (cVar5 = FUN_00930680(0x7b), cVar5 != '\0'))
         || (cVar5 = FUN_00930680(0x7c), cVar5 != '\0')))) ||
       (((cVar5 = FUN_00930680(0x81), cVar5 != '\0' || (cVar5 = FUN_00930680(0x82), cVar5 != '\0'))
        || (cVar5 = FUN_00930680(100), cVar5 != '\0')))) ||
      ((cVar5 = FUN_009305f0(0x2d9), cVar5 != '\0' && (cVar5 = FUN_007706e0(0x3b,0), cVar5 != '\0'))
      )))) {
    local_142 = true;
  }
  cVar5 = FUN_007706e0(0x45,0);
  local_130._0_1_ = local_142;
  if (cVar5 != '\0') {
    local_130._0_1_ = false;
  }
  local_130._1_3_ = 0;
  cVar5 = FUN_007706e0(0x214,0);
  if ((cVar5 != '\0') && ((param_3 == 1 || (param_3 == 7)))) {
    *param_2 = 0x24;
  }
  cVar5 = FUN_007706e0(0x1cc,0);
  if ((cVar5 != '\0') && (uVar9 = FUN_006eef60(), uVar9 % 0x14 == 0)) {
    *puVar1 = *puVar1 | DAT_00c34a60;
    param_2[0xf] = param_2[0xf] | DAT_00c34a64;
    param_2[0x10] = param_2[0x10] | DAT_00c34a68;
    param_2[0x11] = param_2[0x11] | DAT_00c34a6c;
    *param_2 = 0x18;
  }
  cVar5 = FUN_007706e0(0xe4,0);
  if ((cVar5 != '\0') || (cVar5 = FUN_007706e0(0xe6,0), cVar5 != '\0')) {
    uVar9 = 100 - (int)*(float *)(param_1 + 0x156c);
    if ((int)uVar9 < 1) {
      uVar9 = 1;
    }
    if ((uVar9 == 0) || (uVar11 = FUN_006eef60(), uVar11 % uVar9 < 0xf)) {
      cVar5 = FUN_007706e0(0xe6,0);
      if (cVar5 == '\0') {
        cVar5 = FUN_007706e0(0xe4,0);
        if (cVar5 != '\0') {
          param_2[2] = 0x3f800000;
          param_2[3] = 0x3f800000;
          param_2[4] = 0x3ee8e8ea;
          param_2[10] = 0x3e2cacad;
          param_2[0xb] = 0x3e149495;
          goto LAB_007c08cd;
        }
      }
      else {
        param_2[2] = 0x3ec8c8ca;
        param_2[3] = 0x3ec8c8ca;
        param_2[4] = 0x3ec8c8ca;
        param_2[10] = 0;
        param_2[0xb] = 0;
LAB_007c08cd:
        param_2[0xc] = 0;
        param_2[5] = 0x3f800000;
      }
      *puVar1 = *puVar1 | DAT_00c34c20;
      param_2[0xf] = param_2[0xf] | DAT_00c34c24;
      param_2[0x10] = param_2[0x10] | DAT_00c34c28;
      param_2[0x11] = param_2[0x11] | DAT_00c34c2c;
    }
  }
  if ((*(int *)(param_1 + 0x2c) == 1) && (*(int *)(param_1 + 0x1aec) == 0x15)) {
    uVar9 = FUN_006eef60();
    if (uVar9 % 0x1e == 0) {
      *puVar1 = *puVar1 | DAT_00c34c20;
      param_2[0xf] = param_2[0xf] | DAT_00c34c24;
      param_2[0x10] = param_2[0x10] | DAT_00c34c28;
      param_2[0x11] = param_2[0x11] | DAT_00c34c2c;
    }
    param_2[0x13] = (int)((float)param_2[0x13] + (float)param_2[0x13]);
    param_2[2] = 0;
    param_2[3] = 0;
    param_2[4] = 0;
    param_2[5] = 0x3f800000;
    param_2[10] = 0;
    param_2[0xb] = 0;
    param_2[0xc] = 0;
  }
  cVar5 = FUN_007706e0(0x9b,0);
  if ((cVar5 != '\0') && (bVar15)) {
    local_130._0_1_ = '\x01';
    param_2[0x12] = (int)((float)param_2[0x12] * _DAT_00baa4f0);
  }
  cVar5 = FUN_009305f0(0x25d);
  if ((cVar5 != '\0') && (bVar16)) {
    local_130._0_1_ = '\x01';
    param_2[0x12] = (int)((float)param_2[0x12] * _DAT_00baa4f0);
  }
  cVar5 = FUN_007706e0(0x9a,0);
  if ((cVar5 != '\0') && (bVar15)) {
    local_130._0_1_ = '\x01';
    param_2[0x12] = (int)((float)param_2[0x12] + DAT_00baa630);
  }
  cVar5 = FUN_007706e0(0x1cf,0);
  if ((cVar5 != '\0') && (uVar9 = FUN_006eef60(), (uVar9 & 3) == 0)) {
    *puVar1 = *puVar1 | DAT_00c34a30;
    param_2[0xf] = param_2[0xf] | DAT_00c34a34;
    param_2[0x10] = param_2[0x10] | DAT_00c34a38;
    param_2[0x11] = param_2[0x11] | DAT_00c34a3c;
    param_2[2] = 0x3f800000;
    param_2[3] = 0x3f800000;
    param_2[4] = 0x3dcccccd;
    param_2[5] = 0x3f800000;
  }
  cVar5 = FUN_007706e0(0xfe,0);
  if ((cVar5 != '\0') && (bVar15)) {
    param_2[2] = 0x3f800000;
    param_2[3] = 0;
    param_2[4] = 0;
    param_2[5] = 0x3f800000;
    param_2[10] = 0;
    param_2[0xb] = 0;
    param_2[0xc] = 0;
    param_2[0x12] = (int)((float)param_2[0x12] + DAT_00baa454);
    param_2[0x13] = (int)((float)param_2[0x13] * DAT_00baa4c0);
    param_2[0x14] = (int)((float)param_2[0x14] - DAT_00baa81c);
  }
  cVar5 = FUN_007706e0(0x2db,0);
  if ((cVar5 != '\0') && (bVar16)) {
    param_2[2] = 0x3fc00000;
    param_2[3] = 0x40000000;
    param_2[4] = 0x40000000;
    param_2[5] = 0x3f800000;
    param_2[10] = 0;
    param_2[0xb] = 0;
    param_2[0xc] = 0;
    param_2[0x12] = (int)((float)param_2[0x12] * _DAT_00baa4c8);
    param_2[0x13] = (int)((float)param_2[0x13] * DAT_00baa4c0);
    param_2[0x17] = (int)((float)param_2[0x17] * DAT_00baa3a4);
  }
  cVar5 = FUN_007706e0(0x105,0);
  if ((cVar5 != '\0') || (cVar5 = FUN_009305f0(0x105), cVar5 != '\0')) {
    param_2[0x13] = (int)((float)param_2[0x13] * DAT_00baa6fc);
  }
  cVar5 = FUN_007706e0(0x135,0);
  if ((cVar5 != '\0') || (iVar7 = FUN_007c7960(), iVar7 == 0x135)) {
    param_2[0x13] = (int)((float)param_2[0x13] * DAT_00baa4c0);
  }
  cVar5 = FUN_007706e0(0x30,0);
  if (((cVar5 != '\0') || (cVar5 = FUN_007706e0(0x132,0), cVar5 != '\0')) ||
     (iVar7 = FUN_007c7960(), iVar7 == 0x132)) {
    *param_2 = 0xb;
  }
  cVar5 = FUN_007706e0(0x167,0);
  if (cVar5 != '\0') {
    *param_2 = 0xd;
  }
  cVar5 = FUN_007706e0(0x17b,0);
  if (cVar5 != '\0') {
    fVar18 = (float)param_2[0x13] * DAT_00baa6fc;
    *param_2 = 0xe;
    param_2[0x13] = (int)fVar18;
  }
  cVar5 = FUN_007706e0(0x293,0);
  if (cVar5 != '\0') {
    param_2[0x13] = (int)(((float)param_2[0x13] + (float)DAT_00baa198) * DAT_00baa4c0);
  }
  cVar5 = FUN_007706e0(0x254,0);
  if ((cVar5 != '\0') || (cVar5 = FUN_009305f0(0x254), cVar5 != '\0')) {
    *param_2 = 0x29;
    uVar9 = FUN_006eef60();
    if (uVar9 % 10 == 0) {
      *puVar1 = *puVar1 | DAT_00c34be0;
      param_2[0xf] = param_2[0xf] | DAT_00c34be4;
      param_2[0x10] = param_2[0x10] | DAT_00c34be8;
      param_2[0x11] = param_2[0x11] | DAT_00c34bec;
    }
  }
  cVar5 = FUN_007706e0(0x250,0);
  if (cVar5 != '\0') {
    FUN_006eef60();
    *param_2 = 0x2a;
    fVar18 = DAT_00baa630;
    FUN_004e4690();
    param_2[0x13] = (int)(fVar18 * (float)param_2[0x13]);
    fVar18 = DAT_00baa630;
    FUN_004e4690();
    param_2[0x12] = (int)(fVar18 * (float)param_2[0x12]);
  }
  if (*(char *)(param_1 + 0x1519) == '\0') {
    for (piVar8 = *(int **)(param_1 + 0x150c); piVar8 != *(int **)(param_1 + 0x1510);
        piVar8 = piVar8 + 4) {
      if ((*(int *)*piVar8 == 0) && (((int *)*piVar8)[1] == 0x41)) {
        *puVar1 = *puVar1 | DAT_00c349a0;
        param_2[0xf] = param_2[0xf] | DAT_00c349a4;
        param_2[0x10] = param_2[0x10] | DAT_00c349a8;
        param_2[0x11] = param_2[0x11] | DAT_00c349ac;
        break;
      }
    }
  }
  cVar5 = FUN_009305f0(0x19f);
  if (cVar5 != '\0') {
    *param_2 = 0x12;
  }
  cVar5 = FUN_007706e0(0x13b,0);
  if ((cVar5 != '\0') || (cVar5 = FUN_009305f0(0x13b), cVar5 != '\0')) {
    *param_2 = 3;
  }
  cVar5 = FUN_007706e0(0x1f0,0);
  if ((cVar5 != '\0') || (cVar5 = FUN_009305f0(0x1f0), cVar5 != '\0')) {
    uVar9 = 0x1e - (int)(*(float *)(param_1 + 0x156c) + *(float *)(param_1 + 0x156c));
    if ((int)uVar9 < 4) {
      uVar9 = 4;
    }
    if ((uVar9 == 0) || (uVar11 = FUN_006eef60(), uVar11 % uVar9 == 0)) {
      *param_2 = 0x1f;
      *puVar1 = *puVar1 | DAT_00c34a10;
      param_2[0xf] = param_2[0xf] | DAT_00c34a14;
      param_2[0x10] = param_2[0x10] | DAT_00c34a18;
      param_2[0x11] = param_2[0x11] | DAT_00c34a1c;
      param_2[0x12] = (int)((float)param_2[0x12] * DAT_00baa6fc);
    }
  }
  cVar5 = FUN_007706e0(0x1cb,0);
  if ((cVar5 != '\0') && (uVar9 = FUN_006eef60(), uVar9 % 5 == 0)) {
    *param_2 = 0x1a;
    *puVar1 = *puVar1 | DAT_00c34a50;
    param_2[0xf] = param_2[0xf] | DAT_00c34a54;
    param_2[0x10] = param_2[0x10] | DAT_00c34a58;
    param_2[0x11] = param_2[0x11] | DAT_00c34a5c;
  }
  if ((*(int *)(param_1 + 0x2ef8) == 0) || (*(int *)(param_1 + 0x2ef8) != 0x62)) {
    iVar7 = FUN_007cb6e0(0x62);
    bVar16 = false;
    bVar15 = iVar7 == 0;
LAB_007c0f31:
    if (!bVar15 && bVar16 == iVar7 < 0) goto LAB_007c0f40;
  }
  else {
    if (*(char *)(param_1 + 0x2ef0) == '\0') {
      iVar6 = FUN_007cb6e0(0x62);
      bVar16 = SBORROW4(iVar6,1);
      iVar7 = iVar6 + -1;
      bVar15 = iVar6 == 1;
      goto LAB_007c0f31;
    }
LAB_007c0f40:
    local_134 = DAT_00baa120;
    local_148 = DAT_00baa2d0;
    iVar7 = FUN_007cb6e0(0x62);
    if (iVar7 == 2) {
      local_134 = DAT_00baa198;
      local_148 = DAT_00baa380;
    }
    else if (iVar7 == 3) {
      local_134 = DAT_00baa1f8;
      local_148 = DAT_00baa454;
    }
    iVar7 = FUN_006eef60();
    if ((float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) * DAT_00ba9ff4 <=
        (float)local_134) {
      *param_2 = 0x1a;
      *puVar1 = *puVar1 | DAT_00c34a50;
      param_2[0xf] = param_2[0xf] | DAT_00c34a54;
      param_2[0x10] = param_2[0x10] | DAT_00c34a58;
      param_2[0x11] = param_2[0x11] | DAT_00c34a5c;
      iVar7 = FUN_006eef60();
      if ((float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) * DAT_00ba9ff4 <=
          local_148) {
        *puVar1 = *puVar1 | DAT_00c34ba0;
        param_2[0xf] = param_2[0xf] | DAT_00c34ba4;
        param_2[0x10] = param_2[0x10] | DAT_00c34ba8;
        param_2[0x11] = param_2[0x11] | DAT_00c34bac;
      }
    }
  }
  cVar5 = FUN_007706e0(0x229,0);
  if ((cVar5 != '\0') && (uVar9 = FUN_006eef60(), (uVar9 & 3) == 0)) {
    *param_2 = 0x30;
    *puVar1 = *puVar1 | DAT_00c34630;
    param_2[0xf] = param_2[0xf] | DAT_00c34634;
    param_2[0x10] = param_2[0x10] | DAT_00c34638;
    param_2[0x11] = param_2[0x11] | DAT_00c3463c;
  }
  cVar5 = FUN_007706e0(0x191,0);
  if ((cVar5 != '\0') && (uVar9 = FUN_006eef60(), (uVar9 & 3) == 0)) {
    *puVar1 = *puVar1 | DAT_00c34930;
    param_2[0xf] = param_2[0xf] | DAT_00c34934;
    param_2[0x10] = param_2[0x10] | DAT_00c34938;
    param_2[0x11] = param_2[0x11] | DAT_00c3493c;
    iVar7 = *param_2;
    if ((iVar7 == 0) || (((iVar7 == 1 || (iVar7 == 0xb)) || (iVar7 == 0xc)))) {
      *param_2 = 0x13;
    }
    else {
      param_2[2] = 0x3e4ccccd;
      param_2[3] = 0x3db851ec;
      param_2[4] = 0x3d851eb8;
      param_2[5] = 0x3f800000;
      param_2[10] = 0;
      param_2[0xb] = 0;
      param_2[0xc] = 0;
    }
  }
  cVar5 = FUN_007706e0(0xd5,0);
  if ((cVar5 != '\0') || (cVar5 = FUN_009305f0(0xd5), cVar5 != '\0')) {
    *param_2 = 10;
  }
  cVar5 = FUN_007706e0(0x1c5,0);
  if (cVar5 != '\0') {
    *param_2 = 0x1d;
  }
  cVar5 = FUN_007706e0(0x18e,0);
  if (((cVar5 != '\0') || (cVar5 = FUN_009305f0(0x18e), cVar5 != '\0')) &&
     (uVar9 = FUN_006eef60(), uVar9 % 5 == 0)) {
    *param_2 = 0x10;
    *puVar1 = *puVar1 | DAT_00c34a80;
    param_2[0xf] = param_2[0xf] | DAT_00c34a84;
    param_2[0x10] = param_2[0x10] | DAT_00c34a88;
    param_2[0x11] = param_2[0x11] | DAT_00c34a8c;
    iVar4 = _UNK_00bac76c;
    iVar3 = _UNK_00bac768;
    iVar6 = _UNK_00bac764;
    iVar7 = _DAT_00bac760;
    if (param_3 != 1) {
      local_a0 = 0;
      uStack_9c = local_a0;
      local_98 = local_a0;
      if (param_2 + 2 != local_c0) {
        param_2[6] = 0;
        param_2[7] = 0;
        param_2[8] = 0;
        param_2[9] = 0;
        param_2[10] = 0;
        param_2[0xb] = 0;
        param_2[2] = iVar7;
        param_2[3] = iVar6;
        param_2[4] = iVar3;
        param_2[5] = iVar4;
        param_2[0xc] = 0;
      }
    }
  }
  cVar5 = FUN_007706e0(0x211,0);
  if (cVar5 != '\0') {
    *param_2 = ((char)local_130 != '\0') + 0x21;
  }
  cVar5 = FUN_007706e0(0x103,0);
  if ((cVar5 != '\0') || (cVar5 = FUN_009305f0(0x103), cVar5 != '\0')) {
    uVar9 = 3 - (int)(*(float *)(param_1 + 0x156c) * (float)DAT_00baa120);
    if ((int)uVar9 < 1) {
      uVar9 = 1;
    }
    if ((uVar9 == 0) || (uVar11 = FUN_006eef60(), uVar11 % uVar9 == 0)) {
      *puVar1 = *puVar1 | DAT_00c34c20;
      param_2[0xf] = param_2[0xf] | DAT_00c34c24;
      param_2[0x10] = param_2[0x10] | DAT_00c34c28;
      param_2[0x11] = param_2[0x11] | DAT_00c34c2c;
    }
  }
  cVar5 = FUN_007706e0(0x1ad,0);
  if (((cVar5 != '\0') || (cVar5 = FUN_009305f0(0x1ad), cVar5 != '\0')) ||
     ((*(int *)(param_1 + 0x2c) == 1 && (*(int *)(param_1 + 0x1aec) == 0x36)))) {
    *param_2 = 0x14;
    *puVar1 = *puVar1 | DAT_00c34a70;
    param_2[0xf] = param_2[0xf] | DAT_00c34a74;
    param_2[0x10] = param_2[0x10] | DAT_00c34a78;
    param_2[0x11] = param_2[0x11] | DAT_00c34a7c;
  }
  cVar5 = FUN_007706e0(0xed,0);
  if ((cVar5 != '\0') || (cVar5 = FUN_009305f0(0xed), cVar5 != '\0')) {
    *param_2 = 8;
  }
  if ((*(int *)(param_1 + 0x2ef8) == 0) || (*(int *)(param_1 + 0x2ef8) != 99)) {
    iVar7 = FUN_007cb6e0(99);
    bVar16 = false;
    bVar15 = iVar7 == 0;
LAB_007c136f:
    if (!bVar15 && bVar16 == iVar7 < 0) goto LAB_007c137e;
  }
  else {
    if (*(char *)(param_1 + 0x2ef0) == '\0') {
      iVar6 = FUN_007cb6e0(99);
      bVar16 = SBORROW4(iVar6,1);
      iVar7 = iVar6 + -1;
      bVar15 = iVar6 == 1;
      goto LAB_007c136f;
    }
LAB_007c137e:
    iVar7 = FUN_007cb6e0(99);
    if (iVar7 == 2) {
      iVar7 = 5;
    }
    else if (iVar7 == 3) {
      iVar7 = 3;
    }
    else {
      iVar7 = 10;
    }
    uVar9 = iVar7 - (int)(*(float *)(param_1 + 0x156c) * DAT_00baa2d0);
    if ((int)uVar9 < 0) {
      uVar9 = 0;
    }
    if ((uVar9 == 0) || (uVar11 = FUN_006eef60(), uVar11 % uVar9 == 0)) {
      *puVar1 = *puVar1 | DAT_00c34b80;
      param_2[0xf] = param_2[0xf] | DAT_00c34b84;
      param_2[0x10] = param_2[0x10] | DAT_00c34b88;
      param_2[0x11] = param_2[0x11] | DAT_00c34b8c;
      param_2[2] = 0x3f800000;
      param_2[3] = 0x3f800000;
      param_2[4] = 0x3f4ccccd;
      param_2[5] = 0x3f800000;
      param_2[10] = 0x3dcccccd;
      param_2[0xb] = 0x3dcccccd;
      param_2[0xc] = 0x3dcccccd;
    }
  }
  cVar5 = FUN_007706e0(0x131,0);
  if ((cVar5 != '\0') || (iVar7 = FUN_007c7960(), iVar7 == 0x131)) {
    param_2[2] = 0x3e48c8ca;
    param_2[3] = 0x3f800000;
    param_2[4] = 0x3e48c8ca;
    param_2[5] = 0x3f800000;
    param_2[10] = 0;
    param_2[0xb] = 0;
    param_2[0xc] = 0;
  }
  if ((*(int *)(param_1 + 0x2ef8) == 0) || (*(int *)(param_1 + 0x2ef8) != 0x5f)) {
    iVar7 = FUN_007cb6e0(0x5f);
    bVar16 = false;
    bVar15 = iVar7 == 0;
LAB_007c14b4:
    if (!bVar15 && bVar16 == iVar7 < 0) goto LAB_007c14c3;
  }
  else {
    if (*(char *)(param_1 + 0x2ef0) == '\0') {
      iVar6 = FUN_007cb6e0(0x5f);
      bVar16 = SBORROW4(iVar6,1);
      iVar7 = iVar6 + -1;
      bVar15 = iVar6 == 1;
      goto LAB_007c14b4;
    }
LAB_007c14c3:
    iVar7 = FUN_007cb6e0(0x5f);
    if (iVar7 == 2) {
      iVar7 = 0x10;
    }
    else if (iVar7 == 3) {
      iVar7 = 0xb;
    }
    else {
      iVar7 = 0x21;
    }
    uVar11 = iVar7 - (int)*(float *)(param_1 + 0x156c);
    uVar9 = 0;
    if (0 < (int)uVar11) {
      uVar9 = uVar11;
    }
    if ((uVar9 == 0) || (uVar11 = FUN_006eef60(), uVar11 % uVar9 == 0)) {
      fVar18 = (float)param_2[0x12];
      if (fVar18 <= local_128 + local_128) {
        fVar18 = local_128 + local_128;
      }
      *param_2 = 0x1e;
      param_2[0x12] = (int)fVar18;
      *puVar1 = *puVar1 | DAT_00c34bd0;
      param_2[0xf] = param_2[0xf] | DAT_00c34bd4;
      param_2[0x10] = param_2[0x10] | DAT_00c34bd8;
      param_2[0x11] = param_2[0x11] | DAT_00c34bdc;
    }
  }
  bVar15 = false;
  if ((*(int *)(param_1 + 0x2ef8) == 0) || (*(int *)(param_1 + 0x2ef8) != 0x81)) {
    iVar7 = FUN_007cb6e0(0x81);
    bVar17 = false;
    bVar16 = iVar7 == 0;
LAB_007c159a:
    if (!bVar16 && bVar17 == iVar7 < 0) goto LAB_007c15a5;
  }
  else {
    if (*(char *)(param_1 + 0x2ef0) == '\0') {
      iVar6 = FUN_007cb6e0(0x81);
      bVar17 = SBORROW4(iVar6,1);
      iVar7 = iVar6 + -1;
      bVar16 = iVar6 == 1;
      goto LAB_007c159a;
    }
LAB_007c15a5:
    iVar7 = FUN_007cb6e0(0x81);
    if (iVar7 == 2) {
      iVar7 = 5;
    }
    else if (iVar7 == 3) {
      iVar7 = 3;
    }
    else {
      iVar7 = 10;
    }
    uVar11 = iVar7 - (int)*(float *)(param_1 + 0x156c);
    uVar9 = 0;
    if (0 < (int)uVar11) {
      uVar9 = uVar11;
    }
    if (uVar9 == 0) {
      uVar11 = 0;
    }
    else {
      uVar11 = FUN_006eef60();
      uVar11 = uVar11 % uVar9;
    }
    bVar15 = uVar11 == 0;
  }
  cVar5 = FUN_007706e0(0x96,0);
  if ((cVar5 == '\0') && (cVar5 = FUN_009305f0(0x96), cVar5 == '\0')) {
LAB_007c1656:
    if (bVar15) goto LAB_007c165d;
  }
  else {
    uVar11 = 10 - (int)*(float *)(param_1 + 0x156c);
    uVar9 = 0;
    if (0 < (int)uVar11) {
      uVar9 = uVar11;
    }
    if ((uVar9 != 0) && (uVar11 = FUN_006eef60(), uVar11 % uVar9 != 0)) goto LAB_007c1656;
LAB_007c165d:
    fVar18 = (float)param_2[0x12];
    if (fVar18 <= local_128 * DAT_00baa70c) {
      fVar18 = local_128 * DAT_00baa70c;
    }
    *param_2 = 2;
    param_2[0x12] = (int)fVar18;
  }
  cVar5 = FUN_007706e0(0x1bb,0);
  if (cVar5 != '\0') {
    uVar11 = 0xf - (int)*(float *)(param_1 + 0x156c);
    uVar9 = 0;
    if (0 < (int)uVar11) {
      uVar9 = uVar11;
    }
    if ((uVar9 == 0) || (uVar11 = FUN_006eef60(), uVar11 % uVar9 == 0)) {
      fVar18 = (float)param_2[0x12];
      if (fVar18 <= local_128 * DAT_00baa75c) {
        fVar18 = local_128 * DAT_00baa75c;
      }
      *param_2 = 0x1c;
      param_2[0x12] = (int)fVar18;
    }
  }
  cVar5 = FUN_007706e0(0x1cd,0);
  if (cVar5 != '\0') {
    uVar11 = 7 - (int)*(float *)(param_1 + 0x156c);
    uVar9 = 2;
    if (2 < (int)uVar11) {
      uVar9 = uVar11;
    }
    if ((uVar9 == 0) || (uVar11 = FUN_006eef60(), uVar11 % uVar9 == 0)) {
      *param_2 = 0x1b;
      *puVar1 = *puVar1 | DAT_00c34a40;
      param_2[0xf] = param_2[0xf] | DAT_00c34a44;
      param_2[0x10] = param_2[0x10] | DAT_00c34a48;
      param_2[0x11] = param_2[0x11] | DAT_00c34a4c;
      param_2[0x14] = (int)((float)param_2[0x14] + (float)param_2[0x14]);
    }
  }
  if ((*(int *)(param_1 + 0x2ef8) == 0) || (*(int *)(param_1 + 0x2ef8) != 0x60)) {
    iVar7 = FUN_007cb6e0(0x60);
    bVar16 = false;
    bVar15 = iVar7 == 0;
LAB_007c17ac:
    if (!bVar15 && bVar16 == iVar7 < 0) goto LAB_007c17b7;
  }
  else {
    if (*(char *)(param_1 + 0x2ef0) == '\0') {
      iVar6 = FUN_007cb6e0(0x60);
      bVar16 = SBORROW4(iVar6,1);
      iVar7 = iVar6 + -1;
      bVar15 = iVar6 == 1;
      goto LAB_007c17ac;
    }
LAB_007c17b7:
    uVar11 = 10 - (int)*(float *)(param_1 + 0x156c);
    uVar9 = 1;
    if (1 < (int)uVar11) {
      uVar9 = uVar11;
    }
    if ((uVar9 == 0) || (uVar11 = FUN_006eef60(), uVar11 % uVar9 == 0)) {
      *puVar1 = *puVar1 | DAT_00c34ba0;
      param_2[0xf] = param_2[0xf] | DAT_00c34ba4;
      param_2[0x10] = param_2[0x10] | DAT_00c34ba8;
      param_2[0x11] = param_2[0x11] | DAT_00c34bac;
    }
  }
  cVar5 = FUN_007706e0(0x1f7,0);
  if (cVar5 != '\0') {
    uVar11 = 0x14 - (int)*(float *)(param_1 + 0x156c);
    uVar9 = 5;
    if (5 < (int)uVar11) {
      uVar9 = uVar11;
    }
    if ((uVar9 == 0) || (uVar11 = FUN_006eef60(), uVar11 % uVar9 == 0)) {
      *puVar1 = *puVar1 | DAT_00c34a00;
      param_2[0xf] = param_2[0xf] | DAT_00c34a04;
      param_2[0x10] = param_2[0x10] | DAT_00c34a08;
      param_2[0x11] = param_2[0x11] | DAT_00c34a0c;
      iVar4 = _UNK_00babf2c;
      iVar3 = _UNK_00babf28;
      iVar6 = _UNK_00babf24;
      iVar7 = _DAT_00babf20;
      local_74 = 0;
      uStack_70 = 0;
      local_6c = 0;
      if (param_2 + 2 != local_94) {
        param_2[6] = 0;
        param_2[7] = 0;
        param_2[8] = 0;
        param_2[9] = 0;
        param_2[10] = 0;
        param_2[0xb] = 0;
        param_2[2] = iVar7;
        param_2[3] = iVar6;
        param_2[4] = iVar3;
        param_2[5] = iVar4;
        param_2[0xc] = 0;
      }
    }
  }
  if (((*(char *)(param_1 + 0x1519) == '\0') && (iVar7 = FUN_00930980(0x22b), iVar7 != 0)) &&
     (0 < *(int *)(iVar7 + 4))) {
    fVar19 = DAT_00baa454 - (float)param_2[7];
    fVar18 = (float)*(int *)(iVar7 + 4) / DAT_00baa6fc;
    if (fVar18 <= 0.0) {
      fVar18 = 0.0;
    }
    fVar20 = DAT_00baa454 - (float)param_2[9];
    if (DAT_00baa3e0 <= fVar18) {
      fVar18 = DAT_00baa3e0;
    }
    param_2[6] = (int)((DAT_00baa630 - (float)param_2[6]) * fVar18 + (float)param_2[6]);
    param_2[7] = (int)(fVar19 * fVar18 + (float)param_2[7]);
    fVar19 = fVar18 * (float)DAT_00baa120;
    fVar21 = fVar18 * DAT_00baa0d0;
    param_2[8] = (int)((0.0 - (float)param_2[8]) * fVar18 + (float)param_2[8]);
    param_2[9] = (int)(fVar20 * fVar18 + (float)param_2[9]);
    param_2[10] = (int)(fVar19 + (float)param_2[10]);
    param_2[0xb] = (int)(fVar21 + (float)param_2[0xb]);
  }
  if ((param_3 == 5) || (param_3 == 6)) {
    puVar12 = (uint *)FUN_00780560(&local_120,1);
    *puVar1 = *puVar1 | *puVar12;
    param_2[0xf] = param_2[0xf] | puVar12[1];
    param_2[0x10] = param_2[0x10] | puVar12[2];
    param_2[0x11] = param_2[0x11] | puVar12[3];
    uVar9 = param_2[0x10];
    local_134 = (int *)param_2[0x11];
  }
  else {
    uVar9 = param_2[0x10];
    local_134 = (int *)param_2[0x11];
  }
  if ((param_3 == 1) || (param_3 == 0xe)) {
    if (((*puVar1 & DAT_00c34bc0) != 0 || (param_2[0xf] & DAT_00c34bc4) != 0) ||
       ((uVar9 & DAT_00c34bc8) != 0 || (DAT_00c34bcc & (uint)local_134) != 0)) {
      if (((*puVar1 & DAT_00c34c50) == 0 && (param_2[0xf] & DAT_00c34c54) == 0) &&
         ((uVar9 & DAT_00c34c58) == 0 && (DAT_00c34c5c & (uint)local_134) == 0)) {
        local_124 = DAT_00baa2d0;
      }
    }
    local_138 = uVar9 & DAT_00c34888;
    if (((*puVar1 & DAT_00c34880) != 0 || (param_2[0xf] & DAT_00c34884) != 0) ||
       (local_138 != 0 || (DAT_00c3488c & (uint)local_134) != 0)) {
      local_138 = DAT_00c34c5c & (uint)local_134;
      if (((*puVar1 & DAT_00c34c50) == 0 && (param_2[0xf] & DAT_00c34c54) == 0) &&
         ((uVar9 & DAT_00c34c58) == 0 && local_138 == 0)) {
        param_2[0x13] = (int)((float)param_2[0x13] * DAT_00baa4b0);
      }
    }
    cVar5 = FUN_007706e0(0x213,0);
    if (cVar5 == '\0') {
      if (((*(int *)(param_1 + 0x13c0) == 0x10) || (*(int *)(param_1 + 0x13c0) == 0x23)) &&
         (*param_2 != 8)) {
        *param_2 = 0x1d;
      }
    }
    else {
      *param_2 = 0x23;
      cVar5 = FUN_007706e0(0x76,0);
      if (((cVar5 == '\0') && (cVar5 = FUN_007706e0(0x44,0), cVar5 == '\0')) &&
         (cVar5 = FUN_007706e0(0x18b,0), cVar5 == '\0')) {
        cVar5 = FUN_007706e0(0x34,0);
        if (cVar5 != '\0') {
          *param_2 = 0x26;
        }
      }
      else {
        *param_2 = 0x25;
      }
      param_2[0x13] = (int)((float)param_2[0x13] * _DAT_00baa584);
      *puVar1 = *puVar1 | DAT_00c34960;
      param_2[0xf] = param_2[0xf] | DAT_00c34964;
      param_2[0x10] = param_2[0x10] | DAT_00c34968;
      param_2[0x11] = param_2[0x11] | DAT_00c3496c;
    }
    if (param_3 == 0xe) {
      *param_2 = 0x32;
    }
  }
  else {
    cVar5 = FUN_007706e0(0x213,0);
    if (cVar5 != '\0') {
      *puVar1 = *puVar1 | DAT_00c34960;
      param_2[0xf] = param_2[0xf] | DAT_00c34964;
      param_2[0x10] = param_2[0x10] | DAT_00c34968;
      param_2[0x11] = param_2[0x11] | DAT_00c3496c;
    }
  }
  cVar5 = FUN_007706e0(0x269,0);
  if (cVar5 != '\0') {
    local_138 = (uint)(DAT_00baa7a4 - *(float *)(param_1 + 0x156c));
    if ((int)local_138 < 1) {
      local_138 = 1;
    }
    if ((local_138 == 0) || (uVar9 = FUN_006eef60(), uVar9 % local_138 == 0)) {
      param_2[6] = 0x3f000000;
      param_2[7] = 0x3f000000;
      param_2[8] = 0x3f000000;
      param_2[9] = 0x3f800000;
      *puVar1 = *puVar1 | DAT_00c349d0;
      param_2[0xf] = param_2[0xf] | DAT_00c349d4;
      param_2[0x10] = param_2[0x10] | DAT_00c349d8;
      param_2[0x11] = param_2[0x11] | DAT_00c349dc;
    }
  }
  cVar5 = FUN_007706e0(0x26a,0);
  if (cVar5 != '\0') {
    local_138 = (uint)(DAT_00baa7a4 - *(float *)(param_1 + 0x156c));
    if ((int)local_138 < 1) {
      local_138 = 1;
    }
    if ((local_138 == 0) || (uVar9 = FUN_006eef60(), uVar9 % local_138 == 0)) {
      param_2[2] = 0x3f333333;
      param_2[3] = 0x3e0f5c29;
      param_2[4] = 0x3dcccccd;
      param_2[5] = 0x3f800000;
      param_2[10] = 0x3e99999a;
      param_2[0xb] = 0;
      param_2[0xc] = 0;
      *puVar1 = *puVar1 | DAT_00c349c0;
      param_2[0xf] = param_2[0xf] | DAT_00c349c4;
      param_2[0x10] = param_2[0x10] | DAT_00c349c8;
      param_2[0x11] = param_2[0x11] | DAT_00c349cc;
    }
  }
  cVar5 = FUN_007706e0(0x27d,0);
  if (cVar5 != '\0') {
    local_138 = (uint)(DAT_00baa81c - *(float *)(param_1 + 0x156c));
    if ((int)local_138 < 1) {
      local_138 = 1;
    }
    if ((local_138 == 0) || (uVar9 = FUN_006eef60(), uVar9 % local_138 == 0)) {
      *puVar1 = *puVar1 | DAT_00c349f0;
      param_2[0xf] = param_2[0xf] | DAT_00c349f4;
      param_2[0x10] = param_2[0x10] | DAT_00c349f8;
      param_2[0x11] = param_2[0x11] | DAT_00c349fc;
      fVar18 = (float)param_2[0x13] * DAT_00baa528;
      *param_2 = 0x27;
      param_2[0x13] = (int)fVar18;
    }
  }
  cVar5 = FUN_007706e0(0x25e,0);
  if (cVar5 != '\0') {
    uVar9 = 0x14 - (int)*(float *)(param_1 + 0x156c);
    local_138 = 5;
    if (5 < (int)uVar9) {
      local_138 = uVar9;
    }
    if ((local_138 == 0) || (uVar9 = FUN_006eef60(), uVar9 % local_138 == 0)) {
      if ((local_12c == 0) || (*(int *)(param_6 + 0x2c) != 0x6e)) {
        FUN_00956780();
        FUN_0092dc30(0x43f,0x3f800000,2,0,0x3f800000,0);
      }
      *puVar1 = *puVar1 | DAT_00c34970;
      param_2[0xf] = param_2[0xf] | DAT_00c34974;
      param_2[0x10] = param_2[0x10] | DAT_00c34978;
      param_2[0x11] = param_2[0x11] | DAT_00c3497c;
      iVar4 = _UNK_00babf2c;
      iVar3 = _UNK_00babf28;
      iVar6 = _UNK_00babf24;
      iVar7 = _DAT_00babf20;
      local_48 = 0;
      uStack_44 = 0;
      local_40 = 0;
      if (param_2 + 2 != local_68) {
        param_2[6] = 0;
        param_2[7] = 0;
        param_2[8] = 0;
        param_2[9] = 0;
        param_2[10] = 0;
        param_2[0xb] = 0;
        param_2[2] = iVar7;
        param_2[3] = iVar6;
        param_2[4] = iVar3;
        param_2[5] = iVar4;
        param_2[0xc] = 0;
      }
    }
  }
  if (*(int *)(param_1 + 0x13c0) == 0x13) {
    param_2[0x13] = (int)((float)param_2[0x13] * DAT_00baa3e0);
  }
  local_138 = param_2[0x10] & DAT_00c34c48;
  if (((DAT_00c34c40 & *puVar1) != 0 || (DAT_00c34c44 & param_2[0xf]) != 0) ||
     (local_138 != 0 || (param_2[0x11] & DAT_00c34c4c) != 0)) {
    param_2[0x12] = (int)((float)param_2[0x12] * DAT_00baa6fc);
  }
  cVar5 = FUN_007706e0(0x231,0);
  if (cVar5 != '\0') {
    iVar7 = FUN_006eef60();
    fVar18 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) * DAT_00ba9ff4;
    if (DAT_00baa0d0 <= fVar18) {
      if ((float)DAT_00baa120 <= fVar18) {
        if ((float)DAT_00baa1f8 <= fVar18) {
          uVar9 = (uint)(fVar18 < DAT_00baa3a4);
        }
        else {
          uVar9 = 2;
        }
      }
      else {
        uVar9 = 3;
      }
    }
    else {
      uVar9 = 4;
    }
    if (((param_3 == 3) || (param_3 == 2)) || (param_3 == 9)) {
      bVar15 = true;
      uVar11 = 1;
      if (uVar9 == 0) {
        uVar11 = uVar9;
      }
    }
    else {
      bVar15 = false;
      uVar11 = uVar9;
    }
    for (; uVar11 != 0; uVar11 = uVar11 - 1) {
      if (!bVar15) {
        uVar9 = FUN_006eef60();
        switch(uVar9 % 0xc) {
        case 0:
          *puVar1 = *puVar1 | DAT_00c348b0;
          param_2[0xf] = param_2[0xf] | DAT_00c348b4;
          param_2[0x10] = param_2[0x10] | DAT_00c348b8;
          uVar9 = DAT_00c348bc;
          break;
        case 1:
          goto switchD_007c200f_caseD_0;
        case 2:
          goto switchD_007c200f_caseD_5;
        case 3:
          goto switchD_007c200f_caseD_1;
        case 4:
          goto switchD_007c200f_caseD_2;
        case 5:
          *puVar1 = *puVar1 | DAT_00c34890;
          param_2[0xf] = param_2[0xf] | DAT_00c34894;
          param_2[0x10] = param_2[0x10] | DAT_00c34898;
          uVar9 = DAT_00c3489c;
          break;
        case 6:
          goto switchD_007c200f_caseD_4;
        case 7:
          goto switchD_007c200f_caseD_3;
        case 8:
          *puVar1 = *puVar1 | DAT_00c34b80;
          param_2[0xf] = param_2[0xf] | DAT_00c34b84;
          param_2[0x10] = param_2[0x10] | DAT_00c34b88;
          uVar9 = DAT_00c34b8c;
          break;
        case 9:
          *puVar1 = *puVar1 | DAT_00c34600;
          param_2[0xf] = param_2[0xf] | DAT_00c34604;
          param_2[0x10] = param_2[0x10] | DAT_00c34608;
          uVar9 = DAT_00c3460c;
          break;
        case 10:
          *puVar1 = *puVar1 | DAT_00c34950;
          param_2[0xf] = param_2[0xf] | DAT_00c34954;
          param_2[0x10] = param_2[0x10] | DAT_00c34958;
          uVar9 = DAT_00c3495c;
          break;
        case 0xb:
          *puVar1 = *puVar1 | DAT_00c348e0;
          param_2[0xf] = param_2[0xf] | DAT_00c348e4;
          param_2[0x10] = param_2[0x10] | DAT_00c348e8;
          uVar9 = DAT_00c348ec;
          break;
        default:
          goto switchD_007c200f_default;
        }
        goto LAB_007c21aa;
      }
      uVar9 = FUN_006eef60();
      switch(uVar9 % 6) {
      case 0:
switchD_007c200f_caseD_0:
        *puVar1 = *puVar1 | DAT_00c348c0;
        param_2[0xf] = param_2[0xf] | DAT_00c348c4;
        param_2[0x10] = param_2[0x10] | DAT_00c348c8;
        uVar9 = DAT_00c348cc;
        break;
      case 1:
switchD_007c200f_caseD_1:
        *puVar1 = *puVar1 | DAT_00c34870;
        param_2[0xf] = param_2[0xf] | DAT_00c34874;
        param_2[0x10] = param_2[0x10] | DAT_00c34878;
        uVar9 = DAT_00c3487c;
        break;
      case 2:
switchD_007c200f_caseD_2:
        *puVar1 = *puVar1 | DAT_00c34b60;
        param_2[0xf] = param_2[0xf] | DAT_00c34b64;
        param_2[0x10] = param_2[0x10] | DAT_00c34b68;
        uVar9 = DAT_00c34b6c;
        break;
      case 3:
switchD_007c200f_caseD_3:
        *puVar1 = *puVar1 | DAT_00c34ba0;
        param_2[0xf] = param_2[0xf] | DAT_00c34ba4;
        param_2[0x10] = param_2[0x10] | DAT_00c34ba8;
        uVar9 = DAT_00c34bac;
        break;
      case 4:
switchD_007c200f_caseD_4:
        *puVar1 = *puVar1 | DAT_00c34860;
        param_2[0xf] = param_2[0xf] | DAT_00c34864;
        param_2[0x10] = param_2[0x10] | DAT_00c34868;
        uVar9 = DAT_00c3486c;
        break;
      case 5:
switchD_007c200f_caseD_5:
        *puVar1 = *puVar1 | DAT_00c348a0;
        param_2[0xf] = param_2[0xf] | DAT_00c348a4;
        param_2[0x10] = param_2[0x10] | DAT_00c348a8;
        uVar9 = DAT_00c348ac;
        break;
      default:
        goto switchD_007c200f_default;
      }
LAB_007c21aa:
      param_2[0x11] = param_2[0x11] | uVar9;
switchD_007c200f_default:
    }
  }
  cVar5 = FUN_007706e0(0x23a,0);
  if (cVar5 != '\0') {
    fVar18 = *(float *)(param_1 + 0x156c);
    local_138 = (uint)(DAT_00baa82c - fVar18 * (float)DAT_00baa198);
    if ((int)local_138 < 6) {
      local_138 = 6;
    }
    if (local_138 == 0) {
      local_148 = 0.0;
    }
    else {
      uVar9 = FUN_006eef60();
      local_148 = (float)(uVar9 % local_138);
      fVar18 = *(float *)(param_1 + 0x156c);
    }
    local_138 = (uint)(DAT_00baa7a4 - fVar18 * DAT_00baa2d0);
    if (local_138 == 0) {
      uVar9 = 0;
    }
    else {
      uVar9 = FUN_006eef60();
      uVar9 = uVar9 % local_138;
    }
    if (((param_3 == 3) || (param_3 == 2)) || (param_3 == 9)) {
      bVar15 = true;
    }
    else {
      bVar15 = false;
    }
    local_134 = (int *)0;
    if (!bVar15) {
      local_134 = (int *)uVar9;
    }
    switch(local_148) {
    case 0.0:
      uVar9 = FUN_006eef60();
      puVar12 = &DAT_00c34ba0;
      if ((uVar9 & 1) == 0) {
        puVar12 = &DAT_00c34950;
      }
      *puVar1 = *puVar1 | *puVar12;
      param_2[0xf] = param_2[0xf] | puVar12[1];
      param_2[0x10] = param_2[0x10] | puVar12[2];
      param_2[0x11] = param_2[0x11] | puVar12[3];
      param_2[6] = 0x3f800000;
      param_2[7] = 0x3ecccccd;
      param_2[8] = 0x3f99999a;
      break;
    case 1.4013e-45:
      *puVar1 = *puVar1 | DAT_00c34bd0;
      param_2[0xf] = param_2[0xf] | DAT_00c34bd4;
      param_2[0x10] = param_2[0x10] | DAT_00c34bd8;
      param_2[0x11] = param_2[0x11] | DAT_00c34bdc;
      param_2[6] = 0x3ecccccd;
      param_2[7] = 0x3f4ccccd;
      param_2[8] = 0x3f000000;
      break;
    case 2.8026e-45:
      uVar9 = FUN_006eef60();
      if ((uVar9 & 1) == 0) {
        if ((int)local_134 < 2) {
          *puVar1 = *puVar1 | DAT_00c34be0;
          param_2[0xf] = param_2[0xf] | DAT_00c34be4;
          param_2[0x10] = param_2[0x10] | DAT_00c34be8;
          param_2[0x11] = param_2[0x11] | DAT_00c34bec;
        }
      }
      else {
        param_2[0x12] = (int)((float)param_2[0x12] + (float)param_2[0x12]);
      }
      param_2[6] = 0x3f666666;
      param_2[7] = 0x3e4ccccd;
      param_2[8] = 0x3e4ccccd;
      break;
    case 4.2039e-45:
      if ((int)local_134 < 3) {
        *puVar1 = *puVar1 | DAT_00c34c20;
        param_2[0xf] = param_2[0xf] | DAT_00c34c24;
        param_2[0x10] = param_2[0x10] | DAT_00c34c28;
        param_2[0x11] = param_2[0x11] | DAT_00c34c2c;
      }
      param_2[6] = 0x3f4ccccd;
      param_2[7] = 0x3f666666;
      param_2[8] = 0x3dcccccd;
      break;
    case 5.60519e-45:
      if ((int)local_134 < 3) {
        *puVar1 = *puVar1 | DAT_00c34c10;
        param_2[0xf] = param_2[0xf] | DAT_00c34c14;
        param_2[0x10] = param_2[0x10] | DAT_00c34c18;
        param_2[0x11] = param_2[0x11] | DAT_00c34c1c;
      }
      param_2[6] = 0x3f800000;
      param_2[7] = 0x3ecccccd;
      param_2[8] = 0x3f333333;
      break;
    case 7.00649e-45:
      uVar9 = FUN_006eef60();
      if (((uVar9 & 1) == 0) || (2 < (int)local_134)) {
        if ((int)local_134 < 4) {
          *puVar1 = *puVar1 | DAT_00c34c00;
          param_2[0xf] = param_2[0xf] | DAT_00c34c04;
          param_2[0x10] = param_2[0x10] | DAT_00c34c08;
          uVar9 = DAT_00c34c0c;
          goto LAB_007c243b;
        }
      }
      else {
        *puVar1 = *puVar1 | DAT_00c349c0;
        param_2[0xf] = param_2[0xf] | DAT_00c349c4;
        param_2[0x10] = param_2[0x10] | DAT_00c349c8;
        uVar9 = DAT_00c349cc;
LAB_007c243b:
        param_2[0x11] = param_2[0x11] | uVar9;
      }
      param_2[6] = 0x3f800000;
      param_2[7] = 0x3ecccccd;
      param_2[8] = 0x3e4ccccd;
      break;
    case 8.40779e-45:
      uVar9 = FUN_006eef60();
      if (((uVar9 & 1) == 0) || (2 < (int)local_134)) {
        *puVar1 = *puVar1 | DAT_00c349e0;
        param_2[0xf] = param_2[0xf] | DAT_00c349e4;
        param_2[0x10] = param_2[0x10] | DAT_00c349e8;
        uVar9 = DAT_00c349ec;
      }
      else {
        *puVar1 = *puVar1 | DAT_00c34c30;
        param_2[0xf] = param_2[0xf] | DAT_00c34c34;
        param_2[0x10] = param_2[0x10] | DAT_00c34c38;
        uVar9 = DAT_00c34c3c;
      }
      param_2[0x11] = param_2[0x11] | uVar9;
      param_2[6] = 0x3ecccccd;
      param_2[7] = 0x3f333333;
      param_2[8] = 0x3f800000;
      break;
    case 9.80909e-45:
      if ((int)local_134 < 2) {
        *puVar1 = *puVar1 | DAT_00c34c40;
        param_2[0xf] = param_2[0xf] | DAT_00c34c44;
        param_2[0x10] = param_2[0x10] | DAT_00c34c48;
        param_2[0x11] = param_2[0x11] | DAT_00c34c4c;
      }
      param_2[6] = 0x3e99999a;
      param_2[7] = 0x3ecccccd;
      param_2[8] = 0x3f800000;
      break;
    default:
      param_2[6] = 0x3f333333;
      param_2[7] = 0x3f19999a;
      param_2[8] = 0x3ecccccd;
    }
    param_2[9] = 0x3fc00000;
  }
  if ((param_3 == 10) && (cVar5 = FUN_009305f0(0x2c0), cVar5 != '\0')) {
    *puVar1 = *puVar1 | DAT_00c347e0;
    param_2[0xf] = param_2[0xf] | DAT_00c347e4;
    param_2[0x10] = param_2[0x10] | DAT_00c347e8;
    param_2[0x11] = param_2[0x11] | DAT_00c347ec;
  }
  if ((local_12c == 0) || (*(int *)(local_12c + 0x2c) != 0xee)) goto switchD_007c2572_default;
  switch(*(undefined4 *)(local_12c + 0x30)) {
  case 2:
    fVar18 = (float)param_2[0x12] * DAT_00baa4c0;
    *param_2 = 6;
    param_2[0x12] = (int)fVar18;
    param_2[0x13] = (int)((float)param_2[0x13] * DAT_00baa490);
    *puVar1 = *puVar1 | DAT_00c34820;
    param_2[0xf] = param_2[0xf] | DAT_00c34824;
    param_2[0x10] = param_2[0x10] | DAT_00c34828;
    param_2[0x11] = param_2[0x11] | DAT_00c3482c;
    local_138 = 5 - (int)(*(float *)(param_1 + 0x156c) * (float)DAT_00baa120);
    if ((int)local_138 < 1) {
      local_138 = 1;
    }
    if ((local_138 == 0) || (uVar9 = FUN_006eef60(), uVar9 % local_138 == 0)) {
      *puVar1 = *puVar1 | DAT_00c34c20;
      param_2[0xf] = param_2[0xf] | DAT_00c34c24;
      param_2[0x10] = param_2[0x10] | DAT_00c34c28;
      uVar9 = DAT_00c34c2c;
      goto LAB_007c2760;
    }
    break;
  case 3:
    param_2[0x12] = (int)((float)param_2[0x12] * DAT_00baa528);
    param_2[0x13] = (int)((float)param_2[0x13] * DAT_00baa4cc);
    *puVar1 = *puVar1 | DAT_00c34ba0;
    param_2[0xf] = param_2[0xf] | DAT_00c34ba4;
    param_2[0x10] = param_2[0x10] | DAT_00c34ba8;
    uVar9 = DAT_00c34bac;
    goto LAB_007c2760;
  case 4:
    local_138 = 9 - (int)(*(float *)(param_1 + 0x156c) * DAT_00baa1d4);
    if ((int)local_138 < 3) {
      local_138 = 3;
    }
    if ((local_138 == 0) || (uVar9 = FUN_006eef60(), uVar9 % local_138 == 0)) {
      *puVar1 = *puVar1 | DAT_00c34a20;
      param_2[0xf] = param_2[0xf] | DAT_00c34a24;
      param_2[0x10] = param_2[0x10] | DAT_00c34a28;
      param_2[0x11] = param_2[0x11] | DAT_00c34a2c;
    }
    local_3c = _DAT_00bac7b0;
    uStack_38 = _UNK_00bac7b4;
    uStack_34 = _UNK_00bac7b8;
    uStack_30 = _UNK_00bac7bc;
    local_1c = 0;
    local_2c = _DAT_00bac060;
    uStack_28 = _UNK_00bac064;
    uStack_24 = _UNK_00bac068;
    uStack_20 = _UNK_00bac06c;
    local_18 = 0;
    local_14 = 0;
    FUN_006831c0(&local_3c);
    break;
  case 5:
    *puVar1 = *puVar1 | DAT_00c348f0;
    param_2[0xf] = param_2[0xf] | DAT_00c348f4;
    param_2[0x10] = param_2[0x10] | DAT_00c348f8;
    param_2[0x11] = param_2[0x11] | DAT_00c348fc;
    *param_2 = 0x1d;
    break;
  case 6:
    *puVar1 = *puVar1 | DAT_00c34b00;
    param_2[0xf] = param_2[0xf] | DAT_00c34b04;
    param_2[0x10] = param_2[0x10] | DAT_00c34b08;
    uVar9 = DAT_00c34b0c;
LAB_007c2760:
    param_2[0x11] = param_2[0x11] | uVar9;
  }
switchD_007c2572_default:
  cVar5 = FUN_007706e0(0x231,0);
  if (cVar5 == '\0') {
    cVar5 = FUN_007706e0(0x14a,0);
    if (cVar5 != '\0') {
      fVar18 = (float)param_2[0x15] * (float)DAT_00baa198;
      goto LAB_007c27a7;
    }
  }
  else {
    fVar18 = (float)param_2[0x15] * (float)DAT_00baa1f8;
LAB_007c27a7:
    param_2[0x15] = (int)fVar18;
  }
  cVar5 = FUN_007706e0(0x135,0);
  if ((((cVar5 != '\0') || (iVar7 = FUN_007c7960(), iVar7 == 0x135)) ||
      (cVar5 = FUN_007706e0(0x167,0), cVar5 != '\0')) ||
     ((cVar5 = FUN_00771550(0x4d,0), cVar5 != '\0' || (cVar5 = FUN_007706e0(0x250,0), cVar5 != '\0')
      ))) {
    param_2[0x15] = (int)((float)param_2[0x15] * DAT_00baa6fc);
  }
  if ((*(int *)(param_1 + 0x2ef8) == 0) || (*(int *)(param_1 + 0x2ef8) != 0x4d)) {
    iVar7 = FUN_007cb6e0(0x4d);
    bVar16 = false;
    bVar15 = iVar7 == 0;
LAB_007c284f:
    if (!bVar15 && bVar16 == iVar7 < 0) goto LAB_007c285a;
    cVar5 = FUN_007706e0(0x167,0);
    if ((cVar5 != '\0') || (cVar5 = FUN_007706e0(0x250,0), cVar5 != '\0')) {
      param_2[0x16] = 0x40000000;
    }
  }
  else {
    if (*(char *)(param_1 + 0x2ef0) == '\0') {
      iVar6 = FUN_007cb6e0(0x4d);
      bVar16 = SBORROW4(iVar6,1);
      iVar7 = iVar6 + -1;
      bVar15 = iVar6 == 1;
      goto LAB_007c284f;
    }
LAB_007c285a:
    iVar7 = FUN_007cb6e0(0x4d);
    param_2[0x16] = (int)((float)iVar7 * DAT_00baa6fc);
  }
  iVar7 = FUN_007cb6e0(0x90);
  if (iVar7 == 2) {
    iVar7 = *(int *)(param_1 + 0x177c);
    puVar12 = (uint *)(iVar7 + 0x900);
    uVar9 = *puVar12;
    if (uVar9 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      uVar9 = *puVar12;
      if (uVar9 == 0) {
        pcVar2 = (code *)swi(3);
        piVar8 = (int *)(*pcVar2)();
        return piVar8;
      }
    }
    uVar9 = uVar9 >> ((byte)*(undefined4 *)(iVar7 + 0x904) & 0x1f) ^ uVar9;
    uVar9 = uVar9 << ((byte)*(undefined4 *)(iVar7 + 0x908) & 0x1f) ^ uVar9;
    uVar9 = uVar9 >> ((byte)*(undefined4 *)(iVar7 + 0x90c) & 0x1f) ^ uVar9;
    *puVar12 = uVar9;
    if ((uVar9 & 3) != 0) goto LAB_007c2911;
  }
  else if ((iVar7 < 3) ||
          (iVar7 = *(int *)(param_1 + 0x177c), FUN_007e90f0(), (*(byte *)(iVar7 + 0x900) & 1) != 0))
  goto LAB_007c2911;
  *puVar1 = *puVar1 | DAT_00c34b50;
  param_2[0xf] = param_2[0xf] | DAT_00c34b54;
  param_2[0x10] = param_2[0x10] | DAT_00c34b58;
  param_2[0x11] = param_2[0x11] | DAT_00c34b5c;
  *param_2 = 0xb;
LAB_007c2911:
  local_148 = (float)param_2[0x13];
  if (DAT_00baa454 < local_148) {
    FUN_006dac30();
    local_148 = local_148 + DAT_00baa454;
  }
  fVar18 = local_128;
  FUN_00435a50();
  param_2[0x13] =
       (int)((fVar18 * _DAT_00baa1c8 + local_148 * DAT_00baa2e4 + local_128 * DAT_00baa06c) *
            local_124);
  if ((char)local_130 != '\0') {
    iVar7 = *param_2;
    switch(iVar7) {
    case 0:
      iVar7 = 1;
      break;
    case 0xb:
      iVar7 = 0xc;
      break;
    case 0xd:
      iVar7 = 0x17;
      break;
    case 0xe:
      iVar7 = 0xf;
      break;
    case 0x10:
      iVar7 = 0x11;
      break;
    case 0x18:
      iVar7 = 0x19;
      break;
    case 0x21:
      iVar7 = 0x22;
    }
    *param_2 = iVar7;
  }
  cVar5 = FUN_007db700();
  if (cVar5 != '\0') {
    param_2[5] = 0x3e4ccccd;
  }
  iVar7 = FUN_007db8d0();
  fVar18 = DAT_00baa6fc;
  if (iVar7 != -1) {
    *param_2 = 0xd;
    if (fVar18 <= (float)param_2[0x16]) {
      fVar18 = (float)param_2[0x16];
    }
    local_c4 = 0;
    param_2[0x16] = (int)fVar18;
    local_d4 = _DAT_00bac7b0;
    uStack_d0 = _UNK_00bac7b4;
    uStack_cc = _UNK_00bac7b8;
    uStack_c8 = _UNK_00bac7bc;
    FUN_004e46d0(&local_d4);
    FUN_00682ed0();
    local_100 = local_120;
    uStack_fc = uStack_11c;
    uStack_f8 = uStack_118;
    iStack_f4 = param_2[5];
    if ((uint *)(param_2 + 2) != &local_100) {
      param_2[2] = local_120;
      param_2[3] = uStack_11c;
      param_2[4] = uStack_118;
      param_2[5] = iStack_f4;
      param_2[6] = local_f0;
      param_2[7] = iStack_ec;
      param_2[8] = iStack_e8;
      param_2[9] = iStack_e4;
      *(undefined8 *)(param_2 + 10) = local_e0;
      param_2[0xc] = local_d8;
    }
  }
  uVar10 = FUN_007db8d0();
  switch(uVar10) {
  case 3:
    param_2[0x13] = (int)((float)param_2[0x13] + (float)param_2[0x13]);
    param_2[0x12] = (int)((float)param_2[0x12] * DAT_00baa75c);
  case 2:
    uVar11 = DAT_00c346e0 | _DAT_00c34680;
    uVar9 = DAT_00c346e4 | _DAT_00c34684;
    uVar13 = DAT_00c346ec | _DAT_00c3468c;
    param_2[0x10] = param_2[0x10] | DAT_00c346e8 | _DAT_00c34688;
    *puVar1 = *puVar1 | uVar11;
    param_2[0xf] = param_2[0xf] | uVar9;
    param_2[0x11] = param_2[0x11] | uVar13;
    break;
  case 4:
    param_2[0x12] = (int)((float)param_2[0x12] * DAT_00baa304);
    break;
  case 5:
    param_2[0x12] = (int)((float)param_2[0x12] * DAT_00baa75c);
    uVar13 = DAT_00c3469c | DAT_00c34bcc;
    uVar11 = DAT_00c34690 | DAT_00c34bc0;
    uVar9 = DAT_00c34694 | DAT_00c34bc4;
    param_2[0x10] = param_2[0x10] | DAT_00c34698 | DAT_00c34bc8;
    *puVar1 = *puVar1 | uVar11;
    param_2[0xf] = param_2[0xf] | uVar9;
    param_2[0x11] = param_2[0x11] | uVar13;
    *param_2 = 0x17;
  }
  if ((*(int *)(DAT_00c7169c + 0x4b3d8) != *(int *)(DAT_00c7169c + 0x4b3dc)) &&
     (cVar5 = FUN_0090b100(*(undefined4 *)(param_1 + 0x1618)), cVar5 == '\0')) {
    if ((DAT_00c71678 != 0) && (1 < *(int *)(DAT_00c71678 + 0x26614))) {
      param_2[5] = (int)(DAT_00baa454 * (float)param_2[5]);
      return param_2;
    }
    param_2[5] = (int)(((float)*(int *)(DAT_00c7169c + 0x2a3e8) * DAT_00baa10c + (float)DAT_00baa120
                       ) * (float)param_2[5]);
  }
  return param_2;
}

