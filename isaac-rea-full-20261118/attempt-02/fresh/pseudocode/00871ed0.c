/* Static decompiler output; not original source. Address 0x00871ed0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 * FUN_00871ed0(undefined4 *param_1,int param_2)

{
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined8 local_14;
  undefined4 local_c;
  
  if (param_2 == 0) {
    local_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    uStack_18 = 0;
    local_14 = 0;
    local_c = 0;
    local_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0x3f800000;
  }
  else {
    local_34 = *(undefined4 *)(param_2 + 0x1b8);
    uStack_30 = *(undefined4 *)(param_2 + 0x1bc);
    uStack_2c = *(undefined4 *)(param_2 + 0x1c0);
    uStack_28 = *(undefined4 *)(param_2 + 0x1c4);
    local_24 = *(undefined4 *)(param_2 + 0x1c8);
    uStack_20 = *(undefined4 *)(param_2 + 0x1cc);
    uStack_1c = *(undefined4 *)(param_2 + 0x1d0);
    uStack_18 = *(undefined4 *)(param_2 + 0x1d4);
    local_14 = *(undefined8 *)(param_2 + 0x1d8);
    local_c = *(undefined4 *)(param_2 + 0x1e0);
  }
  *param_1 = local_34;
  param_1[1] = uStack_30;
  param_1[2] = uStack_2c;
  param_1[3] = uStack_28;
  param_1[4] = local_24;
  param_1[5] = uStack_20;
  param_1[6] = uStack_1c;
  param_1[7] = uStack_18;
  *(undefined8 *)(param_1 + 8) = local_14;
  param_1[10] = local_c;
  return param_1;
}

