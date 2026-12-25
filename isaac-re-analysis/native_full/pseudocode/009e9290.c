/* Static decompiler output; not original source. Address 0x009e9290 */

void FUN_009e9290(void)

{
  int *piVar1;
  int iVar2;
  undefined1 *in_ECX;
  
  piVar1 = (int *)(in_ECX + 0x54);
  *(undefined8 *)(in_ECX + 0xc) = 0x900000005;
  *(undefined4 *)(in_ECX + 8) = 0xaa17414f;
  *(undefined4 *)(in_ECX + 0x14) = 7;
  *piVar1 = 0;
  *(undefined4 *)(in_ECX + 0x58) = 0;
  iVar2 = FUN_00a0f4c0(0x14);
  *(int *)iVar2 = iVar2;
  *(int *)(iVar2 + 4) = iVar2;
  *(int *)(iVar2 + 8) = iVar2;
  *(undefined2 *)(iVar2 + 0xc) = 0x101;
  *piVar1 = iVar2;
  *(undefined4 *)(in_ECX + 4) = 0;
  *in_ECX = 0;
  iVar2 = *piVar1;
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (piVar1,*(undefined4 *)(iVar2 + 4));
  *(int *)(iVar2 + 4) = iVar2;
  *(int *)iVar2 = iVar2;
  *(int *)(iVar2 + 8) = iVar2;
  *(undefined4 *)(in_ECX + 0x58) = 0;
  return;
}

