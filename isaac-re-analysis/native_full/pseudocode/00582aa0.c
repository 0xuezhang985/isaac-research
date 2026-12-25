/* Static decompiler output; not original source. Address 0x00582aa0 */

void FUN_00582aa0(void)

{
  int in_ECX;
  
  while( true ) {
    in_ECX = *(int *)(in_ECX + 0x3c0);
    if (in_ECX == 0) {
      return;
    }
    if (*(int *)(in_ECX + 0x28) != 0x38d) break;
    if (*(int *)(in_ECX + 0x2c) != 10) {
      return;
    }
  }
  return;
}

