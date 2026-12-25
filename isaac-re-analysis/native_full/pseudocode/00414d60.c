/* Static decompiler output; not original source. Address 0x00414d60 */

void FUN_00414d60(undefined4 *param_1,undefined4 param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af1360;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_14 = param_2;
  std::
  _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
  ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                *)&local_14);
  iVar3 = FUN_00415d20(param_2);
  local_8 = 0;
  if (*(int **)(iVar3 + 0x18) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(iVar3 + 0x18) + 0xc))(uVar2);
    if ((cVar1 != '\0') && (DAT_00c7163c != (code *)0x0)) {
      (*DAT_00c7163c)(iVar3 + 0x14);
    }
  }
  FUN_00aef15c(iVar3,0x1c);
  *param_1 = local_14;
  ExceptionList = local_10;
  return;
}

