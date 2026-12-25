/* Static decompiler output; not original source. Address 0x006ef920 */

void FUN_006ef920(void)

{
  void *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afb34b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  _eh_vector_constructor_iterator_(in_ECX,0xb8,2,FUN_006ef590,FUN_006ef9c0);
  local_8 = 0;
  _eh_vector_constructor_iterator_((void *)((int)in_ECX + 0x188),0xb8,2,FUN_006ef590,FUN_006ef9c0);
  *(undefined4 *)((int)in_ECX + 0x310) = 0;
  *(undefined4 *)((int)in_ECX + 0x314) = 0;
  *(undefined4 *)((int)in_ECX + 0x318) = 0;
  *(undefined1 *)((int)in_ECX + 0x31c) = 0;
  ExceptionList = local_10;
  return;
}

