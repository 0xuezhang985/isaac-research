/* Static decompiler output; not original source. Address 0x006efc00 */

void FUN_006efc00(void)

{
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afb3c0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_004074c0(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  local_8 = 0;
  *in_ECX = 0;
  in_ECX[1] = 0;
  FUN_00407f10();
  ExceptionList = local_10;
  return;
}

