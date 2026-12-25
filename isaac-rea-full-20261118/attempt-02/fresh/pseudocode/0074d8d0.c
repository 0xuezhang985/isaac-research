/* Static decompiler output; not original source. Address 0x0074d8d0 */

uint FUN_0074d8d0(uint *param_1)

{
  uint uVar1;
  int in_ECX;
  
  uVar1 = param_1[4];
  if ((((*(int *)(uVar1 + 8) == 4) && (*(int *)(uVar1 + 0x10) != 0x22)) &&
      (((uVar1 = *(uint *)(DAT_00c71678 + 0x269c8), uVar1 != 2 && (uVar1 != 3)) ||
       (uVar1 = *param_1, uVar1 == *(uint *)(in_ECX + 0x18370))))) && (param_1[0x10] == 0)) {
    return CONCAT31((int3)(uVar1 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}

