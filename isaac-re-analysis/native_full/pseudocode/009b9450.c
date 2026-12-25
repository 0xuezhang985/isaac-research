/* Static decompiler output; not original source. Address 0x009b9450 */

uint FUN_009b9450(int param_1)

{
  uint uVar1;
  int *in_ECX;
  uint uVar2;
  int *piVar3;
  
  piVar3 = (int *)*in_ECX;
  uVar1 = 0;
  uVar2 = in_ECX[1] - (int)piVar3 >> 2;
  if (uVar2 != 0) {
    do {
      if (*piVar3 == param_1) {
        return uVar1;
      }
      uVar1 = uVar1 + 1;
      piVar3 = piVar3 + 1;
    } while (uVar1 < uVar2);
  }
  return 0xffffffff;
}

