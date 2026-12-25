/* Static decompiler output; not original source. Address 0x00a13ec0 */

void FUN_00a13ec0(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = KAGE::Graphics::ShaderManager::vftable;
  FUN_00557a60();
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (in_ECX + 5,*(undefined4 *)(in_ECX[5] + 4));
  FUN_00aef15c(in_ECX[5],0x18);
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (in_ECX + 3,*(undefined4 *)(in_ECX[3] + 4));
  FUN_00aef15c(in_ECX[3],0x18);
  in_ECX[1] = in_ECX[1] & 0xfffffffe;
  *in_ECX = KAGE::ManagerBase::vftable;
  return;
}

