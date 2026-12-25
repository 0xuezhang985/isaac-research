/* Static decompiler output; not original source. Address 0x00a12f20 */

void FUN_00a12f20(void)

{
  int *piVar1;
  undefined4 *in_ECX;
  
  piVar1 = in_ECX + 0x23;
  *in_ECX = KAGE::Graphics::ManagerBase::vftable;
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (piVar1,*(undefined4 *)(*piVar1 + 4));
  FUN_00aef15c(*piVar1,0x18);
  FID_conflict__Tidy();
  FUN_00557a60();
  FUN_00a13c00();
  in_ECX[1] = in_ECX[1] & 0xfffffffe;
  *in_ECX = KAGE::ManagerBase::vftable;
  return;
}

