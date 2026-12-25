/* Static decompiler output; not original source. Address 0x007c32c0 */

undefined1 FUN_007c32c0(void)

{
  char cVar1;
  int *piVar2;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x1519) == '\0') {
    for (piVar2 = *(int **)(in_ECX + 0x150c); piVar2 != *(int **)(in_ECX + 0x1510);
        piVar2 = piVar2 + 4) {
      if ((*(int *)*piVar2 == 2) && (((int *)*piVar2)[1] == 0x45)) {
        return 1;
      }
    }
  }
  cVar1 = FUN_009305f0(0x1f1);
  if ((cVar1 == '\0') && (*(int *)(in_ECX + 0x13c0) != 0x23)) {
    return 0;
  }
  return 1;
}

