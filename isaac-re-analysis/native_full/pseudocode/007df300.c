/* Static decompiler output; not original source. Address 0x007df300 */

void FUN_007df300(void)

{
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b007ad;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00a2a990(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  *(undefined4 *)(in_ECX + 0x18) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x1c) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x20) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x24) = 0x3da3d70a;
  *(undefined1 *)(in_ECX + 0x28) = 0;
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  *(undefined4 *)(in_ECX + 0x30) = 0;
  local_8 = 0;
  _eh_vector_constructor_iterator_((void *)(in_ECX + 0x34),0x34,6,FUN_007df2b0,thunk_FUN_00a2ab40);
  *(undefined4 *)(in_ECX + 0x16c) = 0;
  *(undefined4 *)(in_ECX + 0x170) = 1;
  *(undefined4 *)(in_ECX + 0x174) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x178) = 0x3f800000;
  *(undefined4 *)(in_ECX + 0x17c) = 0x3da3d70a;
  *(undefined1 *)(in_ECX + 0x180) = 0;
  *(undefined4 *)(in_ECX + 0x16c) = 0;
  ExceptionList = local_10;
  return;
}

