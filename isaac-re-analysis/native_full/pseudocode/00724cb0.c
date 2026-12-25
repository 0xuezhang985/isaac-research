/* Static decompiler output; not original source. Address 0x00724cb0 */

void FUN_00724cb0(void)

{
  uint uVar1;
  int iVar2;
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  puStack_c = &LAB_00afd00d;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[0xc] = 0;
  in_ECX[0xd] = 0;
  in_ECX[0xe] = 0;
  local_8 = 4;
  uStack_7 = 0;
  in_ECX[0xf] = 0;
  in_ECX[0x10] = 0;
  iVar2 = FUN_00a0f4c0(0x2c,uVar1);
  *(int *)iVar2 = iVar2;
  *(int *)(iVar2 + 4) = iVar2;
  *(int *)(iVar2 + 8) = iVar2;
  *(undefined2 *)(iVar2 + 0xc) = 0x101;
  in_ECX[0xf] = iVar2;
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x14] = 0;
  in_ECX[0x18] = 0;
  in_ECX[0x19] = 0xf;
  *(undefined1 *)(in_ECX + 0x14) = 0;
  local_8 = 7;
  in_ECX[0x1f] = 0;
  in_ECX[0x20] = 0;
  iVar2 = FUN_00a0f4c0(0x54);
  *(int *)iVar2 = iVar2;
  *(int *)(iVar2 + 4) = iVar2;
  *(int *)(iVar2 + 8) = iVar2;
  *(undefined2 *)(iVar2 + 0xc) = 0x101;
  in_ECX[0x1f] = iVar2;
  in_ECX[0x41] = 0;
  in_ECX[0x42] = 0;
  in_ECX[0x43] = 0;
  local_8 = 9;
  in_ECX[0x44] = 0;
  in_ECX[0x45] = 0;
  iVar2 = FUN_00a0f4c0(0x20);
  *(int *)iVar2 = iVar2;
  *(int *)(iVar2 + 4) = iVar2;
  *(int *)(iVar2 + 8) = iVar2;
  *(undefined2 *)(iVar2 + 0xc) = 0x101;
  in_ECX[0x44] = iVar2;
  in_ECX[0x46] = 0;
  in_ECX[0x47] = 0;
  in_ECX[0x48] = 0;
  local_8 = 0xb;
  in_ECX[0x49] = 0;
  in_ECX[0x4a] = 0;
  iVar2 = FUN_00a0f4c0(0x20);
  *(int *)iVar2 = iVar2;
  *(int *)(iVar2 + 4) = iVar2;
  *(int *)(iVar2 + 8) = iVar2;
  *(undefined2 *)(iVar2 + 0xc) = 0x101;
  in_ECX[0x49] = iVar2;
  _local_8 = CONCAT31(uStack_7,0xc);
  FUN_00724f00();
  ExceptionList = local_10;
  return;
}

