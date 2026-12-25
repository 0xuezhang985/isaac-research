/* Static decompiler output; not original source. Address 0x007e2bf0 */

void FUN_007e2bf0(undefined4 *param_1)

{
  undefined4 *in_EDX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0094b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *in_EDX = *param_1;
  FUN_0040cf50(param_1 + 1);
  local_8 = 0;
  FUN_0040cf50(param_1 + 7);
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_0040cf50(param_1 + 0xd);
  *(undefined1 *)(in_EDX + 0x13) = *(undefined1 *)(param_1 + 0x13);
  *(undefined1 *)((int)in_EDX + 0x4d) = *(undefined1 *)((int)param_1 + 0x4d);
  in_EDX[0x14] = param_1[0x14];
  in_EDX[0x15] = param_1[0x15];
  in_EDX[0x16] = param_1[0x16];
  in_EDX[0x17] = param_1[0x17];
  ExceptionList = local_10;
  return;
}

