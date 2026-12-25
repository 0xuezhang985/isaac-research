/* Static decompiler output; not original source. Address 0x00aca730 */

void FUN_00aca730(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int *piVar10;
  int iVar11;
  undefined4 *puVar12;
  int local_8;
  
  iVar1 = param_1[0x65];
  if (param_2 == 0) {
    if (*(char *)(param_1[0x6c] + 0x10) == '\0') {
      *(code **)(iVar1 + 4) = FUN_00aca8e0;
      *(undefined1 *)(iVar1 + 0x38) = 0;
      *(undefined4 *)(iVar1 + 0x3c) = 0;
      return;
    }
    *(code **)(iVar1 + 4) = FUN_00aca950;
    iVar2 = param_1[0x65];
    iVar3 = param_1[0x46];
    local_8 = 0;
    if (0 < param_1[9]) {
      piVar10 = (int *)(param_1[0x31] + 0xc);
      do {
        iVar7 = (piVar10[6] * *piVar10) / param_1[0x46];
        iVar11 = (iVar3 + 2) * iVar7;
        puVar4 = *(undefined4 **)(*(int *)(iVar2 + 0x40) + local_8 * 4);
        puVar8 = *(undefined4 **)(*(int *)(iVar2 + 0x44) + local_8 * 4);
        iVar5 = *(int *)(iVar2 + 0x10 + local_8 * 4);
        if (0 < iVar11) {
          puVar9 = puVar8;
          do {
            uVar6 = *(undefined4 *)((iVar5 - (int)puVar8) + (int)puVar9);
            *puVar9 = uVar6;
            *(undefined4 *)((int)puVar4 + (-4 - (int)puVar8) + (int)(puVar9 + 1)) = uVar6;
            iVar11 = iVar11 + -1;
            puVar9 = puVar9 + 1;
          } while (iVar11 != 0);
        }
        iVar11 = iVar7 * 2;
        if (0 < iVar11) {
          puVar9 = puVar8 + iVar7 * iVar3;
          puVar12 = (undefined4 *)(iVar5 + (iVar3 + -2) * iVar7 * 4);
          do {
            *(undefined4 *)((int)puVar8 + (-4 - iVar5) + (int)(puVar12 + 1)) =
                 *(undefined4 *)((int)puVar9 + (iVar5 - (int)puVar8));
            *puVar9 = *puVar12;
            iVar11 = iVar11 + -1;
            puVar9 = puVar9 + 1;
            puVar12 = puVar12 + 1;
          } while (iVar11 != 0);
        }
        if (0 < iVar7) {
          puVar8 = puVar4 + -iVar7;
          do {
            *puVar8 = *puVar4;
            iVar7 = iVar7 + -1;
            puVar8 = puVar8 + 1;
          } while (iVar7 != 0);
        }
        local_8 = local_8 + 1;
        piVar10 = piVar10 + 0x16;
      } while (local_8 < param_1[9]);
    }
    *(undefined4 *)(iVar1 + 0x48) = 0;
    *(undefined4 *)(iVar1 + 0x4c) = 0;
    *(undefined4 *)(iVar1 + 0x54) = 0;
    *(undefined1 *)(iVar1 + 0x38) = 0;
    *(undefined4 *)(iVar1 + 0x3c) = 0;
    return;
  }
  if (param_2 == 2) {
    *(code **)(iVar1 + 4) = FUN_00acabf0;
    return;
  }
  *(undefined4 *)(*param_1 + 0x14) = 3;
  (**(code **)*param_1)(param_1);
  return;
}

