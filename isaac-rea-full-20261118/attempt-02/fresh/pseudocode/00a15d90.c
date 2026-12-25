/* Static decompiler output; not original source. Address 0x00a15d90 */

undefined4 FUN_00a15d90(void)

{
  int iVar1;
  int in_ECX;
  int local_18 [2];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b10ded;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00a167d0(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  local_18[1] = 0xffffffff;
  iVar1 = FUN_00a5a7a0(0,1);
  local_8 = 0;
  local_18[0] = iVar1;
  FUN_00a15f10(local_18);
  if (iVar1 != 0) {
    local_8 = 1;
    FUN_00a648b0(0,0);
  }
  *(uint *)(in_ECX + 4) = *(uint *)(in_ECX + 4) | 1;
  ExceptionList = local_10;
  return 1;
}

