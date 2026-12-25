/* Static decompiler output; not original source. Address 0x008ca220 */

void FUN_008ca220(void)

{
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af09f0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_008ca5b0(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  FUN_008cb2e0();
  _eh_vector_destructor_iterator_((void *)(in_ECX + 0x118),0x114,4,FUN_00408170);
  local_8 = 0;
  FUN_00407f10();
  FUN_004087a0();
  FUN_004087a0();
  FUN_0040d040();
  FUN_0040d040();
  ExceptionList = local_10;
  return;
}

