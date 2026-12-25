/* Static decompiler output; not original source. Address 0x007db6b0 */

undefined4 FUN_007db6b0(void)

{
  int *piVar1;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x1519) == '\0') {
    for (piVar1 = *(int **)(in_ECX + 0x150c); piVar1 != *(int **)(in_ECX + 0x1510);
        piVar1 = piVar1 + 4) {
      if ((*(int *)*piVar1 == 0) && (((int *)*piVar1)[1] == 0x70)) {
        return 1;
      }
    }
  }
  if (*(int *)(in_ECX + 0x13c0) == 0x27) {
    return 1;
  }
  return 0;
}

