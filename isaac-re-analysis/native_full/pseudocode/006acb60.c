/* Static decompiler output; not original source. Address 0x006acb60 */

void FUN_006acb60(void)

{
  int *piVar1;
  int *in_ECX;
  int *piVar2;
  int *local_8;
  
  local_8 = in_ECX;
  if (in_ECX[0xef] != 0) {
    local_8 = in_ECX + 0xef;
    FUN_004cf210(&local_8);
  }
  in_ECX[0xef] = 0;
  if (in_ECX[0xf0] != 0) {
    local_8 = in_ECX + 0xf0;
    FUN_004cf210(&local_8);
  }
  in_ECX[0xf0] = 0;
  if (in_ECX[0xf1] != 0) {
    local_8 = in_ECX + 0xf1;
    FUN_004cf210(&local_8);
  }
  in_ECX[0xf1] = 0;
  if (in_ECX[0xf2] != 0) {
    local_8 = in_ECX + 0xf2;
    FUN_004cf210(&local_8);
  }
  in_ECX[0xf2] = 0;
  piVar1 = in_ECX + 0xf5;
  if (*piVar1 != 0) {
    local_8 = piVar1;
    FUN_004cf210(&local_8);
    *piVar1 = 0;
  }
  if (in_ECX[0xf6] != 0) {
    local_8 = in_ECX + 0xf6;
    FUN_004cf210(&local_8);
    in_ECX[0xf6] = 0;
  }
  piVar1 = in_ECX + 0xc4;
  if ((int *)in_ECX[0xc4] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0xc4] + 0x28))();
  }
  if (*piVar1 != 0) {
    local_8 = piVar1;
    FUN_004cf210(&local_8);
  }
  *piVar1 = 0;
  piVar1 = in_ECX + 0xf3;
  piVar2 = (int *)*piVar1;
  local_8 = (int *)*piVar2;
  if (local_8 != piVar2) {
    do {
      *(undefined4 *)local_8[4] = 0;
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
  in_ECX[0xf4] = 0;
  if ((char)in_ECX[0x5c] != '\0') {
    in_ECX[0x6c] = in_ECX[0x6b];
    in_ECX[3] = in_ECX[2];
    in_ECX[0x5f] = in_ECX[0x5e];
    FUN_00407f10();
  }
  return;
}

