/* Static decompiler output; not original source. Address 0x008fd750 */

void FUN_008fd750(void)

{
  int iVar1;
  char *in_ECX;
  
  if (*in_ECX != '\0') {
    FUN_00a112c0(4,"Attempting to enter network asynchronous section while one is already active.\n"
                );
    return;
  }
  *in_ECX = '\0';
  in_ECX[0xc] = '\0';
  iVar1 = *(int *)(in_ECX + 4);
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (in_ECX + 4,*(undefined4 *)(iVar1 + 4));
  *(int *)(iVar1 + 4) = iVar1;
  *(int *)iVar1 = iVar1;
  *(int *)(iVar1 + 8) = iVar1;
  in_ECX[8] = '\0';
  in_ECX[9] = '\0';
  in_ECX[10] = '\0';
  in_ECX[0xb] = '\0';
  *in_ECX = '\x01';
  in_ECX[0xc] = '\0';
  return;
}

