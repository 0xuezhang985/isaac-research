/* Static decompiler output; not original source. Address 0x00a13060 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a13060(void)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int in_ECX;
  int *piVar4;
  int *local_8;
  
  piVar4 = *(int **)(in_ECX + 0x80);
  if (piVar4 != *(int **)(in_ECX + 0x84)) {
    do {
      if ((undefined4 *)*piVar4 != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)*piVar4)(1);
        *piVar4 = 0;
      }
      piVar4 = piVar4 + 1;
    } while (piVar4 != *(int **)(in_ECX + 0x84));
  }
  piVar4 = (int *)(in_ECX + 0x8c);
  local_8 = (int *)**(int **)(in_ECX + 0x8c);
  if (local_8 != *(int **)(in_ECX + 0x8c)) {
    do {
      piVar3 = local_8;
      if (*(undefined4 **)((int)local_8 + 0x14) != (undefined4 *)0x0) {
        (**(code **)**(undefined4 **)((int)local_8 + 0x14))(1);
        *(undefined4 *)((int)piVar3 + 0x14) = 0;
      }
      std::
      _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
      ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                    *)&local_8);
    } while (local_8 != (int *)*piVar4);
  }
  iVar1 = *piVar4;
  *(undefined4 *)(in_ECX + 0x84) = *(undefined4 *)(in_ECX + 0x80);
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (piVar4,*(undefined4 *)(iVar1 + 4));
  puVar2 = DAT_00c7367c;
  *(int *)(iVar1 + 4) = iVar1;
  *(int *)iVar1 = iVar1;
  *(int *)(iVar1 + 8) = iVar1;
  *(undefined4 *)(in_ECX + 0x90) = 0;
  *(undefined4 *)(in_ECX + 0x94) = 0;
  if (puVar2 != (undefined4 *)0x0) {
    (**(code **)*puVar2)(1);
    DAT_00c7367c = (undefined4 *)0x0;
  }
  local_8 = (int *)*DAT_00c379bc;
  if (local_8 != DAT_00c379bc) {
    do {
      piVar4 = local_8;
      (**(code **)(*(int *)local_8[5] + 4))();
      puVar2 = (undefined4 *)piVar4[5];
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)(1);
        piVar4[5] = 0;
      }
      std::
      _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
      ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                    *)&local_8);
    } while (local_8 != DAT_00c379bc);
  }
  piVar4 = DAT_00c379bc;
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (&DAT_00c379bc,DAT_00c379bc[1]);
  piVar4[1] = (int)piVar4;
  *piVar4 = (int)piVar4;
  piVar4[2] = (int)piVar4;
  iVar1 = DAT_00c37988;
  _DAT_00c379b4 = _DAT_00c379b4 & 0xfffffffe;
  _DAT_00c379c0 = 0;
  if ((_DAT_00c37984 & 1) != 0) {
    DAT_00c7163c = 0;
    FUN_00415800(&DAT_00c37988,*(undefined4 *)(DAT_00c37988 + 4));
    *(int *)(iVar1 + 4) = iVar1;
    *(int *)iVar1 = iVar1;
    *(int *)(iVar1 + 8) = iVar1;
    _DAT_00c3798c = 0;
    (**(code **)(DAT_00c37990 + 8))();
    _DAT_00c37984 = _DAT_00c37984 & 0xfffffffe;
  }
  *(uint *)(in_ECX + 4) = *(uint *)(in_ECX + 4) & 0xfffffffe;
  return;
}

