/* Static decompiler output; not original source. Address 0x0041b770 */

int FUN_0041b770(int param_1)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  iVar5 = *(int *)(in_ECX + 0x9c);
  iVar2 = 0;
  if (iVar5 != 0) {
    piVar4 = *(int **)(in_ECX + 0x94);
    iVar3 = iVar2;
    do {
      iVar1 = *piVar4;
      piVar4 = piVar4 + 1;
      iVar2 = iVar3 + 1;
      if (*(int *)(iVar1 + 0x30) != param_1) {
        iVar2 = iVar3;
      }
      iVar5 = iVar5 + -1;
      iVar3 = iVar2;
    } while (iVar5 != 0);
  }
  return iVar2;
}

