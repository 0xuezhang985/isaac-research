/* Static decompiler output; not original source. Address 0x0067ae30 */

void FUN_0067ae30(int *param_1)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  int *piVar3;
  int *piVar4;
  
  piVar4 = param_1;
  piVar3 = (int *)(in_ECX + 0x498);
  if (*(int **)(in_ECX + 0x498) != param_1) {
    if (*(int **)(in_ECX + 0x498) != (int *)0x0) {
      param_1 = piVar3;
      FUN_004cf210(&param_1);
    }
    *piVar3 = (int)piVar4;
    if (piVar4 != (int *)0x0) {
      FUN_004cdcf0(piVar3);
    }
  }
  iVar1 = piVar4[0x125];
  iVar2 = *(int *)(in_ECX + 0x494);
  piVar4 = piVar4 + 0x125;
  if (iVar2 != iVar1) {
    if (iVar2 != 0) {
      param_1 = (int *)(in_ECX + 0x494);
      FUN_004cf210(&param_1);
    }
    *(int *)(in_ECX + 0x494) = iVar1;
    if (iVar1 != 0) {
      FUN_004cdcf0((int *)(in_ECX + 0x494));
    }
  }
  iVar1 = *piVar4;
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x28) == 2)) {
    piVar3 = (int *)(iVar1 + 0x498);
    if (*(int *)(iVar1 + 0x498) != in_ECX) {
      if (*(int *)(iVar1 + 0x498) != 0) {
        param_1 = piVar3;
        FUN_004cf210(&param_1);
      }
      *piVar3 = in_ECX;
      if (in_ECX != 0) {
        FUN_004cdcf0(piVar3);
      }
    }
  }
  if (*piVar4 != in_ECX) {
    if (*piVar4 != 0) {
      param_1 = piVar4;
      FUN_004cf210(&param_1);
    }
    *piVar4 = in_ECX;
    if (in_ECX != 0) {
      FUN_004cdcf0(piVar4);
    }
  }
  return;
}

