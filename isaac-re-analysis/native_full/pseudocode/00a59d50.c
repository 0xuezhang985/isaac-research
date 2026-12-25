/* Static decompiler output; not original source. Address 0x00a59d50 */

void FUN_00a59d50(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b12d36;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  uVar1 = param_3[1];
  *in_ECX = *param_3;
  in_ECX[1] = uVar1;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  iVar3 = FUN_00a0f4c0(0x1c,uVar2);
  *(int *)iVar3 = iVar3;
  *(int *)(iVar3 + 4) = iVar3;
  *(int *)(iVar3 + 8) = iVar3;
  *(undefined2 *)(iVar3 + 0xc) = 0x101;
  in_ECX[2] = iVar3;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  local_8._0_1_ = 1;
  local_8._1_3_ = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  iVar3 = FUN_00a0f4c0(0x20);
  *(int *)iVar3 = iVar3;
  *(int *)(iVar3 + 4) = iVar3;
  *(int *)(iVar3 + 8) = iVar3;
  *(undefined2 *)(iVar3 + 0xc) = 0x101;
  in_ECX[6] = iVar3;
  local_8 = CONCAT31(local_8._1_3_,2);
  FUN_00a59ed0(param_1,param_2);
  ExceptionList = local_10;
  return;
}

