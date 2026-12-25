/* Static decompiler output; not original source. Address 0x009e9430 */

void FUN_009e9430(undefined1 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 *in_ECX;
  
  if (in_ECX != param_1) {
    *in_ECX = *param_1;
    *(undefined4 *)(in_ECX + 4) = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(in_ECX + 0x50) = *(undefined4 *)(param_1 + 0x50);
    piVar1 = (int *)(in_ECX + 0x54);
    if (piVar1 != (int *)(param_1 + 0x54)) {
      iVar2 = *piVar1;
      FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
                (piVar1,*(undefined4 *)(iVar2 + 4));
      *(int *)(iVar2 + 4) = iVar2;
      *(int *)iVar2 = iVar2;
      *(int *)(iVar2 + 8) = iVar2;
      *(undefined4 *)(in_ECX + 0x58) = 0;
      FUN_00709280(param_1 + 0x54,param_1);
    }
    uVar3 = *(undefined4 *)(param_1 + 0xc);
    uVar4 = *(undefined4 *)(param_1 + 0x10);
    uVar5 = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 *)(in_ECX + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(in_ECX + 0xc) = uVar3;
    *(undefined4 *)(in_ECX + 0x10) = uVar4;
    *(undefined4 *)(in_ECX + 0x14) = uVar5;
    uVar3 = *(undefined4 *)(param_1 + 0x1c);
    uVar4 = *(undefined4 *)(param_1 + 0x20);
    uVar5 = *(undefined4 *)(param_1 + 0x24);
    *(undefined4 *)(in_ECX + 0x18) = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(in_ECX + 0x1c) = uVar3;
    *(undefined4 *)(in_ECX + 0x20) = uVar4;
    *(undefined4 *)(in_ECX + 0x24) = uVar5;
    uVar3 = *(undefined4 *)(param_1 + 0x2c);
    uVar4 = *(undefined4 *)(param_1 + 0x30);
    uVar5 = *(undefined4 *)(param_1 + 0x34);
    *(undefined4 *)(in_ECX + 0x28) = *(undefined4 *)(param_1 + 0x28);
    *(undefined4 *)(in_ECX + 0x2c) = uVar3;
    *(undefined4 *)(in_ECX + 0x30) = uVar4;
    *(undefined4 *)(in_ECX + 0x34) = uVar5;
    uVar3 = *(undefined4 *)(param_1 + 0x3c);
    uVar4 = *(undefined4 *)(param_1 + 0x40);
    uVar5 = *(undefined4 *)(param_1 + 0x44);
    *(undefined4 *)(in_ECX + 0x38) = *(undefined4 *)(param_1 + 0x38);
    *(undefined4 *)(in_ECX + 0x3c) = uVar3;
    *(undefined4 *)(in_ECX + 0x40) = uVar4;
    *(undefined4 *)(in_ECX + 0x44) = uVar5;
    *(undefined8 *)(in_ECX + 0x48) = *(undefined8 *)(param_1 + 0x48);
  }
  return;
}

