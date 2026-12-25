/* Static decompiler output; not original source. Address 0x007df140 */

void FUN_007df140(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0077b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  uVar1 = param_1[3];
  uVar2 = param_1[4];
  uVar3 = param_1[5];
  in_ECX[2] = param_1[2];
  in_ECX[3] = uVar1;
  in_ECX[4] = uVar2;
  in_ECX[5] = uVar3;
  in_ECX[6] = param_1[6];
  in_ECX[7] = param_1[7];
  FUN_0040cf50(param_1 + 8);
  local_8 = 0;
  FUN_0040cf50(param_1 + 0xe);
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_0040cf50(param_1 + 0x14);
  ExceptionList = local_10;
  return;
}

