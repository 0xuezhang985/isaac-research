/* Static decompiler output; not original source. Address 0x00934600 */

void FUN_00934600(undefined4 *param_1)

{
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0b0f0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *in_ECX = *param_1;
  FUN_0040cf50(param_1 + 1);
  local_8 = 0;
  FUN_0040cf50(param_1 + 7);
  local_8._0_1_ = 1;
  FUN_0040cf50(param_1 + 0xd);
  local_8._0_1_ = 2;
  FUN_0040cf50(param_1 + 0x13);
  local_8._0_1_ = 3;
  in_ECX[0x19] = param_1[0x19];
  in_ECX[0x1a] = param_1[0x1a];
  in_ECX[0x1b] = param_1[0x1b];
  in_ECX[0x1c] = param_1[0x1c];
  *(undefined1 *)(in_ECX + 0x1d) = *(undefined1 *)(param_1 + 0x1d);
  FUN_0040cf50(param_1 + 0x1e);
  local_8._0_1_ = 4;
  FUN_0040cf50(param_1 + 0x24);
  local_8._0_1_ = 5;
  FUN_0040cf50(param_1 + 0x2a);
  local_8._0_1_ = 6;
  FUN_0040cf50(param_1 + 0x30);
  local_8._0_1_ = 7;
  FUN_0040cf50(param_1 + 0x36);
  local_8._0_1_ = 8;
  FUN_0040cf50(param_1 + 0x3c);
  local_8._0_1_ = 9;
  FUN_0040cf50(param_1 + 0x42);
  local_8 = CONCAT31(local_8._1_3_,10);
  FUN_0040cf50(param_1 + 0x48);
  *(undefined1 *)(in_ECX + 0x4e) = *(undefined1 *)(param_1 + 0x4e);
  *(undefined1 *)((int)in_ECX + 0x139) = *(undefined1 *)((int)param_1 + 0x139);
  ExceptionList = local_10;
  return;
}

