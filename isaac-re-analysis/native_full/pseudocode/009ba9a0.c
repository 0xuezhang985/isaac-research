/* Static decompiler output; not original source. Address 0x009ba9a0 */

void FUN_009ba9a0(void)

{
  uint uVar1;
  undefined4 in_ECX;
  int *local_1c;
  int *local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0e90d;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  FUN_0043eca0(in_ECX);
  local_8 = 0;
  for (; local_1c != local_18; local_1c = local_1c + 1) {
    if (*(int *)(*local_1c + 0x2c) == 0) {
      FUN_007bc740(uVar1);
    }
  }
  FID_conflict__Tidy();
  ExceptionList = local_10;
  return;
}

