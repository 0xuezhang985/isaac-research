/* Static decompiler output; not original source. Address 0x009c3f30 */

void FUN_009c3f30(void)

{
  uint uVar1;
  int iVar2;
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0edbc;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *in_ECX = 0;
  FUN_004074c0(uVar1);
  local_8 = 0;
  FUN_004074c0();
  in_ECX[0x8b] = 0;
  in_ECX[0x8c] = 0;
  in_ECX[0x8d] = 0;
  local_8 = CONCAT31(local_8._1_3_,2);
  in_ECX[0x8e] = 0;
  in_ECX[0x8f] = 0;
  in_ECX[0x90] = 0;
  in_ECX[0x91] = 0;
  in_ECX[0x92] = 0;
  iVar2 = FUN_00a0f4c0(0x20);
  *(int *)iVar2 = iVar2;
  *(int *)(iVar2 + 4) = iVar2;
  *(int *)(iVar2 + 8) = iVar2;
  *(undefined2 *)(iVar2 + 0xc) = 0x101;
  in_ECX[0x91] = iVar2;
  in_ECX[0x93] = 0;
  in_ECX[0x98] = 0;
  ExceptionList = local_10;
  return;
}

