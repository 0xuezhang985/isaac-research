/* Static decompiler output; not original source. Address 0x00678060 */

int FUN_00678060(void)

{
  int iVar1;
  uint3 uVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x3bc);
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x28) == 2)) {
    return (uint)uVar2 << 8;
  }
  return CONCAT31(uVar2,1);
}

