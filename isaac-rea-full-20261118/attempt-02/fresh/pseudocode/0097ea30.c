/* Static decompiler output; not original source. Address 0x0097ea30 */

void FUN_0097ea30(void)

{
  int *piVar1;
  int in_ECX;
  int *piVar2;
  int iVar3;
  
  FUN_006acb00();
  piVar2 = (int *)(in_ECX + 0x4f8);
  iVar3 = 2;
  do {
    piVar1 = (int *)*piVar2;
    if ((piVar1 != (int *)0x0) && (*(char *)((int)piVar1 + 0x172) != '\0')) {
      (**(code **)(*piVar1 + 0x28))();
    }
    piVar2 = piVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  piVar2 = (int *)(in_ECX + 0x504);
  iVar3 = 4;
  do {
    piVar1 = (int *)*piVar2;
    if ((piVar1 != (int *)0x0) && (*(char *)((int)piVar1 + 0x172) != '\0')) {
      (**(code **)(*piVar1 + 0x28))();
    }
    piVar2 = piVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  if (*(char *)(in_ECX + 0x515) == '\0') {
    piVar2 = *(int **)(in_ECX + 0x4e8);
    if ((piVar2 != (int *)0x0) && (*(char *)((int)piVar2 + 0x172) != '\0')) {
      (**(code **)(*piVar2 + 0x28))();
    }
    piVar2 = *(int **)(in_ECX + 0x4ec);
    if ((piVar2 != (int *)0x0) && (*(char *)((int)piVar2 + 0x172) != '\0')) {
      (**(code **)(*piVar2 + 0x28))();
    }
    piVar2 = (int *)(in_ECX + 0x530);
    iVar3 = 2;
    do {
      piVar1 = (int *)*piVar2;
      if ((piVar1 != (int *)0x0) && (*(char *)((int)piVar1 + 0x172) != '\0')) {
        (**(code **)(*piVar1 + 0x28))();
      }
      piVar2 = piVar2 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    piVar2 = *(int **)(in_ECX + 0x538);
    if ((piVar2 != (int *)0x0) && (*(char *)((int)piVar2 + 0x172) != '\0')) {
      (**(code **)(*piVar2 + 0x28))();
    }
  }
  piVar2 = *(int **)(in_ECX + 0x3c0);
  if ((piVar2 != (int *)0x0) && (*(char *)((int)piVar2 + 0x172) != '\0')) {
    (**(code **)(*piVar2 + 0x28))();
  }
  if ((*(int *)(in_ECX + 0x2c) == 1) && (*(int *)(in_ECX + 0x34) == 0x193)) {
    FUN_0092e230(0x3cb);
  }
  return;
}

