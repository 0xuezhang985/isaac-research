/* Static decompiler output; not original source. Address 0x00a78940 */

void FUN_00a78940(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int local_c;
  int local_8;
  
  (**(code **)(*(int *)(in_ECX + 0x38) + 0xc))(0xffffffff);
  FUN_00a799d0();
  *(undefined4 *)*(undefined4 *)(in_ECX + 0x30) = *(undefined4 *)(in_ECX + 0x30);
  *(int *)(*(int *)(in_ECX + 0x30) + 4) = *(int *)(in_ECX + 0x30);
  *(undefined4 *)(in_ECX + 0x34) = 0;
  (**(code **)(*(int *)(in_ECX + 0x38) + 0x10))();
  (**(code **)(*(int *)(in_ECX + 0x10) + 0xc))(0xffffffff);
  local_c = **(int **)(in_ECX + 8);
  if ((int *)local_c != *(int **)(in_ECX + 8)) {
    do {
      iVar1 = *(int *)(local_c + 0x18);
      iVar2 = *(int *)(iVar1 + 0x2c);
      FUN_00a59be0(iVar1 + 0x2c,*(undefined4 *)(iVar2 + 4));
      *(int *)(iVar2 + 4) = iVar2;
      *(int *)iVar2 = iVar2;
      *(int *)(iVar2 + 8) = iVar2;
      *(undefined4 *)(iVar1 + 0x30) = 0;
      local_8 = **(int **)(iVar1 + 0x38);
      if ((int *)local_8 != *(int **)(iVar1 + 0x38)) {
        do {
          *(undefined1 *)(local_8 + 0x28) = 1;
          std::
          _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
          ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                        *)&local_8);
        } while (local_8 != *(int *)(iVar1 + 0x38));
      }
      std::
      _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
      ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                    *)&local_c);
    } while (local_c != *(int *)(in_ECX + 8));
  }
  (**(code **)(*(int *)(in_ECX + 0x10) + 0x10))();
  return;
}

