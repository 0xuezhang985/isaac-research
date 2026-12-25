/* Static decompiler output; not original source. Address 0x009af620 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int * FUN_009af620(int param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  int *in_ECX;
  int *in_EDX;
  int *local_15c;
  int local_158;
  int local_154;
  int local_150 [4];
  int local_140;
  int local_13c;
  int local_138;
  int local_134;
  int local_130;
  int local_12c;
  int local_128;
  int local_124;
  int local_120;
  int local_11c;
  int local_118;
  int local_114;
  int local_110 [4];
  int local_100;
  int local_fc;
  int local_f8;
  int local_f4;
  int local_f0;
  int local_ec;
  int local_e8;
  int local_e4;
  int local_e0;
  int local_dc;
  int local_d8;
  int local_d4;
  int local_d0 [4];
  int local_c0;
  int local_bc;
  int local_b8;
  int local_b4;
  int local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  int local_a0;
  int local_9c;
  int local_98;
  int local_94;
  int local_90 [4];
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50 [4];
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&local_15c;
  local_154 = param_1;
  local_158 = *(int *)(&DAT_00c5d37c + param_1 * 8);
  iVar2 = *(int *)(&DAT_00c5d378 + param_1 * 8);
  local_15c = in_ECX;
  cVar1 = FUN_009af370(param_3);
  if (cVar1 != '\0') {
    local_50[2] = *in_EDX;
    local_50[1] = in_EDX[1];
    local_3c = local_50[1];
    local_40 = iVar2 + local_50[2];
    local_20 = iVar2 + local_50[2];
    local_50[3] = local_50[1] + -1;
    local_140 = local_50[2] + 2;
    local_34 = local_158 + local_50[1];
    local_130 = local_50[2] + -1;
    local_124 = local_50[1] + -1;
    local_120 = local_50[2] + 2;
    local_14 = local_158 + local_50[1];
    local_134 = local_50[1] + 2;
    local_110[0] = local_50[2] + -1;
    local_2c = local_50[1] + 1;
    local_114 = local_134;
    local_110[3] = local_50[1] + -1;
    local_f4 = local_134;
    local_d4 = local_134;
    local_50[0] = local_50[2] + -1;
    local_30 = local_50[2] + -1;
    local_28 = local_50[2] + 1;
    local_24 = local_50[1] + -1;
    local_1c = local_50[1] + 1;
    local_f0 = local_50[2] + -1;
    local_e0 = local_50[2] + 2;
    local_d0[0] = local_50[2] + -1;
    local_38 = local_50[2];
    local_18 = local_28;
    local_150[0] = local_50[2];
    local_150[1] = local_50[1];
    local_150[2] = local_50[2];
    local_150[3] = local_50[1];
    local_13c = local_50[1];
    local_138 = local_50[2];
    local_12c = local_1c;
    local_128 = local_28;
    local_11c = local_1c;
    local_118 = local_28;
    local_110[1] = local_50[1];
    local_110[2] = local_50[2];
    local_100 = local_28;
    local_fc = local_50[1];
    local_f8 = local_50[2];
    local_ec = local_1c;
    local_e8 = local_28;
    local_e4 = local_50[1];
    local_dc = local_1c;
    local_d8 = local_28;
    local_d0[1] = local_50[1];
    local_d0[2] = local_50[2];
    local_d0[3] = local_50[1] + -1;
    local_c0 = local_e0;
    local_bc = local_50[1];
    local_b8 = local_50[2];
    local_b4 = local_1c;
    local_b0 = local_50[2];
    local_ac = local_1c;
    local_a8 = local_28;
    local_a4 = local_50[1] + -1;
    local_94 = local_50[1] + 2;
    local_74 = local_50[1] + 2;
    local_98 = local_28;
    local_70 = local_50[2] + -1;
    local_90[0] = local_50[2] + -1;
    local_64 = local_50[1] + -1;
    local_90[3] = local_50[1] + -1;
    local_a0 = local_e0;
    local_68 = local_50[2] + 1;
    local_9c = local_1c;
    local_90[1] = local_50[1];
    local_90[2] = local_50[2];
    local_80 = local_e0;
    local_7c = local_50[1];
    local_78 = local_50[2];
    local_6c = local_1c;
    local_60 = local_68;
    local_5c = local_1c;
    local_58 = local_68;
    local_54 = local_1c;
    switch(local_154) {
    case 9:
      *local_15c = local_150[param_2 * 2];
      iVar2 = local_150[param_2 * 2 + 1];
      break;
    case 10:
      *local_15c = local_110[param_2 * 2];
      iVar2 = local_110[param_2 * 2 + 1];
      break;
    case 0xb:
      *local_15c = local_d0[param_2 * 2];
      iVar2 = local_d0[param_2 * 2 + 1];
      break;
    case 0xc:
      *local_15c = local_90[param_2 * 2];
      iVar2 = local_90[param_2 * 2 + 1];
      break;
    default:
      *local_15c = local_50[param_2 * 2];
      iVar2 = local_50[param_2 * 2 + 1];
    }
    local_15c[1] = iVar2;
    return local_15c;
  }
  *in_ECX = DAT_00c35d20;
  in_ECX[1] = DAT_00c35d24;
  return in_ECX;
}

