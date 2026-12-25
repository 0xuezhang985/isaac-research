/* Static decompiler output; not original source. Address 0x008c5ae0 */

void FUN_008c5ae0(byte param_1)

{
  int *piVar1;
  undefined4 *in_ECX;
  
  piVar1 = in_ECX + 0x1d4;
  *in_ECX = luabridge::UserdataValue<IsaacRepentancePlus::NPCAI_Pathfinder>::vftable;
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (piVar1,*(undefined4 *)(*piVar1 + 4));
  FUN_00aef15c(*piVar1,0x14);
  *in_ECX = luabridge::Userdata::vftable;
  if ((param_1 & 1) != 0) {
    FUN_00aef15c();
  }
  return;
}

