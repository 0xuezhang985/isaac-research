/* Static decompiler output; not original source. Address 0x0090c560 */

void FUN_0090c560(void)

{
  code *pcVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  int in_ECX;
  uint uVar5;
  undefined4 *local_3c;
  undefined4 *local_38;
  undefined4 *local_34;
  undefined4 *local_30;
  undefined4 **local_2c;
  int local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b09198;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  uVar5 = *(uint *)(in_ECX + 0x106c);
  local_3c = (undefined4 *)0x0;
  local_38 = (undefined4 *)0x0;
  local_34 = (undefined4 *)0x0;
  puVar4 = local_38;
  local_28 = in_ECX;
  puVar3 = &stack0xfffffffc;
  if (uVar5 != 0) {
    local_24 = uVar5;
    if (0x3333333 < uVar5) {
      FUN_00415bc0(DAT_00bf93b4 ^ (uint)&stack0xfffffff0);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    puStack_20 = &stack0xfffffffc;
    puVar4 = (undefined4 *)FUN_0040cf00();
    local_34 = puVar4 + uVar5 * 0x14;
    local_2c = &local_3c;
    local_14._1_3_ = 0;
    local_3c = puVar4;
    local_38 = puVar4;
    for (; puVar3 = puStack_20, local_24 != 0; local_24 = local_24 - 1) {
      local_14._0_1_ = 1;
      local_30 = puVar4;
      FUN_00a58040(0);
      local_14._0_1_ = 2;
      (**(code **)(puVar4[8] + 8))();
      (**(code **)(puVar4[8] + 4))(0,0xffffffff);
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[2] = 0;
      puVar4[3] = 0;
      puVar4[4] = 0;
      puVar4[5] = 0;
      puVar4[6] = 0;
      puVar4[7] = 0;
      puVar4 = puVar4 + 0x14;
    }
  }
  puStack_20 = puVar3;
  local_38 = puVar4;
  iVar2 = local_28;
  local_14 = 3;
  local_24 = **(int **)(local_28 + 0x1068);
  if ((int *)local_24 != *(int **)(local_28 + 0x1068)) {
    do {
      FUN_0091b0f0(local_24 + 0x18,local_24 + 0x10);
      std::
      _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
      ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                    *)&local_24);
    } while (local_24 != *(int *)(iVar2 + 0x1068));
  }
  FUN_0091a450(local_28 + 0x1018);
  if (local_3c != (undefined4 *)0x0) {
    FUN_00915c20(local_3c);
    uVar5 = (((int)local_34 - (int)local_3c) / 0x50) * 0x50;
    puVar4 = local_3c;
    if (0xfff < uVar5) {
      puVar4 = (undefined4 *)local_3c[-1];
      uVar5 = uVar5 + 0x23;
      if (0x1f < (uint)((int)local_3c + (-4 - (int)puVar4))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(puVar4,uVar5);
  }
  ExceptionList = local_1c;
  return;
}

