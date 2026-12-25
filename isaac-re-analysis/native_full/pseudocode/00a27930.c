/* Static decompiler output; not original source. Address 0x00a27930 */

void FUN_00a27930(void)

{
  int *in_ECX;
  
  FID_conflict__Tidy();
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (in_ECX,*(undefined4 *)(*in_ECX + 4));
  FUN_00aef15c(*in_ECX,0x18);
  return;
}

