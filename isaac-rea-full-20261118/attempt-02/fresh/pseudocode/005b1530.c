/* Static decompiler output; not original source. Address 0x005b1530 */

int FUN_005b1530(void)

{
  int iVar1;
  uint3 uVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x58);
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if ((((iVar1 != 0) && (iVar1 != 1)) && (iVar1 != 3)) && (iVar1 != 5)) {
    return (uint)uVar2 << 8;
  }
  return CONCAT31(uVar2,1);
}

