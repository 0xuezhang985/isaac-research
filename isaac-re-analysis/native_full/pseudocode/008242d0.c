/* Static decompiler output; not original source. Address 0x008242d0 */

uint FUN_008242d0(void)

{
  uint uVar1;
  uint in_EAX;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1d18) == 0x20) {
    uVar1 = *(uint *)(*(int *)(in_ECX + 4) + 0x44);
    in_EAX = uVar1 >> 5;
    if ((in_EAX & 1) != 0) {
      return CONCAT31((uint3)(uVar1 >> 0xd),1);
    }
  }
  return in_EAX & 0xffffff00;
}

