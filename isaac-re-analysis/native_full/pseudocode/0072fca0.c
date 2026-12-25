/* Static decompiler output; not original source. Address 0x0072fca0 */

void FUN_0072fca0(void)

{
  uint uVar1;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00af0d10;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  _eh_vector_destructor_iterator_((void *)(in_ECX + 0xb0),0x18,2,thunk_FUN_0040d040);
  _eh_vector_destructor_iterator_((void *)(in_ECX + 0x38),0x18,5,thunk_FUN_0040d040);
  FUN_0040d040(uVar1);
  ExceptionList = local_10;
  return;
}

