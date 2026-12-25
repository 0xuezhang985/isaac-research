/* Static decompiler output; not original source. Address 0x00925f80 */

void FUN_00925f80(void)

{
  uint uVar1;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b0a81b;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *(undefined4 *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0xf;
  *(undefined1 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0x30) = 0;
  *(undefined4 *)(in_ECX + 0x34) = 0xf;
  *(undefined1 *)(in_ECX + 0x20) = 0;
  local_8 = 1;
  FUN_00926020(uVar1);
  FUN_009262b0(1);
  ExceptionList = local_10;
  return;
}

