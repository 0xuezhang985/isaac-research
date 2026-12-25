/* Static decompiler output; not original source. Address 0x00a1d6b0 */

void FUN_00a1d6b0(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *in_ECX;
  
  piVar1 = (int *)*in_ECX;
  piVar2 = (int *)*piVar1;
  if (piVar2 != piVar1) {
    while (piVar2[2] != param_1) {
      piVar2 = (int *)*piVar2;
      if (piVar2 == piVar1) {
        return;
      }
    }
    *(int *)piVar2[1] = *piVar2;
    *(int *)(*piVar2 + 4) = piVar2[1];
    in_ECX[1] = in_ECX[1] + -1;
    piVar2[2] = 0;
    piVar2[3] = 0;
    FUN_00aef15c(piVar2,0x10);
  }
  return;
}

