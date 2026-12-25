/* Static decompiler output; not original source. Address 0x00a7d790 */

void FUN_00a7d790(int param_1)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar4 = param_1;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af0eb0;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (param_1 != 0) {
    uVar5 = 0;
    do {
      iVar1 = *(int *)(uVar5 + 8 + *(int *)(in_ECX + 0x3c));
      if (iVar1 == iVar4) {
        *(undefined4 *)(iVar1 + 0x34) = 0;
        *(undefined4 *)(uVar5 + 8 + *(int *)(in_ECX + 0x3c)) = 0;
        alSourceStop(*(undefined4 *)(uVar5 + *(int *)(in_ECX + 0x3c)),uVar3);
        alSourcei(*(undefined4 *)(uVar5 + *(int *)(in_ECX + 0x3c)),0x1009,0);
      }
      uVar5 = uVar5 + 0xc;
    } while (uVar5 < 0x300);
  }
  if ((*(byte *)(in_ECX + 4) & 1) == 0) {
    FUN_00a112c0(0x10,"Sound manager has not been initialized\n");
  }
  if (iVar4 != 0) {
    (**(code **)(*(int *)(in_ECX + 0x10) + 0xc))(0xffffffff);
    local_14 = *(undefined4 *)(iVar4 + 0x10);
    FUN_00a12280(&param_1,&local_14);
    if (param_1 != *(int *)(in_ECX + 8)) {
      do {
        if (*(int *)(*(int *)(param_1 + 0x14) + 0x10) != *(int *)(iVar4 + 0x10)) break;
        if (*(int *)(param_1 + 0x14) == iVar4) {
          iVar4 = FUN_00415d20(param_1);
          local_8 = 0;
          if (((*(int **)(iVar4 + 0x18) != (int *)0x0) &&
              (cVar2 = (**(code **)(**(int **)(iVar4 + 0x18) + 0xc))(), cVar2 != '\0')) &&
             (DAT_00c7f484 != (code *)0x0)) {
            (*DAT_00c7f484)(iVar4 + 0x14);
          }
          local_8 = 0xffffffff;
          FUN_00aef15c(iVar4,0x1c);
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

