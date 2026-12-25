/* Static decompiler output; not original source. Address 0x00950eb0 */

void FUN_00950eb0(void)

{
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00af0d10;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00a62880(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  _eh_vector_destructor_iterator_((void *)(in_ECX + 4),0x4c,0x1b,FUN_009607b0);
  ExceptionList = local_10;
  return;
}

