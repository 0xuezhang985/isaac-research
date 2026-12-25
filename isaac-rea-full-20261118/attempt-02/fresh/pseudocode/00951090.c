/* Static decompiler output; not original source. Address 0x00951090 */

void FUN_00951090(void)

{
  void *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00af1310;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)((int)in_ECX + 0x264) = 0;
  *(undefined4 *)((int)in_ECX + 0x268) = 0;
  _eh_vector_destructor_iterator_(in_ECX,0x130,2,FUN_008ba170);
  ExceptionList = local_10;
  return;
}

