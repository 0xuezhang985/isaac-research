/* Static decompiler output; not original source. Address 0x009dc750 */

void FUN_009dc750(void)

{
  char cVar1;
  uint uVar2;
  int in_ECX;
  undefined4 extraout_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0f610;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  FUN_00709150(in_ECX);
  FUN_00709150(extraout_ECX);
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            ((undefined4 *)(in_ECX + 0x28),*(undefined4 *)(*(int *)(in_ECX + 0x28) + 4));
  FUN_00aef15c(*(undefined4 *)(in_ECX + 0x28),0x18,uVar2);
  FID_conflict__Tidy();
  local_8 = 0;
  if (*(int **)(in_ECX + 0x18) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(in_ECX + 0x18) + 0xc))();
    if ((cVar1 != '\0') && (DAT_00c71644 != (code *)0x0)) {
      (*DAT_00c71644)(in_ECX + 0x14);
    }
  }
  local_8 = 1;
  if (*(int **)(in_ECX + 0x10) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(in_ECX + 0x10) + 0xc))();
    if ((cVar1 != '\0') && (DAT_00c71644 != (code *)0x0)) {
      (*DAT_00c71644)(in_ECX + 0xc);
    }
  }
  FID_conflict__Tidy();
  ExceptionList = local_10;
  return;
}

