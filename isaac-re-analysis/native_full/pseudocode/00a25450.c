/* Static decompiler output; not original source. Address 0x00a25450 */

void FUN_00a25450(void)

{
  uint uVar1;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00af0a10;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *(undefined4 *)(in_ECX + 4) = 2;
  if (*(int *)(in_ECX + 8) != 0) {
    local_8 = 0;
    FUN_00a648b0(0,0,uVar1);
    *(undefined4 *)(in_ECX + 8) = 0;
  }
  ExceptionList = local_10;
  return;
}

