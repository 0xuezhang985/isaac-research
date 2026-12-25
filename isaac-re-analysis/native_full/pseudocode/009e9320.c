/* Static decompiler output; not original source. Address 0x009e9320 */

undefined1 * FUN_009e9320(undefined1 *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined1 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0fb50;
  local_10 = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  piVar1 = (int *)(in_ECX + 0x54);
  *(undefined8 *)(in_ECX + 0xc) = 0x900000005;
  *(undefined4 *)(in_ECX + 8) = 0xaa17414f;
  *(undefined4 *)(in_ECX + 0x14) = 7;
  *piVar1 = 0;
  *(undefined4 *)(in_ECX + 0x58) = 0;
  iVar6 = FUN_00a0f4c0(0x14,uVar5);
  *(int *)iVar6 = iVar6;
  *(int *)(iVar6 + 4) = iVar6;
  *(int *)(iVar6 + 8) = iVar6;
  *(undefined2 *)(iVar6 + 0xc) = 0x101;
  *piVar1 = iVar6;
  local_8 = 0;
  *in_ECX = *param_1;
  *(undefined4 *)(in_ECX + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(in_ECX + 0x50) = *(undefined4 *)(param_1 + 0x50);
  if (piVar1 != (int *)(param_1 + 0x54)) {
    iVar6 = *piVar1;
    FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
              (piVar1,*(undefined4 *)(iVar6 + 4));
    *(int *)(iVar6 + 4) = iVar6;
    *(int *)iVar6 = iVar6;
    *(int *)(iVar6 + 8) = iVar6;
    *(undefined4 *)(in_ECX + 0x58) = 0;
    FUN_00709280(param_1 + 0x54,param_1);
  }
  uVar2 = *(undefined4 *)(param_1 + 0xc);
  uVar3 = *(undefined4 *)(param_1 + 0x10);
  uVar4 = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(in_ECX + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(in_ECX + 0xc) = uVar2;
  *(undefined4 *)(in_ECX + 0x10) = uVar3;
  *(undefined4 *)(in_ECX + 0x14) = uVar4;
  uVar2 = *(undefined4 *)(param_1 + 0x1c);
  uVar3 = *(undefined4 *)(param_1 + 0x20);
  uVar4 = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(in_ECX + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(in_ECX + 0x1c) = uVar2;
  *(undefined4 *)(in_ECX + 0x20) = uVar3;
  *(undefined4 *)(in_ECX + 0x24) = uVar4;
  uVar2 = *(undefined4 *)(param_1 + 0x2c);
  uVar3 = *(undefined4 *)(param_1 + 0x30);
  uVar4 = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(in_ECX + 0x28) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(in_ECX + 0x2c) = uVar2;
  *(undefined4 *)(in_ECX + 0x30) = uVar3;
  *(undefined4 *)(in_ECX + 0x34) = uVar4;
  uVar2 = *(undefined4 *)(param_1 + 0x3c);
  uVar3 = *(undefined4 *)(param_1 + 0x40);
  uVar4 = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)(in_ECX + 0x38) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(in_ECX + 0x3c) = uVar2;
  *(undefined4 *)(in_ECX + 0x40) = uVar3;
  *(undefined4 *)(in_ECX + 0x44) = uVar4;
  *(undefined8 *)(in_ECX + 0x48) = *(undefined8 *)(param_1 + 0x48);
  ExceptionList = local_10;
  return in_ECX;
}

