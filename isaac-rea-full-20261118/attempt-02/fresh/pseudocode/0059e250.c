/* Static decompiler output; not original source. Address 0x0059e250 */

uint FUN_0059e250(uint param_1)

{
  uint uVar1;
  uint in_ECX;
  
  if (param_1 < 8) {
    uVar1 = 1 << ((byte)param_1 & 0x1f);
    return CONCAT31((int3)(uVar1 >> 8),
                    (*(uint *)(*(int *)(*(int *)(in_ECX + 4) + 0x10) + 0x38 + (param_1 >> 5) * 4) &
                    uVar1) != 0);
  }
  return in_ECX & 0xffffff00;
}

