/* Static decompiler output; not original source. Address 0x00ae2e70 */

undefined4 FUN_00ae2e70(undefined4 param_1,int param_2)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 uVar5;
  undefined2 uVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  int iVar9;
  void *pvVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int *piVar13;
  int iVar14;
  undefined2 *puVar15;
  int iVar16;
  uint uVar17;
  int local_21c [64];
  int local_11c [64];
  int local_1c;
  undefined4 local_18;
  int local_14;
  uint local_10;
  undefined1 *local_c;
  int *local_8;
  
  uVar7 = FUN_00ae25e0(param_1,3);
  iVar14 = 0;
  do {
    uVar5 = FUN_00ae25e0(param_1,uVar7);
    *(undefined1 *)(param_2 + 0x100 + iVar14) = uVar5;
    iVar14 = iVar14 + 1;
  } while (iVar14 < 0x40);
  iVar14 = FUN_00ae25e0(param_1,4);
  local_10 = iVar14 + 1;
  puVar15 = (undefined2 *)(param_2 + 0x80);
  iVar14 = 0x40;
  do {
    uVar6 = FUN_00ae25e0(param_1,local_10);
    *puVar15 = uVar6;
    puVar15 = puVar15 + 1;
    iVar14 = iVar14 + -1;
  } while (iVar14 != 0);
  iVar14 = FUN_00ae25e0(param_1,4);
  iVar16 = 0;
  do {
    uVar6 = FUN_00ae25e0(param_1,iVar14 + 1);
    *(undefined2 *)(param_2 + iVar16 * 2) = uVar6;
    iVar16 = iVar16 + 1;
  } while (iVar16 < 0x40);
  iVar14 = FUN_00ae25e0(param_1,9);
  piVar13 = (int *)(iVar14 + 1);
  local_1c = (int)piVar13;
  puVar8 = malloc((int)piVar13 * 0x40);
  if (puVar8 != (undefined1 *)0x0) {
    local_c = puVar8;
    if (0 < (int)piVar13) {
      do {
        local_8 = piVar13;
        iVar14 = 0x40;
        do {
          uVar5 = FUN_00ae25e0(param_1,8);
          *puVar8 = uVar5;
          puVar8 = puVar8 + 1;
          iVar14 = iVar14 + -1;
        } while (iVar14 != 0);
        piVar13 = (int *)((int)local_8 + -1);
      } while ((int)local_8 + -1 != 0);
      local_8 = (int *)0x0;
      piVar13 = (int *)local_1c;
    }
    local_18 = FUN_00adbe20((int)piVar13 + -1);
    local_8 = (int *)(param_2 + 0x140);
    local_10 = 0;
    while ((uVar4 = local_10, uVar17 = local_10 / 3, local_10 != 0 &&
           (iVar14 = FUN_00ae25a0(param_1), iVar14 == 0))) {
      if ((uVar17 == 0) || (iVar14 = FUN_00ae25a0(param_1), iVar14 == 0)) {
        iVar14 = (int)(uVar4 - 1) / 3;
        uVar17 = (int)(uVar4 - 1) % 3;
      }
      else {
        iVar14 = uVar17 - 1;
        uVar17 = uVar4 % 3;
      }
      iVar14 = uVar17 + iVar14 * 3;
      piVar13 = (int *)(param_2 + 0x140 + iVar14 * 0xc);
      iVar16 = piVar13[1];
      *local_8 = *piVar13;
      local_8[1] = iVar16;
      local_8[2] = *(int *)(param_2 + 0x148 + iVar14 * 0xc);
      local_10 = uVar4;
LAB_00ae30f2:
      local_10 = local_10 + 1;
      local_8 = local_8 + 3;
      if (5 < (int)local_10) {
        free(local_c);
        return 0;
      }
    }
    local_11c[0] = FUN_00ae25e0(param_1,local_18);
    iVar14 = 0;
    iVar16 = 0;
    local_14 = 0;
    do {
      uVar7 = FUN_00adbe20(0x3e - iVar16);
      iVar9 = FUN_00ae25e0(param_1,uVar7);
      uVar7 = local_18;
      iVar14 = iVar14 + 1;
      iVar16 = iVar16 + iVar9 + 1;
      *(int *)((int)local_21c + local_14) = iVar9 + 1;
      local_14 = iVar14 * 4;
      iVar9 = FUN_00ae25e0(param_1,uVar7);
      local_11c[iVar14] = iVar9;
    } while (iVar16 < 0x3f);
    if (0x3f < iVar16) {
LAB_00ae3130:
      free(local_c);
      return 0xffffffec;
    }
    *local_8 = iVar14;
    pvVar10 = malloc(iVar14 * 4);
    local_8[1] = (int)pvVar10;
    if (pvVar10 != (void *)0x0) {
      memcpy(pvVar10,local_21c,iVar14 * 4);
      pvVar10 = malloc(iVar14 * 0x40 + 0x40);
      if (pvVar10 != (void *)0x0) {
        local_8[2] = (int)pvVar10;
        puVar12 = (undefined4 *)(iVar14 * 0x40 + (int)pvVar10);
        do {
          if (local_1c <= local_11c[iVar14]) goto LAB_00ae3130;
          puVar11 = (undefined4 *)(local_c + local_11c[iVar14] * 0x40);
          uVar7 = puVar11[1];
          uVar2 = puVar11[2];
          uVar3 = puVar11[3];
          *puVar12 = *puVar11;
          puVar12[1] = uVar7;
          puVar12[2] = uVar2;
          puVar12[3] = uVar3;
          uVar7 = puVar11[5];
          uVar2 = puVar11[6];
          uVar3 = puVar11[7];
          puVar12[4] = puVar11[4];
          puVar12[5] = uVar7;
          puVar12[6] = uVar2;
          puVar12[7] = uVar3;
          uVar7 = puVar11[9];
          uVar2 = puVar11[10];
          uVar3 = puVar11[0xb];
          puVar12[8] = puVar11[8];
          puVar12[9] = uVar7;
          puVar12[10] = uVar2;
          puVar12[0xb] = uVar3;
          uVar7 = puVar11[0xd];
          uVar2 = puVar11[0xe];
          uVar3 = puVar11[0xf];
          puVar12[0xc] = puVar11[0xc];
          puVar12[0xd] = uVar7;
          puVar12[0xe] = uVar2;
          puVar12[0xf] = uVar3;
          puVar12 = puVar12 + -0x10;
          bVar1 = 0 < iVar14;
          iVar14 = iVar14 + -1;
        } while (bVar1);
        goto LAB_00ae30f2;
      }
    }
    free(local_c);
  }
  return 0xffffffff;
}

