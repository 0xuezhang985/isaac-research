/* Static decompiler output; not original source. Address 0x0095cac0 */

void FUN_0095cac0(byte param_1)

{
  undefined4 *in_ECX;
  
  FUN_0040d040();
  FUN_0040d040();
  FUN_00a1ad90();
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (in_ECX + 0x33,*(undefined4 *)(in_ECX[0x33] + 4));
  FUN_00aef15c(in_ECX[0x33],0x18);
  FUN_004b3950();
  FUN_00a1ad90();
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (in_ECX + 0x20,*(undefined4 *)(in_ECX[0x20] + 4));
  FUN_00aef15c(in_ECX[0x20],0x18);
  FUN_004b3950();
  *in_ECX = IsaacRepentancePlus::Cutscene::PartBase::vftable;
  FUN_0040d040();
  if ((param_1 & 1) != 0) {
    FUN_00aef15c();
  }
  return;
}

