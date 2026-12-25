/* Static decompiler output; not original source. Address 0x009193b0 */

void FUN_009193b0(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b09f00;
  local_1c = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  FUN_00a58040(0);
  local_14 = 0;
  (**(code **)(in_ECX[8] + 8))(uVar1);
  (**(code **)(in_ECX[8] + 4))(0,0xffffffff);
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  ExceptionList = local_1c;
  return;
}

