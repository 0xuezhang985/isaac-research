/* Static decompiler output; not original source. Address 0x00a22fb0 */

void FUN_00a22fb0(void)

{
  int *piVar1;
  int in_ECX;
  int *piVar2;
  int *local_8;
  
  piVar1 = (int *)(in_ECX + 8);
  piVar2 = (int *)*piVar1;
  local_8 = (int *)*piVar2;
  if (local_8 != piVar2) {
    do {
      piVar2 = local_8;
      if ((undefined4 *)local_8[5] != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)local_8[5])(1);
        piVar2[5] = 0;
      }
      std::
      _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
      ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                    *)&local_8);
      piVar2 = (int *)*piVar1;
    } while (local_8 != piVar2);
  }
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (piVar1,piVar2[1]);
  piVar2[1] = (int)piVar2;
  *piVar2 = (int)piVar2;
  piVar2[2] = (int)piVar2;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(uint *)(in_ECX + 4) = *(uint *)(in_ECX + 4) & 0xfffffffe;
  return;
}

