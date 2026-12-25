/* Static decompiler output; not original source. Address 0x00505b80 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 * FUN_00505b80(undefined4 *param_1)

{
  int in_ECX;
  undefined4 extraout_EDX;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 local_40;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if (*(float *)(in_ECX + 0xc) <= 0.0) {
    local_34 = *(undefined4 *)(in_ECX + 0x14);
    uStack_30 = *(undefined4 *)(in_ECX + 0x18);
    uStack_2c = *(undefined4 *)(in_ECX + 0x1c);
    uStack_28 = *(undefined4 *)(in_ECX + 0x20);
    local_38 = *(undefined4 *)(in_ECX + 0x3c);
    local_24 = *(undefined4 *)(in_ECX + 0x24);
    uStack_20 = *(undefined4 *)(in_ECX + 0x28);
    uStack_1c = *(undefined4 *)(in_ECX + 0x2c);
    uStack_18 = *(undefined4 *)(in_ECX + 0x30);
    local_40 = *(undefined8 *)(in_ECX + 0x34);
  }
  else {
    FUN_004476a0(in_ECX);
    FUN_006831c0(extraout_EDX);
    local_34 = local_60;
    uStack_30 = uStack_5c;
    uStack_2c = uStack_58;
    uStack_28 = uStack_54;
    local_24 = local_50;
    uStack_20 = uStack_4c;
    uStack_1c = uStack_48;
    uStack_18 = uStack_44;
  }
  *param_1 = local_34;
  param_1[1] = uStack_30;
  param_1[2] = uStack_2c;
  param_1[3] = uStack_28;
  param_1[4] = local_24;
  param_1[5] = uStack_20;
  param_1[6] = uStack_1c;
  param_1[7] = uStack_18;
  *(undefined8 *)(param_1 + 8) = local_40;
  param_1[10] = local_38;
  return param_1;
}

