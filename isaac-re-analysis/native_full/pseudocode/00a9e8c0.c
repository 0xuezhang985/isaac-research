/* Static decompiler output; not original source. Address 0x00a9e8c0 */

void FUN_00a9e8c0(void)

{
  uint uVar1;
  byte *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00b10960;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if ((*in_ECX & 1) != 0) {
    *in_ECX = *in_ECX | 2;
    (**(code **)(*(int *)(in_ECX + 0x2c) + 0xc))(uVar1);
    FUN_00a2a8d0();
    *in_ECX = *in_ECX & 0xfc;
  }
  FUN_00a1a500();
  FUN_00aef15c(*(undefined4 *)(in_ECX + 0x38),0x10);
  FUN_00a5a4c0();
  FUN_00a28ca0();
  ExceptionList = local_10;
  return;
}

