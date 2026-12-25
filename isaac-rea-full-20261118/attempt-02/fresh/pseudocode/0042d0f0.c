/* Static decompiler output; not original source. Address 0x0042d0f0 */

void FUN_0042d0f0(byte param_1)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00af09f0;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *in_ECX = IsaacRepentancePlus::DeathmatchTypeLudovico::vftable;
  local_8 = 0;
  if ((int *)in_ECX[0xc] != (int *)0x0) {
    cVar2 = (**(code **)(*(int *)in_ECX[0xc] + 0xc))(uVar3);
    if ((cVar2 != '\0') && (DAT_00c7163c != (code *)0x0)) {
      (*DAT_00c7163c)(in_ECX + 0xb);
    }
  }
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
  ExceptionList = local_10;
  return;
}

