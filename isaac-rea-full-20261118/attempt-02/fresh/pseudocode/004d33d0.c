/* Static decompiler output; not original source. Address 0x004d33d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_004d33d0(uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int in_ECX;
  int iVar6;
  uint uVar7;
  bool bVar8;
  float fVar9;
  double dVar10;
  float fVar11;
  undefined1 auStack_f8 [4];
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  undefined4 local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  int local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  uint local_bc;
  undefined1 local_b8 [4];
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a4;
  float local_a0;
  undefined4 local_98;
  uint local_60;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  code *local_18;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)auStack_f8;
  FUN_0043ef30();
  local_b4 = 0x40a00000;
  local_a4 = 0x3fc00000;
  local_ac = 0xbd75c28f;
  local_b0 = 0xc0000000;
  iVar1 = FUN_006be840();
  local_f4 = *(float *)(iVar1 + 0x33c) - *(float *)(in_ECX + 0x33c);
  local_e4 = *(float *)(iVar1 + 0x340) - *(float *)(in_ECX + 0x340);
  fVar9 = local_e4 * local_e4 + local_f4 * local_f4;
  FUN_00435a50();
  local_a0 = local_e4;
  if (0.0 < fVar9) {
    local_a0 = local_e4 * (1.0 / fVar9);
  }
  FUN_00499d60();
  uVar4 = local_60;
  iVar1 = (int)*(float *)(in_ECX + 0x3a0);
  uVar7 = local_60 | 0x80;
  iVar6 = (int)*(float *)(in_ECX + 0x3a4);
  local_dc = *(undefined4 *)(in_ECX + 0x33c);
  local_d8 = *(float *)(in_ECX + 0x340);
  switch(param_1) {
  case 0:
    fVar9 = (float)(int)param_2;
    local_f0 = (fVar9 * fVar9 - fVar9) * 0.01 + fVar9;
    fVar9 = (fVar9 - 0.0) / 180.0;
    if (fVar9 <= 0.0) {
      fVar9 = 0.0;
    }
    if (1.0 <= fVar9) {
      fVar9 = 1.0;
    }
    if (iVar6 == iVar1) {
      return param_1;
    }
    local_f4 = 3.0;
    fVar9 = (6.0 - fVar9 * 3.0) + 0.5;
    local_60 = uVar7;
    FUN_008370b0();
    local_ec = local_f4;
    fVar11 = local_f0;
    goto joined_r0x004d3b75;
  case 1:
    if (iVar6 == iVar1) {
      return param_1;
    }
    if ((int)param_2 % 0x12 != 0) {
      return (int)param_2 % 0x12;
    }
    dVar10 = (double)((((float)(int)param_2 / 30.0) / 6.0) * 6.2831855);
    local_60 = uVar7;
    libm_sse2_cos_precise();
    fVar9 = 1.12104e-44;
    local_ec = 3.0;
    local_a0 = ((((float)dVar10 * 10.0) / 6.0) / 30.0) * 6.2831855;
    break;
  case 2:
  case 3:
    if (*(int *)(in_ECX + 0x7c) == 0) {
      return param_1;
    }
    local_60 = uVar7;
    uVar4 = FUN_0040add0("Heartbeat");
    if ((char)uVar4 == '\0') {
      return uVar4;
    }
    if (*(int *)(in_ECX + 0xb6c) == 3) {
      fVar9 = 5.60519e-45;
    }
    else {
      fVar9 = 1.4013e-44;
    }
    local_ec = 5.0;
    local_a0 = (((float)(int)param_2 / 6.0) / 30.0) * 6.2831855;
    if (param_1 == 3) {
      local_60 = local_60 | 0x200000;
    }
    break;
  case 4:
    if (iVar6 == iVar1) {
      return param_1;
    }
    if ((int)param_2 % 6 != 0) {
      return (int)param_2 % 6;
    }
    fVar9 = 4.2039e-45;
    local_ec = 3.0;
    local_a0 = (((float)(int)param_2 / 6.0) / 30.0) * 6.2831855;
    local_60 = local_60 | 0x200080;
    break;
  case 5:
    if (iVar6 == iVar1) {
      return param_1;
    }
    uVar2 = param_2 & 0x80000003;
    if ((int)uVar2 < 0) {
      uVar2 = (uVar2 - 1 | 0xfffffffc) + 1;
    }
    if (uVar2 != 0) {
      return uVar2;
    }
    fVar11 = ((float)(int)param_2 * 0.9424779) / 30.0;
    local_60 = uVar7;
    FUN_0041d540();
    fVar9 = 4.2039e-45;
    local_ec = 3.5;
    local_a0 = (fVar11 * 6.2831855) / 3.0;
    local_60 = uVar4 | 0x200080;
    break;
  case 6:
    if (iVar6 == iVar1) {
      return param_1;
    }
    param_2 = param_2 & 0x80000003;
    if ((int)param_2 < 0) {
      param_2 = (param_2 - 1 | 0xfffffffc) + 1;
    }
    if (param_2 != 0) {
      return param_2;
    }
    fVar9 = 1.4013e-45;
    fVar11 = ((float)*(int *)(in_ECX + 0x410) - 0.0) / 60.0;
    if (fVar11 <= 0.0) {
      fVar11 = 0.0;
    }
    if (1.0 <= fVar11) {
      fVar11 = 1.0;
    }
    local_ec = fVar11 * 7.0 + 8.0;
    local_60 = uVar7;
    break;
  case 7:
    if (iVar6 == iVar1) {
      return param_1;
    }
    param_2 = param_2 & 0x80000003;
    if ((int)param_2 < 0) {
      param_2 = (param_2 - 1 | 0xfffffffc) + 1;
    }
    if (param_2 != 0) {
      return param_2;
    }
    local_ec = 6.0;
    fVar9 = 7.00649e-45;
    local_a0 = local_a0 * -1.0;
    local_60 = uVar7;
    break;
  case 8:
    local_60 = uVar7;
    uVar4 = FUN_0040b030("Heartbeat");
    if ((char)uVar4 == '\0') {
      return uVar4;
    }
    local_48 = 0;
    local_44 = 0x3f800000;
    local_40 = 0;
    local_dc = *(undefined4 *)(in_ECX + 0x33c);
    fVar9 = (float)((*(int *)(in_ECX + 0xb6c) != 3) + 7);
    if (*(int *)(in_ECX + 0xb6c) == 3) {
      fVar9 = 5.60519e-45;
    }
    local_ec = 5.0;
    local_a0 = (((float)(int)param_2 / 6.0) / 30.0) * 6.2831855;
    local_d8 = *(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x18) + 20.0;
    break;
  case 9:
    if (iVar6 == iVar1) {
      return param_1;
    }
    if (param_2 != 2) {
      return param_1;
    }
    local_60 = uVar7;
    uVar4 = FUN_006eef60();
    local_f4 = (float)(uVar4 % 0x1e + 0xf);
    local_bc = FUN_006eef60();
    local_bc = local_bc & 1;
    uVar4 = FUN_006eef60();
    local_d4 = 30.0;
    local_e0 = 90.0;
    local_f0 = 0.0;
    local_e4 = ((float)((uVar4 & 3) + 1) + 0.0) * 180.0;
    do {
      local_ec = *(float *)(in_ECX + 0x33c) + 0.0;
      local_e8 = *(float *)(in_ECX + 0x340) - local_d4;
      local_c4 = 0;
      local_c0 = 0;
      piVar5 = (int *)FUN_0096f310(1,&local_ec,(float)(int)local_f0 * local_e0 - 135.0,0x5a,
                                   &local_c4);
      *(undefined1 *)(piVar5 + 0x130) = 1;
      piVar5[0x131] = (int)local_f4;
      if (local_bc == 0) {
        local_d0 = -local_e4;
        local_c8 = -0x40000000;
      }
      else {
        local_c8 = 0x40000000;
        local_d0 = local_e4;
      }
      iVar1 = FUN_00aefca0();
      piVar5[0x132] = (int)local_d0;
      piVar5[0x133] = local_c8;
      piVar5[0x116] = iVar1 + (int)local_f4 + 1;
      (**(code **)(*piVar5 + 0xc))();
      local_f0 = (float)((int)local_f0 + 1);
    } while ((int)local_f0 < 4);
    return (uint)local_f0;
  case 10:
    iVar3 = 0xb4 - param_2;
    local_e0 = ((float)(iVar3 * iVar3) - (float)iVar3) * 0.01 + (float)iVar3;
    fVar9 = ((float)(int)param_2 - 0.0) / 180.0;
    if (fVar9 <= 0.0) {
      fVar9 = 0.0;
    }
    if (1.0 <= fVar9) {
      fVar9 = 1.0;
    }
    if (iVar6 == iVar1) {
      return iVar3 * iVar3;
    }
    local_f4 = 3.0;
    fVar9 = fVar9 * 0.0 + 3.0 + 0.5;
    local_60 = uVar7;
    FUN_008370b0();
    local_ec = local_f4;
    fVar11 = local_e0;
joined_r0x004d3b75:
    if ((int)param_2 % (int)fVar9 != 0) {
      return (int)param_2 / (int)fVar9;
    }
    fVar9 = 2.8026e-45;
    local_a0 = ((fVar11 / 6.0) / 30.0) * 6.2831855;
    local_f4 = local_ec;
    break;
  case 0xb:
    if (iVar6 == iVar1) {
      return param_1;
    }
    uVar4 = param_2 & 0x8000000f;
    if ((int)uVar4 < 0) {
      uVar4 = (uVar4 - 1 | 0xfffffff0) + 1;
    }
    if (uVar4 != 0) {
      return uVar4;
    }
    fVar9 = 1.12104e-44;
    local_ec = 5.0;
    local_a0 = (float)(int)param_2 * 0.62831855 * 0.0625;
    param_2 = param_2 & 0x8000001f;
    bVar8 = param_2 == 0;
    if ((int)param_2 < 0) {
      bVar8 = (param_2 - 1 | 0xffffffe0) == 0xffffffff;
    }
    uVar4 = 0x40000;
    if (!bVar8) {
      uVar4 = 0x80000;
    }
    local_60 = uVar7 | uVar4;
    break;
  case 0xc:
  case 0xd:
    if (*(int *)(in_ECX + 0x7c) == 0) {
      return param_1;
    }
    local_60 = uVar7;
    uVar4 = FUN_0040add0("Heartbeat");
    if ((char)uVar4 == '\0') {
      return uVar4;
    }
    local_f4 = 6.0;
    local_ac = 0xbda3d70a;
    local_a0 = (((float)(int)param_2 / 6.0) / 30.0) * 6.2831855;
    if ((param_1 == 0xd) && (*(int *)(in_ECX + 0xb6c) != 3)) {
      local_60 = local_60 | 0x200000;
    }
    local_f0 = 4.2039e-45;
    if (*(int *)(in_ECX + 0xb6c) == 3) {
      local_ec = 0.8;
    }
    else {
      local_f0 = 1.12104e-44;
      local_ec = 0.5;
    }
    local_ec = local_ec * 6.0;
    local_e8 = (float)(int)local_f0;
    FUN_006cb2e0(&local_dc,&local_ec,9,local_b8);
    local_a4 = 0x3f800000;
    fVar9 = local_f0;
    local_ec = local_f4;
    if (*(int *)(in_ECX + 0xb6c) == 3) {
      local_a0 = (((float)(int)-param_2 / local_f4) / 30.0) * 6.2831855;
    }
    else {
      local_a0 = 3.1415927 / (float)(int)local_f0 + local_a0;
    }
    break;
  case 0xe:
    if (iVar6 == iVar1) {
      return param_1;
    }
    uVar4 = param_2 & 0x80000003;
    if ((int)uVar4 < 0) {
      uVar4 = (uVar4 - 1 | 0xfffffffc) + 1;
    }
    if (uVar4 != 0) {
      return uVar4;
    }
    local_18 = FUN_004d4210;
    fVar9 = (float)(int)param_2 / 180.0 + (float)(int)param_2 / 180.0;
    local_a0 = ((fVar9 + fVar9) * 3.1415927) / 3.0;
    fVar9 = 7.00649e-45;
    local_ec = 3.0;
    local_60 = local_60 | 0x280080;
    break;
  case 0xf:
    if (iVar6 == iVar1) {
      return param_1;
    }
    param_2 = param_2 & 0x80000007;
    if ((int)param_2 < 0) {
      param_2 = (param_2 - 1 | 0xfffffff8) + 1;
    }
    if (param_2 != 0) {
      return param_2;
    }
    local_a4 = 0x3f800000;
    local_a0 = 0.06981317;
    local_18 = FUN_004d43b0;
    local_ec = 6.0;
    local_e8 = 8.0;
    local_60 = uVar7;
    FUN_006cb2e0(&local_dc,&local_ec,9,local_b8);
    local_a0 = local_a0 - 0.13962634;
    local_3c = 0x14;
    fVar9 = 1.12104e-44;
    local_ec = 6.0;
    break;
  case 0x10:
    if (iVar6 == iVar1) {
      return param_1;
    }
    if ((int)param_2 % 0x1e != 0) {
      return (int)param_2 % 0x1e;
    }
    local_60 = local_60 | 0x2080;
    local_a4 = 0x3f800000;
    local_ac = 0xbdae147b;
    local_18 = FUN_004d4480;
    local_98 = 0x40000000;
    local_ec = 3.0;
    local_e8 = 4.0;
    local_a0 = (((float)(int)param_2 + (float)(int)param_2) * 3.1415927) / 600.0;
    local_50 = *(undefined4 *)(in_ECX + 0x33c);
    local_4c = *(undefined4 *)(in_ECX + 0x340);
    FUN_006cb2e0(&local_dc,&local_ec,9,local_b8);
    local_98 = 0xc0000000;
    local_ec = 3.0;
    local_e8 = 4.0;
    FUN_006cb2e0(&local_dc,&local_ec,9,local_b8);
    local_a0 = 0.0;
    local_a4 = 0x3fc00000;
    local_18 = (code *)0x0;
    fVar9 = 1.68156e-44;
    local_ec = 3.0;
    local_60 = local_60 & 0xffffdfff;
    break;
  case 0x11:
    if (iVar6 == iVar1) {
      return param_1;
    }
    param_2 = param_2 & 0x80000007;
    if ((int)param_2 < 0) {
      param_2 = (param_2 - 1 | 0xfffffff8) + 1;
    }
    if (param_2 != 0) {
      return param_2;
    }
    local_a0 = 0.0;
    local_18 = FUN_004d42f0;
    fVar9 = 1.12104e-44;
    local_ec = 8.0;
    local_60 = local_60 | 0x2080;
    break;
  case 0x12:
    if (iVar6 == iVar1) {
      return param_1;
    }
    if (param_2 == 2) {
      local_60 = uVar7;
      uVar4 = FUN_006eef60();
      local_f0 = (float)(uVar4 % 0x1e + 0xf);
      uVar4 = FUN_006eef60();
      local_e0 = (float)(uVar4 & 1);
      iVar1 = 0;
      local_d4 = (float)((int)local_f0 + -0x39515eff);
      do {
        local_d0 = *(float *)(in_ECX + 0x33c) + 0.0;
        local_cc = *(float *)(in_ECX + 0x340) - 30.0;
        local_c4 = 0;
        local_c0 = 0;
        piVar5 = (int *)FUN_0096f310(1,&local_d0,(float)iVar1 * 180.0 + 90.0,0x78,&local_c4);
        *(undefined1 *)(piVar5 + 0x130) = 1;
        piVar5[0x131] = (int)local_f0;
        if (local_e0 == 0.0) {
          iVar6 = -0x41666666;
          iVar3 = -0x319194d8;
        }
        else {
          iVar6 = 0x3e99999a;
          iVar3 = 0x4e6e6b28;
        }
        piVar5[0x132] = iVar3;
        piVar5[0x133] = iVar6;
        piVar5[0x116] = (int)local_d4;
        uVar4 = (**(code **)(*piVar5 + 0xc))();
        iVar1 = iVar1 + 1;
      } while (iVar1 < 2);
      return uVar4;
    }
    uVar4 = ((int)param_2 / 9) * 9;
    if (param_2 != uVar4) {
      return uVar4;
    }
    local_ec = 8.0;
    fVar9 = 2.8026e-45;
    local_60 = uVar7;
    break;
  default:
    goto switchD_004d34fb_default;
  }
  local_e8 = (float)(int)fVar9;
  param_1 = FUN_006cb2e0(&local_dc,&local_ec,9,local_b8);
switchD_004d34fb_default:
  return param_1;
}

