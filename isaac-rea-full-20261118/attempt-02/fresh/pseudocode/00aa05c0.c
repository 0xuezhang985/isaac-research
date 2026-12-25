/* Static decompiler output; not original source. Address 0x00aa05c0 */

uint FUN_00aa05c0(void)

{
  int *in_EAX;
  int in_ECX;
  uint uVar1;
  
  if (*(char *)(in_ECX + 0x90) != '\0') {
    uVar1 = 0;
    in_EAX = (int *)(in_ECX + 0x5c);
    while (*in_EAX == 0) {
      uVar1 = uVar1 + 1;
      in_EAX = in_EAX + 3;
      if (3 < uVar1) {
        return CONCAT31((int3)((uint)in_EAX >> 8),1);
      }
    }
  }
  return (uint)in_EAX & 0xffffff00;
}

