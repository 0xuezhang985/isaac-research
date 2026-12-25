/* Static decompiler output; not original source. Address 0x00421880 */

void FUN_00421880(void)

{
  void *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00af0d10;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FID_conflict__Tidy(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  FID_conflict__Tidy();
  _eh_vector_destructor_iterator_(in_ECX,0x3c,0x25,FUN_00421860);
  ExceptionList = local_10;
  return;
}

