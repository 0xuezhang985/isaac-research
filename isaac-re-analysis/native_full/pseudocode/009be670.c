/* Static decompiler output; not original source. Address 0x009be670 */

uint FUN_009be670(void)

{
  int iVar1;
  int *piVar2;
  undefined4 *in_ECX;
  
  piVar2 = (int *)*in_ECX;
  while( true ) {
    if (piVar2 == (int *)in_ECX[1]) {
      return CONCAT31((int3)((uint)piVar2 >> 8),1);
    }
    iVar1 = *piVar2;
    if (((*(int *)(iVar1 + 0x2c) == 0) && (*(char *)(iVar1 + 0x20a9) == '\0')) &&
       (*(int *)(iVar1 + 0x13c0) != 0x19)) break;
    piVar2 = piVar2 + 1;
  }
  return (uint)piVar2 & 0xffffff00;
}

