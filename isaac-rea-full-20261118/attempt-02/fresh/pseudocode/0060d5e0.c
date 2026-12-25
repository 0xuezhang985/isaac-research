/* Static decompiler output; not original source. Address 0x0060d5e0 */

void FUN_0060d5e0(byte param_1)

{
  int *piVar1;
  uint uVar2;
  int *in_ECX;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00af1360;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *in_ECX = (int)IsaacRepentancePlus::AbyssLocustData::vftable;
  piVar1 = in_ECX + 0x13;
  local_14 = in_ECX;
  if (*piVar1 != 0) {
    local_14 = piVar1;
    FUN_004cf210(&local_14);
    *piVar1 = 0;
  }
  FID_conflict__Tidy(uVar2);
  FUN_00651910();
  FUN_00651910();
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (in_ECX + 7,*(undefined4 *)(in_ECX[7] + 4));
  FUN_00aef15c(in_ECX[7],0x18);
  *in_ECX = (int)IsaacRepentancePlus::Entity_Familiar::ExtraData::vftable;
  if ((param_1 & 1) != 0) {
    FUN_00aef15c();
  }
  ExceptionList = local_10;
  return;
}

