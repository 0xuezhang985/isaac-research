/* Static decompiler output; not original source. Address 0x0091b130 */

/* WARNING: Removing unreachable block (ram,0x0091b43b) */
/* WARNING: Removing unreachable block (ram,0x0091b44a) */
/* WARNING: Removing unreachable block (ram,0x0091b45a) */
/* WARNING: Removing unreachable block (ram,0x0091b4b4) */

void FUN_0091b130(int param_1,undefined4 *param_2)

{
  int iVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *in_ECX;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  undefined4 *local_44;
  uint local_3c;
  undefined4 local_38;
  int local_34;
  undefined4 *local_30;
  undefined4 local_2c;
  undefined4 *local_28;
  undefined4 *local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0a0f5;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  local_24 = in_ECX;
  (**(code **)(in_ECX[0x12] + 0xc))(0,0,DAT_00bf93b4 ^ (uint)&stack0xfffffff0);
  iVar9 = *(int *)(param_1 + 0xf68);
  iVar1 = *(int *)(param_1 + 0xf70);
  (**(code **)(in_ECX[8] + 8))();
  (**(code **)(in_ECX[8] + 4))((iVar9 + iVar1) * 8 + 0x994,0xffffffff);
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  FUN_0091b580(param_1 + 0x38,0x282);
  piVar11 = local_24 + 0x12;
  (**(code **)(*piVar11 + 0x1c))(param_1 + 700,1,0x82c);
  FUN_0091b580(param_1 + 0xae8,0x2dd);
  (**(code **)(*piVar11 + 0x1c))(param_1 + 0xdc8,1,0x38);
  FUN_0091b580(param_1 + 0xe00,7);
  FUN_0091b580(param_1 + 0xe07,0x68);
  (**(code **)(*piVar11 + 0x1c))(param_1 + 0xea0,1,0x6c);
  FUN_0091b580(param_1 + 0xe6f,0x2e);
  local_28 = (undefined4 *)0x0;
  local_44 = (undefined4 *)0x0;
  local_30 = (undefined4 *)0x0;
  local_14 = 0;
  local_3c = *(uint *)(param_1 + 0xf68);
  iVar9 = **(int **)(param_1 + 0xf64);
  local_34 = iVar9;
  if (local_3c != 0) {
    if (0x1fffffff < local_3c) {
      FUN_00415bc0();
      goto LAB_0091b508;
    }
    FUN_00752900(local_3c);
  }
  local_30 = (undefined4 *)0x0;
  puVar7 = (undefined4 *)0x0;
  if (iVar9 != *(int *)(param_1 + 0xf64)) {
    do {
      local_28 = *(undefined4 **)(iVar9 + 0x14);
      local_2c = *(undefined4 *)(iVar9 + 0x10);
      if (local_44 == local_30) {
        FUN_005cc510(local_44,&local_2c);
        local_30 = (undefined4 *)0x0;
      }
      else {
        *local_44 = local_2c;
        local_44[1] = local_28;
        local_44 = local_44 + 2;
      }
      std::
      _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
      ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                    *)&local_34);
      iVar9 = local_34;
      puVar7 = local_44;
    } while (local_34 != *(int *)(param_1 + 0xf64));
  }
  puVar6 = local_24;
  local_28 = (undefined4 *)0x0;
  local_3c = (int)puVar7 >> 3;
  (**(code **)(local_24[0x12] + 0x1c))(&local_3c,1,4);
  if (local_3c != 0) {
    (**(code **)(puVar6[0x12] + 0x1c))(local_28,1,local_3c << 3);
  }
  local_14 = 0xffffffff;
  if (local_28 != (undefined4 *)0x0) {
    uVar8 = ((int)local_30 - (int)local_28 >> 3) * 8;
    puVar7 = local_28;
    if (0xfff < uVar8) {
      puVar7 = *(undefined4 **)((int)local_28 + -4);
      uVar8 = uVar8 + 0x23;
      if (0x1f < ((int)local_28 - (int)puVar7) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(puVar7,uVar8);
  }
  local_34 = 0;
  local_28 = (undefined4 *)0x0;
  local_44 = (undefined4 *)0x0;
  local_14 = 1;
  uVar8 = *(uint *)(param_1 + 0xf70);
  uVar10 = **(uint **)(param_1 + 0xf6c);
  local_3c = uVar10;
  if (uVar8 != 0) {
    if (0x1fffffff < uVar8) {
LAB_0091b508:
      FUN_00415bc0();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    FUN_00752900(uVar8);
  }
  local_28 = (undefined4 *)0x0;
  local_34 = 0;
  if (uVar10 != *(uint *)(param_1 + 0xf6c)) {
    do {
      local_34 = *(undefined4 *)(uVar10 + 0x14);
      local_38 = *(undefined4 *)(uVar10 + 0x10);
      if (local_28 == (undefined4 *)0x0) {
        FUN_005cc510(0,&local_38);
      }
      else {
        *local_28 = local_38;
        local_28[1] = local_34;
        local_44 = local_28 + 2;
      }
      local_28 = local_44;
      std::
      _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
      ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                    *)&local_3c);
      uVar10 = local_3c;
    } while (local_3c != *(uint *)(param_1 + 0xf6c));
  }
  local_30 = (undefined4 *)((int)local_28 >> 3);
  (**(code **)(local_24[0x12] + 0x1c))(&local_30,1,4);
  if (local_30 != (undefined4 *)0x0) {
    (**(code **)(local_24[0x12] + 0x1c))(0,1,(int)local_30 << 3);
  }
  local_14 = 0xffffffff;
  (**(code **)(local_24[0x12] + 0xc))(0,2);
  uVar3 = param_2[1];
  uVar4 = param_2[2];
  uVar5 = param_2[3];
  *local_24 = *param_2;
  local_24[1] = uVar3;
  local_24[2] = uVar4;
  local_24[3] = uVar5;
  uVar3 = param_2[5];
  uVar4 = param_2[6];
  uVar5 = param_2[7];
  local_24[4] = param_2[4];
  local_24[5] = uVar3;
  local_24[6] = uVar4;
  local_24[7] = uVar5;
  (**(code **)(local_24[0x12] + 0x1c))(local_24,1,0x20);
  ExceptionList = local_1c;
  return;
}

