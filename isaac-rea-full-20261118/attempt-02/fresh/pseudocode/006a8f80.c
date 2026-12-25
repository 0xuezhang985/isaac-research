/* Static decompiler output; not original source. Address 0x006a8f80 */

uint FUN_006a8f80(void)

{
  int iVar1;
  uint in_EAX;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x330);
  if ((iVar1 != 0) && (in_EAX = *(uint *)(iVar1 + 0xa4), in_EAX != *(uint *)(iVar1 + 0xa8))) {
    return CONCAT31((int3)(in_EAX >> 8),1);
  }
  return in_EAX & 0xffffff00;
}

