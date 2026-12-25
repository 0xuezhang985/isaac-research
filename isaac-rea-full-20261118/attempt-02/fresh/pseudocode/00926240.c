/* Static decompiler output; not original source. Address 0x00926240 */

void FUN_00926240(void)

{
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00af0d10;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(undefined4 **)(in_ECX + 4) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 4))(1,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  }
  FUN_00926120();
  FUN_0040d040();
  FUN_0040d040();
  ExceptionList = local_10;
  return;
}

