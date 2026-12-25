/* Static decompiler output; not original source. Address 0x006f8120 */

int FUN_006f8120(void)

{
  int iVar1;
  uint3 uVar2;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x269c8);
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if ((iVar1 != 2) && (iVar1 != 3)) {
    return (uint)uVar2 << 8;
  }
  return CONCAT31(uVar2,1);
}

