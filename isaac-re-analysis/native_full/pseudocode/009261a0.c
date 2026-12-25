/* Static decompiler output; not original source. Address 0x009261a0 */

void FUN_009261a0(undefined4 param_1)

{
  uint uVar1;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00b0a8a9;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0x18) = 0;
  *(undefined4 *)(in_ECX + 0x1c) = 0xf;
  *(undefined1 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 0x20) = 0;
  *(undefined4 *)(in_ECX + 0x30) = 0;
  *(undefined4 *)(in_ECX + 0x34) = 0xf;
  *(undefined1 *)(in_ECX + 0x20) = 0;
  local_8 = 1;
  uStack_7 = 0;
  FUN_00926020(uVar1);
  _local_8 = CONCAT31(uStack_7,2);
  FUN_00929010(param_1);
  ExceptionList = local_10;
  return;
}

