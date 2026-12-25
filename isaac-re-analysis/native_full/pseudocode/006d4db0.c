/* Static decompiler output; not original source. Address 0x006d4db0 */

uint FUN_006d4db0(void)

{
  uint uVar1;
  int *in_ECX;
  
  uVar1 = *(uint *)(in_ECX[0xcc] + 0xd8) & 0x10;
  if ((uVar1 == 0) && (((in_ECX[10] != 0x104 || (in_ECX[0xb] != 10)) || (in_ECX[0xef] == 0)))) {
    uVar1 = (**(code **)(*in_ECX + 0x4c))();
    if (((char)uVar1 == '\0') && (uVar1 = in_ECX[0xcc], *(char *)(uVar1 + 0x2c) == '\0')) {
      return CONCAT31((int3)(uVar1 >> 8),1);
    }
  }
  return uVar1 & 0xffffff00;
}

