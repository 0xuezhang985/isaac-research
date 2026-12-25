/* Static decompiler output; not original source. Address 0x00a0f500 */

void FUN_00a0f500(void)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00af1310;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00a648b0(0,0,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  ExceptionList = local_10;
  return;
}

