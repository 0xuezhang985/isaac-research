/* Static decompiler output; not original source. Address 0x00ac48b0 */

void FUN_00ac48b0(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  int iVar5;
  int *piVar6;
  
  iVar2 = *(int *)(in_ECX + 0x1b8);
  iVar3 = (*(code *)**(undefined4 **)(in_ECX + 4))();
  iVar5 = 0;
  uVar4 = 0;
  piVar1 = (int *)(iVar3 + 0x3fc);
  iVar3 = 0;
  *(int **)(iVar2 + 0x2c) = piVar1;
  piVar6 = piVar1;
  do {
    piVar1[uVar4] = iVar5;
    *piVar6 = iVar3;
    uVar4 = uVar4 + 1;
    iVar5 = iVar5 + 1;
    iVar3 = iVar3 + -1;
    piVar6 = piVar6 + -1;
  } while ((int)uVar4 < 0x10);
  piVar6 = piVar1 + -uVar4;
  do {
    piVar1[uVar4] = iVar5;
    *piVar6 = -iVar5;
    uVar4 = uVar4 + 1;
    iVar5 = iVar5 + (~uVar4 & 1);
    piVar6 = piVar6 + -1;
  } while ((int)uVar4 < 0x30);
  if (uVar4 < 0x100) {
    piVar6 = piVar1 + -uVar4;
    do {
      piVar1[uVar4] = iVar5;
      uVar4 = uVar4 + 1;
      *piVar6 = -iVar5;
      piVar6 = piVar6 + -1;
    } while ((int)uVar4 < 0x100);
  }
  return;
}

