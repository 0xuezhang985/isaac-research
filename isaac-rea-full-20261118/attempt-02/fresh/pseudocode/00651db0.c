/* Static decompiler output; not original source. Address 0x00651db0 */

void FUN_00651db0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 local_8;
  
  local_8 = param_2;
  std::
  _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
  ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                *)&local_8);
  uVar1 = FUN_00415d20(param_2);
  FUN_00aef15c(uVar1,0x18);
  *param_1 = local_8;
  return;
}

