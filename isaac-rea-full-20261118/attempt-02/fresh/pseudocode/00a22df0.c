/* Static decompiler output; not original source. Address 0x00a22df0 */

void FUN_00a22df0(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = KAGE::Memory::ManagerBase::vftable;
  FUN_00a1a500();
  FUN_00aef15c(in_ECX[4],0x10);
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (in_ECX + 2,*(undefined4 *)(in_ECX[2] + 4));
  FUN_00aef15c(in_ECX[2],0x18);
  in_ECX[1] = in_ECX[1] & 0xfffffffe;
  *in_ECX = KAGE::ManagerBase::vftable;
  if ((param_1 & 1) != 0) {
    FUN_00aef15c();
  }
  return;
}

