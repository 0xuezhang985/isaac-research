/* Static decompiler output; not original source. Address 0x00856f70 */

void FUN_00856f70(void)

{
  uint uVar1;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0355e;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *(undefined4 *)(in_ECX + 4) = 0;
  FUN_004074c0(uVar1);
  local_8 = 0;
  FUN_004074c0();
  local_8 = CONCAT31(local_8._1_3_,1);
  *(undefined4 *)(in_ECX + 0x238) = 0;
  *(undefined4 *)(in_ECX + 0x23c) = 0;
  *(undefined4 *)(in_ECX + 0x240) = 0;
  *(undefined4 *)(in_ECX + 0x244) = 0;
  *(undefined4 *)(in_ECX + 0x248) = 0;
  FUN_00424310();
  *(undefined4 *)(in_ECX + 600) = 0;
  *(undefined4 *)(in_ECX + 0x25c) = 0;
  *(undefined4 *)(in_ECX + 0x264) = 0;
  *(undefined1 *)(in_ECX + 0x260) = 0;
  FUN_00424440();
  FUN_009e5300();
  *(undefined2 *)(in_ECX + 0x3a8) = 0;
  ExceptionList = local_10;
  return;
}

