/* Static decompiler output; not original source. Address 0x009be990 */

uint FUN_009be990(void)

{
  int *piVar1;
  undefined4 *in_ECX;
  
  piVar1 = (int *)*in_ECX;
  while( true ) {
    if (piVar1 == (int *)in_ECX[1]) {
      return (uint)piVar1 & 0xffffff00;
    }
    if ((*(int *)(*piVar1 + 0x3fc) != 0) && (*(int *)(*piVar1 + 0x3fc) != 3)) break;
    piVar1 = piVar1 + 1;
  }
  return CONCAT31((int3)((uint)piVar1 >> 8),1);
}

