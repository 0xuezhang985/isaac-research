/* Static decompiler output; not original source. Address 0x009e8650 */

void FUN_009e8650(void)

{
  int *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00af11c0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if ((undefined4 *)*in_ECX != (undefined4 *)0x0) {
    local_8 = 0;
    (*(code *)**(undefined4 **)*in_ECX)(1,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  }
  ExceptionList = local_10;
  return;
}

