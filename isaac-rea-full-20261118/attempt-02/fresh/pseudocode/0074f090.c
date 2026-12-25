/* Static decompiler output; not original source. Address 0x0074f090 */

uint FUN_0074f090(void)

{
  uint uVar1;
  int *in_ECX;
  uint uVar2;
  
  uVar1 = *in_ECX - 1;
  if ((uVar1 < 6) && (uVar2 = *(uint *)(DAT_00c71678 + 0x2654c) & 0x10000, uVar1 = 0, uVar2 != 0)) {
    return CONCAT31((int3)(uVar2 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}

