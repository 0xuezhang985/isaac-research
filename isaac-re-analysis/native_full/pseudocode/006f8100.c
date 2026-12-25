/* Static decompiler output; not original source. Address 0x006f8100 */

int FUN_006f8100(void)

{
  int iVar1;
  uint3 uVar2;
  
  iVar1 = *(int *)(DAT_00c71678 + 0x269c8);
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if ((iVar1 != 1) && (iVar1 != 3)) {
    return (uint)uVar2 << 8;
  }
  return CONCAT31(uVar2,1);
}

