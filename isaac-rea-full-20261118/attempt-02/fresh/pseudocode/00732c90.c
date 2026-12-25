/* Static decompiler output; not original source. Address 0x00732c90 */

void FUN_00732c90(void)

{
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00af0d10;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00426980(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  FID_conflict__Tidy();
  FID_conflict__Tidy();
  _eh_vector_destructor_iterator_
            ((void *)(in_ECX + 4),0x34,0x1f,(_func_void_void_ptr *)&LAB_00732c80);
  ExceptionList = local_10;
  return;
}

