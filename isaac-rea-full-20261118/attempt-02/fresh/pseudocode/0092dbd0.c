/* Static decompiler output; not original source. Address 0x0092dbd0 */

void FUN_0092dbd0(void)

{
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00af0d10;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_0040d040(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  _eh_vector_destructor_iterator_((void *)(in_ECX + 8),0x38,7,FUN_0092cf10);
  ExceptionList = local_10;
  return;
}

