/* Static decompiler output; not original source. Address 0x008c4d70 */

void FUN_008c4d70(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = luabridge::UserdataValue<KAGE::Graphics::Font>::vftable;
  FUN_00a1ad90();
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (in_ECX + 0x12,*(undefined4 *)(in_ECX[0x12] + 4));
  FUN_00aef15c(in_ECX[0x12],0x18);
  FUN_004b3950();
  *in_ECX = luabridge::Userdata::vftable;
  if ((param_1 & 1) != 0) {
    FUN_00aef15c();
  }
  return;
}

