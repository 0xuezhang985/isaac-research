/* Static decompiler output; not original source. Address 0x0091c7e0 */

undefined4 FUN_0091c7e0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int in_ECX;
  undefined4 in_EDX;
  
  if (DAT_00bf9438 != 1) {
    return 0;
  }
  FUN_0091c770();
  iVar1 = DAT_00c7987c;
  DAT_00bf943c = param_2;
  DAT_00c79878 = param_1;
  DAT_00bf9438 = 0;
  DAT_00c79874 = in_EDX;
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (&DAT_00c7987c,*(undefined4 *)(DAT_00c7987c + 4));
  *(int *)(iVar1 + 4) = iVar1;
  *(int *)iVar1 = iVar1;
  *(int *)(iVar1 + 8) = iVar1;
  DAT_00bf9430 = in_ECX * 0x1e;
  DAT_00bf9434 = param_3;
  DAT_00c79880 = 0;
  return 1;
}

