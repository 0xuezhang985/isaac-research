/* Static decompiler output; not original source. Address 0x00a2bb10 */

void FUN_00a2bb10(int *param_1)

{
  short sVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af12f0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar5 = param_1[1];
  if (iVar5 != 0) {
    (**(code **)(*(int *)(iVar5 + 8) + 0xc))(0xffffffff,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
    sVar1 = *(short *)(iVar5 + 4);
    (**(code **)(*(int *)(iVar5 + 8) + 0x10))();
    if (sVar1 == 1) {
      iVar5 = *param_1;
      if (iVar5 != 0) {
        uVar6 = 0;
        do {
          iVar2 = *(int *)(uVar6 + 8 + DAT_00c5aadc);
          if (iVar2 == iVar5) {
            *(undefined4 *)(iVar2 + 0x34) = 0;
            *(undefined4 *)(uVar6 + 8 + DAT_00c5aadc) = 0;
            alSourceStop(*(undefined4 *)(uVar6 + DAT_00c5aadc));
            alSourcei(*(undefined4 *)(uVar6 + DAT_00c5aadc),0x1009,0);
          }
          uVar6 = uVar6 + 0xc;
        } while (uVar6 < 0x300);
      }
      if ((DAT_00c5aaa4 & 1) == 0) {
        FUN_00a112c0(0x10,"Sound manager has not been initialized\n");
      }
      if (iVar5 != 0) {
        (**(code **)(DAT_00c5aab0 + 0xc))(0xffffffff);
        local_14 = *(undefined4 *)(iVar5 + 0x10);
        FUN_00a12280(&param_1,&local_14);
        piVar3 = DAT_00c5aaa8;
        while( true ) {
          if ((param_1 == piVar3) || (*(int *)(param_1[5] + 0x10) != *(int *)(iVar5 + 0x10)))
          goto LAB_00a2bc80;
          if (param_1[5] == iVar5) break;
          std::
          _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
          ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                        *)&param_1);
        }
        iVar5 = FUN_00415d20(param_1);
        local_8 = 0;
        if (((*(int **)(iVar5 + 0x18) != (int *)0x0) &&
            (cVar4 = (**(code **)(**(int **)(iVar5 + 0x18) + 0xc))(), cVar4 != '\0')) &&
           (DAT_00c7f484 != (code *)0x0)) {
          (*DAT_00c7f484)(iVar5 + 0x14);
        }
        local_8 = 0xffffffff;
        FUN_00aef15c(iVar5,0x1c);
LAB_00a2bc80:
        (**(code **)(DAT_00c5aab0 + 0x10))();
      }
    }
  }
  ExceptionList = local_10;
  return;
}

