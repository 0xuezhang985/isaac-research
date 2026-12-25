/* Static decompiler output; not original source. Address 0x00757a60 */

uint FUN_00757a60(int param_1)

{
  uint in_EAX;
  int in_ECX;
  
  if (param_1 != in_ECX) {
    in_EAX = FUN_006a8c60(param_1);
    if ((((char)in_EAX == '\0') &&
        (((*(int *)(in_ECX + 0x28) != 0xde || (*(int *)(param_1 + 0x28) != 0xde)) &&
         (in_EAX = *(uint *)(param_1 + 0x28), in_EAX != 0x362)))) && (in_EAX != 0x322)) {
      return CONCAT31((int3)(in_EAX >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

