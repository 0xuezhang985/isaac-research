/* Static decompiler output; not original source. Address 0x00aabed0 */

undefined8 FUN_00aabed0(void)

{
  uint uVar1;
  int *in_ECX;
  
  uVar1 = *(uint *)(*in_ECX + 10);
  return CONCAT44((((uVar1 >> 0x18) << 8 | (uVar1 & 0xffffff) >> 0x10) << 8 |
                  (uVar1 << 8 & 0xffffff) >> 0x10) << 8 | (uVar1 << 8 & 0xffff) >> 8,
                  *(undefined4 *)(*in_ECX + 6));
}

