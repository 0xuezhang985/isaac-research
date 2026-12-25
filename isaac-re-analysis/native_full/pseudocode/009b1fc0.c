/* Static decompiler output; not original source. Address 0x009b1fc0 */

void FUN_009b1fc0(void)

{
  uint uVar1;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0e420;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  *(undefined4 *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  FUN_004074c0(uVar1);
  local_8 = 0;
  FUN_004074c0();
  *(undefined4 *)(in_ECX + 0x260) = 0;
  *(undefined4 *)(in_ECX + 0x270) = 0;
  *(undefined4 *)(in_ECX + 0x274) = 0xf;
  *(undefined1 *)(in_ECX + 0x260) = 0;
  *(undefined4 *)(in_ECX + 0x27c) = 0;
  *(undefined4 *)(in_ECX + 0x280) = 0;
  *(undefined4 *)(in_ECX + 0x284) = 0;
  ExceptionList = local_10;
  return;
}

