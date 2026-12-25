/* Static decompiler output; not original source. Address 0x0094c4e0 */

void FUN_0094c4e0(char param_1)

{
  int in_ECX;
  char cVar1;
  
  cVar1 = param_1 + -0x20;
  if (0x19 < (byte)(param_1 + 0x9fU)) {
    cVar1 = param_1;
  }
  if ((('@' < cVar1) && (cVar1 < '[')) || (((byte)(cVar1 - 0x30U) < 10 && (cVar1 != '5')))) {
    if (*(int *)(in_ECX + 0xd74) == 4) {
      FUN_0059c4c0(0x20);
    }
    if (cVar1 != 'I') {
      if (cVar1 == 'O') {
        FUN_0059c4c0(0x30);
        return;
      }
      if (cVar1 != 'U') {
        FUN_0059c4c0(cVar1);
        return;
      }
      FUN_0059c4c0(0x56);
      return;
    }
    FUN_0059c4c0(0x31);
  }
  return;
}

