/* Static decompiler output; not original source. Address 0x0091e730 */

void FUN_0091e730(void)

{
  int *in_ECX;
  int *piVar1;
  int *local_8;
  
  FUN_0040ccd0(&DAT_00b1a4ec,0);
  FUN_00a55d60();
  piVar1 = (int *)*in_ECX;
  local_8 = (int *)*piVar1;
  if (local_8 != piVar1) {
    do {
      FUN_00a55d60();
      std::
      _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
      ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                    *)&local_8);
      piVar1 = (int *)*in_ECX;
    } while (local_8 != piVar1);
  }
  FUN_0091fb10(in_ECX,piVar1[1]);
  piVar1[1] = (int)piVar1;
  *piVar1 = (int)piVar1;
  piVar1[2] = (int)piVar1;
  in_ECX[1] = 0;
  return;
}

