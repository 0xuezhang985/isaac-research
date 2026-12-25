/* Static decompiler output; not original source. Address 0x0075f020 */

int FUN_0075f020(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  
  iVar6 = 0;
  piVar2 = (int *)FUN_00730b80(param_1,param_2);
  uVar4 = 0;
  uVar5 = piVar2[1] - *piVar2 >> 2;
  if (uVar5 != 0) {
    do {
      piVar1 = *(int **)(*piVar2 + uVar4 * 4);
      iVar3 = *piVar1;
      if (((iVar3 == 1) || (iVar3 == 3)) || (iVar3 == 4)) {
        iVar3 = *(int *)(*(int *)(in_ECX + 0x16c8) + piVar1[1] * 4);
        if (1 < iVar3) {
          iVar3 = 1;
        }
        iVar6 = iVar6 + iVar3;
      }
      else if (iVar3 == 2) {
        iVar3 = iVar6 + 1;
        if (*(int *)(in_ECX + 0x16c0) != piVar1[1]) {
          iVar3 = iVar6;
        }
        iVar6 = iVar3 + 1;
        if (*(int *)(in_ECX + 0x16c4) != piVar1[1]) {
          iVar6 = iVar3;
        }
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar5);
  }
  return iVar6;
}

