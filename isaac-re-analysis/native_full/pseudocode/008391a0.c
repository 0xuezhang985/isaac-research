/* Static decompiler output; not original source. Address 0x008391a0 */

void FUN_008391a0(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  int local_60 [11];
  undefined1 local_34 [8];
  int local_2c;
  undefined4 local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b025c8;
  local_1c = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  *in_ECX = 0;
  in_ECX[1] = 0;
  iVar2 = FUN_00a0f4c0(0x28,uVar1);
  *(int *)iVar2 = iVar2;
  *(int *)(iVar2 + 4) = iVar2;
  *in_ECX = iVar2;
  local_14 = 0;
  in_ECX[2] = 0;
  FUN_004074c0();
  iVar2 = DAT_00c7169c;
  local_14 = CONCAT31(local_14._1_3_,1);
  in_ECX[2] = *in_ECX;
  local_24 = 0x100000;
  _Find_lower_bound<>(local_34,&local_24);
  if ((*(char *)(local_2c + 0xd) == '\0') && (*(uint *)(local_2c + 0x10) < 0x100001)) {
    iVar2 = *(int *)(iVar2 + 0x2a670);
  }
  else {
    local_2c = *(int *)(iVar2 + 0x2a670);
    iVar2 = local_2c;
  }
  iVar3 = local_2c + 0x8c;
  if (local_2c == iVar2) {
    iVar3 = 0x74;
  }
  FUN_0040bd50(iVar3,1);
  if (in_ECX + 0x2d != local_60) {
    in_ECX[0x2d] = 0x3f800000;
    in_ECX[0x2e] = 0x3f800000;
    in_ECX[0x2f] = 0x3f800000;
    in_ECX[0x30] = 0x3f000000;
    in_ECX[0x35] = 0;
    in_ECX[0x36] = 0;
    in_ECX[0x31] = 0x3f000000;
    in_ECX[0x32] = 0x3f000000;
    in_ECX[0x33] = 0x3f000000;
    in_ECX[0x34] = 0x3f800000;
    in_ECX[0x37] = 0;
  }
  in_ECX[0x48] = 0;
  ExceptionList = local_1c;
  return;
}

