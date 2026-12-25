/* Static decompiler output; not original source. Address 0x008f7dd0 */

void FUN_008f7dd0(void)

{
  int *piVar1;
  int *in_ECX;
  int *extraout_ECX;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  piVar4 = (int *)*in_ECX;
  piVar2 = in_ECX;
  if (piVar4 != (int *)in_ECX[1]) {
    do {
      if ((*(char *)(*piVar4 + 0xfd) != '\0') &&
         (piVar1 = *(int **)(*piVar4 + 0xe4), piVar3 = (int *)*piVar1, piVar3 != piVar1)) {
        do {
          FUN_00709150(piVar2);
          piVar3 = (int *)*piVar3;
          piVar2 = extraout_ECX;
        } while (piVar3 != (int *)*(int *)(*piVar4 + 0xe4));
      }
      piVar4 = piVar4 + 1;
    } while (piVar4 != (int *)in_ECX[1]);
  }
  return;
}

