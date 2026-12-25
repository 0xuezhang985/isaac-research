/* Static decompiler output; not original source. Address 0x0069d250 */

int * FUN_0069d250(void)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  
  iVar1 = -1;
  if (DAT_00c71678 != 0) {
    iVar1 = FUN_00738470(DAT_00c71678);
  }
  piVar2 = *(int **)(in_ECX + 0x58);
  while( true ) {
    if (piVar2 == *(int **)(in_ECX + 0x5c)) {
      return (int *)(in_ECX + 0x34);
    }
    if (*piVar2 == iVar1) break;
    piVar2 = piVar2 + 7;
  }
  return piVar2 + 1;
}

