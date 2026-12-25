/* Static decompiler output; not original source. Address 0x0091cb10 */

int FUN_0091cb10(void)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  int iVar3;
  undefined4 *local_8;
  
  puVar2 = DAT_00c7987c;
  if (in_ECX != 2) {
    local_8 = (undefined4 *)*DAT_00c7987c;
    iVar1 = 0;
    while (local_8 != puVar2) {
      iVar3 = iVar1 + 1;
      if (local_8[6] != in_ECX) {
        iVar3 = iVar1;
      }
      std::
      _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
      ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                    *)&local_8);
      iVar1 = iVar3;
    }
    return iVar1;
  }
  return DAT_00c79880;
}

