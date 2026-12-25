/* Static decompiler output; not original source. Address 0x006c4a90 */

int FUN_006c4a90(void)

{
  uint uVar1;
  uint3 uVar2;
  int in_ECX;
  
  uVar1 = *(uint *)(in_ECX + 0x16c) & 0x2000000;
  uVar2 = (uint3)(uVar1 >> 8);
  if (((*(uint *)(in_ECX + 0x168) & 0x20) == 0 && uVar1 == 0) && (*(int *)(in_ECX + 0x3f0) < 1)) {
    return (uint)uVar2 << 8;
  }
  return CONCAT31(uVar2,1);
}

