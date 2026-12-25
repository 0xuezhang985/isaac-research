/* Static decompiler output; not original source. Address 0x008405b0 */

void FUN_008405b0(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b02a39;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  in_ECX[2] = 0x1000100;
  in_ECX[4] = 0;
  in_ECX[3] = 0;
  in_ECX[5] = 0x3f800000;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  local_8 = 0;
  FUN_004074c0(uVar1);
  local_8._0_1_ = 1;
  FUN_00a0f550(0xff000000);
  FUN_00a0f550(0xffffffff);
  FUN_00a1a640();
  local_8 = CONCAT31(local_8._1_3_,2);
  FUN_00a1a640();
  *in_ECX = 0;
  in_ECX[1] = 0;
  ExceptionList = local_10;
  return;
}

