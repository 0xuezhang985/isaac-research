/* Static decompiler output; not original source. Address 0x00582a60 */

int FUN_00582a60(void)

{
  int in_ECX;
  int iVar1;
  
  while( true ) {
    iVar1 = in_ECX;
    in_ECX = *(int *)(iVar1 + 0x3bc);
    if (in_ECX == 0) {
      return iVar1;
    }
    if (*(int *)(in_ECX + 0x28) != 0x38d) break;
    if (*(int *)(in_ECX + 0x2c) != 10) {
      return iVar1;
    }
  }
  return iVar1;
}

