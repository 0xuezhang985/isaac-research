/* Static decompiler output; not original source. Address 0x00918870 */

void FUN_00918870(void)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int extraout_ECX;
  undefined4 extraout_ECX_00;
  uint *puVar9;
  uint uVar10;
  undefined4 local_54;
  int local_4c;
  int local_44;
  int local_40;
  int local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int *local_20;
  undefined4 *local_1c;
  int local_18;
  undefined1 local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar8 = DAT_00c7169c;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b09e9d;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  uVar10 = 1;
  FUN_00a58040(0);
  local_8 = 0;
  local_18 = **(int **)(iVar8 + 0x4c448);
  if ((int *)local_18 != *(int **)(iVar8 + 0x4c448)) {
    do {
      iVar6 = local_18;
      iVar3 = (**(code **)(*(int *)(local_18 + 0x48) + 4))(uVar2);
      iVar4 = (**(code **)(*(int *)(iVar6 + 0x7c) + 4))();
      iVar5 = (**(code **)(*(int *)(iVar6 + 0xb0) + 4))();
      iVar6 = (**(code **)(*(int *)(iVar6 + 0xe4) + 4))();
      uVar10 = uVar10 + iVar3 + iVar4 + iVar5 + 0x18 + iVar6;
      std::
      _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
      ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                    *)&local_18);
    } while (local_18 != *(int *)(iVar8 + 0x4c448));
  }
  if ((uint)(local_44 - local_4c) < uVar10) {
    if (0x7fffffff < uVar10) {
      FUN_00415bc0();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    FUN_00a2c860(uVar10);
  }
  local_11 = *(undefined1 *)(iVar8 + 0x4c44c);
  (**(code **)(local_30 + 0x1c))(&local_11,1,1);
  local_18 = **(int **)(iVar8 + 0x4c448);
  if ((int *)local_18 != *(int **)(iVar8 + 0x4c448)) {
    do {
      iVar6 = local_18;
      local_2c = *(undefined4 *)(local_18 + 0x10);
      local_28 = *(undefined4 *)(local_18 + 0x14);
      (**(code **)(local_30 + 0x1c))(&local_2c,8,1);
      local_11 = *(undefined1 *)(iVar6 + 0x18);
      (**(code **)(local_30 + 0x1c))(&local_11,1,1);
      local_11 = *(undefined1 *)(iVar6 + 0x1c);
      (**(code **)(local_30 + 0x1c))(&local_11,1,1);
      uVar2 = (**(code **)(*(int *)(iVar6 + 0x48) + 4))();
      local_1c = (undefined4 *)(uVar2 & 0xffff);
      (**(code **)(local_30 + 0x1c))(&local_1c,2,1);
      iVar3 = (**(code **)(*(int *)(iVar6 + 0x48) + 4))();
      if (iVar3 != 0) {
        uVar7 = (**(code **)(*(int *)(iVar6 + 0x48) + 4))();
        iVar3 = *(int *)(iVar6 + 0x38);
        if (iVar3 == 0) {
          iVar3 = *(int *)(iVar6 + 0x2c);
        }
        FUN_00a583e0(iVar3,1,uVar7);
      }
      local_11 = *(undefined1 *)(iVar6 + 0x4c);
      (**(code **)(local_30 + 0x1c))(&local_11,1,1);
      local_11 = *(undefined1 *)(iVar6 + 0x50);
      (**(code **)(local_30 + 0x1c))(&local_11,1,1);
      uVar2 = (**(code **)(*(int *)(iVar6 + 0x7c) + 4))();
      local_1c = (undefined4 *)(uVar2 & 0xffff);
      (**(code **)(local_30 + 0x1c))(&local_1c,2,1);
      iVar3 = (**(code **)(*(int *)(iVar6 + 0x7c) + 4))();
      if (iVar3 != 0) {
        uVar7 = (**(code **)(*(int *)(iVar6 + 0x7c) + 4))();
        iVar3 = *(int *)(iVar6 + 0x6c);
        if (iVar3 == 0) {
          iVar3 = *(int *)(iVar6 + 0x60);
        }
        FUN_00a583e0(iVar3,1,uVar7);
      }
      local_11 = *(undefined1 *)(iVar6 + 0x80);
      (**(code **)(local_30 + 0x1c))(&local_11,1,1);
      local_11 = *(undefined1 *)(iVar6 + 0x84);
      (**(code **)(local_30 + 0x1c))(&local_11,1,1);
      uVar2 = (**(code **)(*(int *)(iVar6 + 0xb0) + 4))();
      local_1c = (undefined4 *)(uVar2 & 0xffff);
      (**(code **)(local_30 + 0x1c))(&local_1c,2,1);
      iVar3 = (**(code **)(*(int *)(iVar6 + 0xb0) + 4))();
      if (iVar3 != 0) {
        uVar7 = (**(code **)(*(int *)(iVar6 + 0xb0) + 4))();
        iVar3 = *(int *)(iVar6 + 0xa0);
        if (iVar3 == 0) {
          iVar3 = *(int *)(iVar6 + 0x94);
        }
        FUN_00a583e0(iVar3,1,uVar7);
      }
      local_11 = *(undefined1 *)(iVar6 + 0xb4);
      (**(code **)(local_30 + 0x1c))(&local_11,1,1);
      local_11 = *(undefined1 *)(iVar6 + 0xb8);
      (**(code **)(local_30 + 0x1c))(&local_11,1,1);
      uVar2 = (**(code **)(*(int *)(iVar6 + 0xe4) + 4))();
      local_1c = (undefined4 *)(uVar2 & 0xffff);
      (**(code **)(local_30 + 0x1c))(&local_1c,2,1);
      iVar3 = (**(code **)(*(int *)(iVar6 + 0xe4) + 4))();
      if (iVar3 != 0) {
        uVar7 = (**(code **)(*(int *)(iVar6 + 0xe4) + 4))();
        iVar3 = *(int *)(iVar6 + 0xd4);
        if (iVar3 == 0) {
          iVar3 = *(int *)(iVar6 + 200);
        }
        FUN_00a583e0(iVar3,1,uVar7);
      }
      std::
      _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
      ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                    *)&local_18);
    } while (local_18 != *(int *)(iVar8 + 0x4c448));
  }
  iVar8 = FUN_00a0f4e0();
  if (local_40 != 0) {
    local_4c = local_40;
  }
  if (DAT_00c7de54 == (undefined4 *)0x0) {
    local_1c = (undefined4 *)FUN_00a0f4c0(0x14);
    local_40 = extraout_ECX;
    if (local_1c == (undefined4 *)0x0) {
      DAT_00c7de54 = (undefined4 *)0x0;
    }
    else {
      *local_1c = 0;
      local_1c[1] = 0;
      local_1c[3] = 0;
      DAT_00c7de54 = local_1c;
    }
  }
  FUN_00a89ba0(local_40);
  uVar7 = FUN_00a89de0(iVar8,local_54,local_4c,local_54,extraout_ECX_00);
  (**(code **)(*local_20 + 4))(0,0xffffffff);
  local_11 = 7;
  (**(code **)(local_20[10] + 0x1c))(&local_11,1,1);
  (**(code **)(local_20[10] + 0x1c))(&local_20,4,1);
  (**(code **)(local_20[10] + 0x1c))(iVar8,1,uVar7);
  if (iVar8 != 0) {
    if (DAT_00c7de78 == 0) {
      puVar9 = &DAT_00c7f618;
    }
    else {
      puVar9 = (uint *)(DAT_00c7de78 + 0x30);
    }
    uVar10 = *(uint *)(iVar8 + -4);
    uVar2 = *puVar9;
    *puVar9 = *puVar9 - uVar10;
    puVar9[1] = puVar9[1] - (uint)(uVar2 < uVar10);
    free((void *)(iVar8 + -4));
  }
  FUN_007dcd30();
  ExceptionList = local_10;
  return;
}

