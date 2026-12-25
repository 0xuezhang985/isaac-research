/* Static decompiler output; not original source. Address 0x00a13f20 */

void FUN_00a13f20(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int in_ECX;
  int *piVar3;
  int *local_8;
  
  piVar1 = (int *)(in_ECX + 0xc);
  piVar3 = (int *)*piVar1;
  local_8 = (int *)*piVar3;
  if (local_8 != piVar3) {
    do {
      piVar3 = local_8;
      (**(code **)(*(int *)local_8[5] + 4))();
      puVar2 = (undefined4 *)piVar3[5];
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)(1);
        piVar3[5] = 0;
      }
      std::
      _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
      ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                    *)&local_8);
      piVar3 = (int *)*piVar1;
    } while (local_8 != piVar3);
  }
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (piVar1,piVar3[1]);
  piVar3[1] = (int)piVar3;
  *piVar3 = (int)piVar3;
  piVar3[2] = (int)piVar3;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(uint *)(in_ECX + 4) = *(uint *)(in_ECX + 4) & 0xfffffffe;
  return;
}

