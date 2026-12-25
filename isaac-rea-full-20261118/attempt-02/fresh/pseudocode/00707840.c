/* Static decompiler output; not original source. Address 0x00707840 */

void FUN_00707840(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  iVar3 = DAT_00c71678;
  iVar1 = *(int *)(param_1 + 0x2c);
  iVar2 = *(int *)(param_1 + 0x28);
  if (iVar2 != 0x3b6) {
    param_1 = *(int *)(param_1 + 0x30);
    FUN_007076d0(&param_1);
    iVar4 = param_1;
    for (piVar5 = *(int **)(iVar3 + 0x6774c); piVar5 != *(int **)(iVar3 + 0x67750);
        piVar5 = piVar5 + 3) {
      if (((*piVar5 == iVar2) && (piVar5[1] == iVar1)) && (piVar5[2] == param_1)) {
        return;
      }
    }
    FUN_00708ae0((*(int *)(iVar3 + 0x67750) - *(int *)(iVar3 + 0x6774c)) / 0xc + 1);
    iVar3 = *(int *)(iVar3 + 0x67750);
    *(int *)(iVar3 + -0xc) = iVar2;
    *(int *)(iVar3 + -8) = iVar1;
    *(int *)(iVar3 + -4) = iVar4;
  }
  return;
}

