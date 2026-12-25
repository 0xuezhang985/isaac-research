
/* WARNING: Removing unreachable block (ram,0x00928e87) */
/* WARNING: Removing unreachable block (ram,0x00928e8e) */
/* WARNING: Removing unreachable block (ram,0x00928e93) */
/* WARNING: Removing unreachable block (ram,0x00928eab) */

void FUN_009282e0(void)

{
  int in_ECX;
  uint uVar1;
  uint *puVar2;
  undefined4 local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  undefined1 local_c [7];
  undefined1 local_5;
  
  (**(code **)(**(int **)(in_ECX + 4) + 0x1c))(&DAT_00b7ab6c,1,0x10);
  (**(code **)(**(int **)(in_ECX + 4) + 0x1c))((uint *)(in_ECX + 0xf84),4,1);
  local_28 = *(uint *)(in_ECX + 0xf84);
  FUN_00683410(&local_28,4);
  local_14 = 1;
  local_18 = 0x282;
  local_10 = 0x282;
  (**(code **)(**(int **)(in_ECX + 4) + 0x1c))(&local_14,4,1);
  local_28 = local_14;
  FUN_00683410(&local_28,4);
  (**(code **)(**(int **)(in_ECX + 4) + 0x1c))(&local_18,4,1);
  local_28 = local_18;
  FUN_00683410(&local_28,4);
  (**(code **)(**(int **)(in_ECX + 4) + 0x1c))(&local_10,4,1);
  local_28 = local_10;
  FUN_00683410(&local_28,4);
  uVar1 = 0;
  if (local_10 != 0) {
    do {
      local_5 = *(char *)(in_ECX + 0x38 + uVar1) != '\0';
      (**(code **)(**(int **)(in_ECX + 4) + 0x1c))(&local_5,1,1);
      local_c[0] = local_5;
      FUN_00683410(local_c,1);
      uVar1 = uVar1 + 1;
    } while (uVar1 < local_10);
  }
  local_14 = 2;
  local_18 = 0x82c;
  local_10 = 0x20b;
  (**(code **)(**(int **)(in_ECX + 4) + 0x1c))(&local_14,4,1);
  local_28 = local_14;
  FUN_00683410(&local_28,4);
  (**(code **)(**(int **)(in_ECX + 4) + 0x1c))(&local_18,4,1);
  local_28 = local_18;
  FUN_00683410(&local_28,4);
  (**(code **)(**(int **)(in_ECX + 4) + 0x1c))(&local_10,4,1);
  local_28 = local_10;
  FUN_00683410(&local_28,4);
  uVar1 = 0;
  if (local_10 != 0) {
    puVar2 = (uint *)(in_ECX + 700);
    do {
      (**(code **)(**(int **)(in_ECX + 4) + 0x1c))(puVar2,4,1);
      local_28 = *puVar2;
      FUN_00683410(&local_28,4);
      uVar1 = uVar1 + 1;
      puVar2 = puVar2 + 1;
    } while (uVar1 < local_10);
  }
  local_14 = 3;
  local_18 = 0x38;
  local_10 = 0xe;
  (**(code **)(**(int **)(in_ECX + 4) + 0x1c))(&local_14,4,1);
  local_28 = local_14;
  FUN_00683410(&local_28,4);
  (**(code **)(**(int **)(in_ECX + 4) + 0x1c))(&local_18,4,1);
  local_28 = local_18;
  FUN_00683410(&local_28,4);
  (**(code **)(**(int **)(in_ECX + 4) + 0x1c))(&local_10,4,1);
  local_28 = local_10;
  FUN_00683410(&local_28,4);
  uVar1 = 0;
  if (local_10 != 0) {
    puVar2 = (uint *)(in_ECX + 0xdc8);
    do {
      (**(code **)(**(int **)(in_ECX + 4) + 0x1c))(puVar2,4,1);
      local_28 = *puVar2;
      FUN_00683410(&local_28,4);
      uVar1 = uVar1 + 1;
      puVar2 = puVar2 + 1;
    } while (uVar1 < local_10);
  }
  local_14 = 4;
  local_18 = 0xb74;
  local_10 = 0x2dd;
  (**(code **)(**(int **)(in_ECX + 4) + 0x1c))(&local_14,4,1);
  local_28 = local_14;
  FUN_00683410(&local_28,4);
  (**(code **)(**(int **)(in_ECX + 4) + 0x1c))(&local_18,4,1);
  local_28 = local_18;
  FUN_00683410(&local_28,4);
  (**(code **)(**(int **)(in_ECX + 4) + 0x1c))(&local_10,4,1);
  local_28 = local_10;
  FUN_00683410(&local_28,4);
  uVar1 = 0;
  if (local_10 != 0) {
    do {
      local_5 = *(char *)(in_ECX + 0xae8 + uVar1) != '\0';
      (**(code **)(**(int **)(in_ECX + 4) + 0x1c))(&local_5,1,1);
      local_c[0] = local_5;
      FUN_00683410(local_c,1);
      uVar1 = uVar1 + 1;
    } while (uVar1 < local_10);
  }
  local_14 = 5;
  local_18 = 0x1c;
  local_10 = 7;
  (**(code **)(**(int **)(in_ECX + 4) + 0x1c))(&local_14,4,1);
  local_28 = local_14;
  FUN_00683410(&local_28,4);
  (**(code **)(**(int **)(in_ECX + 4) + 0x1c))(&local_18,4,1);
  local_28 = local_18;
  FUN_00683410(&local_28,4);
  (**(code **)(**(int **)(in_ECX + 4) + 0x1c))(&local_10,4,1);
  local_28 = local_10;
  FUN_00683410(&local_28,4);
  uVar1 = 0;
  if (local_10 != 0) {
    do {
      local_5 = *(char *)(in_ECX + 0xe00 + uVar1) != '\0';
      (**(code **)(**(int **)(in_ECX + 4) + 0x1c))(&local_5,1,1);
      local_c[0] = local_5;
      FUN_00683410(local_c,1);
      uVar1 = uVar1 + 1;
    } while (uVar1 < local_10);
  }
  local_14 = 6;
  local_18 = 0x1a0;
  local_10 = 0x68;
  (**(code **)(**(int **)(in_ECX + 4) + 0x1c))(&local_14,4,1);
  local_28 = local_14;
  FUN_00683410(&local_28,4);
  (**(code **)(**(int **)(in_ECX + 4) + 0x1c))(&local_18,4,1);
  local_28 = local_18;
  FUN_00683410(&local_28,4);
  (**(code **)(**(int **)(in_ECX + 4) + 0x1c))(&local_10,4,1);
  local_28 = local_10;
  FUN_00683410(&local_28,4);
  uVar1 = 0;
  if (local_10 != 0) {
    do {
      local_5 = *(char *)(in_ECX + 0xe07 + uVar1) != '\0';
      (**(code **)(**(int **)(in_ECX + 4) + 0x1c))(&local_5,1,1);
      local_c[0] = local_5;
      FUN_00683410(local_c,1);
      uVar1 = uVar1 + 1;
    } while (uVar1 < local_10);
  }
  local_14 = 7;
  local_18 = 0xb8;
  local_10 = 0x2e;
  (**(code **)(**(int **)(in_ECX + 4) + 0x1c))(&local_14,4,1);
  local_28 = local_14;
  FUN_00683410(&local_28,4);
  (**(code **)(**(int **)(in_ECX + 4) + 0x1c))(&local_18,4,1);
  local_28 = local_18;
  FUN_00683410(&local_28,4);
  (**(code **)(**(int **)(in_ECX + 4) + 0x1c))(&local_10,4,1);
  local_28 = local_10;
  FUN_00683410(&local_28,4);
  uVar1 = 0;
  if (local_10 != 0) {
    do {
      local_5 = *(char *)(in_ECX + 0xe6f + uVar1) != '\0';
      (**(code **)(**(int **)(in_ECX + 4) + 0x1c))(&local_5,1,1);
      local_c[0] = local_5;
      FUN_00683410(local_c,1);
      uVar1 = uVar1 + 1;
    } while (uVar1 < local_10);
  }
  local_14 = 8;
  local_18 = 0x6c;
  local_10 = 0x1b;
  (**(code **)(**(int **)(in_ECX + 4) + 0x1c))(&local_14,4,1);
  local_28 = local_14;
  FUN_00683410(&local_28,4);
  (**(code **)(**(int **)(in_ECX + 4) + 0x1c))(&local_18,4,1);
  local_28 = local_18;
  FUN_00683410(&local_28,4);
  (**(code **)(**(int **)(in_ECX + 4) + 0x1c))(&local_10,4,1);
  local_28 = local_10;
  FUN_00683410(&local_28,4);
  uVar1 = 0;
  if (local_10 != 0) {
    puVar2 = (uint *)(in_ECX + 0xea0);
    do {
      local_20 = *puVar2;
      (**(code **)(**(int **)(in_ECX + 4) + 0x1c))(&local_20,4,1);
      local_28 = local_20;
      FUN_00683410(&local_28,4);
      uVar1 = uVar1 + 1;
      puVar2 = puVar2 + 1;
    } while (uVar1 < local_10);
  }
  local_14 = 9;
  local_18 = 8;
  local_10 = 2;
  (**(code **)(**(int **)(in_ECX + 4) + 0x1c))(&local_14,4,1);
  local_28 = local_14;
  FUN_00683410(&local_28,4);
  (**(code **)(**(int **)(in_ECX + 4) + 0x1c))(&local_18,4,1);
  local_28 = local_18;
  FUN_00683410(&local_28,4);
  (**(code **)(**(int **)(in_ECX + 4) + 0x1c))(&local_10,4,1);
  local_28 = local_10;
  FUN_00683410(&local_28,4);
  uVar1 = 0;
  if (local_10 != 0) {
    puVar2 = (uint *)(in_ECX + 0xf0c);
    do {
      local_20 = *puVar2;
      (**(code **)(**(int **)(in_ECX + 4) + 0x1c))(&local_20,4,1);
      local_28 = local_20;
      FUN_00683410(&local_28,4);
      uVar1 = uVar1 + 1;
      puVar2 = puVar2 + 1;
    } while (uVar1 < local_10);
  }
  local_14 = 10;
  local_18 = 0x140;
  local_10 = 0x50;
  (**(code **)(**(int **)(in_ECX + 4) + 0x1c))(&local_14,4,1);
  local_28 = local_14;
  FUN_00683410(&local_28,4);
  (**(code **)(**(int **)(in_ECX + 4) + 0x1c))(&local_18,4,1);
  local_28 = local_18;
  FUN_00683410(&local_28,4);
  (**(code **)(**(int **)(in_ECX + 4) + 0x1c))(&local_10,4,1);
  local_28 = local_10;
  FUN_00683410(&local_28,4);
  uVar1 = 0;
  if (local_10 != 0) {
    do {
      local_5 = *(char *)(in_ECX + 0xf14 + uVar1) != '\0';
      (**(code **)(**(int **)(in_ECX + 4) + 0x1c))(&local_5,1,1);
      local_c[0] = local_5;
      FUN_00683410(local_c,1);
      uVar1 = uVar1 + 1;
    } while (uVar1 < local_10);
  }
  local_10 = *(int *)(in_ECX + 0xf68) +
             *(int *)(in_ECX + 0xf78) + *(int *)(in_ECX + 0xf80) + *(int *)(in_ECX + 0xf70);
  local_14 = 0xb;
  local_18 = local_10 * 4;
  (**(code **)(**(int **)(in_ECX + 4) + 0x1c))(&local_14,4,1);
  local_28 = local_14;
  FUN_00683410(&local_28,4);
  (**(code **)(**(int **)(in_ECX + 4) + 0x1c))(&local_18,4,1);
  local_28 = local_18;
  FUN_00683410(&local_28,4);
  local_24 = 4;
  (**(code **)(**(int **)(in_ECX + 4) + 0x1c))(&local_24,4,1);
  local_28 = local_24;
  FUN_00683410(&local_28,4);
  local_1c = 4;
  (**(code **)(**(int **)(in_ECX + 4) + 0x1c))(&local_1c,4,1);
  local_28 = local_1c;
  FUN_00683410(&local_28,4);
  local_20 = *(int *)(in_ECX + 0xf80) << 2;
  (**(code **)(**(int **)(in_ECX + 4) + 0x1c))(&local_20,4,1);
  local_28 = local_20;
  FUN_00683410(&local_28,4);
  local_28 = **(int **)(in_ECX + 0xf7c);
  if ((int *)local_28 != *(int **)(in_ECX + 0xf7c)) {
    do {
      uVar1 = local_28;
      puVar2 = (uint *)(local_28 + 0x10);
      (**(code **)(**(int **)(in_ECX + 4) + 0x1c))(puVar2,4,1);
      local_2c = *puVar2;
      FUN_00683410(&local_2c,4);
      (**(code **)(**(int **)(in_ECX + 4) + 0x1c))((uint *)(uVar1 + 0x14),4,1);
      local_2c = *(uint *)(uVar1 + 0x14);
      FUN_00683410(&local_2c,4);
      std::
      _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
      ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                    *)&local_28);
    } while (local_28 != *(uint *)(in_ECX + 0xf7c));
  }
  local_1c = 2;
  (**(code **)(**(int **)(in_ECX + 4) + 0x1c))(&local_1c,4,1);
  local_2c = local_1c;
  FUN_00683410(&local_2c,4);
  local_20 = *(int *)(in_ECX + 0xf70) << 2;
  (**(code **)(**(int **)(in_ECX + 4) + 0x1c))(&local_20,4,1);
  local_2c = local_20;
  FUN_00683410(&local_2c,4);
  local_28 = **(int **)(in_ECX + 0xf6c);
  if ((int *)local_28 != *(int **)(in_ECX + 0xf6c)) {
    do {
      uVar1 = local_28;
      puVar2 = (uint *)(local_28 + 0x10);
      (**(code **)(**(int **)(in_ECX + 4) + 0x1c))(puVar2,4,1);
      local_2c = *puVar2;
      FUN_00683410(&local_2c,4);
      (**(code **)(**(int **)(in_ECX + 4) + 0x1c))((uint *)(uVar1 + 0x14),4,1);
      local_2c = *(uint *)(uVar1 + 0x14);
      FUN_00683410(&local_2c,4);
      std::
      _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
      ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                    *)&local_28);
    } while (local_28 != *(uint *)(in_ECX + 0xf6c));
  }
  local_1c = 3;
  (**(code **)(**(int **)(in_ECX + 4) + 0x1c))(&local_1c,4,1);
  local_2c = local_1c;
  FUN_00683410(&local_2c,4);
  local_20 = *(int *)(in_ECX + 0xf78) << 2;
  (**(code **)(**(int **)(in_ECX + 4) + 0x1c))(&local_20,4,1);
  local_2c = local_20;
  FUN_00683410(&local_2c,4);
  local_28 = **(int **)(in_ECX + 0xf74);
  if ((int *)local_28 != *(int **)(in_ECX + 0xf74)) {
    do {
      uVar1 = local_28;
      puVar2 = (uint *)(local_28 + 0x10);
      (**(code **)(**(int **)(in_ECX + 4) + 0x1c))(puVar2,4,1);
      local_2c = *puVar2;
      FUN_00683410(&local_2c,4);
      (**(code **)(**(int **)(in_ECX + 4) + 0x1c))((uint *)(uVar1 + 0x14),4,1);
      local_2c = *(uint *)(uVar1 + 0x14);
      FUN_00683410(&local_2c,4);
      std::
      _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
      ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                    *)&local_28);
    } while (local_28 != *(uint *)(in_ECX + 0xf74));
  }
  local_1c = 1;
  (**(code **)(**(int **)(in_ECX + 4) + 0x1c))(&local_1c,4,1);
  local_2c = local_1c;
  FUN_00683410(&local_2c,4);
  local_20 = *(int *)(in_ECX + 0xf68) << 2;
  (**(code **)(**(int **)(in_ECX + 4) + 0x1c))(&local_20,4,1);
  local_2c = local_20;
  FUN_00683410(&local_2c,4);
  local_28 = **(int **)(in_ECX + 0xf64);
  if ((int *)local_28 != *(int **)(in_ECX + 0xf64)) {
    do {
      uVar1 = local_28;
      puVar2 = (uint *)(local_28 + 0x10);
      (**(code **)(**(int **)(in_ECX + 4) + 0x1c))(puVar2,4,1);
      local_2c = *puVar2;
      FUN_00683410(&local_2c,4);
      (**(code **)(**(int **)(in_ECX + 4) + 0x1c))((uint *)(uVar1 + 0x14),4,1);
      local_2c = *(uint *)(uVar1 + 0x14);
      FUN_00683410(&local_2c,4);
      std::
      _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
      ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                    *)&local_28);
    } while (local_28 != *(uint *)(in_ECX + 0xf64));
  }
  puVar2 = (uint *)(in_ECX + 0xf88);
  *puVar2 = *puVar2 + 1;
  (**(code **)(**(int **)(in_ECX + 4) + 0x1c))(puVar2,4,1);
  local_2c = *puVar2;
  FUN_00683410(&local_2c,4);
  local_30 = 0xfedcba76;
  (**(code **)(**(int **)(in_ECX + 4) + 0x1c))(&local_30,4,1);
  return;
}

