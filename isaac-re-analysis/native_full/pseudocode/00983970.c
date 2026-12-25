/* Static decompiler output; not original source. Address 0x00983970 */

int FUN_00983970(void)

{
  int iVar1;
  uint uVar2;
  uint3 uVar3;
  
  iVar1 = *(int *)(DAT_00c71678 + 0x269c8);
  uVar2 = *(int *)(DAT_00c71678 + 0x18334) + 1;
  uVar3 = (uint3)(uVar2 >> 8);
  if (((iVar1 == 3) + 9 <= uVar2) && ((iVar1 == 2 || (iVar1 == 3)))) {
    return CONCAT31(uVar3,1);
  }
  return (uint)uVar3 << 8;
}

