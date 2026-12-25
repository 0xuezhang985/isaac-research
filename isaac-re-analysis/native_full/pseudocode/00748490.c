/* Static decompiler output; not original source. Address 0x00748490 */

uint FUN_00748490(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int in_ECX;
  
  uVar1 = *(uint *)(DAT_00c71678 + 0x26550);
  uVar2 = *(uint *)(in_ECX + 0xc);
  uVar3 = FUN_006f9400();
  uVar4 = FUN_006f95a0();
  return ~uVar4 & (uVar3 | uVar1 | uVar2);
}

