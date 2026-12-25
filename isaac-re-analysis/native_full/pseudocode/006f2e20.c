/* Static decompiler output; not original source. Address 0x006f2e20 */

void FUN_006f2e20(void)

{
  void *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00af1310;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  _eh_vector_destructor_iterator_(in_ECX,0x848,0x200,FUN_00665ed0);
  ExceptionList = local_10;
  return;
}

