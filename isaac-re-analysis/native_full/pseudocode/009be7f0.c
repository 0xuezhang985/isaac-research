/* Static decompiler output; not original source. Address 0x009be7f0 */

uint FUN_009be7f0(int param_1)

{
  int iVar1;
  int *in_EAX;
  undefined4 *in_ECX;
  int *piVar2;
  
  piVar2 = (int *)*in_ECX;
  do {
    if (piVar2 == (int *)in_ECX[1]) {
      return (uint)in_EAX & 0xffffff00;
    }
    iVar1 = *piVar2;
    if ((*(int *)(iVar1 + 0x2c) == 0) && (*(char *)(iVar1 + 0x1519) == '\0')) {
      for (in_EAX = *(int **)(iVar1 + 0x150c); in_EAX != *(int **)(iVar1 + 0x1510);
          in_EAX = in_EAX + 4) {
        if (*in_EAX == param_1) {
          return CONCAT31((int3)((uint)in_EAX >> 8),1);
        }
      }
    }
    piVar2 = piVar2 + 1;
  } while( true );
}

