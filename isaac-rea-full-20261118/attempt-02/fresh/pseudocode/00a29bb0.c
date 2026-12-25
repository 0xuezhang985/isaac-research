/* Static decompiler output; not original source. Address 0x00a29bb0 */

void FUN_00a29bb0(int *param_1)

{
  int iVar1;
  int iVar2;
  _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
  _Var3;
  char cVar4;
  int *piVar5;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar2 = DAT_00c79a58;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af0cf0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (DAT_00c79a58 != 0) {
    (**(code **)(*(int *)(DAT_00c79a58 + 0x38) + 0xc))
              (0xffffffff,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
    _Var3 = param_1._0_1_;
    piVar5 = (int *)**(int **)(iVar2 + 0x30);
    if (piVar5 != *(int **)(iVar2 + 0x30)) {
      do {
        param_1 = (int *)*piVar5;
        if (*(_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
              *)(*(int *)(**(int **)(piVar5[2] + 8) + 0x14) + 5) == _Var3) {
          *(int **)piVar5[1] = param_1;
          *(int *)(*piVar5 + 4) = piVar5[1];
          *(int *)(iVar2 + 0x34) = *(int *)(iVar2 + 0x34) + -1;
          local_8 = 0;
          if ((((int *)piVar5[3] != (int *)0x0) &&
              (cVar4 = (**(code **)(*(int *)piVar5[3] + 0xc))(), cVar4 != '\0')) &&
             (DAT_00c7f070 != (code *)0x0)) {
            (*DAT_00c7f070)(piVar5 + 2);
          }
          local_8 = 0xffffffff;
          FUN_00aef15c(piVar5,0x10);
        }
        piVar5 = param_1;
      } while (param_1 != *(int **)(iVar2 + 0x30));
    }
    (**(code **)(*(int *)(iVar2 + 0x38) + 0x10))();
    (**(code **)(*(int *)(iVar2 + 0x10) + 0xc))(0xffffffff);
    local_14 = **(int **)(iVar2 + 8);
    if ((int *)local_14 != *(int **)(iVar2 + 8)) {
      do {
        iVar1 = *(int *)(local_14 + 0x18);
        piVar5 = *(int **)(iVar1 + 0x38);
        param_1 = (int *)*piVar5;
        if (param_1 != piVar5) {
          do {
            if (*(_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                  *)(*(int *)(**(int **)(param_1[6] + 8) + 0x14) + 5) == _Var3) {
              *(undefined1 *)(param_1 + 10) = 1;
            }
            std::
            _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
            ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                          *)&param_1);
          } while (param_1 != *(int **)(iVar1 + 0x38));
        }
        std::
        _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
        ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                      *)&local_14);
      } while (local_14 != *(int *)(iVar2 + 8));
    }
    (**(code **)(*(int *)(iVar2 + 0x10) + 0x10))();
  }
  ExceptionList = local_10;
  return;
}

