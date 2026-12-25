/* Static decompiler output; not original source. Address 0x004253d0 */

int FUN_004253d0(void)

{
  int *piVar1;
  int in_ECX;
  uint uVar2;
  uint uVar3;
  
  uVar2 = 0;
  piVar1 = *(int **)(DAT_00c71678 + 0x1baa8);
  uVar3 = *(int *)(DAT_00c71678 + 0x1baac) - (int)piVar1 >> 2;
  if (uVar3 != 0) {
    do {
      if (*(int *)(*piVar1 + 0x1618) == *(int *)(in_ECX + 0xc)) {
        return *piVar1;
      }
      uVar2 = uVar2 + 1;
      piVar1 = piVar1 + 1;
    } while (uVar2 < uVar3);
  }
  return 0;
}

