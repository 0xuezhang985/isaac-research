/* Static decompiler output; not original source. Address 0x007911c0 */

uint FUN_007911c0(int param_1)

{
  uint uVar1;
  int in_ECX;
  int *piVar2;
  
  uVar1 = 0;
  piVar2 = (int *)(in_ECX + 0x1580);
  do {
    if (*piVar2 == param_1) {
      return uVar1;
    }
    uVar1 = uVar1 + 1;
    piVar2 = piVar2 + 8;
  } while (uVar1 < 4);
  return 0xffffffff;
}

