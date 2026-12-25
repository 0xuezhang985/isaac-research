/* Static decompiler output; not original source. Address 0x009be9c0 */

uint FUN_009be9c0(void)

{
  int iVar1;
  int *piVar2;
  undefined4 *in_ECX;
  
  piVar2 = (int *)*in_ECX;
  while( true ) {
    if (piVar2 == (int *)in_ECX[1]) {
      return (uint)piVar2 & 0xffffff00;
    }
    if ((*(char *)(*piVar2 + 0x20a9) == '\0') &&
       ((((iVar1 = *(int *)(*piVar2 + 0x184), iVar1 == 0 || (iVar1 == 3)) || (iVar1 == 1)) ||
        (iVar1 == 2)))) break;
    piVar2 = piVar2 + 1;
  }
  return CONCAT31((int3)((uint)piVar2 >> 8),1);
}

