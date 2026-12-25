/* Static decompiler output; not original source. Address 0x00a91790 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00a91790(double param_1,double param_2,double param_3,double param_4,double param_5)

{
  undefined4 uVar1;
  int in_ECX;
  double in_XMM1_Qa;
  double in_XMM2_Qa;
  double in_XMM3_Qa;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  undefined1 local_24;
  undefined1 local_23;
  undefined1 local_22;
  undefined1 local_21;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_19;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  undefined1 local_c;
  undefined1 local_b;
  undefined1 local_a;
  undefined1 local_9;
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  if ((((in_XMM1_Qa < 0.0) || (0.8 < in_XMM1_Qa)) || (in_XMM2_Qa < 0.0)) ||
     ((0.8 < in_XMM2_Qa || (1.0 < in_XMM1_Qa + in_XMM2_Qa)))) {
    if (*(code **)(in_ECX + 0x44) != (code *)0x0) {
      (**(code **)(in_ECX + 0x44))();
      return;
    }
    uVar1 = __acrt_iob_func(2,"libpng warning: %s\n","Invalid cHRM white point specified");
    FUN_008c5d50(uVar1);
    return;
  }
  uVar1 = FUN_00aefcf0();
  local_28 = (undefined1)((uint)uVar1 >> 0x18);
  local_27 = (undefined1)((uint)uVar1 >> 0x10);
  local_26 = (undefined1)((uint)uVar1 >> 8);
  local_25 = (undefined1)uVar1;
  uVar1 = FUN_00aefcf0();
  local_24 = (undefined1)((uint)uVar1 >> 0x18);
  local_23 = (undefined1)((uint)uVar1 >> 0x10);
  local_22 = (undefined1)((uint)uVar1 >> 8);
  local_21 = (undefined1)uVar1;
  if (((0.0 <= in_XMM3_Qa) && (in_XMM3_Qa <= 0.8)) &&
     ((0.0 <= param_1 && ((param_1 <= 0.8 && (in_XMM3_Qa + param_1 <= 1.0)))))) {
    uVar1 = FUN_00aefcf0();
    local_20 = (undefined1)((uint)uVar1 >> 0x18);
    local_1f = (undefined1)((uint)uVar1 >> 0x10);
    local_1e = (undefined1)((uint)uVar1 >> 8);
    local_1d = (undefined1)uVar1;
    uVar1 = FUN_00aefcf0();
    local_1c = (undefined1)((uint)uVar1 >> 0x18);
    local_1b = (undefined1)((uint)uVar1 >> 0x10);
    local_1a = (undefined1)((uint)uVar1 >> 8);
    local_19 = (undefined1)uVar1;
    if ((((0.0 <= param_2) && (param_2 <= 0.8)) && (0.0 <= param_3)) &&
       ((param_3 <= 0.8 && (param_2 + param_3 <= 1.0)))) {
      uVar1 = FUN_00aefcf0();
      local_18 = (undefined1)((uint)uVar1 >> 0x18);
      local_17 = (undefined1)((uint)uVar1 >> 0x10);
      local_16 = (undefined1)((uint)uVar1 >> 8);
      local_15 = (undefined1)uVar1;
      uVar1 = FUN_00aefcf0();
      local_14 = (undefined1)((uint)uVar1 >> 0x18);
      local_13 = (undefined1)((uint)uVar1 >> 0x10);
      local_12 = (undefined1)((uint)uVar1 >> 8);
      local_11 = (undefined1)uVar1;
      if (((0.0 <= param_4) && (param_4 <= 0.8)) &&
         ((0.0 <= param_5 && ((param_5 <= 0.8 && (param_4 + param_5 <= 1.0)))))) {
        uVar1 = FUN_00aefcf0();
        local_10 = (undefined1)((uint)uVar1 >> 0x18);
        local_f = (undefined1)((uint)uVar1 >> 0x10);
        local_e = (undefined1)((uint)uVar1 >> 8);
        local_d = (undefined1)uVar1;
        uVar1 = FUN_00aefcf0();
        local_9 = (undefined1)uVar1;
        local_b = (undefined1)((uint)uVar1 >> 0x10);
        local_c = (undefined1)((uint)uVar1 >> 0x18);
        local_a = (undefined1)((uint)uVar1 >> 8);
        FUN_00a91030(&local_28,0x20);
        return;
      }
      FUN_00a64630();
      return;
    }
    FUN_00a64630();
    return;
  }
  FUN_00a64630();
  return;
}

