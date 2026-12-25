/* Static decompiler output; not original source. Address 0x0086f280 */

void FUN_0086f280(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9)

{
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b04b6d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_40 = 0;
  local_3c = 0xffff;
  local_38 = 0;
  local_34 = 0x3f800000;
  local_30 = 0xffffffff;
  local_2c = 0;
  local_28 = 0;
  local_8 = 0;
  local_24 = param_6;
  local_20 = param_7;
  local_1c = param_8;
  local_14 = 0;
  local_18 = param_9;
  if (0xf < (uint)param_1[5]) {
    param_1 = (undefined4 *)*param_1;
  }
  FUN_00a1b140(param_1,param_2,param_3,param_4,param_5,&local_24,&local_40);
  ExceptionList = local_10;
  return;
}

