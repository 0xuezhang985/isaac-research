/* Static decompiler output; not original source. Address 0x00685fc0 */

void FUN_00685fc0(void)

{
  undefined4 uVar1;
  uint uVar2;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00af0a50;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  _eh_vector_destructor_iterator_((void *)(in_ECX + 0x74),0x18,6,thunk_FUN_0040d040);
  FUN_006936f0(uVar2);
  uVar1 = *(undefined4 *)(in_ECX + 0x54);
  *(undefined4 *)(in_ECX + 0x54) = 0;
  FUN_00aef15c(uVar1,8);
  FUN_00693ac0();
  uVar1 = *(undefined4 *)(in_ECX + 0x40);
  *(undefined4 *)(in_ECX + 0x40) = 0;
  FUN_00aef15c(uVar1,8);
  FUN_0042f240();
  FUN_0040d040();
  ExceptionList = local_10;
  return;
}

