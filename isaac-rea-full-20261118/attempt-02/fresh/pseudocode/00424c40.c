/* Static decompiler output; not original source. Address 0x00424c40 */

void FUN_00424c40(void)

{
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af198d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_0040c4a0(0);
  local_8 = 0;
  FUN_0040c4a0(0);
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0x28) = 0;
  ExceptionList = local_10;
  return;
}

