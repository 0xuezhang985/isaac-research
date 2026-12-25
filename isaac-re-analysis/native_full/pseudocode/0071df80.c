/* Static decompiler output; not original source. Address 0x0071df80 */

int FUN_0071df80(void)

{
  int iVar1;
  uint3 uVar2;
  
  iVar1 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1d18);
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if (((((iVar1 != 10) && (iVar1 != 0xb)) && (iVar1 != 0xc)) && ((iVar1 != 0xd && (iVar1 != 0x22))))
     && ((iVar1 != 0x2b && ((iVar1 != 0x2c && (iVar1 != 0x30)))))) {
    return (uint)uVar2 << 8;
  }
  return CONCAT31(uVar2,1);
}

