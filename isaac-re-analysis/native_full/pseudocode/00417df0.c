/* Static decompiler output; not original source. Address 0x00417df0 */

void FUN_00417df0(void)

{
  void *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00af1310;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  _eh_vector_destructor_iterator_(in_ECX,0x18,0x20,(_func_void_void_ptr *)&LAB_004177b0);
  ExceptionList = local_10;
  return;
}

