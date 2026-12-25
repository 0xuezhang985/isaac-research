/* Static decompiler output; not original source. Address 0x009bf930 */

int FUN_009bf930(int param_1)

{
  int iVar1;
  char cVar2;
  int *in_ECX;
  int *piVar3;
  
  piVar3 = (int *)*in_ECX;
  if (piVar3 != (int *)in_ECX[1]) {
    do {
      iVar1 = *piVar3;
      if ((*(int *)(iVar1 + 0x2c) == 0) && (*(int *)(iVar1 + 0x13c0) == param_1)) {
        cVar2 = FUN_007706e0(0x26b,0);
        if (cVar2 != '\0') {
          return iVar1;
        }
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 != (int *)in_ECX[1]);
  }
  return 0;
}

