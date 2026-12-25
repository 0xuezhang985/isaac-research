/* Static decompiler output; not original source. Address 0x00419750 */

void FUN_00419750(void)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int in_ECX;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int local_18;
  uint local_14;
  int local_10;
  int local_c;
  
  if (DAT_00c7e810 == 0) {
    DAT_00c7e810 = FUN_00a0f4e0();
  }
  iVar8 = 0;
  local_10 = *(int *)(in_ECX + 0x5c) + -1;
  if (0 < local_10) {
    do {
      uVar3 = (**(code **)(**(int **)(*(int *)(in_ECX + 0x54) + local_10 * 4) + 0x34))();
      *(uint *)(DAT_00c7e810 + local_10 * 4) = uVar3;
      if (uVar3 < 10000) {
        for (; iVar8 < local_10; iVar8 = iVar8 + 1) {
          uVar4 = (**(code **)(**(int **)(*(int *)(in_ECX + 0x54) + iVar8 * 4) + 0x34))();
          if (9999 < uVar4) {
            iVar10 = *(int *)(in_ECX + 0x54);
            uVar5 = *(undefined4 *)(iVar10 + iVar8 * 4);
            *(undefined4 *)(iVar10 + iVar8 * 4) = *(undefined4 *)(iVar10 + local_10 * 4);
            *(undefined4 *)(*(int *)(in_ECX + 0x54) + local_10 * 4) = uVar5;
            iVar10 = DAT_00c7e810;
            *(uint *)(DAT_00c7e810 + iVar8 * 4) = uVar3;
            *(uint *)(iVar10 + local_10 * 4) = uVar4;
            break;
          }
          *(uint *)(DAT_00c7e810 + iVar8 * 4) = uVar4;
        }
      }
      local_10 = local_10 + -1;
    } while (iVar8 < local_10);
  }
  uVar5 = (**(code **)(**(int **)(*(int *)(in_ECX + 0x54) + iVar8 * 4) + 0x34))();
  iVar10 = DAT_00c7e810;
  *(undefined4 *)(DAT_00c7e810 + iVar8 * 4) = uVar5;
  iVar8 = 0;
  uVar3 = *(uint *)(in_ECX + 0x5c);
  iVar9 = local_10 + 1;
  if ((int)(uVar3 - 1) <= local_10) {
    iVar9 = local_10;
  }
  if (0 < iVar9) {
    do {
      iVar2 = iVar9 * 4;
      puVar6 = (uint *)(iVar2 + iVar10);
      if (*puVar6 < 5000) {
        for (; iVar8 < iVar9; iVar8 = iVar8 + 1) {
          if (4999 < *(uint *)(iVar10 + iVar8 * 4)) {
            puVar1 = (undefined4 *)(*(int *)(in_ECX + 0x54) + iVar8 * 4);
            uVar5 = *puVar1;
            *puVar1 = *(undefined4 *)(*(int *)(in_ECX + 0x54) + iVar2);
            iVar10 = DAT_00c7e810;
            *(undefined4 *)(iVar2 + *(int *)(in_ECX + 0x54)) = uVar5;
            uVar3 = *(uint *)(iVar10 + iVar8 * 4);
            *(uint *)(iVar10 + iVar8 * 4) = *puVar6;
            *puVar6 = uVar3;
            break;
          }
        }
      }
      iVar9 = iVar9 + -1;
    } while (iVar8 < iVar9);
    uVar3 = *(uint *)(in_ECX + 0x5c);
  }
  iVar8 = (*(uint *)(in_ECX + 0x58) >> 4) + 1;
  if ((*(byte *)(DAT_00c71678 + 0x264f8) & 1) == 0) {
    local_14 = 1;
    local_18 = 0;
    while (iVar9 = local_18, uVar4 = local_14, local_14 < uVar3) {
      for (; (uVar4 != 0 && (*(uint *)(iVar10 + uVar4 * 4) < *(uint *)(iVar10 + -4 + uVar4 * 4)));
          uVar4 = uVar4 - 1) {
        iVar8 = iVar8 + -1;
        puVar1 = (undefined4 *)(*(int *)(in_ECX + 0x54) + uVar4 * 4);
        uVar5 = *puVar1;
        *puVar1 = *(undefined4 *)(*(int *)(in_ECX + 0x54) + iVar9);
        iVar10 = DAT_00c7e810;
        *(undefined4 *)(iVar9 + *(int *)(in_ECX + 0x54)) = uVar5;
        uVar5 = *(undefined4 *)(iVar10 + uVar4 * 4);
        *(undefined4 *)(iVar10 + uVar4 * 4) = *(undefined4 *)(iVar10 + -4 + uVar4 * 4);
        *(undefined4 *)(iVar10 + -4 + uVar4 * 4) = uVar5;
        iVar9 = iVar9 + -4;
      }
      local_14 = local_14 + 1;
      local_18 = local_18 + 4;
      if (iVar8 < 1) {
        return;
      }
    }
  }
  else {
    uVar4 = uVar3 - 1;
    local_10 = uVar4 * 4;
    do {
      local_10 = local_10 + -4;
      if (uVar4 == 0) {
        return;
      }
      if (uVar4 < uVar3) {
        local_c = local_10;
        uVar7 = uVar4;
        do {
          if (*(uint *)(iVar10 + -4 + uVar7 * 4) <= *(uint *)(iVar10 + uVar7 * 4)) break;
          iVar8 = iVar8 + -1;
          puVar1 = (undefined4 *)(*(int *)(in_ECX + 0x54) + uVar7 * 4);
          uVar5 = *puVar1;
          *puVar1 = *(undefined4 *)(*(int *)(in_ECX + 0x54) + local_c);
          iVar10 = DAT_00c7e810;
          *(undefined4 *)(local_c + *(int *)(in_ECX + 0x54)) = uVar5;
          uVar5 = *(undefined4 *)(iVar10 + uVar7 * 4);
          *(undefined4 *)(iVar10 + uVar7 * 4) = *(undefined4 *)(iVar10 + -4 + uVar7 * 4);
          *(undefined4 *)(iVar10 + -4 + uVar7 * 4) = uVar5;
          uVar7 = uVar7 + 1;
          local_c = local_c + 4;
        } while (uVar7 < uVar3);
      }
      uVar4 = uVar4 - 1;
    } while (0 < iVar8);
  }
  return;
}

