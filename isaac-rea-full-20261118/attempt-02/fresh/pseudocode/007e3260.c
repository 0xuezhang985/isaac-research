/* Static decompiler output; not original source. Address 0x007e3260 */

void FUN_007e3260(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x748);
  *(undefined4 *)(in_ECX + 0x20) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x28) = 0;
  *(undefined2 *)(in_ECX + 0x72c) = 0;
  *(undefined4 *)(in_ECX + 0x730) = DAT_00c7b640;
  uVar3 = DAT_00c7b644;
  *(undefined4 *)(in_ECX + 0x73c) = 0;
  *(undefined4 *)(in_ECX + 0x740) = 0;
  *(undefined4 *)(in_ECX + 0x744) = 0;
  uVar2 = *(undefined4 *)(iVar1 + 4);
  *(undefined4 *)(in_ECX + 0x734) = uVar3;
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (in_ECX + 0x748,uVar2);
  *(int *)(iVar1 + 4) = iVar1;
  *(int *)iVar1 = iVar1;
  *(int *)(iVar1 + 8) = iVar1;
  *(undefined4 *)(in_ECX + 0x74c) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0xffffffff;
  *(undefined1 *)(in_ECX + 0x738) = 0;
  *(undefined4 *)(in_ECX + 4) = DAT_00c7b640;
  *(undefined4 *)(in_ECX + 8) = DAT_00c7b644;
  *(undefined4 *)(in_ECX + 0xc) = DAT_00c7b640;
  *(undefined4 *)(in_ECX + 0x10) = DAT_00c7b644;
  return;
}

