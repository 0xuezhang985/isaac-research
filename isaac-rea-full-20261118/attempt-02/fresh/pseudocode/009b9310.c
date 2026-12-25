/* Static decompiler output; not original source. Address 0x009b9310 */

int FUN_009b9310(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *in_ECX;
  uint uVar5;
  int iVar6;
  int *piVar7;
  
  piVar1 = (int *)*in_ECX;
  iVar6 = 0;
  uVar4 = 0;
  uVar5 = in_ECX[1] - (int)piVar1 >> 2;
  piVar7 = piVar1;
  if (uVar5 != 0) {
    do {
      iVar2 = *piVar7;
      iVar3 = *(int *)(iVar2 + 0x1e68);
      if ((((iVar3 == 0) || (*(int *)(iVar3 + 0x161c) == -1)) ||
          (*(int *)(iVar2 + 0x161c) <= *(int *)(iVar3 + 0x161c))) || (iVar3 == iVar2)) {
        if (iVar6 == param_1) {
          return piVar1[uVar4];
        }
        iVar6 = iVar6 + 1;
      }
      uVar4 = uVar4 + 1;
      piVar7 = piVar7 + 1;
    } while (uVar4 < uVar5);
  }
  return 0;
}

