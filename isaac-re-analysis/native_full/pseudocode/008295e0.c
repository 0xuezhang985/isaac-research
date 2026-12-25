/* Static decompiler output; not original source. Address 0x008295e0 */

void FUN_008295e0(void)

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
  _eh_vector_destructor_iterator_((void *)(in_ECX + 100),0x2c,2,FUN_00829260);
  FUN_0040d040(uVar1);
  FUN_0040d040();
  FUN_0040d040();
  FUN_0040d040();
  ExceptionList = local_10;
  return;
}

