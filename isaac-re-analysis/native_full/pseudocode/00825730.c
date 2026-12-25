/* Static decompiler output; not original source. Address 0x00825730 */

uint FUN_00825730(uint param_1)

{
  int iVar1;
  uint in_ECX;
  
  if (((0x1bf < param_1) || (iVar1 = *(int *)(in_ECX + 0x24 + param_1 * 4), iVar1 == 0)) ||
     (*(int *)(iVar1 + 0x3c) == 0)) goto LAB_0082577f;
  in_ECX = *(uint *)(iVar1 + 4);
  if (((((in_ECX != 2) && (in_ECX != 4)) && ((in_ECX != 5 && ((in_ECX != 6 && (in_ECX != 0x1a))))))
      && (in_ECX != 0x16)) && (in_ECX != 0x1b)) {
    if (in_ECX == 0xc) {
      if (*(uint *)(iVar1 + 0xc) < 4) goto LAB_00825793;
    }
    else if ((in_ECX == 0xe) && (*(int *)(iVar1 + 0xc) != 1000)) goto LAB_00825793;
LAB_0082577f:
    return in_ECX & 0xffffff00;
  }
LAB_00825793:
  return CONCAT31((int3)(in_ECX >> 8),1);
}

