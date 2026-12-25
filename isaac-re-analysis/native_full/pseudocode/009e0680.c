/* Static decompiler output; not original source. Address 0x009e0680 */

void FUN_009e0680(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *in_ECX;
  int local_c [2];
  
  if (DAT_00c7f600 == 0) {
    local_c[0] = *(int *)in_ECX[1];
    if ((int *)local_c[0] != (int *)in_ECX[1]) {
      DAT_00c7f600 = 1;
      do {
        FUN_009e01b0(*(undefined4 *)(local_c[0] + 0x10),*in_ECX,param_1,param_2,param_3,param_4);
        std::
        _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
        ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                      *)local_c);
      } while (local_c[0] != in_ECX[1]);
      DAT_00c7f600 = DAT_00c7f600 + -1;
      return;
    }
  }
  return;
}

