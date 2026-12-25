/* Static decompiler output; not original source. Address 0x009c7780 */

void FUN_009c7780(void)

{
  void *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af12a0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FID_conflict__Tidy(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  FID_conflict__Tidy();
  local_8 = 0;
  _eh_vector_destructor_iterator_(in_ECX,0xc,0x1f,FID_conflict__Tidy);
  ExceptionList = local_10;
  return;
}

