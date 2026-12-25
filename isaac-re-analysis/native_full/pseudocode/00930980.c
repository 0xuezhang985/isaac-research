/* Static decompiler output; not original source. Address 0x00930980 */

int * FUN_00930980(int param_1)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x11) == '\0') {
    for (piVar2 = *(int **)(in_ECX + 4); piVar2 != *(int **)(in_ECX + 8); piVar2 = piVar2 + 4) {
      iVar1 = *(int *)*piVar2;
      if ((((iVar1 == 1) || (iVar1 == 3)) || (iVar1 == 4)) && (((int *)*piVar2)[1] == param_1)) {
        return piVar2;
      }
    }
  }
  return (int *)0x0;
}

