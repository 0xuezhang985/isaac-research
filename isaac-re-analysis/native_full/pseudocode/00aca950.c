/* Static decompiler output; not original source. Address 0x00aca950 */

void FUN_00aca950(int param_1,undefined4 param_2,uint *param_3,uint param_4)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  int *piVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int local_10;
  int local_c;
  int local_8;
  
  iVar2 = *(int *)(param_1 + 0x194);
  if (*(char *)(iVar2 + 0x38) == '\0') {
    iVar3 = (**(code **)(*(int *)(param_1 + 0x198) + 0xc))
                      (param_1,*(undefined4 *)(iVar2 + 0x40 + *(int *)(iVar2 + 0x48) * 4));
    if (iVar3 == 0) {
      return;
    }
    *(int *)(iVar2 + 0x54) = *(int *)(iVar2 + 0x54) + 1;
    *(undefined1 *)(iVar2 + 0x38) = 1;
  }
  iVar3 = *(int *)(iVar2 + 0x4c);
  if (iVar3 != 0) {
    if (iVar3 == 1) goto LAB_00acaab9;
    if (iVar3 != 2) {
      return;
    }
    (**(code **)(*(int *)(param_1 + 0x19c) + 4))
              (param_1,*(undefined4 *)(iVar2 + 0x40 + *(int *)(iVar2 + 0x48) * 4),
               (uint *)(iVar2 + 0x3c),*(undefined4 *)(iVar2 + 0x50),param_2,param_3,param_4);
    if (*(uint *)(iVar2 + 0x3c) < *(uint *)(iVar2 + 0x50)) {
      return;
    }
    *(undefined4 *)(iVar2 + 0x4c) = 0;
    if (param_4 <= *param_3) {
      return;
    }
  }
  *(undefined4 *)(iVar2 + 0x3c) = 0;
  *(int *)(iVar2 + 0x50) = *(int *)(param_1 + 0x118) + -1;
  if (*(int *)(iVar2 + 0x54) == *(int *)(param_1 + 0x120)) {
    iVar3 = *(int *)(param_1 + 0x194);
    local_10 = 0;
    if (0 < *(int *)(param_1 + 0x24)) {
      piVar8 = (int *)(*(int *)(param_1 + 0xc4) + 0xc);
      do {
        uVar7 = piVar8[6] * *piVar8;
        iVar4 = (int)uVar7 / *(int *)(param_1 + 0x118);
        uVar5 = (uint)piVar8[9] % uVar7;
        if ((uint)piVar8[9] % uVar7 == 0) {
          uVar5 = uVar7;
        }
        if (local_10 == 0) {
          *(int *)(iVar3 + 0x50) = (int)(uVar5 - 1) / iVar4 + 1;
        }
        iVar4 = iVar4 * 2;
        if (0 < iVar4) {
          puVar9 = (undefined4 *)
                   (*(int *)(*(int *)(iVar3 + 0x40 + *(int *)(iVar3 + 0x48) * 4) + local_10 * 4) +
                   uVar5 * 4);
          puVar6 = puVar9;
          do {
            *puVar6 = puVar9[-1];
            iVar4 = iVar4 + -1;
            puVar6 = puVar6 + 1;
          } while (iVar4 != 0);
        }
        local_10 = local_10 + 1;
        piVar8 = piVar8 + 0x16;
      } while (local_10 < *(int *)(param_1 + 0x24));
    }
  }
  *(undefined4 *)(iVar2 + 0x4c) = 1;
LAB_00acaab9:
  puVar1 = (uint *)(iVar2 + 0x3c);
  (**(code **)(*(int *)(param_1 + 0x19c) + 4))
            (param_1,*(undefined4 *)(iVar2 + 0x40 + *(int *)(iVar2 + 0x48) * 4),puVar1,
             *(undefined4 *)(iVar2 + 0x50),param_2,param_3,param_4);
  if (*(uint *)(iVar2 + 0x50) <= *puVar1) {
    if (*(int *)(iVar2 + 0x54) == 1) {
      iVar3 = *(int *)(param_1 + 0x194);
      iVar4 = *(int *)(param_1 + 0x118);
      local_c = 0;
      if (0 < *(int *)(param_1 + 0x24)) {
        piVar8 = (int *)(*(int *)(param_1 + 0xc4) + 0xc);
        do {
          local_8 = (piVar8[6] * *piVar8) / *(int *)(param_1 + 0x118);
          puVar9 = *(undefined4 **)(*(int *)(iVar3 + 0x44) + local_c * 4);
          if (0 < local_8) {
            iVar10 = *(int *)(*(int *)(iVar3 + 0x40) + local_c * 4) - (int)puVar9;
            puVar6 = puVar9 + (iVar4 + 1) * local_8;
            puVar11 = puVar9 + -local_8;
            puVar12 = puVar9 + (iVar4 + 2) * local_8;
            do {
              local_8 = local_8 + -1;
              *(undefined4 *)(iVar10 + -4 + (int)(puVar11 + 1)) =
                   *(undefined4 *)(iVar10 + -4 + (int)(puVar6 + 1));
              *puVar11 = *puVar6;
              *(undefined4 *)(iVar10 + -4 + (int)(puVar12 + 1)) =
                   *(undefined4 *)(iVar10 + -4 + (int)(puVar9 + 1));
              *puVar12 = *puVar9;
              puVar9 = puVar9 + 1;
              puVar6 = puVar6 + 1;
              puVar11 = puVar11 + 1;
              puVar12 = puVar12 + 1;
            } while (local_8 != 0);
          }
          local_c = local_c + 1;
          piVar8 = piVar8 + 0x16;
        } while (local_c < *(int *)(param_1 + 0x24));
      }
    }
    *(uint *)(iVar2 + 0x48) = *(uint *)(iVar2 + 0x48) ^ 1;
    *(undefined1 *)(iVar2 + 0x38) = 0;
    *puVar1 = *(int *)(param_1 + 0x118) + 1;
    iVar3 = *(int *)(param_1 + 0x118);
    *(undefined4 *)(iVar2 + 0x4c) = 2;
    *(int *)(iVar2 + 0x50) = iVar3 + 2;
  }
  return;
}

