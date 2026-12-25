/* Static decompiler output; not original source. Address 0x00ab3690 */

int FUN_00ab3690(int *param_1,int param_2,undefined4 *param_3)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  
  iVar3 = param_1[1];
  if (1000000000 < param_3) {
    *(undefined4 *)(*param_1 + 0x14) = 0x38;
    *(undefined4 *)(*param_1 + 0x18) = 7;
    (**(code **)*param_1)(param_1);
  }
  uVar8 = (int)param_3 + 7U & 0xfffffff8;
  uVar1 = uVar8 + 0x13;
  if (1000000000 < uVar1) {
    *(undefined4 *)(*param_1 + 0x14) = 0x38;
    *(undefined4 *)(*param_1 + 0x18) = 1;
    (**(code **)*param_1)(param_1);
  }
  if ((param_2 < 0) || (1 < param_2)) {
    *(undefined4 *)(*param_1 + 0x14) = 0xf;
    *(int *)(*param_1 + 0x18) = param_2;
    (**(code **)*param_1)(param_1);
  }
  param_3 = (undefined4 *)0x0;
  puVar4 = (undefined4 *)(iVar3 + param_2 * 4 + 0x34);
  puVar7 = (undefined4 *)*puVar4;
  while (puVar6 = puVar7, puVar6 != (undefined4 *)0x0) {
    if (uVar8 <= (uint)puVar6[2]) goto LAB_00ab37e1;
    param_3 = puVar6;
    puVar7 = (undefined4 *)*puVar6;
  }
  if (param_3 == (undefined4 *)0x0) {
    uVar5 = *(uint *)(&DAT_00b4f188 + param_2 * 4);
  }
  else {
    uVar5 = *(uint *)(&DAT_00b4f204 + param_2 * 4);
  }
  uVar9 = 1000000000 - uVar1;
  if (uVar5 <= 1000000000 - uVar1) {
    uVar9 = uVar5;
  }
  puVar6 = malloc(uVar9 + uVar1);
  while (puVar6 == (undefined4 *)0x0) {
    uVar9 = uVar9 >> 1;
    if (uVar9 < 0x32) {
      *(undefined4 *)(*param_1 + 0x14) = 0x38;
      *(undefined4 *)(*param_1 + 0x18) = 2;
      (**(code **)*param_1)(param_1);
    }
    puVar6 = malloc(uVar9 + uVar1);
  }
  piVar2 = (int *)(iVar3 + 0x4c);
  *piVar2 = *piVar2 + uVar9 + uVar1;
  *puVar6 = 0;
  puVar6[2] = uVar8 + uVar9;
  puVar6[1] = 0;
  if (param_3 == (undefined4 *)0x0) {
    param_3 = puVar4;
  }
  *param_3 = puVar6;
LAB_00ab37e1:
  puVar7 = puVar6 + 3;
  if (((uint)puVar7 & 7) != 0) {
    puVar7 = (undefined4 *)(((uint)puVar7 & 0xfffffff8) + 8);
  }
  iVar3 = puVar6[1];
  puVar6[2] = puVar6[2] - uVar8;
  puVar6[1] = iVar3 + uVar8;
  return iVar3 + (int)puVar7;
}

