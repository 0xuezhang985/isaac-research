/* Static decompiler output; not original source. Address 0x00414690 */

void FUN_00414690(basic_ostream<char,std::char_traits<char>_> *param_1)

{
  basic_ostream<char,std::char_traits<char>_> *this;
  uint uVar1;
  undefined4 *in_ECX;
  int iVar2;
  bool bVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af12cd;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *in_ECX = param_1;
  iVar2 = *(int *)param_1;
  if (*(int **)(param_1 + *(int *)(iVar2 + 4) + 0x38) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + *(int *)(iVar2 + 4) + 0x38) + 4))(uVar1);
    iVar2 = *(int *)param_1;
  }
  local_8 = 0;
  if (*(int *)(param_1 + *(int *)(iVar2 + 4) + 0xc) == 0) {
    this = *(basic_ostream<char,std::char_traits<char>_> **)(param_1 + *(int *)(iVar2 + 4) + 0x3c);
    if ((this == (basic_ostream<char,std::char_traits<char>_> *)0x0) || (this == param_1)) {
      bVar3 = true;
    }
    else {
      std::basic_ostream<char,std::char_traits<char>_>::flush(this);
      bVar3 = *(int *)(param_1 + *(int *)(*(int *)param_1 + 4) + 0xc) == 0;
    }
  }
  else {
    bVar3 = false;
  }
  *(bool *)(in_ECX + 1) = bVar3;
  ExceptionList = local_10;
  return;
}

