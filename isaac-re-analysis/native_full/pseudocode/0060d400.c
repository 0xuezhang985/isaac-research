/* Static decompiler output; not original source. Address 0x0060d400 */

void FUN_0060d400(void)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int *in_ECX;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af6770;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  piVar1 = in_ECX + 0x3cf;
  *in_ECX = (int)IsaacRepentancePlus::Entity_Familiar::vftable;
  local_14 = in_ECX;
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (piVar1,*(undefined4 *)(*piVar1 + 4));
  FUN_00aef15c(*piVar1,0x18,uVar3);
  piVar1 = in_ECX + 0x3bb;
  if (*piVar1 != 0) {
    local_14 = piVar1;
    FUN_004cf210(&local_14);
    *piVar1 = 0;
  }
  local_8 = 1;
  if ((int *)in_ECX[0x3b9] != (int *)0x0) {
    cVar2 = (**(code **)(*(int *)in_ECX[0x3b9] + 0xc))();
    if ((cVar2 != '\0') && (DAT_00c7e818 != (code *)0x0)) {
      (*DAT_00c7e818)(in_ECX + 0x3b8);
    }
  }
  local_8 = 2;
  FUN_00407f10();
  FUN_004087a0();
  FUN_004087a0();
  FUN_0040d040();
  FUN_0040d040();
  FID_conflict__Tidy();
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (in_ECX + 0x351,*(undefined4 *)(in_ECX[0x351] + 4));
  FUN_00aef15c(in_ECX[0x351],0x14);
  FUN_006a8850();
  ExceptionList = local_10;
  return;
}

