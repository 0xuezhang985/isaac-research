/* Static decompiler output; not original source. Address 0x008f8cd0 */

uint FUN_008f8cd0(void)

{
  int *piVar1;
  undefined4 *in_ECX;
  
  piVar1 = (int *)*in_ECX;
  while( true ) {
    if (piVar1 == (int *)in_ECX[1]) {
      return (uint)piVar1 & 0xffffff00;
    }
    if (*(char *)(*piVar1 + 0xfd) != '\0') break;
    piVar1 = piVar1 + 1;
  }
  return CONCAT31((int3)((uint)piVar1 >> 8),1);
}

