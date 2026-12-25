/* Static decompiler output; not original source. Address 0x00694f00 */

undefined4 * FUN_00694f00(undefined4 *param_1,int param_2)

{
  int *piVar1;
  int *in_ECX;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00af9a1e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  local_8 = 0;
  local_14 = *(int *)*in_ECX;
  if ((int *)local_14 != (int *)*in_ECX) {
    do {
      piVar1 = (int *)(local_14 + 0x18);
      if (*piVar1 == param_2) {
        if (param_1[1] == param_1[2]) {
          FUN_0069deb0(param_1[1],piVar1);
        }
        else {
          FUN_0069f560(piVar1);
          param_1[1] = param_1[1] + 0x168;
        }
      }
      std::
      _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
      ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                    *)&local_14);
    } while (local_14 != *in_ECX);
  }
  ExceptionList = local_10;
  return param_1;
}

