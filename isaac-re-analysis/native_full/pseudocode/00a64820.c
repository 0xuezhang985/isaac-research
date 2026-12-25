/* Static decompiler output; not original source. Address 0x00a64820 */

void FUN_00a64820(undefined4 param_1,undefined4 param_2)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af0c50;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if ((char)param_2 != '\0') {
    FUN_00a6f270(param_1,param_2);
    ExceptionList = local_10;
    return;
  }
  local_8 = 0;
  FUN_00a648b0(0,0,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  ExceptionList = local_10;
  return;
}

