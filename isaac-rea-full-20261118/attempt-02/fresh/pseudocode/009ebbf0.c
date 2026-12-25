/* Static decompiler output; not original source. Address 0x009ebbf0 */

void FUN_009ebbf0(void)

{
  int *in_ECX;
  int *in_EDX;
  
  for (; in_ECX != in_EDX; in_ECX = in_ECX + 2) {
    FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
              (in_ECX,*(undefined4 *)(*in_ECX + 4));
    FUN_00aef15c(*in_ECX,0x14);
  }
  return;
}

