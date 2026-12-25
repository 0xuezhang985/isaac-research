/* Static decompiler output; not original source. Address 0x004175b0 */

void FUN_004175b0(void)

{
  char *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00af11c0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*in_ECX == '\0') {
    local_8 = 0;
    FUN_00a648b0(0,0,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  }
  ExceptionList = local_10;
  return;
}

