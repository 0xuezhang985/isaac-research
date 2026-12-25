/* Static decompiler output; not original source. Address 0x0042d780 */

void FUN_0042d780(byte param_1)

{
  int *piVar1;
  undefined4 *in_ECX;
  
  piVar1 = in_ECX + 8;
  *in_ECX = IsaacRepentancePlus::DeathmatchTypeBase::vftable;
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (piVar1,*(undefined4 *)(*piVar1 + 4));
  FUN_00aef15c(*piVar1,0x18);
  FUN_0042c780();
  FUN_0042c780();
  if ((param_1 & 1) != 0) {
    FUN_00aef15c();
  }
  return;
}

