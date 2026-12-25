/* Static decompiler output; not original source. Address 0x00930a00 */

int * FUN_00930a00(int param_1)

{
  int *piVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x11) == '\0') {
    for (piVar1 = *(int **)(in_ECX + 4); piVar1 != *(int **)(in_ECX + 8); piVar1 = piVar1 + 4) {
      if (*piVar1 == param_1) {
        return piVar1;
      }
    }
  }
  return (int *)0x0;
}

