/* Static decompiler output; not original source. Address 0x008f5960 */

void FUN_008f5960(void)

{
  int iVar1;
  int *in_ECX;
  int *piVar2;
  int *piVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af5df0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00407f10(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  FUN_008f7dd0();
  FUN_008f7e20();
  piVar3 = (int *)*in_ECX;
  if (piVar3 != (int *)in_ECX[1]) {
    do {
      iVar1 = *piVar3;
      if (iVar1 != 0) {
        local_8 = 0;
        _eh_vector_destructor_iterator_((void *)(iVar1 + 0x100),0x114,0xd,FUN_00408170);
        piVar2 = (int *)(iVar1 + 0xec);
        FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
                  ((undefined4 *)(iVar1 + 0xf4),*(undefined4 *)(*(int *)(iVar1 + 0xf4) + 4));
        FUN_00aef15c(*(undefined4 *)(iVar1 + 0xf4),0x18);
        FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
                  (piVar2,*(undefined4 *)(*piVar2 + 4));
        FUN_00aef15c(*piVar2,0x18);
        FUN_00498f80();
        FUN_004147f0();
        FUN_0040d040();
        FUN_0040d040();
        FUN_0040d040();
        FUN_0040d040();
        FUN_0040d040();
        FUN_0040d040();
        FUN_0040d040();
        FUN_0040d040();
        FUN_0040d040();
        local_8 = 0xffffffff;
        FUN_00aef15c(iVar1,0xf04);
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 != (int *)in_ECX[1]);
    piVar3 = (int *)*in_ECX;
  }
  in_ECX[1] = (int)piVar3;
  FUN_008fc570();
  ExceptionList = local_10;
  return;
}

