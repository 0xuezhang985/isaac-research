/* Static decompiler output; not original source. Address 0x009b2090 */

void FUN_009b2090(void)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af0b40;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FID_conflict__Tidy(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  FUN_0040d040();
  local_8 = 0;
  FUN_00407f10();
  FUN_004087a0();
  FUN_004087a0();
  FUN_0040d040();
  FUN_0040d040();
  local_8 = 1;
  FUN_00407f10();
  FUN_004087a0();
  FUN_004087a0();
  FUN_0040d040();
  FUN_0040d040();
  ExceptionList = local_10;
  return;
}

