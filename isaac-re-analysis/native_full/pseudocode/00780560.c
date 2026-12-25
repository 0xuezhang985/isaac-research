/* Static decompiler output; not original source. Address 0x00780560 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint * FUN_00780560(uint *param_1,char param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  bool bVar8;
  uint local_11c;
  uint local_118;
  uint local_110 [4];
  uint local_100;
  uint local_fc;
  uint local_f8;
  uint local_f4;
  uint local_f0;
  uint local_ec;
  uint local_e8;
  uint local_e4;
  uint local_e0;
  uint local_dc;
  uint local_d8;
  uint local_d4;
  uint local_d0;
  uint local_cc;
  uint local_c8;
  uint local_c4;
  uint local_c0;
  uint local_bc;
  uint local_b8;
  uint local_b4;
  uint local_b0;
  uint local_ac;
  uint local_a8;
  uint local_a4;
  uint local_a0;
  uint local_9c;
  uint local_98;
  uint local_94;
  uint local_90;
  uint local_8c;
  uint local_88;
  uint local_84;
  uint local_80;
  uint local_7c;
  uint local_78;
  uint local_74;
  uint local_70;
  uint local_6c;
  uint local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&local_11c;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  cVar1 = FUN_007706e0(0x7d,0);
  if (cVar1 != '\0') {
    *param_1 = *param_1 | DAT_00c34ba0;
    param_1[1] = param_1[1] | DAT_00c34ba4;
    param_1[2] = param_1[2] | DAT_00c34ba8;
    param_1[3] = param_1[3] | DAT_00c34bac;
  }
  cVar1 = FUN_007706e0(0x8c,0);
  if (cVar1 != '\0') {
    *param_1 = *param_1 | DAT_00c34bd0;
    param_1[1] = param_1[1] | DAT_00c34bd4;
    param_1[2] = param_1[2] | DAT_00c34bd8;
    param_1[3] = param_1[3] | DAT_00c34bdc;
  }
  cVar1 = FUN_007706e0(0xd1,0);
  if ((cVar1 != '\0') &&
     ((param_2 == '\0' ||
      (uVar2 = FUN_006eef60(),
      (int)(uVar2 % 100) <= 0x12 - (int)(*(float *)(in_ECX + 0x156c) * -3.0))))) {
    *param_1 = *param_1 | DAT_00c34560;
    param_1[1] = param_1[1] | DAT_00c34564;
    param_1[2] = param_1[2] | DAT_00c34568;
    param_1[3] = param_1[3] | DAT_00c3456c;
  }
  cVar1 = FUN_007706e0(0x100,0);
  if ((cVar1 != '\0') &&
     ((param_2 == '\0' ||
      (uVar2 = FUN_006eef60(),
      (int)(uVar2 % 100) <= 0x19 - (int)(*(float *)(in_ECX + 0x156c) * -6.0))))) {
    *param_1 = *param_1 | DAT_00c34c00;
    param_1[1] = param_1[1] | DAT_00c34c04;
    param_1[2] = param_1[2] | DAT_00c34c08;
    param_1[3] = param_1[3] | DAT_00c34c0c;
  }
  cVar1 = FUN_007706e0(0xdc,0);
  if ((cVar1 != '\0') &&
     ((param_2 == '\0' ||
      (uVar2 = FUN_006eef60(), (int)(uVar2 % 100) <= 10 - (int)(*(float *)(in_ECX + 0x156c) * -3.0))
      ))) {
    *param_1 = *param_1 | DAT_00c34b90;
    param_1[1] = param_1[1] | DAT_00c34b94;
    param_1[2] = param_1[2] | DAT_00c34b98;
    param_1[3] = param_1[3] | DAT_00c34b9c;
  }
  cVar1 = FUN_007706e0(0x16e,0);
  if ((cVar1 != '\0') &&
     ((param_2 == '\0' ||
      (uVar2 = FUN_006eef60(),
      (int)(uVar2 % 100) <= 0x21 - (int)(*(float *)(in_ECX + 0x156c) * -8.0))))) {
    *param_1 = *param_1 | DAT_00c34570;
    param_1[1] = param_1[1] | DAT_00c34574;
    param_1[2] = param_1[2] | DAT_00c34578;
    param_1[3] = param_1[3] | DAT_00c3457c;
  }
  cVar1 = FUN_007706e0(0x16f,0);
  if (cVar1 != '\0') {
    uVar5 = DAT_00c34930 | DAT_00c34a40;
    uVar2 = DAT_00c34934 | DAT_00c34a44;
    uVar6 = DAT_00c3493c | DAT_00c34a4c;
    param_1[2] = param_1[2] | DAT_00c34938 | DAT_00c34a48;
    *param_1 = *param_1 | uVar5;
    param_1[1] = param_1[1] | uVar2;
    param_1[3] = param_1[3] | uVar6;
  }
  cVar1 = FUN_007706e0(0x1b0,0);
  if ((cVar1 != '\0') &&
     ((param_2 == '\0' ||
      (uVar2 = FUN_006eef60(), (int)(uVar2 % 100) <= 10 - (int)(*(float *)(in_ECX + 0x156c) * -3.0))
      ))) {
    *param_1 = *param_1 | DAT_00c34990;
    param_1[1] = param_1[1] | DAT_00c34994;
    param_1[2] = param_1[2] | DAT_00c34998;
    param_1[3] = param_1[3] | DAT_00c3499c;
  }
  cVar1 = FUN_007706e0(0x13b,0);
  if (cVar1 != '\0') {
    *param_1 = *param_1 | DAT_00c34b20;
    param_1[1] = param_1[1] | DAT_00c34b24;
    param_1[2] = param_1[2] | DAT_00c34b28;
    param_1[3] = param_1[3] | DAT_00c34b2c;
  }
  cVar1 = FUN_007706e0(0x161,0);
  if (cVar1 != '\0') {
    *param_1 = *param_1 | DAT_00c34590;
    param_1[1] = param_1[1] | DAT_00c34594;
    param_1[2] = param_1[2] | DAT_00c34598;
    param_1[3] = param_1[3] | DAT_00c3459c;
  }
  if ((*(int *)(in_ECX + 0x2ef8) == 0) || (*(int *)(in_ECX + 0x2ef8) != 0x47)) {
    iVar4 = FUN_007cb6e0(0x47);
    bVar8 = false;
    bVar7 = iVar4 == 0;
LAB_007808cb:
    if (bVar7 || bVar8 != iVar4 < 0) {
      local_11c = param_1[1];
      goto LAB_00780901;
    }
  }
  else if (*(char *)(in_ECX + 0x2ef0) == '\0') {
    iVar3 = FUN_007cb6e0(0x47);
    bVar8 = SBORROW4(iVar3,1);
    iVar4 = iVar3 + -1;
    bVar7 = iVar3 == 1;
    goto LAB_007808cb;
  }
  *param_1 = *param_1 | DAT_00c345f0;
  param_1[1] = param_1[1] | DAT_00c345f4;
  local_11c = param_1[1];
  param_1[2] = param_1[2] | DAT_00c345f8;
  param_1[3] = param_1[3] | DAT_00c345fc;
LAB_00780901:
  local_118 = param_1[3];
  if ((*(char *)(in_ECX + 0x1361) != '\0') && (param_2 == '\0')) {
    uVar2 = *param_1 | DAT_00c34830;
    param_1[1] = DAT_00c34834 | local_11c;
    *param_1 = uVar2;
    uVar2 = local_118 | DAT_00c3483c;
    param_1[2] = param_1[2] | DAT_00c34838;
    param_1[3] = uVar2;
  }
  cVar1 = FUN_007706e0(0x205,0);
  if ((cVar1 != '\0') && (param_2 == '\0')) {
    *param_1 = *param_1 | DAT_00c34840;
    param_1[1] = param_1[1] | DAT_00c34844;
    param_1[2] = param_1[2] | DAT_00c34848;
    param_1[3] = param_1[3] | DAT_00c3484c;
  }
  cVar1 = FUN_007706e0(0x266,0);
  if (cVar1 != '\0') {
    *param_1 = *param_1 | DAT_00c34610;
    param_1[1] = param_1[1] | DAT_00c34614;
    param_1[2] = param_1[2] | DAT_00c34618;
    param_1[3] = param_1[3] | DAT_00c3461c;
  }
  cVar1 = FUN_007706e0(0x286,0);
  if ((cVar1 != '\0') &&
     ((param_2 == '\0' ||
      (uVar2 = FUN_006eef60(), (int)(uVar2 % 100) <= 10 - (int)(*(float *)(in_ECX + 0x156c) * -3.0))
      ))) {
    *param_1 = *param_1 | DAT_00c34620;
    param_1[1] = param_1[1] | DAT_00c34624;
    param_1[2] = param_1[2] | DAT_00c34628;
    param_1[3] = param_1[3] | DAT_00c3462c;
  }
  cVar1 = FUN_007706e0(0x2d7,0);
  if ((cVar1 != '\0') &&
     ((param_2 == '\0' ||
      (uVar2 = FUN_006eef60(),
      (int)(uVar2 % 100) <= 0x21 - (int)(*(float *)(in_ECX + 0x156c) * -8.0))))) {
    uVar6 = DAT_00c34648 | DAT_00c34bb8;
    uVar2 = DAT_00c34644 | DAT_00c34bb4;
    uVar5 = DAT_00c3464c | DAT_00c34bbc;
    *param_1 = *param_1 | DAT_00c34640 | DAT_00c34bb0;
    param_1[1] = param_1[1] | uVar2;
    param_1[2] = param_1[2] | uVar6;
    param_1[3] = param_1[3] | uVar5;
  }
  cVar1 = FUN_007706e0(0x233,0);
  if ((cVar1 != '\0') &&
     ((param_2 == '\0' ||
      (uVar2 = FUN_006eef60(),
      (int)(uVar2 % 100) <= 0x32 - (int)(*(float *)(in_ECX + 0x156c) * -8.0))))) {
    local_110[0] = DAT_00c34ba0;
    local_110[1] = DAT_00c34ba4;
    local_110[2] = DAT_00c34ba8;
    local_110[3] = DAT_00c34bac;
    local_100 = DAT_00c34bd0;
    local_fc = DAT_00c34bd4;
    local_f8 = DAT_00c34bd8;
    local_f4 = DAT_00c34bdc;
    local_f0 = DAT_00c34560;
    local_ec = DAT_00c34564;
    local_e8 = DAT_00c34568;
    local_e4 = DAT_00c3456c;
    local_e0 = DAT_00c34c00;
    local_dc = DAT_00c34c04;
    local_d8 = DAT_00c34c08;
    local_d4 = DAT_00c34c0c;
    local_d0 = DAT_00c34b90;
    local_cc = DAT_00c34b94;
    local_c8 = DAT_00c34b98;
    local_c4 = DAT_00c34b9c;
    local_c0 = DAT_00c34570;
    local_bc = DAT_00c34574;
    local_b8 = DAT_00c34578;
    local_ac = DAT_00c34934 | DAT_00c34a44;
    local_b4 = DAT_00c3457c;
    local_b0 = DAT_00c34930 | DAT_00c34a40;
    local_a8 = DAT_00c34938 | DAT_00c34a48;
    local_a4 = DAT_00c3493c | DAT_00c34a4c;
    local_a0 = DAT_00c34990;
    local_9c = DAT_00c34994;
    local_98 = DAT_00c34998;
    local_94 = DAT_00c3499c;
    local_90 = DAT_00c34b20;
    local_8c = DAT_00c34b24;
    local_88 = DAT_00c34b28;
    local_84 = DAT_00c34b2c;
    local_80 = DAT_00c34590;
    local_7c = DAT_00c34594;
    local_78 = DAT_00c34598;
    local_74 = DAT_00c3459c;
    local_70 = DAT_00c345f0;
    local_6c = DAT_00c345f4;
    local_68 = DAT_00c345f8;
    local_64 = DAT_00c345fc;
    local_60 = DAT_00c34830;
    local_5c = DAT_00c34834;
    local_58 = DAT_00c34838;
    local_54 = DAT_00c3483c;
    local_50 = DAT_00c34840;
    local_4c = DAT_00c34844;
    local_48 = DAT_00c34848;
    local_44 = DAT_00c3484c;
    local_40 = DAT_00c34610;
    local_3c = DAT_00c34614;
    local_38 = DAT_00c34618;
    local_34 = DAT_00c3461c;
    uVar2 = (uint)(15.0 - *(float *)(in_ECX + 0x156c));
    local_30 = DAT_00c34620;
    local_2c = DAT_00c34624;
    local_28 = DAT_00c34628;
    local_24 = DAT_00c3462c;
    local_20 = DAT_00c34640;
    local_1c = DAT_00c34644;
    local_18 = DAT_00c34648;
    local_14 = DAT_00c3464c;
    if (uVar2 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_006eef60();
      uVar5 = uVar5 % uVar2;
    }
    iVar4 = ((int)uVar5 < 5) + 2;
    if (2 < (int)uVar5) {
      iVar4 = ((int)uVar5 < 5) + 1;
    }
    iVar3 = iVar4 + 1;
    if (uVar5 != 0) {
      iVar3 = iVar4;
    }
    do {
      uVar2 = FUN_006eef60();
      uVar2 = uVar2 & 0xf;
      *param_1 = *param_1 | local_110[uVar2 * 4];
      param_1[1] = param_1[1] | local_110[uVar2 * 4 + 1];
      param_1[2] = param_1[2] | local_110[uVar2 * 4 + 2];
      param_1[3] = param_1[3] | local_110[uVar2 * 4 + 3];
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  if (((*param_1 & DAT_00c34640) != 0 || (param_1[1] & DAT_00c34644) != 0) ||
     ((param_1[2] & DAT_00c34648) != 0 || (param_1[3] & DAT_00c3464c) != 0)) {
    uVar2 = param_1[1] | DAT_00c34bb4;
    *param_1 = *param_1 | DAT_00c34bb0;
    param_1[1] = uVar2;
    uVar2 = param_1[3] | DAT_00c34bbc;
    param_1[2] = param_1[2] | DAT_00c34bb8;
    param_1[3] = uVar2;
  }
  return param_1;
}

