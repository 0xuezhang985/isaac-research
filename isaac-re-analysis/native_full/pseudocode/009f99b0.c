/* Static decompiler output; not original source. Address 0x009f99b0 */

void FUN_009f99b0(byte param_1)

{
  uint uVar1;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00af12a0;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_8 = 0;
  _eh_vector_destructor_iterator_((void *)(in_ECX + 0x44),4,4,FUN_00579700);
  FUN_009f3290(uVar1);
  if ((param_1 & 1) != 0) {
    FUN_00aef15c();
  }
  ExceptionList = local_10;
  return;
}

