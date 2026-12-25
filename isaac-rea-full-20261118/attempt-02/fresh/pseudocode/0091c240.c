/* Static decompiler output; not original source. Address 0x0091c240 */

int * FUN_0091c240(undefined4 param_1)

{
  byte bVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  int *in_ECX;
  int *piVar8;
  int in_EDX;
  int *piVar9;
  int *piVar10;
  
  if (in_EDX == 0) {
    return (int *)*in_ECX;
  }
  if (in_EDX == 1) {
    return *(int **)*in_ECX;
  }
  piVar6 = (int *)FUN_0091c240(param_1);
  piVar7 = (int *)FUN_0091c240(param_1);
  piVar2 = (int *)*in_ECX;
  bVar1 = *(byte *)(piVar2 + 10);
  piVar10 = piVar2;
  piVar9 = piVar6;
  while (piVar8 = piVar6, *(byte *)(piVar6 + 10) <= bVar1) {
    piVar10 = (int *)*piVar10;
    piVar9 = piVar2;
    if (piVar10 == piVar6) goto LAB_0091c2fa;
    bVar1 = *(byte *)(piVar10 + 10);
  }
LAB_0091c2b5:
  piVar6 = (int *)*piVar6;
  if (piVar6 != piVar7) goto code_r0x0091c2bb;
  goto LAB_0091c2c3;
code_r0x0091c2bb:
  if (*(byte *)(piVar6 + 10) <= *(byte *)(piVar10 + 10)) {
LAB_0091c2c3:
    puVar3 = (undefined4 *)piVar8[1];
    *puVar3 = piVar6;
    puVar4 = (undefined4 *)piVar6[1];
    *puVar4 = piVar10;
    puVar5 = (undefined4 *)piVar10[1];
    *puVar5 = piVar8;
    piVar10[1] = (int)puVar4;
    piVar6[1] = (int)puVar3;
    piVar8[1] = (int)puVar5;
    if (piVar6 == piVar7) {
LAB_0091c2fa:
      *in_ECX = (int)piVar9;
      return piVar7;
    }
    do {
      piVar10 = (int *)*piVar10;
      if (piVar10 == piVar6) goto LAB_0091c2fa;
      piVar8 = piVar6;
    } while (*(byte *)(piVar6 + 10) <= *(byte *)(piVar10 + 10));
  }
  goto LAB_0091c2b5;
}

