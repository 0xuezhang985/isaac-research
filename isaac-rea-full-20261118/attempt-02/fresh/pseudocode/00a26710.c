/* Static decompiler output; not original source. Address 0x00a26710 */

void FUN_00a26710(void)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b11ae0;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *(int *)(in_ECX + 4) = 0;
  *(undefined4 *)(in_ECX + 8) = 0;
  iVar2 = FUN_00a0f4c0(0x18,uVar1);
  *(int *)iVar2 = iVar2;
  *(int *)(iVar2 + 4) = iVar2;
  *(int *)(iVar2 + 8) = iVar2;
  *(undefined2 *)(iVar2 + 0xc) = 0x101;
  *(int *)(in_ECX + 4) = iVar2;
  local_8 = 0;
  *(int *)(in_ECX + 0xc) = 0;
  *(undefined4 *)(in_ECX + 0x10) = 0;
  iVar2 = FUN_00a0f4c0(0x28);
  *(int *)iVar2 = iVar2;
  *(int *)(iVar2 + 4) = iVar2;
  *(int *)(iVar2 + 8) = iVar2;
  *(undefined2 *)(iVar2 + 0xc) = 0x101;
  *(int *)(in_ECX + 0xc) = iVar2;
  *(undefined4 *)(in_ECX + 0x14) = 0;
  FUN_00a26920();
  ExceptionList = local_10;
  return;
}

