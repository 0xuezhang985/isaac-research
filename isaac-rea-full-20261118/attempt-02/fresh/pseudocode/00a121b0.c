/* Static decompiler output; not original source. Address 0x00a121b0 */

void FUN_00a121b0(int param_1)

{
  int iVar1;
  int iVar2;
  int local_8;
  
  iVar2 = param_1;
  if (param_1 != 0) {
    (**(code **)(DAT_00c37990 + 0xc))(0xffffffff);
    iVar1 = *(int *)(iVar2 + 0x48);
    local_8 = iVar1;
    FUN_00a12280(&param_1,&local_8);
    if (param_1 != DAT_00c37988) {
      do {
        if (*(int *)(*(int *)(param_1 + 0x14) + 0x48) != iVar1) break;
        if (*(int *)(param_1 + 0x14) == iVar2) {
          FUN_00414d60(&param_1,param_1);
          break;
        }
        std::
        _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
        ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                      *)&param_1);
      } while (param_1 != DAT_00c37988);
    }
    (**(code **)(DAT_00c37990 + 0x10))();
  }
  return;
}

