/* Static decompiler output; not original source. Address 0x007ea0c0 */

void FUN_007ea0c0(void)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b00d90;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  FUN_00a648b0(0,0,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  local_8 = 1;
  FUN_00a648b0(0,0);
  local_8 = 2;
  FUN_00a648b0(0,0);
  local_8 = 3;
  FUN_00a648b0(0,0);
  local_8 = 4;
  FUN_00a648b0(0,0);
  local_8 = 5;
  FUN_00a648b0(0,0);
  FUN_00aef15c();
  ExceptionList = local_10;
  return;
}

