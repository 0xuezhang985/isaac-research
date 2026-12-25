/* Static decompiler output; not original source. Address 0x008568a0 */

void FUN_008568a0(int param_1)

{
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b034e4;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_0040cf50(param_1);
  local_8 = 0;
  FUN_0043eca0(param_1 + 0x18);
  local_8._0_1_ = 1;
  FUN_0043eca0(param_1 + 0x24);
  local_8._0_1_ = 2;
  FUN_0043eca0(param_1 + 0x30);
  local_8._0_1_ = 3;
  FUN_0043eca0(param_1 + 0x3c);
  local_8._0_1_ = 4;
  FUN_0043eca0(param_1 + 0x48);
  local_8 = CONCAT31(local_8._1_3_,5);
  FUN_0043eca0(param_1 + 0x54);
  *(undefined4 *)(in_ECX + 0x60) = *(undefined4 *)(param_1 + 0x60);
  *(undefined4 *)(in_ECX + 100) = *(undefined4 *)(param_1 + 100);
  ExceptionList = local_10;
  return;
}

