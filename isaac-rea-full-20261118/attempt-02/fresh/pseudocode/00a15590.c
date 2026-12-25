/* Static decompiler output; not original source. Address 0x00a15590 */

int FUN_00a15590(void)

{
  uint uVar1;
  byte bVar2;
  uint in_ECX;
  uint uVar3;
  
  bVar2 = 1;
  uVar3 = in_ECX - 1;
  uVar1 = in_ECX >> 1;
  while (uVar1 != 0) {
    uVar3 = uVar3 | uVar1;
    bVar2 = bVar2 + 1;
    uVar1 = in_ECX >> (bVar2 & 0x1f);
  }
  return uVar3 + 1;
}

