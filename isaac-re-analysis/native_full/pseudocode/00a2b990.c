/* Static decompiler output; not original source. Address 0x00a2b990 */

void FUN_00a2b990(int param_1)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af0eb0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if ((*(byte *)(in_ECX + 4) & 1) == 0) {
    FUN_00a112c0(0x10,"Sound manager has not been initialized\n",
                 DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  }
  iVar2 = param_1;
  if (param_1 != 0) {
    (**(code **)(*(int *)(in_ECX + 0x10) + 0xc))(0xffffffff);
    local_14 = *(undefined4 *)(iVar2 + 0x10);
    FUN_00a12280(&param_1,&local_14);
    if (param_1 != *(int *)(in_ECX + 8)) {
      do {
        if (*(int *)(*(int *)(param_1 + 0x14) + 0x10) != *(int *)(iVar2 + 0x10)) break;
        if (*(int *)(param_1 + 0x14) == iVar2) {
          iVar2 = FUN_00415d20(param_1);
          local_8 = 0;
          if (((*(int **)(iVar2 + 0x18) != (int *)0x0) &&
              (cVar1 = (**(code **)(**(int **)(iVar2 + 0x18) + 0xc))(), cVar1 != '\0')) &&
             (DAT_00c7f484 != (code *)0x0)) {
            (*DAT_00c7f484)(iVar2 + 0x14);
          }
          local_8 = 0xffffffff;
          FUN_00aef15c(iVar2,0x1c);
          break;
        }
        std::
        _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
        ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                      *)&param_1);
      } while (param_1 != *(int *)(in_ECX + 8));
    }
    (**(code **)(*(int *)(in_ECX + 0x10) + 0x10))();
  }
  ExceptionList = local_10;
  return;
}

