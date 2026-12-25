/* Static decompiler output; not original source. Address 0x00aaaa90 */

void FUN_00aaaa90(void)

{
  int *piVar1;
  int *in_ECX;
  
  if (in_ECX[3] != 0) {
    FUN_00aaaf50();
  }
  piVar1 = *(int **)*in_ECX;
  if (piVar1 != (int *)*in_ECX) {
    do {
      *(undefined2 *)(piVar1[2] + 8) = 0;
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)*in_ECX);
  }
  FUN_00aaae20();
  return;
}

