/* Static decompiler output; not original source. Address 0x00ab4a00 */

void FUN_00ab4a00(int *param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  piVar3 = param_1;
  FUN_00ab4850();
  if ((*(char *)(param_1[100] + 9) == '\0') && (param_1 = (int *)0x0, 0 < piVar3[0x4a])) {
    piVar5 = piVar3 + 0x4b;
    do {
      iVar1 = *piVar5;
      if (*(int *)(iVar1 + 0x50) == 0) {
        uVar2 = *(uint *)(iVar1 + 0x10);
        if ((3 < uVar2) || (piVar3[uVar2 + 0x24] == 0)) {
          *(undefined4 *)(*piVar3 + 0x14) = 0x36;
          *(uint *)(*piVar3 + 0x18) = uVar2;
          (**(code **)*piVar3)(piVar3);
        }
        puVar4 = (undefined4 *)(**(code **)piVar3[1])(piVar3,1,0x82);
        puVar7 = (undefined4 *)piVar3[uVar2 + 0x24];
        puVar8 = puVar4;
        for (iVar6 = 0x20; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar8 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar8 = puVar8 + 1;
        }
        *(undefined2 *)puVar8 = *(undefined2 *)puVar7;
        *(undefined4 **)(iVar1 + 0x50) = puVar4;
      }
      param_1 = (int *)((int)param_1 + 1);
      piVar5 = piVar5 + 1;
    } while ((int)param_1 < piVar3[0x4a]);
  }
  (**(code **)piVar3[0x6a])(piVar3);
  (**(code **)piVar3[0x66])(piVar3);
  *(undefined4 *)piVar3[0x68] = *(undefined4 *)(piVar3[0x66] + 4);
  return;
}

