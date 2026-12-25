/* Static decompiler output; not original source. Address 0x007bf6c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_007bf6c0(int *param_1,int param_2,float param_3,int param_4,int param_5)

{
  uint *puVar1;
  code *pcVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  undefined4 uVar9;
  int in_ECX;
  int extraout_EDX;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  uint uVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  float fVar17;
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
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if ((param_5 == 0) || (local_12c = param_5, *(int *)(param_5 + 0x28) != 3)) {
    local_12c = 0;
  }
  FUN_005cd690();
  local_134 = param_1 + 2;
  *param_1 = 0;
  puVar1 = (uint *)(param_1 + 0xe);
  param_3 = param_3 * *(float *)(extraout_EDX + 0x1470);
  param_1[0x12] = (int)param_3;
  param_1[0x14] = *(int *)(extraout_EDX + 0x1474);
  iVar6 = *(int *)(extraout_EDX + 0x148c);
  iVar5 = *(int *)(extraout_EDX + 0x1490);
  iVar3 = *(int *)(extraout_EDX + 0x1494);
  *puVar1 = *(uint *)(extraout_EDX + 0x1488);
  param_1[0xf] = iVar6;
  param_1[0x10] = iVar5;
  param_1[0x11] = iVar3;
  if (local_134 != (int *)(extraout_EDX + 0x1498)) {
    iVar6 = *(int *)(extraout_EDX + 0x149c);
    iVar5 = *(int *)(extraout_EDX + 0x14a0);
    iVar3 = *(int *)(extraout_EDX + 0x14a4);
    *local_134 = *(int *)(extraout_EDX + 0x1498);
    param_1[3] = iVar6;
    param_1[4] = iVar5;
    param_1[5] = iVar3;
    iVar6 = *(int *)(extraout_EDX + 0x14ac);
    iVar5 = *(int *)(extraout_EDX + 0x14b0);
    iVar3 = *(int *)(extraout_EDX + 0x14b4);
    param_1[6] = *(int *)(extraout_EDX + 0x14a8);
    param_1[7] = iVar6;
    param_1[8] = iVar5;
    param_1[9] = iVar3;
    *(undefined8 *)(param_1 + 10) = *(undefined8 *)(extraout_EDX + 0x14b8);
    param_1[0xc] = *(int *)(extraout_EDX + 0x14c0);
    param_3 = (float)param_1[0x12];
  }
  param_1[0x13] = 0x3f800000;
  param_1[0x15] = 0x3f800000;
  param_1[0x16] = 0x3fd9999a;
  iVar6 = extraout_EDX;
  if (local_12c != 0) {
    if (*(int *)(local_12c + 0x2c) == 0xee) {
      if (*(int *)(DAT_00c71678 + 0x26614) < 2) {
        param_3 = param_3 * 0.35;
LAB_007bf7d4:
        param_1[0x12] = (int)param_3;
      }
    }
    else {
      if (*(int *)(local_12c + 0x2c) == 0xeb) {
        param_3 = param_3 * 0.5;
        param_1[0x12] = (int)param_3;
      }
      if ((*(int *)(extraout_EDX + 0x13c0) != 0xd) && (*(int *)(extraout_EDX + 0x13c0) != 0x20)) {
        param_3 = param_3 * 0.75;
        goto LAB_007bf7d4;
      }
    }
    cVar4 = FUN_007706e0(0xf7,0);
    if (cVar4 != '\0') {
      param_1[0x12] = (int)((float)param_1[0x12] + (float)param_1[0x12]);
    }
    cVar4 = FUN_00771550(0x7f,0);
    iVar6 = in_ECX;
    if (cVar4 != '\0') {
      local_124 = (float)(param_1[0x11] & DAT_00c34bac);
      if (((DAT_00c34ba0 & *puVar1) == 0 && (DAT_00c34ba4 & param_1[0xf]) == 0) &&
         ((param_1[0x10] & DAT_00c34ba8) == 0 && local_124 == 0.0)) {
        FUN_00633ea0(puVar1,param_1 + 2,param_1 + 0x14,&local_124,&local_138,0);
        goto LAB_007bf894;
      }
    }
    if (*(char *)(local_12c + 0xdc8) != '\0') {
      param_1[6] = 0x4019999a;
      param_1[7] = 0x4019999a;
      param_1[8] = 0x4019999a;
      param_1[9] = 0x3f800000;
      *param_1 = 1;
    }
  }
LAB_007bf894:
  if (*(int *)(iVar6 + 0x13c0) == 0x1a) {
    param_1[0x13] = (int)((float)param_1[0x13] * 0.8);
  }
  local_128 = (float)param_1[0x12];
  local_124 = 1.0;
  if ((*(int *)(iVar6 + 0x2ef8) == 0) || (*(int *)(iVar6 + 0x2ef8) != 0x1e)) {
    iVar6 = FUN_007cb6e0(0x1e);
    bVar15 = false;
    bVar14 = iVar6 == 0;
LAB_007bf8f0:
    if (!bVar14 && bVar15 == iVar6 < 0) goto LAB_007bf8ff;
  }
  else {
    if (*(char *)(iVar6 + 0x2ef0) == '\0') {
      iVar5 = FUN_007cb6e0(0x1e);
      bVar15 = SBORROW4(iVar5,1);
      iVar6 = iVar5 + -1;
      bVar14 = iVar5 == 1;
      goto LAB_007bf8f0;
    }
LAB_007bf8ff:
    iVar6 = FUN_007cb6e0(0x1e);
    if (iVar6 < 3) {
      local_130 = 10;
      if (iVar6 == 2) {
        local_130 = 0x14;
      }
    }
    else {
      local_130 = 0x21;
    }
    iVar5 = FUN_00aefca0();
    iVar6 = *(int *)(in_ECX + 0x177c);
    local_130 = local_130 + iVar5;
    puVar11 = (uint *)(iVar6 + 0x1e0);
    uVar8 = *puVar11;
    if (uVar8 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      uVar8 = *puVar11;
      if (uVar8 == 0) {
        pcVar2 = (code *)swi(3);
        piVar7 = (int *)(*pcVar2)();
        return piVar7;
      }
    }
    uVar8 = uVar8 >> ((byte)*(undefined4 *)(iVar6 + 0x1e4) & 0x1f) ^ uVar8;
    uVar8 = uVar8 << ((byte)*(undefined4 *)(iVar6 + 0x1e8) & 0x1f) ^ uVar8;
    uVar8 = uVar8 >> ((byte)*(undefined4 *)(iVar6 + 0x1ec) & 0x1f) ^ uVar8;
    *puVar11 = uVar8;
    if (uVar8 % 100 < local_130) {
      *puVar1 = *puVar1 | DAT_00c34bd0;
      param_1[0xf] = param_1[0xf] | DAT_00c34bd4;
      param_1[0x10] = param_1[0x10] | DAT_00c34bd8;
      param_1[0x11] = param_1[0x11] | DAT_00c34bdc;
      if (param_2 != 5) {
        *local_134 = 0x3f000000;
        local_134[1] = 0x3f7851ec;
        local_134[2] = 0x3f000000;
        local_134[3] = 0x3f800000;
      }
      param_1[10] = 0;
      param_1[0xb] = 0;
      param_1[0xc] = 0;
    }
  }
  cVar4 = FUN_007706e0(0x189,0);
  if ((cVar4 != '\0') && (uVar8 = FUN_006eef60(), uVar8 % 100 < 0xf)) {
    *puVar1 = *puVar1 | DAT_00c34bd0;
    param_1[0xf] = param_1[0xf] | DAT_00c34bd4;
    param_1[0x10] = param_1[0x10] | DAT_00c34bd8;
    param_1[0x11] = param_1[0x11] | DAT_00c34bdc;
    if (param_2 != 5) {
      param_1[2] = 0x3f000000;
      param_1[3] = 0x3f7851ec;
      param_1[4] = 0x3f000000;
      param_1[5] = 0x3f800000;
    }
    param_1[10] = 0;
    param_1[0xb] = 0;
    param_1[0xc] = 0;
  }
  if ((*(int *)(in_ECX + 0x2ef8) == 0) || (*(int *)(in_ECX + 0x2ef8) != 0x1f)) {
    iVar6 = FUN_007cb6e0(0x1f);
    bVar15 = false;
    bVar14 = iVar6 == 0;
LAB_007bfabc:
    if (!bVar14 && bVar15 == iVar6 < 0) goto LAB_007bfac7;
  }
  else {
    if (*(char *)(in_ECX + 0x2ef0) == '\0') {
      iVar5 = FUN_007cb6e0(0x1f);
      bVar15 = SBORROW4(iVar5,1);
      iVar6 = iVar5 + -1;
      bVar14 = iVar5 == 1;
      goto LAB_007bfabc;
    }
LAB_007bfac7:
    iVar5 = FUN_007cb6e0(0x1f);
    iVar6 = 10;
    if (iVar5 == 2) {
      iVar6 = 0x14;
    }
    else if (2 < iVar5) {
      iVar6 = 0x21;
    }
    iVar5 = *(int *)(in_ECX + 0x177c);
    puVar11 = (uint *)(iVar5 + 0x1f0);
    uVar8 = *puVar11;
    local_130 = iVar6 + (int)(*(float *)(in_ECX + 0x156c) * 5.0);
    if (uVar8 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      uVar8 = *puVar11;
      if (uVar8 == 0) {
        pcVar2 = (code *)swi(3);
        piVar7 = (int *)(*pcVar2)();
        return piVar7;
      }
    }
    uVar8 = uVar8 >> ((byte)*(undefined4 *)(iVar5 + 500) & 0x1f) ^ uVar8;
    uVar8 = uVar8 << ((byte)*(undefined4 *)(iVar5 + 0x1f8) & 0x1f) ^ uVar8;
    uVar8 = uVar8 >> ((byte)*(undefined4 *)(iVar5 + 0x1fc) & 0x1f) ^ uVar8;
    *puVar11 = uVar8;
    if (uVar8 % 100 < local_130) {
      uVar12 = DAT_00c34b58 | DAT_00c34bb8;
      uVar10 = DAT_00c34b5c | DAT_00c34bbc;
      uVar8 = DAT_00c34b50 | DAT_00c34bb0;
      param_1[0xf] = param_1[0xf] | DAT_00c34b54 | DAT_00c34bb4;
      param_1[0x10] = param_1[0x10] | uVar12;
      *puVar1 = *puVar1 | uVar8;
      param_1[0x11] = param_1[0x11] | uVar10;
      *local_134 = 0x3fc00000;
      local_134[1] = 0x40000000;
      local_134[2] = 0x40000000;
      local_134[3] = 0x3f000000;
      param_1[10] = 0;
      param_1[0xb] = 0;
      param_1[0xc] = 0;
      *param_1 = 0xb;
    }
  }
  cVar4 = FUN_007706e0(0x6e,0);
  if (cVar4 != '\0') {
    uVar8 = 5 - (int)(*(float *)(in_ECX + 0x156c) * 0.15);
    if ((int)uVar8 < 2) {
      uVar8 = 2;
    }
    if ((uVar8 == 0) || (uVar10 = FUN_006eef60(), uVar10 % uVar8 == 0)) {
      *puVar1 = *puVar1 | DAT_00c34be0;
      param_1[0xf] = param_1[0xf] | DAT_00c34be4;
      param_1[0x10] = param_1[0x10] | DAT_00c34be8;
      param_1[0x11] = param_1[0x11] | DAT_00c34bec;
      param_1[2] = 0x3fa00000;
      param_1[3] = 0x3d4ccccd;
      param_1[4] = 0x3e19999a;
      param_1[5] = 0x3f800000;
      param_1[10] = 0;
      param_1[0xb] = 0;
      param_1[0xc] = 0;
    }
  }
  cVar4 = FUN_007706e0(0x176,0);
  if ((cVar4 != '\0') || (cVar4 = FUN_009305f0(0x176), cVar4 != '\0')) {
    uVar8 = 10 - (int)(*(float *)(in_ECX + 0x156c) * 0.9);
    if ((int)uVar8 < 2) {
      uVar8 = 2;
    }
    if ((uVar8 == 0) || (uVar10 = FUN_006eef60(), uVar10 % uVar8 == 0)) {
      *puVar1 = *puVar1 | DAT_00c34ab0;
      param_1[0xf] = param_1[0xf] | DAT_00c34ab4;
      param_1[0x10] = param_1[0x10] | DAT_00c34ab8;
      param_1[0x11] = param_1[0x11] | DAT_00c34abc;
    }
  }
  cVar4 = FUN_007706e0(0x59,0);
  if (cVar4 != '\0') {
    uVar8 = 4 - (int)(*(float *)(in_ECX + 0x156c) * 0.2);
    if ((int)uVar8 < 1) {
      uVar8 = 1;
    }
    if ((uVar8 == 0) || (uVar10 = FUN_006eef60(), uVar10 % uVar8 == 0)) {
      param_1[2] = 0x40000000;
      param_1[3] = 0x40000000;
      param_1[4] = 0x40000000;
      param_1[5] = 0x3f800000;
      param_1[10] = 0x3e48c8ca;
      param_1[0xb] = 0x3e48c8ca;
      param_1[0xc] = 0x3e48c8ca;
      *puVar1 = *puVar1 | DAT_00c34c30;
      param_1[0xf] = param_1[0xf] | DAT_00c34c34;
      param_1[0x10] = param_1[0x10] | DAT_00c34c38;
      param_1[0x11] = param_1[0x11] | DAT_00c34c3c;
    }
  }
  bVar14 = false;
  if ((*(int *)(in_ECX + 0x2ef8) == 0) || (*(int *)(in_ECX + 0x2ef8) != 0x82)) {
    iVar6 = FUN_007cb6e0(0x82);
    bVar16 = false;
    bVar15 = iVar6 == 0;
LAB_007bfdf7:
    if (!bVar15 && bVar16 == iVar6 < 0) goto LAB_007bfe02;
  }
  else {
    if (*(char *)(in_ECX + 0x2ef0) == '\0') {
      iVar5 = FUN_007cb6e0(0x82);
      bVar16 = SBORROW4(iVar5,1);
      iVar6 = iVar5 + -1;
      bVar15 = iVar5 == 1;
      goto LAB_007bfdf7;
    }
LAB_007bfe02:
    iVar6 = FUN_007cb6e0(0x82);
    if (iVar6 == 2) {
      iVar6 = 5;
    }
    else if (iVar6 == 3) {
      iVar6 = 3;
    }
    else {
      iVar6 = 10;
    }
    uVar8 = iVar6 - (int)(*(float *)(in_ECX + 0x156c) * 0.5);
    if ((int)uVar8 < 1) {
      uVar8 = 1;
    }
    if (uVar8 == 0) {
      uVar10 = 0;
    }
    else {
      uVar10 = FUN_006eef60();
      uVar10 = uVar10 % uVar8;
    }
    bVar14 = uVar10 == 0;
  }
  cVar4 = FUN_007706e0(0xe7,0);
  if (cVar4 == '\0') {
LAB_007bfec1:
    if (bVar14) goto LAB_007bfec8;
  }
  else {
    uVar8 = 10 - (int)(*(float *)(in_ECX + 0x156c) * 0.5);
    if ((int)uVar8 < 1) {
      uVar8 = 1;
    }
    if ((uVar8 != 0) && (uVar10 = FUN_006eef60(), uVar10 % uVar8 != 0)) goto LAB_007bfec1;
LAB_007bfec8:
    uVar12 = DAT_00c34ad8 | DAT_00c34c38;
    uVar10 = DAT_00c34adc | DAT_00c34c3c;
    uVar8 = DAT_00c34ad0 | DAT_00c34c30;
    param_1[0xf] = param_1[0xf] | DAT_00c34ad4 | DAT_00c34c34;
    param_1[0x10] = param_1[0x10] | uVar12;
    *puVar1 = *puVar1 | uVar8;
    param_1[0x11] = param_1[0x11] | uVar10;
    *local_134 = 0x3e19999a;
    local_134[1] = 0x3e19999a;
    local_134[2] = 0x3e19999a;
    local_134[3] = 0x3f800000;
    param_1[10] = 0;
    param_1[0xb] = 0;
    param_1[0xc] = 0;
  }
  cVar4 = FUN_007706e0(0x67,0);
  if (cVar4 != '\0') {
    uVar8 = 4 - (int)(*(float *)(in_ECX + 0x156c) * 0.25);
    if ((int)uVar8 < 1) {
      uVar8 = 1;
    }
    if ((uVar8 == 0) || (uVar10 = FUN_006eef60(), uVar10 % uVar8 == 0)) {
      *puVar1 = *puVar1 | DAT_00c34bd0;
      param_1[0xf] = param_1[0xf] | DAT_00c34bd4;
      param_1[0x10] = param_1[0x10] | DAT_00c34bd8;
      param_1[0x11] = param_1[0x11] | DAT_00c34bdc;
      param_1[2] = 0x3ecccccd;
      param_1[3] = 0x3f7851ec;
      param_1[4] = 0x3f000000;
      param_1[5] = 0x3f800000;
      param_1[10] = 0;
      param_1[0xb] = 0;
      param_1[0xc] = 0;
    }
  }
  cVar4 = FUN_007706e0(200,0);
  if (cVar4 != '\0') {
    uVar8 = 10 - (int)(*(float *)(in_ECX + 0x156c) * 0.334);
    if ((int)uVar8 < 1) {
      uVar8 = 1;
    }
    if ((uVar8 == 0) || (uVar10 = FUN_006eef60(), uVar10 % uVar8 == 0)) {
      param_1[2] = 0x3f800000;
      param_1[3] = 0;
      param_1[4] = 0x3f800000;
      param_1[5] = 0x3f800000;
      param_1[10] = 0x3e48c8ca;
      param_1[0xb] = 0;
      param_1[0xc] = 0;
      *puVar1 = *puVar1 | DAT_00c34c10;
      param_1[0xf] = param_1[0xf] | DAT_00c34c14;
      param_1[0x10] = param_1[0x10] | DAT_00c34c18;
      param_1[0x11] = param_1[0x11] | DAT_00c34c1c;
    }
  }
  cVar4 = FUN_007706e0(0xc9,0);
  if ((cVar4 != '\0') || (cVar4 = FUN_009305f0(0xc9), cVar4 != '\0')) {
    uVar8 = 10 - (int)(*(float *)(in_ECX + 0x156c) * 0.334);
    if ((int)uVar8 < 1) {
      uVar8 = 1;
    }
    if ((uVar8 == 0) || (uVar10 = FUN_006eef60(), uVar10 % uVar8 == 0)) {
      param_1[2] = 0x3f000000;
      param_1[3] = 0x3f000000;
      param_1[4] = 0x3f000000;
      param_1[5] = 0x3f800000;
      param_1[10] = 0;
      param_1[0xb] = 0;
      param_1[0xc] = 0;
      *puVar1 = *puVar1 | DAT_00c34bf0;
      param_1[0xf] = param_1[0xf] | DAT_00c34bf4;
      param_1[0x10] = param_1[0x10] | DAT_00c34bf8;
      param_1[0x11] = param_1[0x11] | DAT_00c34bfc;
    }
  }
  cVar4 = FUN_007706e0(0x1a2,0);
  if ((cVar4 != '\0') || (cVar4 = FUN_009305f0(0x1a2), cVar4 != '\0')) {
    local_120 = *puVar1;
    uStack_11c = param_1[0xf];
    uStack_118 = param_1[0x10];
    uStack_114 = param_1[0x11];
    uVar8 = FUN_006eef60();
    uVar8 = uVar8 % 0x54;
    if (uVar8 < 0x40) {
      uVar10 = 1 << (uVar8 & 0x1f);
      uVar12 = 0;
      if (0x1f < uVar8) {
        uVar12 = uVar10;
      }
      uVar10 = uVar10 ^ uVar12;
      if (0x3f < uVar8) {
        uVar12 = uVar10;
      }
      *puVar1 = *puVar1 | uVar10;
      param_1[0xf] = param_1[0xf] | uVar12;
    }
    else {
      uVar8 = uVar8 - 0x40;
      uVar10 = 1 << (uVar8 & 0x1f);
      uVar12 = 0;
      if (0x1f < uVar8) {
        uVar12 = uVar10;
      }
      uVar10 = uVar10 ^ uVar12;
      if (0x3f < uVar8) {
        uVar12 = uVar10;
      }
      param_1[0x10] = param_1[0x10] | uVar10;
      param_1[0x11] = param_1[0x11] | uVar12;
    }
    uVar8 = DAT_00c34588 | DAT_00c34578;
    local_134 = (int *)(DAT_00c3458c | DAT_00c3457c);
    uVar12 = DAT_00c34b9c | DAT_00c3456c | DAT_00c34a9c | DAT_00c3499c;
    uVar10 = DAT_00c34a94 | DAT_00c34994 | DAT_00c34564 | DAT_00c34b94 | DAT_00c34584 | DAT_00c34574
    ;
    uVar13 = DAT_00c34a98 | DAT_00c34998 | DAT_00c34568 | DAT_00c34b98;
    param_1[0xe] = ~(DAT_00c34a90 | DAT_00c34990 | DAT_00c34560 | DAT_00c34b90 | DAT_00c34580 |
                    DAT_00c34570) & param_1[0xe] | local_120;
    param_1[0xf] = ~uVar10 & param_1[0xf] | uStack_11c;
    param_1[0x11] = ~((uint)local_134 | uVar12) & param_1[0x11] | uStack_114;
    param_1[0x10] = ~(uVar8 | uVar13) & param_1[0x10] | uStack_118;
  }
  if (*(char *)(in_ECX + 0x1519) == '\0') {
    for (piVar7 = *(int **)(in_ECX + 0x150c); piVar7 != *(int **)(in_ECX + 0x1510);
        piVar7 = piVar7 + 4) {
      if ((*(int *)*piVar7 == 0) && (*(int *)(*piVar7 + 4) == 0x39)) {
        *param_1 = 1;
        *puVar1 = *puVar1 | DAT_00c346a0;
        param_1[0xf] = param_1[0xf] | DAT_00c346a4;
        param_1[0x10] = param_1[0x10] | DAT_00c346a8;
        param_1[0x11] = param_1[0x11] | DAT_00c346ac;
        break;
      }
    }
  }
  cVar4 = FUN_007706e0(0x231,0);
  if (cVar4 == '\0') {
    cVar4 = FUN_007706e0(0x14a,0);
    if (cVar4 != '\0') {
      fVar17 = (float)param_1[0x13] * 0.5;
      goto LAB_007c034e;
    }
  }
  else {
    fVar17 = (float)param_1[0x13] * 0.7;
LAB_007c034e:
    param_1[0x13] = (int)fVar17;
  }
  cVar4 = FUN_007706e0(0x150,0);
  if (cVar4 != '\0') {
    param_1[0x13] = (int)((float)param_1[0x13] * 1.5);
  }
  local_142 = *param_1 == 1;
  if ((param_4 < 0) ||
     ((((((local_12c != 0 || (*(int *)(in_ECX + 0x13c0) == 2)) ||
         (cVar4 = FUN_007706e0(0x1bc,0), cVar4 != '\0')) ||
        ((*(char *)(in_ECX + 0x13f1) == '\0' || (cVar4 = FUN_007706e0(0x13c,0), cVar4 != '\0')))) ||
       ((cVar4 = FUN_007706e0(0x2c4,0), cVar4 != '\0' || (*(int *)(in_ECX + 0x13c0) == 0x17)))) &&
      (uVar8 = FUN_006eef60(), (uVar8 & 1) == 0)))) {
    bVar14 = true;
  }
  else {
    bVar14 = false;
  }
  if ((param_4 < 1) || (bVar14)) {
    bVar15 = false;
    param_1[0x18] = -(uint)bVar14;
  }
  else {
    bVar15 = true;
    param_1[0x18] = 1;
  }
  cVar4 = FUN_007706e0(0x14a,0);
  if ((((((cVar4 == '\0') && (cVar4 = FUN_007706e0(0x231,0), cVar4 == '\0')) &&
        (((((cVar4 = FUN_007706e0(0xe6,0), cVar4 != '\0' ||
            (((cVar4 = FUN_007706e0(0xe5,0), cVar4 != '\0' ||
              (cVar4 = FUN_007706e0(7,0), cVar4 != '\0')) ||
             (cVar4 = FUN_007706e0(0x8a,0), cVar4 != '\0')))) ||
           ((cVar4 = FUN_007706e0(0x50,0), cVar4 != '\0' ||
            (cVar4 = FUN_007706e0(0xb7,0), cVar4 != '\0')))) ||
          ((*(int *)(in_ECX + 0x2c) == 1 && (*(int *)(in_ECX + 0x1aec) == 0xd)))) ||
         ((((cVar4 = FUN_009305f0(0x22), cVar4 != '\0' ||
            (cVar4 = FUN_007706e0(0x5a,0), cVar4 != '\0')) ||
           ((cVar4 = FUN_009305f0(0x7a), cVar4 != '\0' ||
            (((cVar4 = FUN_009305f0(0x7e), cVar4 != '\0' ||
              (cVar4 = FUN_00930640(0x28), cVar4 != '\0')) ||
             (cVar4 = FUN_009305f0(0x1c4), cVar4 != '\0')))))) ||
          ((cVar4 = FUN_007706e0(399,0), cVar4 != '\0' ||
           (cVar4 = FUN_009305f0(0x53), cVar4 != '\0')))))))) ||
       (((cVar4 = FUN_007706e0(0x1b8,0), cVar4 != '\0' ||
         ((((cVar4 = FUN_007706e0(0x1bb,0), cVar4 != '\0' ||
            (cVar4 = FUN_007706e0(0x1ce,0), cVar4 != '\0')) ||
           ((cVar4 = FUN_007706e0(0x1bc,0), cVar4 != '\0' && (bVar14)))) ||
          (((((cVar4 = FUN_007706e0(0x9b,0), cVar4 != '\0' && (bVar14)) ||
             (iVar6 = *(int *)(in_ECX + 0x13c0), iVar6 == 0xb)) ||
            ((iVar6 == 0xc || (0x5a < *(int *)(in_ECX + 0x1e74))))) ||
           ((cVar4 = FUN_009305f0(0x25d), cVar4 != '\0' && (bVar15)))))))) ||
        (((iVar6 == 0x14 || (iVar6 == 0x18)) || ((iVar6 == 0x26 || (iVar6 == 0x24)))))))) ||
      (((local_12c != 0 && (*(int *)(local_12c + 0x2c) == 0xee)) &&
       ((iVar6 = *(int *)(local_12c + 0x30), iVar6 == 0 || ((iVar6 == 6 || (iVar6 == 7)))))))) ||
     ((((cVar4 = FUN_00930680(0x36), cVar4 != '\0' ||
        (((cVar4 = FUN_00930680(0x37), cVar4 != '\0' || (cVar4 = FUN_00930680(0x7b), cVar4 != '\0'))
         || (cVar4 = FUN_00930680(0x7c), cVar4 != '\0')))) ||
       (((cVar4 = FUN_00930680(0x81), cVar4 != '\0' || (cVar4 = FUN_00930680(0x82), cVar4 != '\0'))
        || (cVar4 = FUN_00930680(100), cVar4 != '\0')))) ||
      ((cVar4 = FUN_009305f0(0x2d9), cVar4 != '\0' && (cVar4 = FUN_007706e0(0x3b,0), cVar4 != '\0'))
      )))) {
    local_142 = true;
  }
  cVar4 = FUN_007706e0(0x45,0);
  local_130._0_1_ = local_142;
  if (cVar4 != '\0') {
    local_130._0_1_ = false;
  }
  local_130._1_3_ = 0;
  cVar4 = FUN_007706e0(0x214,0);
  if ((cVar4 != '\0') && ((param_2 == 1 || (param_2 == 7)))) {
    *param_1 = 0x24;
  }
  cVar4 = FUN_007706e0(0x1cc,0);
  if ((cVar4 != '\0') && (uVar8 = FUN_006eef60(), uVar8 % 0x14 == 0)) {
    *puVar1 = *puVar1 | DAT_00c34a60;
    param_1[0xf] = param_1[0xf] | DAT_00c34a64;
    param_1[0x10] = param_1[0x10] | DAT_00c34a68;
    param_1[0x11] = param_1[0x11] | DAT_00c34a6c;
    *param_1 = 0x18;
  }
  cVar4 = FUN_007706e0(0xe4,0);
  if ((cVar4 != '\0') || (cVar4 = FUN_007706e0(0xe6,0), cVar4 != '\0')) {
    uVar8 = 100 - (int)*(float *)(in_ECX + 0x156c);
    if ((int)uVar8 < 1) {
      uVar8 = 1;
    }
    if ((uVar8 == 0) || (uVar10 = FUN_006eef60(), uVar10 % uVar8 < 0xf)) {
      cVar4 = FUN_007706e0(0xe6,0);
      if (cVar4 == '\0') {
        cVar4 = FUN_007706e0(0xe4,0);
        if (cVar4 != '\0') {
          param_1[2] = 0x3f800000;
          param_1[3] = 0x3f800000;
          param_1[4] = 0x3ee8e8ea;
          param_1[10] = 0x3e2cacad;
          param_1[0xb] = 0x3e149495;
          goto LAB_007c08cd;
        }
      }
      else {
        param_1[2] = 0x3ec8c8ca;
        param_1[3] = 0x3ec8c8ca;
        param_1[4] = 0x3ec8c8ca;
        param_1[10] = 0;
        param_1[0xb] = 0;
LAB_007c08cd:
        param_1[0xc] = 0;
        param_1[5] = 0x3f800000;
      }
      *puVar1 = *puVar1 | DAT_00c34c20;
      param_1[0xf] = param_1[0xf] | DAT_00c34c24;
      param_1[0x10] = param_1[0x10] | DAT_00c34c28;
      param_1[0x11] = param_1[0x11] | DAT_00c34c2c;
    }
  }
  if ((*(int *)(in_ECX + 0x2c) == 1) && (*(int *)(in_ECX + 0x1aec) == 0x15)) {
    uVar8 = FUN_006eef60();
    if (uVar8 % 0x1e == 0) {
      *puVar1 = *puVar1 | DAT_00c34c20;
      param_1[0xf] = param_1[0xf] | DAT_00c34c24;
      param_1[0x10] = param_1[0x10] | DAT_00c34c28;
      param_1[0x11] = param_1[0x11] | DAT_00c34c2c;
    }
    param_1[0x13] = (int)((float)param_1[0x13] + (float)param_1[0x13]);
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0x3f800000;
    param_1[10] = 0;
    param_1[0xb] = 0;
    param_1[0xc] = 0;
  }
  cVar4 = FUN_007706e0(0x9b,0);
  if ((cVar4 != '\0') && (bVar14)) {
    local_130._0_1_ = '\x01';
    param_1[0x12] = (int)((float)param_1[0x12] * 1.35);
  }
  cVar4 = FUN_009305f0(0x25d);
  if ((cVar4 != '\0') && (bVar15)) {
    local_130._0_1_ = '\x01';
    param_1[0x12] = (int)((float)param_1[0x12] * 1.35);
  }
  cVar4 = FUN_007706e0(0x9a,0);
  if ((cVar4 != '\0') && (bVar14)) {
    local_130._0_1_ = '\x01';
    param_1[0x12] = (int)((float)param_1[0x12] + 2.0);
  }
  cVar4 = FUN_007706e0(0x1cf,0);
  if ((cVar4 != '\0') && (uVar8 = FUN_006eef60(), (uVar8 & 3) == 0)) {
    *puVar1 = *puVar1 | DAT_00c34a30;
    param_1[0xf] = param_1[0xf] | DAT_00c34a34;
    param_1[0x10] = param_1[0x10] | DAT_00c34a38;
    param_1[0x11] = param_1[0x11] | DAT_00c34a3c;
    param_1[2] = 0x3f800000;
    param_1[3] = 0x3f800000;
    param_1[4] = 0x3dcccccd;
    param_1[5] = 0x3f800000;
  }
  cVar4 = FUN_007706e0(0xfe,0);
  if ((cVar4 != '\0') && (bVar14)) {
    param_1[2] = 0x3f800000;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0x3f800000;
    param_1[10] = 0;
    param_1[0xb] = 0;
    param_1[0xc] = 0;
    param_1[0x12] = (int)((float)param_1[0x12] + 1.0);
    param_1[0x13] = (int)((float)param_1[0x13] * 1.25);
    param_1[0x14] = (int)((float)param_1[0x14] - 10.0);
  }
  cVar4 = FUN_007706e0(0x2db,0);
  if ((cVar4 != '\0') && (bVar15)) {
    param_1[2] = 0x3fc00000;
    param_1[3] = 0x40000000;
    param_1[4] = 0x40000000;
    param_1[5] = 0x3f800000;
    param_1[10] = 0;
    param_1[0xb] = 0;
    param_1[0xc] = 0;
    param_1[0x12] = (int)((float)param_1[0x12] * 1.2857143);
    param_1[0x13] = (int)((float)param_1[0x13] * 1.25);
    param_1[0x17] = (int)((float)param_1[0x17] * 0.8);
  }
  cVar4 = FUN_007706e0(0x105,0);
  if ((cVar4 != '\0') || (cVar4 = FUN_009305f0(0x105), cVar4 != '\0')) {
    param_1[0x13] = (int)((float)param_1[0x13] * 3.0);
  }
  cVar4 = FUN_007706e0(0x135,0);
  if ((cVar4 != '\0') || (iVar6 = FUN_007c7960(), iVar6 == 0x135)) {
    param_1[0x13] = (int)((float)param_1[0x13] * 1.25);
  }
  cVar4 = FUN_007706e0(0x30,0);
  if (((cVar4 != '\0') || (cVar4 = FUN_007706e0(0x132,0), cVar4 != '\0')) ||
     (iVar6 = FUN_007c7960(), iVar6 == 0x132)) {
    *param_1 = 0xb;
  }
  cVar4 = FUN_007706e0(0x167,0);
  if (cVar4 != '\0') {
    *param_1 = 0xd;
  }
  cVar4 = FUN_007706e0(0x17b,0);
  if (cVar4 != '\0') {
    *param_1 = 0xe;
    param_1[0x13] = (int)((float)param_1[0x13] * 3.0);
  }
  cVar4 = FUN_007706e0(0x293,0);
  if (cVar4 != '\0') {
    param_1[0x13] = (int)(((float)param_1[0x13] + 0.2) * 1.25);
  }
  cVar4 = FUN_007706e0(0x254,0);
  if ((cVar4 != '\0') || (cVar4 = FUN_009305f0(0x254), cVar4 != '\0')) {
    *param_1 = 0x29;
    uVar8 = FUN_006eef60();
    if (uVar8 % 10 == 0) {
      *puVar1 = *puVar1 | DAT_00c34be0;
      param_1[0xf] = param_1[0xf] | DAT_00c34be4;
      param_1[0x10] = param_1[0x10] | DAT_00c34be8;
      param_1[0x11] = param_1[0x11] | DAT_00c34bec;
    }
  }
  cVar4 = FUN_007706e0(0x250,0);
  if (cVar4 != '\0') {
    FUN_006eef60();
    *param_1 = 0x2a;
    fVar17 = 2.0;
    FUN_004e4690();
    param_1[0x13] = (int)(fVar17 * (float)param_1[0x13]);
    fVar17 = 2.0;
    FUN_004e4690();
    param_1[0x12] = (int)(fVar17 * (float)param_1[0x12]);
  }
  if (*(char *)(in_ECX + 0x1519) == '\0') {
    for (piVar7 = *(int **)(in_ECX + 0x150c); piVar7 != *(int **)(in_ECX + 0x1510);
        piVar7 = piVar7 + 4) {
      if ((*(int *)*piVar7 == 0) && (((int *)*piVar7)[1] == 0x41)) {
        *puVar1 = *puVar1 | DAT_00c349a0;
        param_1[0xf] = param_1[0xf] | DAT_00c349a4;
        param_1[0x10] = param_1[0x10] | DAT_00c349a8;
        param_1[0x11] = param_1[0x11] | DAT_00c349ac;
        break;
      }
    }
  }
  cVar4 = FUN_009305f0(0x19f);
  if (cVar4 != '\0') {
    *param_1 = 0x12;
  }
  cVar4 = FUN_007706e0(0x13b,0);
  if ((cVar4 != '\0') || (cVar4 = FUN_009305f0(0x13b), cVar4 != '\0')) {
    *param_1 = 3;
  }
  cVar4 = FUN_007706e0(0x1f0,0);
  if ((cVar4 != '\0') || (cVar4 = FUN_009305f0(0x1f0), cVar4 != '\0')) {
    uVar8 = 0x1e - (int)(*(float *)(in_ECX + 0x156c) + *(float *)(in_ECX + 0x156c));
    if ((int)uVar8 < 4) {
      uVar8 = 4;
    }
    if ((uVar8 == 0) || (uVar10 = FUN_006eef60(), uVar10 % uVar8 == 0)) {
      *param_1 = 0x1f;
      *puVar1 = *puVar1 | DAT_00c34a10;
      param_1[0xf] = param_1[0xf] | DAT_00c34a14;
      param_1[0x10] = param_1[0x10] | DAT_00c34a18;
      param_1[0x11] = param_1[0x11] | DAT_00c34a1c;
      param_1[0x12] = (int)((float)param_1[0x12] * 3.0);
    }
  }
  cVar4 = FUN_007706e0(0x1cb,0);
  if ((cVar4 != '\0') && (uVar8 = FUN_006eef60(), uVar8 % 5 == 0)) {
    *param_1 = 0x1a;
    *puVar1 = *puVar1 | DAT_00c34a50;
    param_1[0xf] = param_1[0xf] | DAT_00c34a54;
    param_1[0x10] = param_1[0x10] | DAT_00c34a58;
    param_1[0x11] = param_1[0x11] | DAT_00c34a5c;
  }
  if ((*(int *)(in_ECX + 0x2ef8) == 0) || (*(int *)(in_ECX + 0x2ef8) != 0x62)) {
    iVar6 = FUN_007cb6e0(0x62);
    bVar15 = false;
    bVar14 = iVar6 == 0;
LAB_007c0f31:
    if (!bVar14 && bVar15 == iVar6 < 0) goto LAB_007c0f40;
  }
  else {
    if (*(char *)(in_ECX + 0x2ef0) == '\0') {
      iVar5 = FUN_007cb6e0(0x62);
      bVar15 = SBORROW4(iVar5,1);
      iVar6 = iVar5 + -1;
      bVar14 = iVar5 == 1;
      goto LAB_007c0f31;
    }
LAB_007c0f40:
    local_134 = (int *)0x3dcccccd;
    local_148 = 0.5;
    iVar6 = FUN_007cb6e0(0x62);
    if (iVar6 == 2) {
      local_134 = (int *)0x3e4ccccd;
      local_148 = 0.75;
    }
    else if (iVar6 == 3) {
      local_134 = (int *)0x3e99999a;
      local_148 = 1.0;
    }
    iVar6 = FUN_006eef60();
    if ((float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) * 2.3283064e-10 <=
        (float)local_134) {
      *param_1 = 0x1a;
      *puVar1 = *puVar1 | DAT_00c34a50;
      param_1[0xf] = param_1[0xf] | DAT_00c34a54;
      param_1[0x10] = param_1[0x10] | DAT_00c34a58;
      param_1[0x11] = param_1[0x11] | DAT_00c34a5c;
      iVar6 = FUN_006eef60();
      if ((float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) * 2.3283064e-10 <=
          local_148) {
        *puVar1 = *puVar1 | DAT_00c34ba0;
        param_1[0xf] = param_1[0xf] | DAT_00c34ba4;
        param_1[0x10] = param_1[0x10] | DAT_00c34ba8;
        param_1[0x11] = param_1[0x11] | DAT_00c34bac;
      }
    }
  }
  cVar4 = FUN_007706e0(0x229,0);
  if ((cVar4 != '\0') && (uVar8 = FUN_006eef60(), (uVar8 & 3) == 0)) {
    *param_1 = 0x30;
    *puVar1 = *puVar1 | DAT_00c34630;
    param_1[0xf] = param_1[0xf] | DAT_00c34634;
    param_1[0x10] = param_1[0x10] | DAT_00c34638;
    param_1[0x11] = param_1[0x11] | DAT_00c3463c;
  }
  cVar4 = FUN_007706e0(0x191,0);
  if ((cVar4 != '\0') && (uVar8 = FUN_006eef60(), (uVar8 & 3) == 0)) {
    *puVar1 = *puVar1 | DAT_00c34930;
    param_1[0xf] = param_1[0xf] | DAT_00c34934;
    param_1[0x10] = param_1[0x10] | DAT_00c34938;
    param_1[0x11] = param_1[0x11] | DAT_00c3493c;
    iVar6 = *param_1;
    if ((iVar6 == 0) || (((iVar6 == 1 || (iVar6 == 0xb)) || (iVar6 == 0xc)))) {
      *param_1 = 0x13;
    }
    else {
      param_1[2] = 0x3e4ccccd;
      param_1[3] = 0x3db851ec;
      param_1[4] = 0x3d851eb8;
      param_1[5] = 0x3f800000;
      param_1[10] = 0;
      param_1[0xb] = 0;
      param_1[0xc] = 0;
    }
  }
  cVar4 = FUN_007706e0(0xd5,0);
  if ((cVar4 != '\0') || (cVar4 = FUN_009305f0(0xd5), cVar4 != '\0')) {
    *param_1 = 10;
  }
  cVar4 = FUN_007706e0(0x1c5,0);
  if (cVar4 != '\0') {
    *param_1 = 0x1d;
  }
  cVar4 = FUN_007706e0(0x18e,0);
  if (((cVar4 != '\0') || (cVar4 = FUN_009305f0(0x18e), cVar4 != '\0')) &&
     (uVar8 = FUN_006eef60(), uVar8 % 5 == 0)) {
    *param_1 = 0x10;
    *puVar1 = *puVar1 | DAT_00c34a80;
    param_1[0xf] = param_1[0xf] | DAT_00c34a84;
    param_1[0x10] = param_1[0x10] | DAT_00c34a88;
    param_1[0x11] = param_1[0x11] | DAT_00c34a8c;
    if (param_2 != 1) {
      local_a0 = 0;
      uStack_9c = local_a0;
      local_98 = local_a0;
      if (param_1 + 2 != local_c0) {
        param_1[6] = 0;
        param_1[7] = 0;
        param_1[8] = 0;
        param_1[9] = 0;
        param_1[10] = 0;
        param_1[0xb] = 0;
        param_1[2] = 0x3f19999a;
        param_1[3] = 0x3f333333;
        param_1[4] = 0x3f800000;
        param_1[5] = 0x3f800000;
        param_1[0xc] = 0;
      }
    }
  }
  cVar4 = FUN_007706e0(0x211,0);
  if (cVar4 != '\0') {
    *param_1 = ((char)local_130 != '\0') + 0x21;
  }
  cVar4 = FUN_007706e0(0x103,0);
  if ((cVar4 != '\0') || (cVar4 = FUN_009305f0(0x103), cVar4 != '\0')) {
    uVar8 = 3 - (int)(*(float *)(in_ECX + 0x156c) * 0.1);
    if ((int)uVar8 < 1) {
      uVar8 = 1;
    }
    if ((uVar8 == 0) || (uVar10 = FUN_006eef60(), uVar10 % uVar8 == 0)) {
      *puVar1 = *puVar1 | DAT_00c34c20;
      param_1[0xf] = param_1[0xf] | DAT_00c34c24;
      param_1[0x10] = param_1[0x10] | DAT_00c34c28;
      param_1[0x11] = param_1[0x11] | DAT_00c34c2c;
    }
  }
  cVar4 = FUN_007706e0(0x1ad,0);
  if (((cVar4 != '\0') || (cVar4 = FUN_009305f0(0x1ad), cVar4 != '\0')) ||
     ((*(int *)(in_ECX + 0x2c) == 1 && (*(int *)(in_ECX + 0x1aec) == 0x36)))) {
    *param_1 = 0x14;
    *puVar1 = *puVar1 | DAT_00c34a70;
    param_1[0xf] = param_1[0xf] | DAT_00c34a74;
    param_1[0x10] = param_1[0x10] | DAT_00c34a78;
    param_1[0x11] = param_1[0x11] | DAT_00c34a7c;
  }
  cVar4 = FUN_007706e0(0xed,0);
  if ((cVar4 != '\0') || (cVar4 = FUN_009305f0(0xed), cVar4 != '\0')) {
    *param_1 = 8;
  }
  if ((*(int *)(in_ECX + 0x2ef8) == 0) || (*(int *)(in_ECX + 0x2ef8) != 99)) {
    iVar6 = FUN_007cb6e0(99);
    bVar15 = false;
    bVar14 = iVar6 == 0;
LAB_007c136f:
    if (!bVar14 && bVar15 == iVar6 < 0) goto LAB_007c137e;
  }
  else {
    if (*(char *)(in_ECX + 0x2ef0) == '\0') {
      iVar5 = FUN_007cb6e0(99);
      bVar15 = SBORROW4(iVar5,1);
      iVar6 = iVar5 + -1;
      bVar14 = iVar5 == 1;
      goto LAB_007c136f;
    }
LAB_007c137e:
    iVar6 = FUN_007cb6e0(99);
    if (iVar6 == 2) {
      iVar6 = 5;
    }
    else if (iVar6 == 3) {
      iVar6 = 3;
    }
    else {
      iVar6 = 10;
    }
    uVar8 = iVar6 - (int)(*(float *)(in_ECX + 0x156c) * 0.5);
    if ((int)uVar8 < 0) {
      uVar8 = 0;
    }
    if ((uVar8 == 0) || (uVar10 = FUN_006eef60(), uVar10 % uVar8 == 0)) {
      *puVar1 = *puVar1 | DAT_00c34b80;
      param_1[0xf] = param_1[0xf] | DAT_00c34b84;
      param_1[0x10] = param_1[0x10] | DAT_00c34b88;
      param_1[0x11] = param_1[0x11] | DAT_00c34b8c;
      param_1[2] = 0x3f800000;
      param_1[3] = 0x3f800000;
      param_1[4] = 0x3f4ccccd;
      param_1[5] = 0x3f800000;
      param_1[10] = 0x3dcccccd;
      param_1[0xb] = 0x3dcccccd;
      param_1[0xc] = 0x3dcccccd;
    }
  }
  cVar4 = FUN_007706e0(0x131,0);
  if ((cVar4 != '\0') || (iVar6 = FUN_007c7960(), iVar6 == 0x131)) {
    param_1[2] = 0x3e48c8ca;
    param_1[3] = 0x3f800000;
    param_1[4] = 0x3e48c8ca;
    param_1[5] = 0x3f800000;
    param_1[10] = 0;
    param_1[0xb] = 0;
    param_1[0xc] = 0;
  }
  if ((*(int *)(in_ECX + 0x2ef8) == 0) || (*(int *)(in_ECX + 0x2ef8) != 0x5f)) {
    iVar6 = FUN_007cb6e0(0x5f);
    bVar15 = false;
    bVar14 = iVar6 == 0;
LAB_007c14b4:
    if (!bVar14 && bVar15 == iVar6 < 0) goto LAB_007c14c3;
  }
  else {
    if (*(char *)(in_ECX + 0x2ef0) == '\0') {
      iVar5 = FUN_007cb6e0(0x5f);
      bVar15 = SBORROW4(iVar5,1);
      iVar6 = iVar5 + -1;
      bVar14 = iVar5 == 1;
      goto LAB_007c14b4;
    }
LAB_007c14c3:
    iVar6 = FUN_007cb6e0(0x5f);
    if (iVar6 == 2) {
      iVar6 = 0x10;
    }
    else if (iVar6 == 3) {
      iVar6 = 0xb;
    }
    else {
      iVar6 = 0x21;
    }
    uVar10 = iVar6 - (int)*(float *)(in_ECX + 0x156c);
    uVar8 = 0;
    if (0 < (int)uVar10) {
      uVar8 = uVar10;
    }
    if ((uVar8 == 0) || (uVar10 = FUN_006eef60(), uVar10 % uVar8 == 0)) {
      fVar17 = (float)param_1[0x12];
      if (fVar17 <= local_128 + local_128) {
        fVar17 = local_128 + local_128;
      }
      *param_1 = 0x1e;
      param_1[0x12] = (int)fVar17;
      *puVar1 = *puVar1 | DAT_00c34bd0;
      param_1[0xf] = param_1[0xf] | DAT_00c34bd4;
      param_1[0x10] = param_1[0x10] | DAT_00c34bd8;
      param_1[0x11] = param_1[0x11] | DAT_00c34bdc;
    }
  }
  bVar14 = false;
  if ((*(int *)(in_ECX + 0x2ef8) == 0) || (*(int *)(in_ECX + 0x2ef8) != 0x81)) {
    iVar6 = FUN_007cb6e0(0x81);
    bVar16 = false;
    bVar15 = iVar6 == 0;
LAB_007c159a:
    if (!bVar15 && bVar16 == iVar6 < 0) goto LAB_007c15a5;
  }
  else {
    if (*(char *)(in_ECX + 0x2ef0) == '\0') {
      iVar5 = FUN_007cb6e0(0x81);
      bVar16 = SBORROW4(iVar5,1);
      iVar6 = iVar5 + -1;
      bVar15 = iVar5 == 1;
      goto LAB_007c159a;
    }
LAB_007c15a5:
    iVar6 = FUN_007cb6e0(0x81);
    if (iVar6 == 2) {
      iVar6 = 5;
    }
    else if (iVar6 == 3) {
      iVar6 = 3;
    }
    else {
      iVar6 = 10;
    }
    uVar10 = iVar6 - (int)*(float *)(in_ECX + 0x156c);
    uVar8 = 0;
    if (0 < (int)uVar10) {
      uVar8 = uVar10;
    }
    if (uVar8 == 0) {
      uVar10 = 0;
    }
    else {
      uVar10 = FUN_006eef60();
      uVar10 = uVar10 % uVar8;
    }
    bVar14 = uVar10 == 0;
  }
  cVar4 = FUN_007706e0(0x96,0);
  if ((cVar4 == '\0') && (cVar4 = FUN_009305f0(0x96), cVar4 == '\0')) {
LAB_007c1656:
    if (bVar14) goto LAB_007c165d;
  }
  else {
    uVar10 = 10 - (int)*(float *)(in_ECX + 0x156c);
    uVar8 = 0;
    if (0 < (int)uVar10) {
      uVar8 = uVar10;
    }
    if ((uVar8 != 0) && (uVar10 = FUN_006eef60(), uVar10 % uVar8 != 0)) goto LAB_007c1656;
LAB_007c165d:
    fVar17 = (float)param_1[0x12];
    if (fVar17 <= local_128 * 3.2) {
      fVar17 = local_128 * 3.2;
    }
    *param_1 = 2;
    param_1[0x12] = (int)fVar17;
  }
  cVar4 = FUN_007706e0(0x1bb,0);
  if (cVar4 != '\0') {
    uVar10 = 0xf - (int)*(float *)(in_ECX + 0x156c);
    uVar8 = 0;
    if (0 < (int)uVar10) {
      uVar8 = uVar10;
    }
    if ((uVar8 == 0) || (uVar10 = FUN_006eef60(), uVar10 % uVar8 == 0)) {
      fVar17 = (float)param_1[0x12];
      if (fVar17 <= local_128 * 4.0) {
        fVar17 = local_128 * 4.0;
      }
      *param_1 = 0x1c;
      param_1[0x12] = (int)fVar17;
    }
  }
  cVar4 = FUN_007706e0(0x1cd,0);
  if (cVar4 != '\0') {
    uVar10 = 7 - (int)*(float *)(in_ECX + 0x156c);
    uVar8 = 2;
    if (2 < (int)uVar10) {
      uVar8 = uVar10;
    }
    if ((uVar8 == 0) || (uVar10 = FUN_006eef60(), uVar10 % uVar8 == 0)) {
      *param_1 = 0x1b;
      *puVar1 = *puVar1 | DAT_00c34a40;
      param_1[0xf] = param_1[0xf] | DAT_00c34a44;
      param_1[0x10] = param_1[0x10] | DAT_00c34a48;
      param_1[0x11] = param_1[0x11] | DAT_00c34a4c;
      param_1[0x14] = (int)((float)param_1[0x14] + (float)param_1[0x14]);
    }
  }
  if ((*(int *)(in_ECX + 0x2ef8) == 0) || (*(int *)(in_ECX + 0x2ef8) != 0x60)) {
    iVar6 = FUN_007cb6e0(0x60);
    bVar15 = false;
    bVar14 = iVar6 == 0;
LAB_007c17ac:
    if (!bVar14 && bVar15 == iVar6 < 0) goto LAB_007c17b7;
  }
  else {
    if (*(char *)(in_ECX + 0x2ef0) == '\0') {
      iVar5 = FUN_007cb6e0(0x60);
      bVar15 = SBORROW4(iVar5,1);
      iVar6 = iVar5 + -1;
      bVar14 = iVar5 == 1;
      goto LAB_007c17ac;
    }
LAB_007c17b7:
    uVar10 = 10 - (int)*(float *)(in_ECX + 0x156c);
    uVar8 = 1;
    if (1 < (int)uVar10) {
      uVar8 = uVar10;
    }
    if ((uVar8 == 0) || (uVar10 = FUN_006eef60(), uVar10 % uVar8 == 0)) {
      *puVar1 = *puVar1 | DAT_00c34ba0;
      param_1[0xf] = param_1[0xf] | DAT_00c34ba4;
      param_1[0x10] = param_1[0x10] | DAT_00c34ba8;
      param_1[0x11] = param_1[0x11] | DAT_00c34bac;
    }
  }
  cVar4 = FUN_007706e0(0x1f7,0);
  if (cVar4 != '\0') {
    uVar10 = 0x14 - (int)*(float *)(in_ECX + 0x156c);
    uVar8 = 5;
    if (5 < (int)uVar10) {
      uVar8 = uVar10;
    }
    if ((uVar8 == 0) || (uVar10 = FUN_006eef60(), uVar10 % uVar8 == 0)) {
      *puVar1 = *puVar1 | DAT_00c34a00;
      param_1[0xf] = param_1[0xf] | DAT_00c34a04;
      param_1[0x10] = param_1[0x10] | DAT_00c34a08;
      param_1[0x11] = param_1[0x11] | DAT_00c34a0c;
      local_74 = 0;
      uStack_70 = 0;
      local_6c = 0;
      if (param_1 + 2 != local_94) {
        param_1[6] = 0;
        param_1[7] = 0;
        param_1[8] = 0;
        param_1[9] = 0;
        param_1[10] = 0;
        param_1[0xb] = 0;
        param_1[2] = 0;
        param_1[3] = 0;
        param_1[4] = 0;
        param_1[5] = 0x3f800000;
        param_1[0xc] = 0;
      }
    }
  }
  if (((*(char *)(in_ECX + 0x1519) == '\0') && (iVar6 = FUN_00930980(0x22b), iVar6 != 0)) &&
     (0 < *(int *)(iVar6 + 4))) {
    fVar17 = (float)*(int *)(iVar6 + 4) / 3.0;
    if (fVar17 <= 0.0) {
      fVar17 = 0.0;
    }
    if (0.9 <= fVar17) {
      fVar17 = 0.9;
    }
    param_1[6] = (int)((2.0 - (float)param_1[6]) * fVar17 + (float)param_1[6]);
    param_1[7] = (int)((1.0 - (float)param_1[7]) * fVar17 + (float)param_1[7]);
    param_1[8] = (int)((0.0 - (float)param_1[8]) * fVar17 + (float)param_1[8]);
    param_1[9] = (int)((1.0 - (float)param_1[9]) * fVar17 + (float)param_1[9]);
    param_1[10] = (int)(fVar17 * 0.1 + (float)param_1[10]);
    param_1[0xb] = (int)(fVar17 * 0.05 + (float)param_1[0xb]);
  }
  if ((param_2 == 5) || (param_2 == 6)) {
    puVar11 = (uint *)FUN_00780560(&local_120,1);
    *puVar1 = *puVar1 | *puVar11;
    param_1[0xf] = param_1[0xf] | puVar11[1];
    param_1[0x10] = param_1[0x10] | puVar11[2];
    param_1[0x11] = param_1[0x11] | puVar11[3];
    uVar8 = param_1[0x10];
    local_134 = (int *)param_1[0x11];
  }
  else {
    uVar8 = param_1[0x10];
    local_134 = (int *)param_1[0x11];
  }
  if ((param_2 == 1) || (param_2 == 0xe)) {
    if (((*puVar1 & DAT_00c34bc0) != 0 || (param_1[0xf] & DAT_00c34bc4) != 0) ||
       ((uVar8 & DAT_00c34bc8) != 0 || (DAT_00c34bcc & (uint)local_134) != 0)) {
      if (((*puVar1 & DAT_00c34c50) == 0 && (param_1[0xf] & DAT_00c34c54) == 0) &&
         ((uVar8 & DAT_00c34c58) == 0 && (DAT_00c34c5c & (uint)local_134) == 0)) {
        local_124 = 0.5;
      }
    }
    local_138 = uVar8 & DAT_00c34888;
    if (((*puVar1 & DAT_00c34880) != 0 || (param_1[0xf] & DAT_00c34884) != 0) ||
       (local_138 != 0 || (DAT_00c3488c & (uint)local_134) != 0)) {
      local_138 = DAT_00c34c5c & (uint)local_134;
      if (((*puVar1 & DAT_00c34c50) == 0 && (param_1[0xf] & DAT_00c34c54) == 0) &&
         ((uVar8 & DAT_00c34c58) == 0 && local_138 == 0)) {
        param_1[0x13] = (int)((float)param_1[0x13] * 1.2);
      }
    }
    cVar4 = FUN_007706e0(0x213,0);
    if (cVar4 == '\0') {
      if (((*(int *)(in_ECX + 0x13c0) == 0x10) || (*(int *)(in_ECX + 0x13c0) == 0x23)) &&
         (*param_1 != 8)) {
        *param_1 = 0x1d;
      }
    }
    else {
      *param_1 = 0x23;
      cVar4 = FUN_007706e0(0x76,0);
      if (((cVar4 == '\0') && (cVar4 = FUN_007706e0(0x44,0), cVar4 == '\0')) &&
         (cVar4 = FUN_007706e0(0x18b,0), cVar4 == '\0')) {
        cVar4 = FUN_007706e0(0x34,0);
        if (cVar4 != '\0') {
          *param_1 = 0x26;
        }
      }
      else {
        *param_1 = 0x25;
      }
      param_1[0x13] = (int)((float)param_1[0x13] * 1.71);
      *puVar1 = *puVar1 | DAT_00c34960;
      param_1[0xf] = param_1[0xf] | DAT_00c34964;
      param_1[0x10] = param_1[0x10] | DAT_00c34968;
      param_1[0x11] = param_1[0x11] | DAT_00c3496c;
    }
    if (param_2 == 0xe) {
      *param_1 = 0x32;
    }
  }
  else {
    cVar4 = FUN_007706e0(0x213,0);
    if (cVar4 != '\0') {
      *puVar1 = *puVar1 | DAT_00c34960;
      param_1[0xf] = param_1[0xf] | DAT_00c34964;
      param_1[0x10] = param_1[0x10] | DAT_00c34968;
      param_1[0x11] = param_1[0x11] | DAT_00c3496c;
    }
  }
  cVar4 = FUN_007706e0(0x269,0);
  if (cVar4 != '\0') {
    local_138 = (uint)(6.0 - *(float *)(in_ECX + 0x156c));
    if ((int)local_138 < 1) {
      local_138 = 1;
    }
    if ((local_138 == 0) || (uVar8 = FUN_006eef60(), uVar8 % local_138 == 0)) {
      param_1[6] = 0x3f000000;
      param_1[7] = 0x3f000000;
      param_1[8] = 0x3f000000;
      param_1[9] = 0x3f800000;
      *puVar1 = *puVar1 | DAT_00c349d0;
      param_1[0xf] = param_1[0xf] | DAT_00c349d4;
      param_1[0x10] = param_1[0x10] | DAT_00c349d8;
      param_1[0x11] = param_1[0x11] | DAT_00c349dc;
    }
  }
  cVar4 = FUN_007706e0(0x26a,0);
  if (cVar4 != '\0') {
    local_138 = (uint)(6.0 - *(float *)(in_ECX + 0x156c));
    if ((int)local_138 < 1) {
      local_138 = 1;
    }
    if ((local_138 == 0) || (uVar8 = FUN_006eef60(), uVar8 % local_138 == 0)) {
      param_1[2] = 0x3f333333;
      param_1[3] = 0x3e0f5c29;
      param_1[4] = 0x3dcccccd;
      param_1[5] = 0x3f800000;
      param_1[10] = 0x3e99999a;
      param_1[0xb] = 0;
      param_1[0xc] = 0;
      *puVar1 = *puVar1 | DAT_00c349c0;
      param_1[0xf] = param_1[0xf] | DAT_00c349c4;
      param_1[0x10] = param_1[0x10] | DAT_00c349c8;
      param_1[0x11] = param_1[0x11] | DAT_00c349cc;
    }
  }
  cVar4 = FUN_007706e0(0x27d,0);
  if (cVar4 != '\0') {
    local_138 = (uint)(10.0 - *(float *)(in_ECX + 0x156c));
    if ((int)local_138 < 1) {
      local_138 = 1;
    }
    if ((local_138 == 0) || (uVar8 = FUN_006eef60(), uVar8 % local_138 == 0)) {
      *puVar1 = *puVar1 | DAT_00c349f0;
      param_1[0xf] = param_1[0xf] | DAT_00c349f4;
      param_1[0x10] = param_1[0x10] | DAT_00c349f8;
      param_1[0x11] = param_1[0x11] | DAT_00c349fc;
      *param_1 = 0x27;
      param_1[0x13] = (int)((float)param_1[0x13] * 1.5);
    }
  }
  cVar4 = FUN_007706e0(0x25e,0);
  if (cVar4 != '\0') {
    uVar8 = 0x14 - (int)*(float *)(in_ECX + 0x156c);
    local_138 = 5;
    if (5 < (int)uVar8) {
      local_138 = uVar8;
    }
    if ((local_138 == 0) || (uVar8 = FUN_006eef60(), uVar8 % local_138 == 0)) {
      if ((local_12c == 0) || (*(int *)(param_5 + 0x2c) != 0x6e)) {
        FUN_00956780();
        FUN_0092dc30(0x43f,0x3f800000,2,0,0x3f800000,0);
      }
      *puVar1 = *puVar1 | DAT_00c34970;
      param_1[0xf] = param_1[0xf] | DAT_00c34974;
      param_1[0x10] = param_1[0x10] | DAT_00c34978;
      param_1[0x11] = param_1[0x11] | DAT_00c3497c;
      local_48 = 0;
      uStack_44 = 0;
      local_40 = 0;
      if (param_1 + 2 != local_68) {
        param_1[6] = 0;
        param_1[7] = 0;
        param_1[8] = 0;
        param_1[9] = 0;
        param_1[10] = 0;
        param_1[0xb] = 0;
        param_1[2] = 0;
        param_1[3] = 0;
        param_1[4] = 0;
        param_1[5] = 0x3f800000;
        param_1[0xc] = 0;
      }
    }
  }
  if (*(int *)(in_ECX + 0x13c0) == 0x13) {
    param_1[0x13] = (int)((float)param_1[0x13] * 0.9);
  }
  local_138 = param_1[0x10] & DAT_00c34c48;
  if (((DAT_00c34c40 & *puVar1) != 0 || (DAT_00c34c44 & param_1[0xf]) != 0) ||
     (local_138 != 0 || (param_1[0x11] & DAT_00c34c4c) != 0)) {
    param_1[0x12] = (int)((float)param_1[0x12] * 3.0);
  }
  cVar4 = FUN_007706e0(0x231,0);
  if (cVar4 != '\0') {
    iVar6 = FUN_006eef60();
    fVar17 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) * 2.3283064e-10;
    if (0.05 <= fVar17) {
      if (0.1 <= fVar17) {
        if (0.3 <= fVar17) {
          uVar8 = (uint)(fVar17 < 0.8);
        }
        else {
          uVar8 = 2;
        }
      }
      else {
        uVar8 = 3;
      }
    }
    else {
      uVar8 = 4;
    }
    if (((param_2 == 3) || (param_2 == 2)) || (param_2 == 9)) {
      bVar14 = true;
      uVar10 = 1;
      if (uVar8 == 0) {
        uVar10 = uVar8;
      }
    }
    else {
      bVar14 = false;
      uVar10 = uVar8;
    }
    for (; uVar10 != 0; uVar10 = uVar10 - 1) {
      if (!bVar14) {
        uVar8 = FUN_006eef60();
        switch(uVar8 % 0xc) {
        case 0:
          *puVar1 = *puVar1 | DAT_00c348b0;
          param_1[0xf] = param_1[0xf] | DAT_00c348b4;
          param_1[0x10] = param_1[0x10] | DAT_00c348b8;
          uVar8 = DAT_00c348bc;
          break;
        case 1:
          goto LAB_007c2016;
        case 2:
          goto LAB_007c20bb;
        case 3:
          goto LAB_007c2037;
        case 4:
          goto LAB_007c2058;
        case 5:
          *puVar1 = *puVar1 | DAT_00c34890;
          param_1[0xf] = param_1[0xf] | DAT_00c34894;
          param_1[0x10] = param_1[0x10] | DAT_00c34898;
          uVar8 = DAT_00c3489c;
          break;
        case 6:
          goto LAB_007c209a;
        case 7:
          goto LAB_007c2079;
        case 8:
          *puVar1 = *puVar1 | DAT_00c34b80;
          param_1[0xf] = param_1[0xf] | DAT_00c34b84;
          param_1[0x10] = param_1[0x10] | DAT_00c34b88;
          uVar8 = DAT_00c34b8c;
          break;
        case 9:
          *puVar1 = *puVar1 | DAT_00c34600;
          param_1[0xf] = param_1[0xf] | DAT_00c34604;
          param_1[0x10] = param_1[0x10] | DAT_00c34608;
          uVar8 = DAT_00c3460c;
          break;
        case 10:
          *puVar1 = *puVar1 | DAT_00c34950;
          param_1[0xf] = param_1[0xf] | DAT_00c34954;
          param_1[0x10] = param_1[0x10] | DAT_00c34958;
          uVar8 = DAT_00c3495c;
          break;
        case 0xb:
          *puVar1 = *puVar1 | DAT_00c348e0;
          param_1[0xf] = param_1[0xf] | DAT_00c348e4;
          param_1[0x10] = param_1[0x10] | DAT_00c348e8;
          uVar8 = DAT_00c348ec;
          break;
        default:
          goto LAB_007c21ad;
        }
        goto LAB_007c21aa;
      }
      uVar8 = FUN_006eef60();
      switch(uVar8 % 6) {
      case 0:
LAB_007c2016:
        *puVar1 = *puVar1 | DAT_00c348c0;
        param_1[0xf] = param_1[0xf] | DAT_00c348c4;
        param_1[0x10] = param_1[0x10] | DAT_00c348c8;
        uVar8 = DAT_00c348cc;
        break;
      case 1:
LAB_007c2037:
        *puVar1 = *puVar1 | DAT_00c34870;
        param_1[0xf] = param_1[0xf] | DAT_00c34874;
        param_1[0x10] = param_1[0x10] | DAT_00c34878;
        uVar8 = DAT_00c3487c;
        break;
      case 2:
LAB_007c2058:
        *puVar1 = *puVar1 | DAT_00c34b60;
        param_1[0xf] = param_1[0xf] | DAT_00c34b64;
        param_1[0x10] = param_1[0x10] | DAT_00c34b68;
        uVar8 = DAT_00c34b6c;
        break;
      case 3:
LAB_007c2079:
        *puVar1 = *puVar1 | DAT_00c34ba0;
        param_1[0xf] = param_1[0xf] | DAT_00c34ba4;
        param_1[0x10] = param_1[0x10] | DAT_00c34ba8;
        uVar8 = DAT_00c34bac;
        break;
      case 4:
LAB_007c209a:
        *puVar1 = *puVar1 | DAT_00c34860;
        param_1[0xf] = param_1[0xf] | DAT_00c34864;
        param_1[0x10] = param_1[0x10] | DAT_00c34868;
        uVar8 = DAT_00c3486c;
        break;
      case 5:
LAB_007c20bb:
        *puVar1 = *puVar1 | DAT_00c348a0;
        param_1[0xf] = param_1[0xf] | DAT_00c348a4;
        param_1[0x10] = param_1[0x10] | DAT_00c348a8;
        uVar8 = DAT_00c348ac;
        break;
      default:
        goto LAB_007c21ad;
      }
LAB_007c21aa:
      param_1[0x11] = param_1[0x11] | uVar8;
LAB_007c21ad:
    }
  }
  cVar4 = FUN_007706e0(0x23a,0);
  if (cVar4 != '\0') {
    fVar17 = *(float *)(in_ECX + 0x156c);
    local_138 = (uint)(11.0 - fVar17 * 0.2);
    if ((int)local_138 < 6) {
      local_138 = 6;
    }
    if (local_138 == 0) {
      local_148 = 0.0;
    }
    else {
      uVar8 = FUN_006eef60();
      local_148 = (float)(uVar8 % local_138);
      fVar17 = *(float *)(in_ECX + 0x156c);
    }
    local_138 = (uint)(6.0 - fVar17 * 0.5);
    if (local_138 == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = FUN_006eef60();
      uVar8 = uVar8 % local_138;
    }
    if (((param_2 == 3) || (param_2 == 2)) || (param_2 == 9)) {
      bVar14 = true;
    }
    else {
      bVar14 = false;
    }
    local_134 = (int *)0;
    if (!bVar14) {
      local_134 = (int *)uVar8;
    }
    switch(local_148) {
    case 0.0:
      uVar8 = FUN_006eef60();
      puVar11 = &DAT_00c34ba0;
      if ((uVar8 & 1) == 0) {
        puVar11 = &DAT_00c34950;
      }
      *puVar1 = *puVar1 | *puVar11;
      param_1[0xf] = param_1[0xf] | puVar11[1];
      param_1[0x10] = param_1[0x10] | puVar11[2];
      param_1[0x11] = param_1[0x11] | puVar11[3];
      param_1[6] = 0x3f800000;
      param_1[7] = 0x3ecccccd;
      param_1[8] = 0x3f99999a;
      break;
    case 1.4013e-45:
      *puVar1 = *puVar1 | DAT_00c34bd0;
      param_1[0xf] = param_1[0xf] | DAT_00c34bd4;
      param_1[0x10] = param_1[0x10] | DAT_00c34bd8;
      param_1[0x11] = param_1[0x11] | DAT_00c34bdc;
      param_1[6] = 0x3ecccccd;
      param_1[7] = 0x3f4ccccd;
      param_1[8] = 0x3f000000;
      break;
    case 2.8026e-45:
      uVar8 = FUN_006eef60();
      if ((uVar8 & 1) == 0) {
        if ((int)local_134 < 2) {
          *puVar1 = *puVar1 | DAT_00c34be0;
          param_1[0xf] = param_1[0xf] | DAT_00c34be4;
          param_1[0x10] = param_1[0x10] | DAT_00c34be8;
          param_1[0x11] = param_1[0x11] | DAT_00c34bec;
        }
      }
      else {
        param_1[0x12] = (int)((float)param_1[0x12] + (float)param_1[0x12]);
      }
      param_1[6] = 0x3f666666;
      param_1[7] = 0x3e4ccccd;
      param_1[8] = 0x3e4ccccd;
      break;
    case 4.2039e-45:
      if ((int)local_134 < 3) {
        *puVar1 = *puVar1 | DAT_00c34c20;
        param_1[0xf] = param_1[0xf] | DAT_00c34c24;
        param_1[0x10] = param_1[0x10] | DAT_00c34c28;
        param_1[0x11] = param_1[0x11] | DAT_00c34c2c;
      }
      param_1[6] = 0x3f4ccccd;
      param_1[7] = 0x3f666666;
      param_1[8] = 0x3dcccccd;
      break;
    case 5.60519e-45:
      if ((int)local_134 < 3) {
        *puVar1 = *puVar1 | DAT_00c34c10;
        param_1[0xf] = param_1[0xf] | DAT_00c34c14;
        param_1[0x10] = param_1[0x10] | DAT_00c34c18;
        param_1[0x11] = param_1[0x11] | DAT_00c34c1c;
      }
      param_1[6] = 0x3f800000;
      param_1[7] = 0x3ecccccd;
      param_1[8] = 0x3f333333;
      break;
    case 7.00649e-45:
      uVar8 = FUN_006eef60();
      if (((uVar8 & 1) == 0) || (2 < (int)local_134)) {
        if ((int)local_134 < 4) {
          *puVar1 = *puVar1 | DAT_00c34c00;
          param_1[0xf] = param_1[0xf] | DAT_00c34c04;
          param_1[0x10] = param_1[0x10] | DAT_00c34c08;
          uVar8 = DAT_00c34c0c;
          goto LAB_007c243b;
        }
      }
      else {
        *puVar1 = *puVar1 | DAT_00c349c0;
        param_1[0xf] = param_1[0xf] | DAT_00c349c4;
        param_1[0x10] = param_1[0x10] | DAT_00c349c8;
        uVar8 = DAT_00c349cc;
LAB_007c243b:
        param_1[0x11] = param_1[0x11] | uVar8;
      }
      param_1[6] = 0x3f800000;
      param_1[7] = 0x3ecccccd;
      param_1[8] = 0x3e4ccccd;
      break;
    case 8.40779e-45:
      uVar8 = FUN_006eef60();
      if (((uVar8 & 1) == 0) || (2 < (int)local_134)) {
        *puVar1 = *puVar1 | DAT_00c349e0;
        param_1[0xf] = param_1[0xf] | DAT_00c349e4;
        param_1[0x10] = param_1[0x10] | DAT_00c349e8;
        uVar8 = DAT_00c349ec;
      }
      else {
        *puVar1 = *puVar1 | DAT_00c34c30;
        param_1[0xf] = param_1[0xf] | DAT_00c34c34;
        param_1[0x10] = param_1[0x10] | DAT_00c34c38;
        uVar8 = DAT_00c34c3c;
      }
      param_1[0x11] = param_1[0x11] | uVar8;
      param_1[6] = 0x3ecccccd;
      param_1[7] = 0x3f333333;
      param_1[8] = 0x3f800000;
      break;
    case 9.80909e-45:
      if ((int)local_134 < 2) {
        *puVar1 = *puVar1 | DAT_00c34c40;
        param_1[0xf] = param_1[0xf] | DAT_00c34c44;
        param_1[0x10] = param_1[0x10] | DAT_00c34c48;
        param_1[0x11] = param_1[0x11] | DAT_00c34c4c;
      }
      param_1[6] = 0x3e99999a;
      param_1[7] = 0x3ecccccd;
      param_1[8] = 0x3f800000;
      break;
    default:
      param_1[6] = 0x3f333333;
      param_1[7] = 0x3f19999a;
      param_1[8] = 0x3ecccccd;
    }
    param_1[9] = 0x3fc00000;
  }
  if ((param_2 == 10) && (cVar4 = FUN_009305f0(0x2c0), cVar4 != '\0')) {
    *puVar1 = *puVar1 | DAT_00c347e0;
    param_1[0xf] = param_1[0xf] | DAT_00c347e4;
    param_1[0x10] = param_1[0x10] | DAT_00c347e8;
    param_1[0x11] = param_1[0x11] | DAT_00c347ec;
  }
  if ((local_12c == 0) || (*(int *)(local_12c + 0x2c) != 0xee)) goto LAB_007c2763;
  switch(*(undefined4 *)(local_12c + 0x30)) {
  case 2:
    *param_1 = 6;
    param_1[0x12] = (int)((float)param_1[0x12] * 1.25);
    param_1[0x13] = (int)((float)param_1[0x13] * 1.1);
    *puVar1 = *puVar1 | DAT_00c34820;
    param_1[0xf] = param_1[0xf] | DAT_00c34824;
    param_1[0x10] = param_1[0x10] | DAT_00c34828;
    param_1[0x11] = param_1[0x11] | DAT_00c3482c;
    local_138 = 5 - (int)(*(float *)(in_ECX + 0x156c) * 0.1);
    if ((int)local_138 < 1) {
      local_138 = 1;
    }
    if ((local_138 == 0) || (uVar8 = FUN_006eef60(), uVar8 % local_138 == 0)) {
      *puVar1 = *puVar1 | DAT_00c34c20;
      param_1[0xf] = param_1[0xf] | DAT_00c34c24;
      param_1[0x10] = param_1[0x10] | DAT_00c34c28;
      uVar8 = DAT_00c34c2c;
      goto LAB_007c2760;
    }
    break;
  case 3:
    param_1[0x12] = (int)((float)param_1[0x12] * 1.5);
    param_1[0x13] = (int)((float)param_1[0x13] * 1.3);
    *puVar1 = *puVar1 | DAT_00c34ba0;
    param_1[0xf] = param_1[0xf] | DAT_00c34ba4;
    param_1[0x10] = param_1[0x10] | DAT_00c34ba8;
    uVar8 = DAT_00c34bac;
    goto LAB_007c2760;
  case 4:
    local_138 = 9 - (int)(*(float *)(in_ECX + 0x156c) * 0.25);
    if ((int)local_138 < 3) {
      local_138 = 3;
    }
    if ((local_138 == 0) || (uVar8 = FUN_006eef60(), uVar8 % local_138 == 0)) {
      *puVar1 = *puVar1 | DAT_00c34a20;
      param_1[0xf] = param_1[0xf] | DAT_00c34a24;
      param_1[0x10] = param_1[0x10] | DAT_00c34a28;
      param_1[0x11] = param_1[0x11] | DAT_00c34a2c;
    }
    uStack_3c = 0x3f800000;
    uStack_38 = 0x3f800000;
    uStack_34 = 0x3f800000;
    uStack_30 = 0x3f800000;
    uStack_1c = 0;
    uStack_2c = 0x40000000;
    uStack_28 = 0x3f800000;
    uStack_24 = 0;
    uStack_20 = 0x3f800000;
    uStack_18 = 0;
    uStack_14 = 0;
    FUN_006831c0(&uStack_3c);
    break;
  case 5:
    *puVar1 = *puVar1 | DAT_00c348f0;
    param_1[0xf] = param_1[0xf] | DAT_00c348f4;
    param_1[0x10] = param_1[0x10] | DAT_00c348f8;
    param_1[0x11] = param_1[0x11] | DAT_00c348fc;
    *param_1 = 0x1d;
    break;
  case 6:
    *puVar1 = *puVar1 | DAT_00c34b00;
    param_1[0xf] = param_1[0xf] | DAT_00c34b04;
    param_1[0x10] = param_1[0x10] | DAT_00c34b08;
    uVar8 = DAT_00c34b0c;
LAB_007c2760:
    param_1[0x11] = param_1[0x11] | uVar8;
  }
LAB_007c2763:
  cVar4 = FUN_007706e0(0x231,0);
  if (cVar4 == '\0') {
    cVar4 = FUN_007706e0(0x14a,0);
    if (cVar4 != '\0') {
      fVar17 = (float)param_1[0x15] * 0.2;
      goto LAB_007c27a7;
    }
  }
  else {
    fVar17 = (float)param_1[0x15] * 0.3;
LAB_007c27a7:
    param_1[0x15] = (int)fVar17;
  }
  cVar4 = FUN_007706e0(0x135,0);
  if ((((cVar4 != '\0') || (iVar6 = FUN_007c7960(), iVar6 == 0x135)) ||
      (cVar4 = FUN_007706e0(0x167,0), cVar4 != '\0')) ||
     ((cVar4 = FUN_00771550(0x4d,0), cVar4 != '\0' || (cVar4 = FUN_007706e0(0x250,0), cVar4 != '\0')
      ))) {
    param_1[0x15] = (int)((float)param_1[0x15] * 3.0);
  }
  if ((*(int *)(in_ECX + 0x2ef8) == 0) || (*(int *)(in_ECX + 0x2ef8) != 0x4d)) {
    iVar6 = FUN_007cb6e0(0x4d);
    bVar15 = false;
    bVar14 = iVar6 == 0;
LAB_007c284f:
    if (!bVar14 && bVar15 == iVar6 < 0) goto LAB_007c285a;
    cVar4 = FUN_007706e0(0x167,0);
    if ((cVar4 != '\0') || (cVar4 = FUN_007706e0(0x250,0), cVar4 != '\0')) {
      param_1[0x16] = 0x40000000;
    }
  }
  else {
    if (*(char *)(in_ECX + 0x2ef0) == '\0') {
      iVar5 = FUN_007cb6e0(0x4d);
      bVar15 = SBORROW4(iVar5,1);
      iVar6 = iVar5 + -1;
      bVar14 = iVar5 == 1;
      goto LAB_007c284f;
    }
LAB_007c285a:
    iVar6 = FUN_007cb6e0(0x4d);
    param_1[0x16] = (int)((float)iVar6 * 3.0);
  }
  iVar6 = FUN_007cb6e0(0x90);
  if (iVar6 == 2) {
    iVar6 = *(int *)(in_ECX + 0x177c);
    puVar11 = (uint *)(iVar6 + 0x900);
    uVar8 = *puVar11;
    if (uVar8 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      uVar8 = *puVar11;
      if (uVar8 == 0) {
        pcVar2 = (code *)swi(3);
        piVar7 = (int *)(*pcVar2)();
        return piVar7;
      }
    }
    uVar8 = uVar8 >> ((byte)*(undefined4 *)(iVar6 + 0x904) & 0x1f) ^ uVar8;
    uVar8 = uVar8 << ((byte)*(undefined4 *)(iVar6 + 0x908) & 0x1f) ^ uVar8;
    uVar8 = uVar8 >> ((byte)*(undefined4 *)(iVar6 + 0x90c) & 0x1f) ^ uVar8;
    *puVar11 = uVar8;
    if ((uVar8 & 3) != 0) goto LAB_007c2911;
  }
  else if ((iVar6 < 3) ||
          (iVar6 = *(int *)(in_ECX + 0x177c), FUN_007e90f0(), (*(byte *)(iVar6 + 0x900) & 1) != 0))
  goto LAB_007c2911;
  *puVar1 = *puVar1 | DAT_00c34b50;
  param_1[0xf] = param_1[0xf] | DAT_00c34b54;
  param_1[0x10] = param_1[0x10] | DAT_00c34b58;
  param_1[0x11] = param_1[0x11] | DAT_00c34b5c;
  *param_1 = 0xb;
LAB_007c2911:
  local_148 = (float)param_1[0x13];
  if (1.0 < local_148) {
    FUN_006dac30();
    local_148 = local_148 + 1.0;
  }
  fVar17 = local_128;
  FUN_00435a50();
  param_1[0x13] = (int)((fVar17 * 0.23 + local_148 * 0.55 + local_128 * 0.01) * local_124);
  if ((char)local_130 != '\0') {
    iVar6 = *param_1;
    switch(iVar6) {
    case 0:
      iVar6 = 1;
      break;
    case 0xb:
      iVar6 = 0xc;
      break;
    case 0xd:
      iVar6 = 0x17;
      break;
    case 0xe:
      iVar6 = 0xf;
      break;
    case 0x10:
      iVar6 = 0x11;
      break;
    case 0x18:
      iVar6 = 0x19;
      break;
    case 0x21:
      iVar6 = 0x22;
    }
    *param_1 = iVar6;
  }
  cVar4 = FUN_007db700();
  if (cVar4 != '\0') {
    param_1[5] = 0x3e4ccccd;
  }
  iVar6 = FUN_007db8d0();
  if (iVar6 != -1) {
    *param_1 = 0xd;
    fVar17 = (float)param_1[0x16];
    if (fVar17 < 3.0) {
      fVar17 = 3.0;
    }
    local_c4 = 0;
    param_1[0x16] = (int)fVar17;
    local_d4 = 0x3f800000;
    uStack_d0 = 0x3f800000;
    uStack_cc = 0x3f800000;
    uStack_c8 = 0x3f800000;
    FUN_004e46d0(&local_d4);
    FUN_00682ed0();
    local_100 = local_120;
    uStack_fc = uStack_11c;
    uStack_f8 = uStack_118;
    iStack_f4 = param_1[5];
    if ((uint *)(param_1 + 2) != &local_100) {
      param_1[2] = local_120;
      param_1[3] = uStack_11c;
      param_1[4] = uStack_118;
      param_1[5] = iStack_f4;
      param_1[6] = local_f0;
      param_1[7] = iStack_ec;
      param_1[8] = iStack_e8;
      param_1[9] = iStack_e4;
      *(undefined8 *)(param_1 + 10) = local_e0;
      param_1[0xc] = local_d8;
    }
  }
  uVar9 = FUN_007db8d0();
  switch(uVar9) {
  case 3:
    param_1[0x13] = (int)((float)param_1[0x13] + (float)param_1[0x13]);
    param_1[0x12] = (int)((float)param_1[0x12] * 4.0);
  case 2:
    uVar10 = DAT_00c346e0 | _DAT_00c34680;
    uVar8 = DAT_00c346e4 | _DAT_00c34684;
    uVar12 = DAT_00c346ec | _DAT_00c3468c;
    param_1[0x10] = param_1[0x10] | DAT_00c346e8 | _DAT_00c34688;
    *puVar1 = *puVar1 | uVar10;
    param_1[0xf] = param_1[0xf] | uVar8;
    param_1[0x11] = param_1[0x11] | uVar12;
    break;
  case 4:
    param_1[0x12] = (int)((float)param_1[0x12] * 0.6);
    break;
  case 5:
    param_1[0x12] = (int)((float)param_1[0x12] * 4.0);
    uVar12 = DAT_00c3469c | DAT_00c34bcc;
    uVar10 = DAT_00c34690 | DAT_00c34bc0;
    uVar8 = DAT_00c34694 | DAT_00c34bc4;
    param_1[0x10] = param_1[0x10] | DAT_00c34698 | DAT_00c34bc8;
    *puVar1 = *puVar1 | uVar10;
    param_1[0xf] = param_1[0xf] | uVar8;
    param_1[0x11] = param_1[0x11] | uVar12;
    *param_1 = 0x17;
  }
  if ((*(int *)(DAT_00c7169c + 0x4b3d8) != *(int *)(DAT_00c7169c + 0x4b3dc)) &&
     (cVar4 = FUN_0090b100(*(undefined4 *)(in_ECX + 0x1618)), cVar4 == '\0')) {
    if ((DAT_00c71678 != 0) && (1 < *(int *)(DAT_00c71678 + 0x26614))) {
      param_1[5] = (int)((float)param_1[5] * 1.0);
      return param_1;
    }
    param_1[5] = (int)(((float)*(int *)(DAT_00c7169c + 0x2a3e8) * 0.09 + 0.1) * (float)param_1[5]);
  }
  return param_1;
}

