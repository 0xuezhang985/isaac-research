/* Static decompiler output; not original source. Address 0x0069e6c0 */

void FUN_0069e6c0(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *in_EDX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af9ee1;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *in_EDX = *param_1;
  FUN_0040cf50(param_1 + 1);
  local_8 = 0;
  FUN_0040cf50(param_1 + 7);
  local_8._0_1_ = 1;
  FUN_0040cf50(param_1 + 0xd);
  local_8._0_1_ = 2;
  FUN_0040cf50(param_1 + 0x13);
  local_8._0_1_ = 3;
  FUN_0040cf50(param_1 + 0x19);
  local_8._0_1_ = 4;
  FUN_0040cf50(param_1 + 0x1f);
  local_8._0_1_ = 5;
  FUN_0040cf50(param_1 + 0x25);
  local_8._0_1_ = 6;
  in_EDX[0x2b] = param_1[0x2b];
  in_EDX[0x2c] = param_1[0x2c];
  in_EDX[0x2d] = param_1[0x2d];
  in_EDX[0x2e] = param_1[0x2e];
  in_EDX[0x2f] = param_1[0x2f];
  in_EDX[0x30] = param_1[0x30];
  in_EDX[0x31] = param_1[0x31];
  in_EDX[0x32] = param_1[0x32];
  in_EDX[0x33] = param_1[0x33];
  *(undefined1 *)(in_EDX + 0x34) = *(undefined1 *)(param_1 + 0x34);
  FUN_0043eca0(param_1 + 0x35);
  local_8._0_1_ = 7;
  in_EDX[0x38] = param_1[0x38];
  in_EDX[0x39] = param_1[0x39];
  in_EDX[0x3a] = param_1[0x3a];
  in_EDX[0x3b] = param_1[0x3b];
  in_EDX[0x3c] = param_1[0x3c];
  FUN_0040cf50(param_1 + 0x3d);
  local_8 = CONCAT31(local_8._1_3_,8);
  FUN_0040cf50(param_1 + 0x43);
  in_EDX[0x49] = param_1[0x49];
  *(undefined1 *)(in_EDX + 0x4a) = *(undefined1 *)(param_1 + 0x4a);
  in_EDX[0x4b] = param_1[0x4b];
  uVar1 = param_1[0x4d];
  uVar2 = param_1[0x4e];
  uVar3 = param_1[0x4f];
  in_EDX[0x4c] = param_1[0x4c];
  in_EDX[0x4d] = uVar1;
  in_EDX[0x4e] = uVar2;
  in_EDX[0x4f] = uVar3;
  *(undefined8 *)(in_EDX + 0x50) = *(undefined8 *)(param_1 + 0x50);
  ExceptionList = local_10;
  return;
}

