/* Static decompiler output; not original source. Address 0x00a684f0 */

void FUN_00a684f0(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = KAGE::Filesys::FileMap::vftable;
  FUN_00a68640();
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (in_ECX + 1,*(undefined4 *)(in_ECX[1] + 4));
  FUN_00aef15c(in_ECX[1],0x18);
  if ((param_1 & 1) != 0) {
    FUN_00aef15c();
  }
  return;
}

