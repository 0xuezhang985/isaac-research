/* Static decompiler output; not original source. Address 0x006a8fa0 */

undefined1 FUN_006a8fa0(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  uint in_ECX;
  undefined1 uVar5;
  undefined1 local_28 [8];
  int local_20;
  int local_1c;
  undefined4 local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar2 = param_1;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afa3ed;
  local_10 = ExceptionList;
  if (param_1 == 0) {
    return 0;
  }
  if (param_1 == in_ECX) {
    return 1;
  }
  local_1c = 0;
  local_18 = 0;
  ExceptionList = &local_10;
  local_1c = FUN_00a0f4c0(0x18,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  *(int *)local_1c = local_1c;
  *(int *)(local_1c + 4) = local_1c;
  *(int *)(local_1c + 8) = local_1c;
  *(undefined2 *)(local_1c + 0xc) = 0x101;
  local_8 = 0;
  uVar1 = *(uint *)(in_ECX + 0x3bc);
  while (param_1 = uVar1, uVar1 != 0) {
    if (uVar1 == uVar2) goto LAB_006a9133;
    _Find_lower_bound<>(local_28,&param_1);
    if (((*(char *)(local_20 + 0xd) == '\0') && (*(uint *)(local_20 + 0x10) <= uVar1)) &&
       (local_20 != local_1c)) break;
    puVar4 = (undefined1 *)FUN_006b7d20(&param_1);
    *puVar4 = 1;
    uVar1 = *(uint *)(param_1 + 0x3bc);
  }
  iVar3 = local_1c;
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (&local_1c,*(undefined4 *)(local_1c + 4));
  *(int *)(iVar3 + 4) = iVar3;
  *(int *)iVar3 = iVar3;
  *(int *)(iVar3 + 8) = iVar3;
  uVar1 = *(uint *)(in_ECX + 0x3c8);
  local_18 = 0;
  while (param_1 = uVar1, uVar1 != 0) {
    if (uVar1 == uVar2) goto LAB_006a9133;
    _Find_lower_bound<>(local_28,&param_1);
    if (((*(char *)(local_20 + 0xd) == '\0') && (*(uint *)(local_20 + 0x10) <= uVar1)) &&
       (local_20 != local_1c)) break;
    puVar4 = (undefined1 *)FUN_006b7d20(&param_1);
    *puVar4 = 1;
    uVar1 = *(uint *)(param_1 + 0x3c8);
  }
  uVar5 = 0;
LAB_006a90ff:
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (&local_1c,*(undefined4 *)(local_1c + 4));
  FUN_00aef15c(local_1c,0x18);
  ExceptionList = local_10;
  return uVar5;
LAB_006a9133:
  uVar5 = 1;
  goto LAB_006a90ff;
}

