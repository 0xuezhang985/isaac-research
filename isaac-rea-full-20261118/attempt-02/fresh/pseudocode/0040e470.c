/* Static decompiler output; not original source. Address 0x0040e470 */

void FUN_0040e470(void)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  int *local_14;
  
  local_14 = (int *)*DAT_00c78ee0;
  piVar3 = DAT_00c78ee0;
  if (local_14 != DAT_00c78ee0) {
    do {
      piVar1 = local_14;
      if (local_14[0x14] == 0) {
        FUN_00a112c0(1,"AnmCache: Clear %u.\n",local_14[4]);
        FUN_0040d850();
        local_14 = piVar1;
        std::
        _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
        ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                      *)&local_14);
        uVar2 = FUN_00415d20(piVar1);
        FUN_0040d040();
        FUN_00aef15c(uVar2,0x54);
        piVar3 = DAT_00c78ee0;
      }
      else {
        std::
        _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
        ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                      *)&local_14);
      }
    } while (local_14 != piVar3);
  }
  return;
}

