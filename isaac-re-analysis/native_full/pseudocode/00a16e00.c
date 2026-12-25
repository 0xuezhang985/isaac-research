/* Static decompiler output; not original source. Address 0x00a16e00 */

int FUN_00a16e00(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int in_ECX;
  int *in_EDX;
  int *piVar5;
  
  piVar5 = (int *)*in_EDX;
  piVar1 = (int *)in_EDX[1];
  if (piVar5 != piVar1) {
    iVar2 = *(int *)(in_ECX + 4);
    do {
      iVar3 = *piVar5;
      if ((*(int *)(iVar3 + 0x10) == iVar2) && (cVar4 = FUN_00a5a940(), cVar4 != '\0')) {
        return iVar3;
      }
      piVar5 = piVar5 + 1;
    } while (piVar5 != piVar1);
  }
  return 0;
}

