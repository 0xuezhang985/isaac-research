/* Static decompiler output; not original source. Address 0x00a23020 */

void FUN_00a23020(void)

{
  int *piVar1;
  int in_ECX;
  int *piVar2;
  int *piVar3;
  int local_8;
  
  local_8 = **(int **)(in_ECX + 8);
  if ((int *)local_8 != *(int **)(in_ECX + 8)) {
    do {
      piVar1 = *(int **)(local_8 + 0x14);
      if (((*(byte *)(piVar1 + 3) & 1) != 0) &&
         (piVar2 = *(int **)piVar1[0xe], piVar2 != (int *)piVar1[0xe])) {
        do {
          piVar3 = piVar2 + 3;
          *(char *)piVar3 = (char)*piVar3 + -1;
          if ((char)*piVar3 == '\0') {
            (**(code **)(*piVar1 + 8))(piVar2[2],0);
            piVar3 = (int *)*piVar2;
            *(int **)piVar2[1] = piVar3;
            *(int *)(*piVar2 + 4) = piVar2[1];
            piVar1[0xf] = piVar1[0xf] + -1;
            FUN_00aef15c(piVar2,0x10);
          }
          else {
            piVar3 = (int *)*piVar2;
          }
          piVar2 = piVar3;
        } while (piVar3 != (int *)piVar1[0xe]);
      }
      std::
      _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
      ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                    *)&local_8);
    } while (local_8 != *(int *)(in_ECX + 8));
  }
  return;
}

