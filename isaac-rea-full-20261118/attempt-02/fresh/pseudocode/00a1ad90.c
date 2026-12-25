/* Static decompiler output; not original source. Address 0x00a1ad90 */

void FUN_00a1ad90(void)

{
  uint *puVar1;
  void *pvVar2;
  int iVar3;
  undefined1 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b11230;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(int *)(in_ECX + 0x28) != 0) {
    local_8 = 0;
    FUN_00a648b0(0,0,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
    *(undefined4 *)(in_ECX + 0x28) = 0;
  }
  local_8 = 0xffffffff;
  pvVar2 = *(void **)(in_ECX + 0x3c);
  if (pvVar2 != (void *)0x0) {
    puVar1 = (uint *)((int)pvVar2 + -4);
    local_8 = 1;
    _eh_vector_destructor_iterator_(pvVar2,8,*puVar1,FUN_0040c440);
    FUN_00aef15c(puVar1,*puVar1 * 8 + 4);
    *(undefined4 *)(in_ECX + 0x3c) = 0;
  }
  iVar3 = *(int *)(in_ECX + 0x40);
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (in_ECX + 0x40,*(undefined4 *)(iVar3 + 4));
  *(int *)(iVar3 + 4) = iVar3;
  *(int *)iVar3 = iVar3;
  *(int *)(iVar3 + 8) = iVar3;
  *(undefined4 *)(in_ECX + 0x44) = 0;
  *in_ECX = 0;
  *(undefined4 *)(in_ECX + 0x24) = 0;
  *(undefined4 *)(in_ECX + 0x38) = 0;
  ExceptionList = local_10;
  return;
}

