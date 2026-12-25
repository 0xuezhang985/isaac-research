/* Static decompiler output; not original source. Address 0x00840670 */

void FUN_00840670(void)

{
  char cVar1;
  int in_ECX;
  undefined4 extraout_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b02a60;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00840f70(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  FUN_00407f10();
  FUN_00709150(extraout_ECX);
  *(undefined1 *)(in_ECX + 8) = 0;
  FUN_00a1ad90();
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            ((undefined4 *)(in_ECX + 0x1e8),*(undefined4 *)(*(int *)(in_ECX + 0x1e8) + 4));
  FUN_00aef15c(*(undefined4 *)(in_ECX + 0x1e8),0x18);
  FUN_004b3950();
  FUN_00a1ad90();
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            ((undefined4 *)(in_ECX + 0x19c),*(undefined4 *)(*(int *)(in_ECX + 0x19c) + 4));
  FUN_00aef15c(*(undefined4 *)(in_ECX + 0x19c),0x18);
  FUN_004b3950();
  local_8 = 0;
  FUN_00407f10();
  FUN_004087a0();
  FUN_004087a0();
  FUN_0040d040();
  FUN_0040d040();
  local_8 = 1;
  if (*(int **)(in_ECX + 0x1c) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(in_ECX + 0x1c) + 0xc))();
    if ((cVar1 != '\0') && (DAT_00c71644 != (code *)0x0)) {
      (*DAT_00c71644)(in_ECX + 0x18);
    }
  }
  ExceptionList = local_10;
  return;
}

