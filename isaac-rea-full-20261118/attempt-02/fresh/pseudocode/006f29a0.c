/* Static decompiler output; not original source. Address 0x006f29a0 */

void FUN_006f29a0(void)

{
  void *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00af0d10;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  _eh_vector_destructor_iterator_((void *)((int)in_ECX + 0x188),0xb8,2,FUN_006ef9c0);
  _eh_vector_destructor_iterator_(in_ECX,0xb8,2,FUN_006ef9c0);
  ExceptionList = local_10;
  return;
}

