/* Static decompiler output; not original source. Address 0x00b15ba0 */

void FUN_00b15ba0(void)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00af0c50;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  if (DAT_00c812b4 != (undefined4 *)0x0) {
    (**(code **)*DAT_00c812b4)(1,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  }
  FUN_00926120();
  FUN_0040d040();
  FUN_0040d040();
  ExceptionList = local_10;
  return;
}

