/* Static decompiler output; not original source. Address 0x006f2c90 */

void FUN_006f2c90(void)

{
  void *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00af1310;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  _eh_vector_destructor_iterator_(in_ECX,0x14,2,(_func_void_void_ptr *)&LAB_006f3050);
  ExceptionList = local_10;
  return;
}

