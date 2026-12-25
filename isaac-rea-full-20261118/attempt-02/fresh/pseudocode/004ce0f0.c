/* Static decompiler output; not original source. Address 0x004ce0f0 */

uint FUN_004ce0f0(void)

{
  byte bVar1;
  uint in_ECX;
  
  if (0x1bf < in_ECX) {
    return 0xffffffff;
  }
  bVar1 = *(byte *)(*(int *)(DAT_00c71678 + 0x18300) + 0x746c + in_ECX);
  if (bVar1 == 0xff) {
    return 0xffffffff;
  }
  return bVar1 & 0xf;
}

