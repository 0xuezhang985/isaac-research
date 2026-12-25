/* Static decompiler output; not original source. Address 0x008e69a0 */

int * FUN_008e69a0(undefined4 param_1)

{
  uint uVar1;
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
  piVar6 = (int *)FUN_008e69a0(param_1);
  piVar7 = (int *)FUN_008e69a0(param_1);
  piVar2 = (int *)*in_ECX;
  uVar1 = piVar2[5];
  piVar10 = piVar2;
  piVar9 = piVar6;
  while (piVar8 = piVar6, uVar1 <= (uint)piVar6[5]) {
    piVar10 = (int *)*piVar10;
    piVar9 = piVar2;
    if (piVar10 == piVar6) goto LAB_008e6a5a;
    uVar1 = piVar10[5];
  }
LAB_008e6a15:
  piVar6 = (int *)*piVar6;
  if (piVar6 != piVar7) goto code_r0x008e6a1b;
  goto LAB_008e6a23;
code_r0x008e6a1b:
  if ((uint)piVar10[5] <= (uint)piVar6[5]) {
LAB_008e6a23:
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
LAB_008e6a5a:
      *in_ECX = (int)piVar9;
      return piVar7;
    }
    do {
      piVar10 = (int *)*piVar10;
      if (piVar10 == piVar6) goto LAB_008e6a5a;
      piVar8 = piVar6;
    } while ((uint)piVar10[5] <= (uint)piVar6[5]);
  }
  goto LAB_008e6a15;
}

