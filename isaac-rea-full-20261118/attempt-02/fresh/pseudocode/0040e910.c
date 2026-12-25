/* Static decompiler output; not original source. Address 0x0040e910 */

void FUN_0040e910(void)

{
  ushort uVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af0eb0;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_14 = (int *)*DAT_00c78ee8;
  if (local_14 != DAT_00c78ee8) {
    do {
      piVar2 = local_14;
      iVar5 = local_14[6];
      if (iVar5 == 0) {
LAB_0040e979:
        FUN_0040c7f0(0);
        local_14 = piVar2;
        std::
        _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
        ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                      *)&local_14);
        iVar5 = FUN_00415d20(piVar2);
        local_8 = 0;
        if (*(int **)(iVar5 + 0x18) != (int *)0x0) {
          cVar3 = (**(code **)(**(int **)(iVar5 + 0x18) + 0xc))();
          if ((cVar3 != '\0') && (DAT_00c7163c != (code *)0x0)) {
            (*DAT_00c7163c)(iVar5 + 0x14);
          }
        }
        local_8 = 0xffffffff;
        FUN_00aef15c(iVar5,0x1c);
      }
      else {
        (**(code **)(*(int *)(iVar5 + 8) + 0xc))(0xffffffff,uVar4);
        uVar1 = *(ushort *)(iVar5 + 4);
        (**(code **)(*(int *)(iVar5 + 8) + 0x10))();
        if (uVar1 < 3) goto LAB_0040e979;
        std::
        _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
        ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                      *)&local_14);
      }
    } while (local_14 != DAT_00c78ee8);
  }
  ExceptionList = local_10;
  return;
}

