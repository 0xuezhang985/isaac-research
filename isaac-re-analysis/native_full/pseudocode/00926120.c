/* Static decompiler output; not original source. Address 0x00926120 */

void FUN_00926120(void)

{
  int *in_ECX;
  
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (in_ECX + 6,*(undefined4 *)(in_ECX[6] + 4));
  FUN_00aef15c(in_ECX[6],0x18);
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (in_ECX + 4,*(undefined4 *)(in_ECX[4] + 4));
  FUN_00aef15c(in_ECX[4],0x18);
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (in_ECX + 2,*(undefined4 *)(in_ECX[2] + 4));
  FUN_00aef15c(in_ECX[2],0x18);
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (in_ECX,*(undefined4 *)(*in_ECX + 4));
  FUN_00aef15c(*in_ECX,0x18);
  return;
}

