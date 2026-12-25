/* Static decompiler output; not original source. Address 0x008d0bc0 */

void FUN_008d0bc0(void)

{
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af12a0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(int *)(in_ECX + 4) != 0) {
    local_8 = 0;
    FUN_00a648b0(0,0,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
    *(undefined4 *)(in_ECX + 4) = 0;
  }
  FUN_00aef15c();
  ExceptionList = local_10;
  return;
}

