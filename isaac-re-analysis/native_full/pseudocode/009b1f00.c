/* Static decompiler output; not original source. Address 0x009b1f00 */

void FUN_009b1f00(undefined1 *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 *in_ECX;
  
  *in_ECX = *param_1;
  *(undefined4 *)(in_ECX + 4) = *(undefined4 *)(param_1 + 4);
  uVar2 = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(in_ECX + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(in_ECX + 0xc) = uVar2;
  uVar2 = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(in_ECX + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(in_ECX + 0x14) = uVar2;
  *(undefined4 *)(in_ECX + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(in_ECX + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(in_ECX + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(in_ECX + 0x24) = *(undefined4 *)(param_1 + 0x24);
  uVar2 = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(in_ECX + 0x28) = *(undefined4 *)(param_1 + 0x28);
  piVar1 = (int *)(in_ECX + 0x30);
  *(undefined4 *)(in_ECX + 0x2c) = uVar2;
  if (piVar1 != (int *)(param_1 + 0x30)) {
    iVar3 = *piVar1;
    FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
              (piVar1,*(undefined4 *)(iVar3 + 4));
    *(int *)(iVar3 + 4) = iVar3;
    *(int *)iVar3 = iVar3;
    *(int *)(iVar3 + 8) = iVar3;
    *(undefined4 *)(in_ECX + 0x34) = 0;
    uVar2 = *(undefined4 *)(in_ECX + 0x30);
    *(undefined4 *)(in_ECX + 0x30) = *(undefined4 *)(param_1 + 0x30);
    *(undefined4 *)(param_1 + 0x30) = uVar2;
    uVar2 = *(undefined4 *)(in_ECX + 0x34);
    *(undefined4 *)(in_ECX + 0x34) = *(undefined4 *)(param_1 + 0x34);
    *(undefined4 *)(param_1 + 0x34) = uVar2;
  }
  *(undefined4 *)(in_ECX + 0x38) = *(undefined4 *)(param_1 + 0x38);
  in_ECX[0x3c] = param_1[0x3c];
  *(undefined4 *)(in_ECX + 0x40) = *(undefined4 *)(param_1 + 0x40);
  in_ECX[0x44] = param_1[0x44];
  return;
}

