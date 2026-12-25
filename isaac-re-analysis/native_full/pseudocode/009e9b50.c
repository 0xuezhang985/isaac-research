/* Static decompiler output; not original source. Address 0x009e9b50 */

undefined4 FUN_009e9b50(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  undefined1 local_18 [8];
  int local_10;
  int local_c;
  undefined4 *local_8;
  
  iVar3 = DAT_00c798d0;
  puVar1 = *(undefined4 **)(in_ECX + 0x54);
  local_8 = (undefined4 *)*puVar1;
  while( true ) {
    if (local_8 == puVar1) {
      return 0;
    }
    iVar2 = local_8[4];
    local_c = iVar2;
    FUN_004288a0(local_18,&local_c);
    if (((*(char *)(local_10 + 0xd) == '\0') && (*(int *)(local_10 + 0x10) <= iVar2)) &&
       (local_10 != iVar3)) break;
    std::
    _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
    ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                  *)&local_8);
  }
  return 1;
}

