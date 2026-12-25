/* Static decompiler output; not original source. Address 0x005729a0 */

void FUN_005729a0(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int in_ECX;
  
  piVar4 = *(int **)(in_ECX + 0xbec);
  piVar1 = (int *)(in_ECX + 0xbec);
  if ((piVar4 != (int *)0x0) && (piVar4[10] == 1000)) {
    if ((char)param_1 == '\0') {
      piVar4[0x117] = 10;
      piVar2 = piVar4 + 0xf1;
      piVar4[0x118] = 10;
      iVar3 = *(int *)(*(int *)(in_ECX + 0x3c0) + 0x340);
      piVar4[0xcf] = *(int *)(*(int *)(in_ECX + 0x3c0) + 0x33c);
      piVar4[0xd0] = iVar3;
      piVar4[0xd3] = 0;
      piVar4[0xd4] = -0x3ec00000;
      if (*piVar2 != 0) {
        param_1 = piVar2;
        FUN_004cf210(&param_1);
      }
      *piVar2 = 0;
    }
    else {
      (**(code **)(*piVar4 + 0x28))();
    }
    if (*piVar1 != 0) {
      param_1 = piVar1;
      FUN_004cf210(&param_1);
    }
    *piVar1 = 0;
  }
  return;
}

