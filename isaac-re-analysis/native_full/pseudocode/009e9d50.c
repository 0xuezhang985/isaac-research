/* Static decompiler output; not original source. Address 0x009e9d50 */

void FUN_009e9d50(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 local_8;
  
  if (param_1 < 0x50) {
    iVar1 = (int)param_1 * 8;
    piVar2 = *(int **)(iVar1 + DAT_00c798c4);
    param_1 = (int *)*piVar2;
    if (param_1 != piVar2) {
      do {
        local_8 = *(undefined4 *)((int)param_1 + 0x10);
        FUN_008725f0(&local_8);
        std::
        _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
        ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                      *)&param_1);
      } while (param_1 != (int *)*(int *)(iVar1 + DAT_00c798c4));
    }
  }
  return;
}

