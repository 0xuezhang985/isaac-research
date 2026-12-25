/* Static decompiler output; not original source. Address 0x0042bd70 */

void FUN_0042bd70(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int in_ECX;
  
  iVar2 = (int)param_1;
  *(undefined4 *)((int)param_1 + 0x1fde4) = *(undefined4 *)((int)param_1 + 0x1fde0);
  param_1 = (int *)**(int **)(in_ECX + 0x20);
  if (param_1 != *(int **)(in_ECX + 0x20)) {
    do {
      puVar1 = *(undefined4 **)(iVar2 + 0x1fde4);
      if (puVar1 == *(undefined4 **)(iVar2 + 0x1fde8)) {
        FUN_0042c920(puVar1,(undefined4 *)((int)param_1 + 0x10));
      }
      else {
        *puVar1 = *(undefined4 *)((int)param_1 + 0x10);
        *(int *)(iVar2 + 0x1fde4) = *(int *)(iVar2 + 0x1fde4) + 4;
      }
      std::
      _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
      ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                    *)&param_1);
    } while (param_1 != (int *)*(int *)(in_ECX + 0x20));
  }
  return;
}

