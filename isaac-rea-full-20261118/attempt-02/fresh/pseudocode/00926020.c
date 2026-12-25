/* Static decompiler output; not original source. Address 0x00926020 */

void FUN_00926020(void)

{
  uint uVar1;
  int iVar2;
  int *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0a863;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *in_ECX = 0;
  in_ECX[1] = 0;
  iVar2 = FUN_00a0f4c0(0x18,uVar1);
  *(int *)iVar2 = iVar2;
  *(int *)(iVar2 + 4) = iVar2;
  *(int *)(iVar2 + 8) = iVar2;
  *(undefined2 *)(iVar2 + 0xc) = 0x101;
  *in_ECX = iVar2;
  local_8 = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  iVar2 = FUN_00a0f4c0(0x18);
  *(int *)iVar2 = iVar2;
  *(int *)(iVar2 + 4) = iVar2;
  *(int *)(iVar2 + 8) = iVar2;
  *(undefined2 *)(iVar2 + 0xc) = 0x101;
  in_ECX[2] = iVar2;
  local_8._0_1_ = 1;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  iVar2 = FUN_00a0f4c0(0x18);
  *(int *)iVar2 = iVar2;
  *(int *)(iVar2 + 4) = iVar2;
  *(int *)(iVar2 + 8) = iVar2;
  *(undefined2 *)(iVar2 + 0xc) = 0x101;
  in_ECX[4] = iVar2;
  local_8 = CONCAT31(local_8._1_3_,2);
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  iVar2 = FUN_00a0f4c0(0x18);
  *(int *)iVar2 = iVar2;
  *(int *)(iVar2 + 4) = iVar2;
  *(int *)(iVar2 + 8) = iVar2;
  *(undefined2 *)(iVar2 + 0xc) = 0x101;
  in_ECX[6] = iVar2;
  ExceptionList = local_10;
  return;
}

