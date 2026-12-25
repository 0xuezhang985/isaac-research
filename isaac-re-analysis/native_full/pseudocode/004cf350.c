/* Static decompiler output; not original source. Address 0x004cf350 */

void FUN_004cf350(void)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = *in_ECX;
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (in_ECX,*(undefined4 *)(iVar1 + 4));
  *(int *)(iVar1 + 4) = iVar1;
  *(int *)iVar1 = iVar1;
  *(int *)(iVar1 + 8) = iVar1;
  in_ECX[1] = 0;
  return;
}

