/* Static decompiler output; not original source. Address 0x00a6f440 */

undefined8 FUN_00a6f440(void)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int iVar5;
  int iVar6;
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  uint uVar4;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af0eb0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  piVar1 = (int *)(in_ECX + 0x10);
  if (piVar1 == (int *)0x0) {
    FUN_00a112c0(0x10,"Invalid mutex object specified");
  }
  else {
    (**(code **)(*piVar1 + 0xc))(0xffffffff,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  }
  uVar2 = *(uint *)(in_ECX + 0x28);
  uVar3 = *(uint *)(in_ECX + 0x30);
  uVar4 = *(uint *)(in_ECX + 0x30);
  iVar5 = *(int *)(in_ECX + 0x2c);
  iVar6 = *(int *)(in_ECX + 0x34);
  local_8 = 0;
  (**(code **)(*piVar1 + 0x10))();
  ExceptionList = local_10;
  return CONCAT44((iVar5 - iVar6) - (uint)(uVar2 < uVar3),uVar2 - uVar4);
}

