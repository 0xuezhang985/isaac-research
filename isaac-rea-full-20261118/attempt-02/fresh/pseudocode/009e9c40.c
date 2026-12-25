/* Static decompiler output; not original source. Address 0x009e9c40 */

undefined1 FUN_009e9c40(uint param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  char cVar4;
  int in_ECX;
  undefined1 local_21;
  undefined4 *local_20;
  int local_1c [2];
  undefined1 local_14 [8];
  int local_c;
  
  if ((0x4f < param_1) || (cVar4 = FUN_00456750(param_1), cVar4 != '\0')) {
    return 0;
  }
  FUN_009eba80(DAT_00c798c4 + param_1 * 8);
  iVar3 = local_1c[0];
  puVar2 = *(undefined4 **)(in_ECX + 0x54);
  local_20 = (undefined4 *)*puVar2;
  do {
    if (local_20 == puVar2) {
      local_21 = 1;
LAB_009e9ccd:
      FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
                (local_1c,*(undefined4 *)(iVar3 + 4));
      FUN_00aef15c(local_1c[0],0x14);
      return local_21;
    }
    piVar1 = local_20 + 4;
    FUN_004288a0(local_14,piVar1);
    if (((*(char *)(local_c + 0xd) == '\0') && (*(int *)(local_c + 0x10) <= *piVar1)) &&
       (local_c != iVar3)) {
      local_21 = 0;
      goto LAB_009e9ccd;
    }
    std::
    _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
    ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                  *)&local_20);
  } while( true );
}

