/* Static decompiler output; not original source. Address 0x007220a0 */

void FUN_007220a0(int param_1)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  piVar4 = (int *)(in_ECX + 0x14);
  piVar2 = piVar4;
  iVar6 = 0x10;
  do {
    iVar5 = iVar6;
    iVar6 = *piVar2;
    if (iVar6 == param_1) {
      *piVar2 = -1;
    }
    else if (param_1 < iVar6) {
      *piVar2 = iVar6 + -1;
    }
    piVar2 = piVar2 + 1;
    iVar6 = iVar5 + -1;
  } while (iVar6 != 0);
  iVar5 = iVar5 + -5;
  iVar7 = -1;
  iVar6 = 0;
  do {
    iVar1 = *piVar4;
    if (iVar1 < 0) {
      if (iVar7 < 0) {
        iVar5 = (-0x14 - in_ECX) + (int)piVar4;
        iVar7 = iVar6;
      }
    }
    else if (-1 < iVar7) {
      iVar7 = iVar7 + 1;
      iVar3 = in_ECX + iVar5;
      iVar5 = iVar5 + 4;
      *piVar4 = *(int *)(iVar3 + 0x14);
      *(int *)(iVar3 + 0x14) = iVar1;
    }
    iVar6 = iVar6 + 1;
    piVar4 = piVar4 + 1;
  } while (iVar6 < 0x10);
  return;
}

