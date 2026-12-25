/* Static decompiler output; not original source. Address 0x0073fa20 */

void FUN_0073fa20(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int in_ECX;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  uint *puVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined2 *local_38;
  undefined2 *local_34;
  undefined4 *local_30;
  undefined4 *local_2c;
  undefined4 *local_28;
  undefined4 *local_24;
  int *local_20;
  undefined4 *local_1c;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afda61;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(int *)(*(int *)ThreadLocalStoragePointer + 0xc) < DAT_00c8108c) {
    FUN_00aef29d(&DAT_00c8108c,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
    if (DAT_00c8108c == -1) {
      local_8 = 0;
      FUN_006ef590();
      _atexit(FUN_00b15b30);
      local_8 = 0xffffffff;
      FUN_00aef253(&DAT_00c8108c);
    }
  }
  if (*(uint *)(in_ECX + 0x1830c) < 3) {
    local_1c = (undefined4 *)(in_ECX + 0x16e04);
    puVar9 = (undefined4 *)(in_ECX + 0x16e2c);
    local_20 = (int *)(in_ECX + 0x16dfc);
    piVar6 = (int *)(in_ECX + 0x16e60);
    local_24 = (undefined4 *)(in_ECX + 0x16e48);
    piVar5 = (int *)(in_ECX + 0x16e54);
    local_28 = (undefined4 *)(in_ECX + 0x16e44);
    local_2c = (undefined4 *)(in_ECX + 0x16e4c);
    local_30 = (undefined4 *)(in_ECX + 0x16e50);
    local_34 = (undefined2 *)(in_ECX + 0x16e9a);
    local_38 = (undefined2 *)(in_ECX + 0x16e98);
    local_14 = (int *)(in_ECX + 0x16e6c);
    piVar2 = (int *)(in_ECX + 0x16e74);
    puVar7 = (uint *)(in_ECX + 0x16e30);
  }
  else {
    local_1c = &DAT_00c810a8;
    local_14 = &DAT_00c81110;
    puVar9 = &DAT_00c810d0;
    local_20 = &DAT_00c810a0;
    piVar2 = &DAT_00c81118;
    local_24 = &DAT_00c810ec;
    piVar6 = &DAT_00c81104;
    local_28 = &DAT_00c810e8;
    piVar5 = &DAT_00c810f8;
    local_2c = &DAT_00c810f0;
    puVar7 = &DAT_00c810d4;
    local_30 = &DAT_00c810f4;
    local_34 = &DAT_00c8113e;
    local_38 = &DAT_00c8113c;
  }
  uVar4 = 0;
  do {
    *(undefined4 *)(uVar4 + *piVar5) = 0;
    uVar4 = uVar4 + 0x20;
  } while (uVar4 < 0x3800);
  *puVar7 = *puVar7 & 0xfffffffe;
  *puVar9 = 0;
  iVar1 = piVar6[1];
  iVar8 = *piVar6;
  if (iVar8 != iVar1) {
    do {
      FUN_004d6ee0();
      iVar8 = iVar8 + 0x78;
    } while (iVar8 != iVar1);
    iVar8 = *piVar6;
  }
  piVar6[1] = iVar8;
  iVar1 = *local_14;
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (local_14,*(undefined4 *)(iVar1 + 4));
  *(int *)(iVar1 + 4) = iVar1;
  *(int *)iVar1 = iVar1;
  *(int *)(iVar1 + 8) = iVar1;
  local_14[1] = 0;
  iVar1 = piVar2[1];
  iVar8 = *piVar2;
  if (iVar8 != iVar1) {
    do {
      FUN_004d6ee0();
      iVar8 = iVar8 + 0x78;
    } while (iVar8 != iVar1);
    iVar8 = *piVar2;
  }
  piVar2[1] = iVar8;
  *local_1c = *(undefined4 *)(param_1 + 0x38);
  *local_20 = param_1;
  uVar3 = FUN_006eef60();
  *local_24 = uVar3;
  uVar3 = FUN_006eef60();
  *local_28 = uVar3;
  uVar3 = FUN_006eef60();
  *local_2c = uVar3;
  uVar3 = FUN_006eef60();
  *local_30 = uVar3;
  *local_34 = 0xffff;
  *local_38 = 0xffff;
  FUN_006fd7c0(0xfffffffd,0xffffffff,0,0,0xffffffff);
  ExceptionList = local_10;
  return;
}

