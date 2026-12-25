/* Static decompiler output; not original source. Address 0x00857ff0 */

uint FUN_00857ff0(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  iVar1 = FUN_00857400();
  if (iVar1 == 0) {
    return (uint)(*(int *)(in_ECX + 0x3ac) < 0);
  }
  if (*(int *)(in_ECX + 0xc) == 1) {
    iVar1 = *(int *)(in_ECX + 0x24c) + -10;
    return CONCAT31((int3)((uint)iVar1 >> 8),*(int *)(in_ECX + 0x3ac) < iVar1);
  }
  uVar2 = FUN_00857400();
  iVar1 = FUN_00a51790(uVar2);
  iVar1 = *(int *)(iVar1 + 0xc) + -10;
  return CONCAT31((int3)((uint)iVar1 >> 8),*(int *)(in_ECX + 0x3ac) < iVar1);
}

