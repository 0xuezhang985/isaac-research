/* Static decompiler output; not original source. Address 0x00ae1330 */

undefined4 FUN_00ae1330(int param_1)

{
  int iVar1;
  size_t _Count;
  code *pcVar2;
  uint uVar3;
  int *piVar4;
  void *pvVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  byte bVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  byte *pbVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  size_t _Count_00;
  int iVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
  int *piVar24;
  int local_44;
  int local_3c;
  int local_34;
  int local_2c;
  int local_28;
  int *local_24;
  int *local_1c;
  int local_14;
  int local_10;
  uint local_8;
  
  uVar13 = *(uint *)(param_1 + 4) >> 3;
  uVar7 = ~*(uint *)(param_1 + 0x30) & 1;
  uVar22 = *(uint *)(param_1 + 8) >> 3;
  uVar3 = ~(*(uint *)(param_1 + 0x30) >> 1) & 1;
  iVar21 = uVar22 * uVar13;
  iVar17 = (int)(uVar7 + uVar13) >> (sbyte)uVar7;
  iVar18 = (int)(uVar3 + uVar22) >> (sbyte)uVar3;
  iVar19 = iVar18 * iVar17;
  uVar8 = uVar22 + 3 >> 2;
  uVar3 = uVar13 + 3 >> 2;
  iVar14 = iVar17 + 3 >> 2;
  uVar9 = uVar8 * uVar3;
  iVar15 = iVar18 + 3 >> 2;
  uVar23 = iVar15 * iVar14;
  uVar7 = uVar23 * 2 + uVar9;
  _Count = uVar9 * 4;
  if ((((iVar21 / (int)uVar13 != uVar22) || (iVar19 * 2 < iVar19)) || (iVar19 * 2 + iVar21 < iVar21)
      ) || (((uVar9 / uVar3 != uVar8 || (uVar23 * 2 < uVar23)) ||
            ((uVar7 < uVar9 || ((uVar9 & 0x3fffffff) != uVar9)))))) {
    return 0xffffffe9;
  }
  piVar4 = (int *)(param_1 + 0x70);
  *(uint *)(param_1 + 0x70) = uVar13;
  *(uint *)(param_1 + 0x74) = uVar22;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(int *)(param_1 + 0x7c) = iVar21;
  *(uint *)(param_1 + 0x80) = uVar3;
  *(uint *)(param_1 + 0x84) = uVar8;
  *(undefined4 *)(param_1 + 0x88) = 0;
  local_1c = (int *)(param_1 + 0x88);
  *(int *)(param_1 + 0xb0) = iVar17;
  *(int *)(param_1 + 0x90) = iVar17;
  *(int *)(param_1 + 0xb4) = iVar18;
  *(int *)(param_1 + 0x94) = iVar18;
  *(int *)(param_1 + 0xb8) = iVar19 + iVar21;
  *(int *)(param_1 + 0xbc) = iVar19;
  *(int *)(param_1 + 0x9c) = iVar19;
  *(int *)(param_1 + 0xc0) = iVar14;
  _Count_00 = iVar19 * 2 + iVar21;
  *(int *)(param_1 + 0xa0) = iVar14;
  *(int *)(param_1 + 0xc4) = iVar15;
  *(int *)(param_1 + 0xa4) = iVar15;
  *(uint *)(param_1 + 0xcc) = uVar23;
  *(uint *)(param_1 + 0xac) = uVar23;
  *(uint *)(param_1 + 0x8c) = uVar9;
  *(int *)(param_1 + 0x98) = iVar21;
  *(uint *)(param_1 + 0xa8) = uVar9;
  *(uint *)(param_1 + 200) = uVar23 + uVar9;
  *(size_t *)(param_1 + 0xdc) = _Count_00;
  pvVar5 = calloc(_Count_00,4);
  *(void **)(param_1 + 0xd0) = pvVar5;
  pvVar5 = malloc(_Count_00 * 2);
  *(void **)(param_1 + 0xd8) = pvVar5;
  *(uint *)(param_1 + 0xe8) = uVar7;
  pvVar5 = malloc(uVar7 * 0x40);
  *(void **)(param_1 + 0xe0) = pvVar5;
  pvVar5 = calloc(uVar7,1);
  *(void **)(param_1 + 0xe4) = pvVar5;
  *(uint *)(param_1 + 0xf4) = uVar3 * 2;
  *(uint *)(param_1 + 0xf8) = uVar8 * 2;
  *(size_t *)(param_1 + 0xfc) = _Count;
  pvVar5 = calloc(_Count,0x30);
  *(void **)(param_1 + 0xec) = pvVar5;
  pvVar5 = calloc(_Count,1);
  *(void **)(param_1 + 0xf0) = pvVar5;
  pvVar5 = malloc(_Count_00 * 4);
  *(void **)(param_1 + 0x100) = pvVar5;
  if (((*(int *)(param_1 + 0xd0) == 0) || (*(int *)(param_1 + 0xd8) == 0)) ||
     ((*(int *)(param_1 + 0xe0) == 0 ||
      ((((*(int *)(param_1 + 0xe4) == 0 || (*(int *)(param_1 + 0xec) == 0)) ||
        (*(int *)(param_1 + 0xf0) == 0)) || (pvVar5 == (void *)0x0)))))) {
    return 0xffffffff;
  }
  local_44 = 3;
LAB_00ae1600:
  iVar15 = local_1c[-5];
  iVar17 = local_1c[-6];
  iVar19 = *(int *)(param_1 + 0xe4) + *local_1c;
  iVar21 = *(int *)(param_1 + 0xe0) + *local_1c * 0x40;
  iVar18 = 0;
  local_10 = 0;
  iVar14 = local_1c[-4];
LAB_00ae1635:
  if (iVar15 < 5) {
    local_2c = iVar15;
    if (iVar15 < 1) goto LAB_00ae1784;
  }
  else {
    local_2c = 4;
  }
  iVar10 = iVar18 << 6;
  iVar6 = iVar17;
  local_14 = iVar14;
  do {
    if (iVar6 < 5) {
      local_28 = iVar6;
      if (iVar6 < 1) goto LAB_00ae176d;
    }
    else {
      local_28 = 4;
    }
    memset((undefined4 *)(iVar10 + iVar21),0xff,0x40);
    if (local_2c != 0) {
      local_24 = &DAT_00b191f4;
      iVar11 = local_2c;
      iVar20 = local_14;
      do {
        iVar18 = 0;
        piVar24 = local_24;
        if (local_28 != 0) {
          do {
            iVar1 = iVar18 + iVar20;
            iVar18 = iVar18 + 1;
            *(int *)(iVar21 + (*piVar24 + (piVar24[-1] + local_10 * 4) * 4) * 4) = iVar1;
            piVar24 = piVar24 + 2;
          } while (iVar18 < local_28);
        }
        local_24 = local_24 + 8;
        iVar20 = iVar20 + iVar17;
        iVar11 = iVar11 + -1;
        iVar18 = local_10;
      } while (iVar11 != 0);
    }
    local_14 = local_14 + 4;
    *(byte *)(iVar18 + iVar19) =
         *(byte *)(iVar18 + iVar19) |
         ((byte)((uint)*(undefined4 *)(iVar10 + iVar21) >> 0x1f) ^ 1) << 2;
    bVar12 = ((byte)((uint)*(undefined4 *)(iVar21 + 0x10 + iVar10) >> 0x1f) ^ 1) << 3 |
             *(byte *)(iVar18 + iVar19);
    *(byte *)(iVar18 + iVar19) = bVar12;
    bVar12 = ((byte)((uint)*(undefined4 *)(iVar21 + 0x20 + iVar10) >> 0x1f) ^ 1) << 4 | bVar12;
    *(byte *)(iVar18 + iVar19) = bVar12;
    *(byte *)(iVar18 + iVar19) =
         ((byte)((uint)*(undefined4 *)(iVar21 + 0x38 + iVar10) >> 0x1f) << 5 ^ 0xe3) & 0x3c | bVar12
    ;
    iVar18 = iVar18 + 1;
    iVar6 = iVar6 + -4;
    iVar10 = iVar10 + 0x40;
    local_10 = iVar18;
  } while( true );
LAB_00ae1784:
  local_1c = local_1c + 8;
  local_44 = local_44 + -1;
  if (local_44 == 0) {
    iVar14 = *(int *)(param_1 + 0xf0);
    iVar17 = 0;
    iVar15 = *(int *)(param_1 + 0xec);
    local_34 = 0;
    pcVar2 = (code *)(&PTR_FUN_00b19270)[*(int *)(param_1 + 0x30)];
    local_1c = (int *)0x0;
    if (0 < *(int *)(param_1 + 0x74)) {
      do {
        local_8 = 0;
        if (0 < *piVar4) {
          do {
            local_3c = 0;
            pbVar16 = &DAT_00b18d40;
            do {
              local_44 = 0;
              uVar3 = local_3c * 2 | (uint)local_1c;
              do {
                uVar7 = (uint)*pbVar16 | iVar17 * 4;
                uVar8 = local_44 * 2 | local_8;
                piVar24 = (int *)(uVar7 * 0x30 + iVar15);
                memset(piVar24,0xff,0x30);
                if (((int)uVar8 < *(int *)(param_1 + 0x70)) &&
                   ((int)uVar3 < *(int *)(param_1 + 0x74))) {
                  *piVar24 = uVar3 * *(int *)(param_1 + 0x70) + uVar8;
                  piVar24[1] = *piVar4 * uVar3 + 1 + uVar8;
                  piVar24[2] = *piVar4 * (uVar3 + 1) + uVar8;
                  piVar24[3] = *piVar4 * (uVar3 + 1) + 1 + uVar8;
                  (*pcVar2)(piVar24,piVar4,uVar8,uVar3);
                }
                else {
                  *(undefined1 *)(iVar14 + uVar7) = 0xff;
                }
                local_44 = local_44 + 1;
                pbVar16 = pbVar16 + 1;
              } while (local_44 < 2);
              local_3c = local_3c + 1;
            } while ((int)pbVar16 < 0xb18d44);
            local_8 = local_8 + 4;
            iVar17 = local_34 + 1;
            local_34 = iVar17;
          } while ((int)local_8 < *piVar4);
        }
        local_1c = (int *)((int)local_1c + 4);
      } while ((int)local_1c < *(int *)(param_1 + 0x74));
    }
    FUN_00ae0b90(param_1);
    return 0;
  }
  goto LAB_00ae1600;
LAB_00ae176d:
  iVar15 = iVar15 + -4;
  iVar14 = iVar14 + iVar17 * 4;
  goto LAB_00ae1635;
}

