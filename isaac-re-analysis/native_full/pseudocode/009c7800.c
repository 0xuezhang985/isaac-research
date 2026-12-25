/* Static decompiler output; not original source. Address 0x009c7800 */

void FUN_009c7800(void)

{
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af09f0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_0040d040(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  FUN_0040d040();
  FID_conflict__Tidy();
  FUN_0040d040();
  FUN_0040d040();
  FID_conflict__Tidy();
  _eh_vector_destructor_iterator_((void *)(in_ECX + 0x1e7b4),800,7,FUN_006f29a0);
  FUN_00426980();
  FUN_0069dac0();
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            ((undefined4 *)(in_ECX + 0x1e778),*(undefined4 *)(*(int *)(in_ECX + 0x1e778) + 4));
  FUN_00aef15c(*(undefined4 *)(in_ECX + 0x1e778),0x14);
  FID_conflict__Tidy();
  FID_conflict__Tidy();
  FID_conflict__Tidy();
  local_8 = 0;
  _eh_vector_destructor_iterator_((void *)(in_ECX + 0x1e3cc),0xc,0x1f,FID_conflict__Tidy);
  local_8 = 0xffffffff;
  _eh_vector_destructor_iterator_((void *)(in_ECX + 0x1cc5c),0x5dc,4,FUN_00754d90);
  _eh_vector_destructor_iterator_((void *)(in_ECX + 0x19d7c),0x5dc,8,FUN_00754d90);
  FUN_00752710();
  _eh_vector_destructor_iterator_((void *)(in_ECX + 0x1a0),0xb8,0x20f,FUN_006ef9c0);
  FUN_0069dac0();
  FUN_0069dac0();
  FUN_0069dac0();
  FUN_0069dac0();
  ExceptionList = local_10;
  return;
}

