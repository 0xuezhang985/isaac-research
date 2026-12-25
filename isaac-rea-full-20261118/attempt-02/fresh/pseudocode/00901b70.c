/* Static decompiler output; not original source. Address 0x00901b70 */

void FUN_00901b70(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  *(undefined4 *)(in_ECX + 0x380) = 0;
  *(undefined4 *)(in_ECX + 900) = 0;
  *(undefined4 *)(in_ECX + 0x388) = 0;
  *(undefined4 *)(in_ECX + 0x38c) = 0;
  *(undefined4 *)(in_ECX + 0x3c0) = 0;
  *(undefined4 *)(in_ECX + 0x390) = DAT_00c7b640;
  *(undefined4 *)(in_ECX + 0x394) = DAT_00c7b644;
  *(undefined4 *)(in_ECX + 0x398) = DAT_00c7b640;
  *(undefined4 *)(in_ECX + 0x39c) = DAT_00c7b644;
  iVar1 = *(int *)(in_ECX + 0x3bc);
  *(undefined4 *)(in_ECX + 0x3c4) = 0x3c;
  *(undefined4 *)(in_ECX + 0x3d0) = 0;
  *(undefined1 *)(in_ECX + 0x3d4) = 0;
  if (iVar1 != 0) {
    FUN_0041c7d0();
    FUN_00aef15c(iVar1,0x18);
    *(undefined4 *)(in_ECX + 0x3bc) = 0;
  }
  iVar1 = *(int *)(in_ECX + 0x3a0);
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (in_ECX + 0x3a0,*(undefined4 *)(iVar1 + 4));
  *(int *)(iVar1 + 4) = iVar1;
  *(int *)iVar1 = iVar1;
  *(int *)(iVar1 + 8) = iVar1;
  *(undefined4 *)(in_ECX + 0x3a4) = 0;
  iVar1 = *(int *)(in_ECX + 0x3ac);
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            ((int *)(in_ECX + 0x3ac),*(undefined4 *)(iVar1 + 4));
  *(int *)(iVar1 + 4) = iVar1;
  *(int *)iVar1 = iVar1;
  *(int *)(iVar1 + 8) = iVar1;
  *(undefined4 *)(in_ECX + 0x3b0) = 0;
  iVar1 = *(int *)(in_ECX + 0x3dc);
  iVar2 = *(int *)(in_ECX + 0x3d8);
  if (iVar2 != iVar1) {
    do {
      FUN_0040d040();
      iVar2 = iVar2 + 0x18;
    } while (iVar2 != iVar1);
    iVar2 = *(int *)(in_ECX + 0x3d8);
  }
  *(int *)(in_ECX + 0x3dc) = iVar2;
  FUN_00902dc0();
  return;
}

