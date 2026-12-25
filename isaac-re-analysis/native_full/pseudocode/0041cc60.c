/* Static decompiler output; not original source. Address 0x0041cc60 */

void FUN_0041cc60(undefined4 *param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af1360;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_14 = param_2;
  std::
  _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
  ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                *)&local_14);
  iVar2 = FUN_00415d20(param_2);
  if (*(char *)(iVar2 + 0x1c) == '\0') {
    local_8 = 0;
    FUN_00a648b0(0,0,uVar1);
  }
  FUN_00aef15c(iVar2,0x2c);
  *param_1 = local_14;
  ExceptionList = local_10;
  return;
}

