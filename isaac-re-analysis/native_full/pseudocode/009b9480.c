/* Static decompiler output; not original source. Address 0x009b9480 */

int FUN_009b9480(void)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  int iVar5;
  int *piVar6;
  
  piVar6 = (int *)*in_ECX;
  iVar3 = 0;
  for (iVar5 = in_ECX[1] - (int)piVar6 >> 2; iVar5 != 0; iVar5 = iVar5 + -1) {
    iVar4 = *piVar6;
    iVar1 = *(int *)(iVar4 + 0x1e68);
    if ((((iVar1 == 0) || (*(int *)(iVar1 + 0x161c) == -1)) ||
        (*(int *)(iVar4 + 0x161c) <= *(int *)(iVar1 + 0x161c))) || (iVar1 == iVar4)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    iVar4 = iVar3 + 1;
    if (bVar2) {
      iVar4 = iVar3;
    }
    piVar6 = piVar6 + 1;
    iVar3 = iVar4;
  }
  return iVar3;
}

