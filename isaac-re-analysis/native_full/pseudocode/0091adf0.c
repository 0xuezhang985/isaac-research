/* Static decompiler output; not original source. Address 0x0091adf0 */

void FUN_0091adf0(uint param_1)

{
  int *piVar1;
  undefined4 uVar2;
  code *pcVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  int in_ECX;
  uint uVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;
  undefined4 *local_28;
  undefined4 local_24;
  int *local_20;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0a0b5;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  piVar1 = (int *)(in_ECX + 0x48);
  (**(code **)(*(int *)(in_ECX + 0x48) + 0xc))(0,0,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  uVar4 = param_1;
  FUN_0091b650(param_1 + 0x38,0x282);
  (**(code **)(*piVar1 + 0x14))(uVar4 + 700,1,0x82c);
  FUN_0091b650(uVar4 + 0xae8,0x2dd);
  (**(code **)(*piVar1 + 0x14))(uVar4 + 0xdc8,1,0x38);
  FUN_0091b650(uVar4 + 0xe00,7);
  FUN_0091b650(uVar4 + 0xe07,0x68);
  (**(code **)(*piVar1 + 0x14))(uVar4 + 0xea0,1,0x6c);
  FUN_0091b650(uVar4 + 0xe6f,0x2e);
  iVar6 = *(int *)(uVar4 + 0xf64);
  puVar10 = (undefined4 *)(uVar4 + 0xf64);
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (puVar10,*(undefined4 *)(iVar6 + 4));
  *(int *)(iVar6 + 4) = iVar6;
  *(int *)iVar6 = iVar6;
  *(int *)(iVar6 + 8) = iVar6;
  *(undefined4 *)(uVar4 + 0xf68) = 0;
  local_14 = 0;
  (**(code **)(*piVar1 + 0x14))(&local_14,1,4);
  local_18 = 0;
  if (local_14 != 0) {
    do {
      uVar8 = local_18;
      local_20 = (int *)0xffffffff;
      local_1c = 0xffffffff;
      (**(code **)(*piVar1 + 0x14))(&local_20,1,8);
      FUN_004288a0(&local_34,&local_20);
      if ((*(char *)(local_2c + 0xd) != '\0') ||
         (iVar6 = local_2c, (int)local_20 < *(int *)(local_2c + 0x10))) {
        if (*(int *)(uVar4 + 0xf68) == 0xaaaaaaa) goto LAB_0091b0e5;
        uVar2 = *puVar10;
        local_8 = 0;
        local_24 = 0;
        local_28 = puVar10;
        puVar5 = (undefined4 *)FUN_00a0f4c0(0x18);
        local_8 = 0xffffffff;
        local_24 = 0;
        puVar5[4] = local_20;
        puVar5[5] = 0;
        *puVar5 = uVar2;
        puVar5[1] = uVar2;
        puVar5[2] = uVar2;
        *(undefined2 *)(puVar5 + 3) = 0;
        iVar6 = FUN_00415bd0(local_34,local_30,puVar5);
        uVar8 = local_18;
      }
      local_18 = uVar8 + 1;
      *(undefined4 *)(iVar6 + 0x14) = local_1c;
    } while (local_18 < local_14);
  }
  uVar4 = param_1;
  piVar9 = (int *)(param_1 + 0xf6c);
  iVar6 = *piVar9;
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (piVar9,*(undefined4 *)(iVar6 + 4));
  *(int *)(iVar6 + 4) = iVar6;
  *(int *)iVar6 = iVar6;
  *(int *)(iVar6 + 8) = iVar6;
  *(undefined4 *)(uVar4 + 0xf70) = 0;
  param_1 = 0;
  (**(code **)(*piVar1 + 0x14))(&param_1,1,4);
  local_18 = 0;
  if (param_1 != 0) {
    do {
      uVar8 = local_18;
      local_28 = (undefined4 *)0xffffffff;
      local_24 = 0xffffffff;
      (**(code **)(*piVar1 + 0x14))(&local_28,1,8);
      FUN_004288a0(&local_34,&local_28);
      if ((*(char *)(local_2c + 0xd) != '\0') ||
         (iVar6 = local_2c, (int)local_28 < *(int *)(local_2c + 0x10))) {
        if (*(int *)(uVar4 + 0xf70) == 0xaaaaaaa) {
LAB_0091b0e5:
          FUN_004170d0();
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
        iVar6 = *piVar9;
        local_8 = 1;
        local_1c = 0;
        local_20 = piVar9;
        piVar7 = (int *)FUN_00a0f4c0(0x18);
        local_8 = 0xffffffff;
        local_1c = 0;
        piVar7[4] = (int)local_28;
        piVar7[5] = 0;
        *piVar7 = iVar6;
        piVar7[1] = iVar6;
        piVar7[2] = iVar6;
        *(undefined2 *)(piVar7 + 3) = 0;
        iVar6 = FUN_00415bd0(local_34,local_30,piVar7);
        uVar8 = local_18;
      }
      local_18 = uVar8 + 1;
      *(undefined4 *)(iVar6 + 0x14) = local_24;
    } while (local_18 < param_1);
  }
  (**(code **)(*piVar1 + 0xc))(0,2);
  ExceptionList = local_10;
  return;
}

