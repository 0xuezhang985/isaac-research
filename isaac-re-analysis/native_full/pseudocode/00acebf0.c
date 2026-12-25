/* Static decompiler output; not original source. Address 0x00acebf0 */

/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */
/* WARNING: Unable to track spacebase fully for stack */

undefined4 FUN_00acebf0(int *param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined *puVar9;
  code *pcVar10;
  int iVar11;
  int iVar12;
  bool bVar13;
  int iVar14;
  undefined4 *puVar15;
  int *piVar16;
  int *piVar17;
  int *piVar18;
  void *pvVar19;
  int iVar20;
  float *pfVar21;
  int *piVar22;
  undefined4 uVar23;
  int iVar24;
  undefined4 uVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  float *pfVar29;
  undefined4 *puVar30;
  uint uVar31;
  int iVar32;
  undefined4 *puVar33;
  int iVar34;
  undefined1 *puVar35;
  undefined1 *puVar36;
  undefined1 *puVar37;
  undefined1 *puVar38;
  int iVar39;
  uint *puVar40;
  int iVar41;
  int iVar42;
  float fVar43;
  float fVar44;
  undefined8 uVar45;
  size_t asStack_98 [7];
  undefined4 uStack_7c;
  int local_5c;
  int local_50;
  float local_44;
  int local_3c;
  int local_30;
  int local_24;
  
  iVar2 = *(int *)(param_1[0x10] + 4);
  iVar3 = *(int *)(param_1[0x10] + 0x68);
  iVar4 = param_1[0x1a];
  iVar32 = *(int *)(iVar2 + 4);
  iVar5 = *(int *)(iVar2 + 0x1c);
  iVar20 = param_1[9];
  uStack_7c = 0xacec2a;
  iVar11 = iVar32 * -4;
  asStack_98[7 - iVar32] = 0xacec36;
  iVar14 = FUN_00aaca80();
  asStack_98[7 - iVar32] = 0xacec46;
  puVar15 = (undefined4 *)FUN_00aaca80();
  asStack_98[7 - iVar32] = 0xacec58;
  piVar16 = (int *)FUN_00aaca80();
  local_44 = *(float *)(iVar4 + 4);
  iVar42 = *(int *)(iVar2 + 4);
  asStack_98[7 - iVar32] = 0xacec73;
  iVar12 = iVar42 * -4;
  pfVar21 = (float *)(&stack0xffffff88 + iVar12 + iVar11);
  iVar34 = iVar12 + iVar11 + -0x78;
  iVar6 = param_1[7];
  piVar7 = *(int **)(iVar5 + 0x220 + iVar6 * 4);
  local_3c = 0;
  piVar17 = (int *)(((-(uint)(iVar6 != 0) & 2) + *(int *)(iVar4 + 8)) * 0x34 +
                   *(int *)(iVar3 + 0x38));
  param_1[10] = iVar6;
  if (0 < *(int *)(iVar2 + 4)) {
    uVar31 = (iVar20 / 2) * 4 + 7U & 0xfffffff8;
    iVar39 = iVar14 - (int)(&stack0xffffff88 + iVar12 + iVar11);
    do {
      pfVar29 = *(float **)(*param_1 + local_3c * 4);
      iVar26 = param_1[0x12];
      if (param_1[0x13] < (int)(iVar26 + uVar31)) {
        if (param_1[0x11] != 0) {
          asStack_98[(7 - iVar42) - iVar32] = 8;
          asStack_98[(6 - iVar42) - iVar32] = 0xaced27;
          piVar18 = malloc(asStack_98[(7 - iVar42) - iVar32]);
          param_1[0x14] = param_1[0x14] + param_1[0x12];
          piVar18[1] = param_1[0x15];
          *piVar18 = param_1[0x11];
          param_1[0x15] = (int)piVar18;
        }
        asStack_98[(7 - iVar42) - iVar32] = uVar31;
        param_1[0x13] = uVar31;
        asStack_98[(6 - iVar42) - iVar32] = 0xaced4d;
        pvVar19 = malloc(asStack_98[(7 - iVar42) - iVar32]);
        param_1[0x11] = (int)pvVar19;
        iVar26 = 0;
      }
      param_1[0x12] = iVar26 + uVar31;
      *(int *)((int)puVar15 + (int)pfVar21 + (iVar39 - iVar14)) = param_1[0x11] + iVar26;
      iVar26 = param_1[0x12];
      if (param_1[0x13] < (int)(iVar26 + uVar31)) {
        if (param_1[0x11] != 0) {
          asStack_98[(7 - iVar42) - iVar32] = 8;
          asStack_98[(6 - iVar42) - iVar32] = 0xaced8d;
          piVar18 = malloc(asStack_98[(7 - iVar42) - iVar32]);
          param_1[0x14] = param_1[0x14] + param_1[0x12];
          piVar18[1] = param_1[0x15];
          *piVar18 = param_1[0x11];
          param_1[0x15] = (int)piVar18;
        }
        asStack_98[(7 - iVar42) - iVar32] = uVar31;
        param_1[0x13] = uVar31;
        asStack_98[(6 - iVar42) - iVar32] = 0xacedb3;
        pvVar19 = malloc(asStack_98[(7 - iVar42) - iVar32]);
        param_1[0x11] = (int)pvVar19;
        iVar26 = 0;
      }
      param_1[0x12] = iVar26 + uVar31;
      *(int *)(iVar39 + (int)pfVar21) = param_1[0x11] + iVar26;
      asStack_98[(7 - iVar42) - iVar32] = param_1[8];
      asStack_98[(6 - iVar42) - iVar32] = param_1[7];
      asStack_98[(5 - iVar42) - iVar32] = param_1[6];
      asStack_98[(4 - iVar42) - iVar32] = iVar5;
      fVar1 = (((float)(int)ABS(4.0 / (float)iVar20) + 0.0) * 7.1771143e-07 - 764.6162) + 0.345;
      asStack_98[(3 - iVar42) - iVar32] = 0xacee34;
      FUN_00abd630();
      asStack_98[(3 - iVar42) - iVar32] = *(undefined4 *)(iVar39 + (int)pfVar21);
      asStack_98[(2 - iVar42) - iVar32] = 0xacee4e;
      FUN_00abbc60();
      iVar26 = param_1[7];
      if (*(int *)(iVar3 + 0x14 + iVar26 * 0xc) != 1) {
        iVar24 = *(int *)(iVar3 + 0x18 + iVar26 * 0xc);
        asStack_98[(7 - iVar42) - iVar32] = *(undefined4 *)(iVar3 + 0x1c + iVar26 * 0xc);
        asStack_98[(6 - iVar42) - iVar32] = iVar24 + *(int *)(iVar3 + 0x14 + iVar26 * 0xc) * 4;
        asStack_98[(5 - iVar42) - iVar32] = iVar24;
        asStack_98[(4 - iVar42) - iVar32] = 0xacee7a;
        FUN_00abd410();
      }
      iVar26 = 1;
      fVar44 = (((float)(int)ABS(*pfVar29) + 0.0) * 7.1771143e-07 - 764.6162) + fVar1 + 0.345;
      *pfVar29 = fVar44;
      *pfVar21 = fVar44;
      if (1 < iVar20 + -1) {
        do {
          fVar43 = (((float)(int)ABS(pfVar29[iVar26 + 1] * pfVar29[iVar26 + 1] +
                                     pfVar29[iVar26] * pfVar29[iVar26]) + 0.0) * 7.1771143e-07 -
                   764.6162) * 0.5 + fVar1 + 0.345;
          pfVar29[iVar26 + 1 >> 1] = fVar43;
          fVar44 = *pfVar21;
          if (*pfVar21 < fVar43) {
            *pfVar21 = fVar43;
            fVar44 = fVar43;
          }
          iVar26 = iVar26 + 2;
        } while (iVar26 < iVar20 + -1);
      }
      if (0.0 < fVar44) {
        fVar44 = 0.0;
        *pfVar21 = 0.0;
      }
      if (fVar44 <= local_44) {
        fVar44 = local_44;
      }
      pfVar21 = pfVar21 + 1;
      local_3c = local_3c + 1;
      local_44 = fVar44;
    } while (local_3c < *(int *)(iVar2 + 4));
  }
  iVar39 = param_1[0x12];
  iVar20 = iVar20 / 2;
  uVar31 = iVar20 * 4 + 7U & 0xfffffff8;
  if (param_1[0x13] < (int)(iVar39 + uVar31)) {
    if (param_1[0x11] != 0) {
      asStack_98[(7 - iVar42) - iVar32] = 8;
      asStack_98[(6 - iVar42) - iVar32] = 0xacefdd;
      piVar18 = malloc(asStack_98[(7 - iVar42) - iVar32]);
      param_1[0x14] = param_1[0x14] + param_1[0x12];
      piVar18[1] = param_1[0x15];
      *piVar18 = param_1[0x11];
      param_1[0x15] = (int)piVar18;
    }
    asStack_98[(7 - iVar42) - iVar32] = uVar31;
    param_1[0x13] = uVar31;
    asStack_98[(6 - iVar42) - iVar32] = 0xaceffe;
    pvVar19 = malloc(asStack_98[(7 - iVar42) - iVar32]);
    param_1[0x11] = (int)pvVar19;
    iVar39 = 0;
  }
  iVar26 = iVar39 + uVar31;
  iVar39 = param_1[0x11] + iVar39;
  param_1[0x12] = iVar26;
  if (param_1[0x13] < (int)(iVar26 + uVar31)) {
    if (param_1[0x11] != 0) {
      asStack_98[(7 - iVar42) - iVar32] = 8;
      asStack_98[(6 - iVar42) - iVar32] = 0xacf02a;
      piVar18 = malloc(asStack_98[(7 - iVar42) - iVar32]);
      param_1[0x14] = param_1[0x14] + param_1[0x12];
      piVar18[1] = param_1[0x15];
      *piVar18 = param_1[0x11];
      param_1[0x15] = (int)piVar18;
    }
    asStack_98[(7 - iVar42) - iVar32] = uVar31;
    param_1[0x13] = uVar31;
    asStack_98[(6 - iVar42) - iVar32] = 0xacf04b;
    pvVar19 = malloc(asStack_98[(7 - iVar42) - iVar32]);
    param_1[0x11] = (int)pvVar19;
    iVar26 = 0;
  }
  param_1[0x12] = iVar26 + uVar31;
  pfVar21 = (float *)(param_1[0x11] + iVar26);
  local_5c = 0;
  if (0 < *(int *)(iVar2 + 4)) {
    piVar18 = piVar16;
    do {
      iVar24 = piVar7[local_5c + 1];
      iVar41 = *(int *)((int)piVar18 +
                       (int)(&stack0xffffff88 + ((iVar12 + iVar11) - (int)piVar16) +
                            (iVar14 - (int)(&stack0xffffff88 + iVar12 + iVar11))));
      iVar8 = *(int *)(*param_1 + local_5c * 4);
      iVar26 = iVar8 + iVar20 * 4;
      iVar27 = param_1[0x12];
      param_1[10] = iVar6;
      if (param_1[0x13] < iVar27 + 0x40) {
        if (param_1[0x11] != 0) {
          asStack_98[(7 - iVar42) - iVar32] = 8;
          asStack_98[(6 - iVar42) - iVar32] = 0xacf0cd;
          piVar22 = malloc(asStack_98[(7 - iVar42) - iVar32]);
          param_1[0x14] = param_1[0x14] + param_1[0x12];
          piVar22[1] = param_1[0x15];
          *piVar22 = param_1[0x11];
          param_1[0x15] = (int)piVar22;
        }
        asStack_98[(7 - iVar42) - iVar32] = 0x40;
        param_1[0x13] = 0x40;
        asStack_98[(6 - iVar42) - iVar32] = 0xacf0f3;
        pvVar19 = malloc(asStack_98[(7 - iVar42) - iVar32]);
        param_1[0x11] = (int)pvVar19;
        iVar27 = 0;
      }
      param_1[0x12] = iVar27 + 0x40;
      iVar28 = param_1[0x11];
      asStack_98[(7 - iVar42) - iVar32] = 0x3c;
      asStack_98[(6 - iVar42) - iVar32] = 0;
      asStack_98[(5 - iVar42) - iVar32] = iVar28 + iVar27;
      *piVar18 = iVar28 + iVar27;
      asStack_98[(4 - iVar42) - iVar32] = 0xacf112;
      memset((void *)asStack_98[(5 - iVar42) - iVar32],asStack_98[(6 - iVar42) - iVar32],
             asStack_98[(7 - iVar42) - iVar32]);
      iVar27 = 0;
      if (3 < iVar20) {
        pfVar29 = (float *)(iVar26 + 4);
        puVar40 = (uint *)(iVar41 + 0xc);
        iVar28 = (iVar20 - 4U >> 2) + 1;
        iVar27 = iVar28 * 4;
        do {
          pfVar29[-1] = (((float)(puVar40[-3] & 0x7fffffff) + 0.0) * 7.1771143e-07 - 764.6162) +
                        0.345;
          *pfVar29 = (((float)(*(uint *)((iVar41 - iVar26) + (int)pfVar29) & 0x7fffffff) + 0.0) *
                      7.1771143e-07 - 764.6162) + 0.345;
          pfVar29[1] = (((float)(puVar40[-1] & 0x7fffffff) + 0.0) * 7.1771143e-07 - 764.6162) +
                       0.345;
          uVar31 = *puVar40;
          puVar40 = puVar40 + 4;
          pfVar29[2] = (((float)(uVar31 & 0x7fffffff) + 0.0) * 7.1771143e-07 - 764.6162) + 0.345;
          pfVar29 = pfVar29 + 4;
          iVar28 = iVar28 + -1;
        } while (iVar28 != 0);
      }
      if (iVar27 < iVar20) {
        pfVar29 = (float *)(iVar26 + iVar27 * 4);
        iVar27 = iVar20 - iVar27;
        do {
          *pfVar29 = (((float)(*(uint *)((int)pfVar29 + (iVar41 - iVar26)) & 0x7fffffff) + 0.0) *
                      7.1771143e-07 - 764.6162) + 0.345;
          pfVar29 = pfVar29 + 1;
          iVar27 = iVar27 + -1;
        } while (iVar27 != 0);
      }
      asStack_98[(7 - iVar42) - iVar32] = iVar39;
      asStack_98[(6 - iVar42) - iVar32] = 0xacf2eb;
      FUN_00ab9270();
      asStack_98[(7 - iVar42) - iVar32] =
           *(undefined4 *)(&stack0xffffff88 + ((iVar12 + iVar11) - (int)piVar16) + (int)piVar18);
      asStack_98[(6 - iVar42) - iVar32] = (size_t)pfVar21;
      asStack_98[(5 - iVar42) - iVar32] = 0xacf30b;
      FUN_00ab9660();
      asStack_98[(5 - iVar42) - iVar32] = iVar26;
      asStack_98[(4 - iVar42) - iVar32] = iVar41;
      asStack_98[(3 - iVar42) - iVar32] = iVar8;
      asStack_98[(2 - iVar42) - iVar32] = 1;
      asStack_98[(1 - iVar42) - iVar32] = (size_t)pfVar21;
      asStack_98[-iVar32 - iVar42] = 0xacf324;
      FUN_00ab9af0();
      if (*(int *)(iVar5 + 800 + piVar7[iVar24 + 0x101] * 4) != 1) {
        return 0xffffffff;
      }
      asStack_98[(7 - iVar42) - iVar32] = iVar8;
      asStack_98[(6 - iVar42) - iVar32] = iVar26;
      asStack_98[(5 - iVar42) - iVar32] = 0xacf35b;
      uVar23 = FUN_00ad23f0();
      *(undefined4 *)(*piVar18 + 0x1c) = uVar23;
      asStack_98[(7 - iVar42) - iVar32] = 0xacf36a;
      iVar24 = FUN_00abab50();
      if ((iVar24 != 0) && (*(int *)(*piVar18 + 0x1c) != 0)) {
        iVar24 = *piVar17;
        fVar1 = *(float *)(piVar17[1] + 0x14);
        if (0 < iVar24) {
          iVar41 = 0;
          pfVar29 = pfVar21;
          do {
            iVar27 = iVar41 * 4;
            iVar41 = iVar41 + 1;
            fVar43 = *(float *)(*(int *)(piVar17[3] + 8) + iVar27) +
                     *(float *)((iVar39 - (int)pfVar21) + (int)pfVar29);
            fVar44 = *(float *)(piVar17[1] + 0x6c);
            if (fVar43 <= *(float *)(piVar17[1] + 0x6c)) {
              fVar44 = fVar43;
            }
            fVar43 = fVar1 + *pfVar29;
            if (fVar44 <= fVar43) {
              fVar44 = fVar43;
            }
            *(float *)((iVar8 - (int)pfVar21) + (int)pfVar29) = fVar44;
            pfVar29 = pfVar29 + 1;
          } while (iVar41 < iVar24);
        }
        asStack_98[(7 - iVar42) - iVar32] = iVar8;
        asStack_98[(6 - iVar42) - iVar32] = iVar26;
        asStack_98[(5 - iVar42) - iVar32] = 0xacf417;
        uVar23 = FUN_00ad23f0();
        iVar41 = 0;
        *(undefined4 *)(*piVar18 + 0x38) = uVar23;
        iVar24 = *piVar17;
        fVar1 = *(float *)(piVar17[1] + 0xc);
        if (0 < iVar24) {
          pfVar29 = pfVar21;
          do {
            iVar27 = iVar41 * 4;
            iVar41 = iVar41 + 1;
            fVar43 = *(float *)(*(int *)piVar17[3] + iVar27) +
                     *(float *)((int)pfVar29 + (iVar39 - (int)pfVar21));
            fVar44 = *(float *)(piVar17[1] + 0x6c);
            if (fVar43 <= *(float *)(piVar17[1] + 0x6c)) {
              fVar44 = fVar43;
            }
            fVar43 = fVar1 + *pfVar29;
            if (fVar44 <= fVar43) {
              fVar44 = fVar43;
            }
            *(float *)((int)pfVar29 + (iVar8 - (int)pfVar21)) = fVar44;
            pfVar29 = pfVar29 + 1;
          } while (iVar41 < iVar24);
        }
        asStack_98[(7 - iVar42) - iVar32] = iVar8;
        asStack_98[(6 - iVar42) - iVar32] = iVar26;
        asStack_98[(5 - iVar42) - iVar32] = 0xacf4ad;
        uVar23 = FUN_00ad23f0();
        local_50 = 4;
        iVar26 = 0x10000;
        *(undefined4 *)*piVar18 = uVar23;
        do {
          puVar30 = (undefined4 *)*piVar18;
          asStack_98[(7 - iVar42) - iVar32] = iVar26 / 7;
          asStack_98[(6 - iVar42) - iVar32] = puVar30[7];
          asStack_98[(5 - iVar42) - iVar32] = *puVar30;
          asStack_98[(4 - iVar42) - iVar32] = 0xacf4fb;
          uVar23 = FUN_00ad29e0();
          iVar26 = iVar26 + 0x10000;
          *(undefined4 *)(local_50 + *piVar18) = uVar23;
          local_50 = local_50 + 4;
        } while (iVar26 < 0x70000);
        iVar26 = 0x10000;
        local_50 = 0x20;
        do {
          iVar24 = *piVar18;
          asStack_98[(7 - iVar42) - iVar32] = iVar26 / 7;
          asStack_98[(6 - iVar42) - iVar32] = *(undefined4 *)(iVar24 + 0x38);
          asStack_98[(5 - iVar42) - iVar32] = *(undefined4 *)(iVar24 + 0x1c);
          asStack_98[(4 - iVar42) - iVar32] = 0xacf56c;
          uVar23 = FUN_00ad29e0();
          iVar26 = iVar26 + 0x10000;
          *(undefined4 *)(local_50 + *piVar18) = uVar23;
          local_50 = local_50 + 4;
        } while (iVar26 < 0x70000);
      }
      piVar18 = piVar18 + 1;
      local_5c = local_5c + 1;
    } while (local_5c < *(int *)(iVar2 + 4));
  }
  *(float *)(iVar4 + 4) = local_44;
  iVar20 = *(int *)(iVar2 + 4);
  asStack_98[(7 - iVar42) - iVar32] = 0xacf5c4;
  iVar39 = iVar20 * -4;
  asStack_98[((7 - iVar20) - iVar42) - iVar32] = 0xacf5ce;
  piVar18 = (int *)(*(int *)(param_1[0x10] + 0x68) + 0x50);
  if ((piVar18 == (int *)0x0) || (*piVar18 == 0)) {
    bVar13 = false;
  }
  else {
    bVar13 = true;
  }
  iVar32 = 7;
  puVar35 = &stack0xffffff88 + iVar20 * -8 + iVar34 + 0x78;
  local_3c = iVar32;
  if (bVar13) {
    iVar32 = 0;
    puVar35 = &stack0xffffff88 + iVar20 * -8 + iVar34 + 0x78;
    local_3c = iVar32;
  }
  do {
    *(undefined4 *)(puVar35 + -4) = 1;
    *(undefined4 *)(puVar35 + -8) = 0;
    uVar23 = *(undefined4 *)(iVar4 + 0xc + iVar32 * 4);
    *(undefined4 *)(puVar35 + -0xc) = uVar23;
    *(undefined4 *)(puVar35 + -0x10) = 0xacf61a;
    FUN_00ab6ee0();
    *(undefined4 *)(puVar35 + -0x10) = *(undefined4 *)(iVar3 + 0x2c);
    *(int *)(puVar35 + -0x14) = iVar6;
    *(undefined4 *)(puVar35 + -0x18) = uVar23;
    *(undefined4 *)(puVar35 + -0x1c) = 0xacf629;
    FUN_00ab6ee0();
    if (param_1[7] != 0) {
      *(undefined4 *)(puVar35 + -4) = 1;
      *(int *)(puVar35 + -8) = param_1[6];
      *(undefined4 *)(puVar35 + -0xc) = uVar23;
      *(undefined4 *)(puVar35 + -0x10) = 0xacf63d;
      FUN_00ab6ee0();
      *(undefined4 *)(puVar35 + -0x10) = 1;
      *(int *)(puVar35 + -0x14) = param_1[8];
      *(undefined4 *)(puVar35 + -0x18) = uVar23;
      *(undefined4 *)(puVar35 + -0x1c) = 0xacf648;
      FUN_00ab6ee0();
    }
    iVar32 = *(int *)(iVar2 + 4);
    local_5c = 0;
    if (0 < iVar32) {
      piVar18 = piVar16;
      piVar22 = piVar7;
      do {
        piVar22 = piVar22 + 1;
        *(undefined4 *)(puVar35 + -4) =
             *(undefined4 *)(((int)puVar15 - (int)piVar16) + (int)piVar18);
        iVar32 = *piVar22;
        *(undefined4 *)(puVar35 + -8) = *(undefined4 *)(*piVar18 + local_3c * 4);
        *(undefined4 *)(puVar35 + -0xc) =
             *(undefined4 *)(*(int *)(iVar3 + 0x30) + piVar7[iVar32 + 0x101] * 4);
        *(undefined4 *)(puVar35 + -0x10) = 0xacf6a7;
        uVar25 = FUN_00ad2c00();
        piVar18 = piVar18 + 1;
        *(undefined4 *)((int)asStack_98 + (iVar11 - (int)piVar16) + 0x1c + (int)piVar18) = uVar25;
        local_5c = local_5c + 1;
      } while (local_5c < *(int *)(iVar2 + 4));
      iVar32 = *(int *)(iVar2 + 4);
    }
    iVar42 = param_1[7];
    *(int *)(puVar35 + -4) = iVar32;
    *(undefined4 *)(puVar35 + -8) = *(undefined4 *)(iVar5 + ((iVar42 + 0x36) * 0xf + local_3c) * 4);
    *(undefined1 **)(puVar35 + -0xc) = &stack0xffffff88 + iVar11;
    *(undefined4 **)(puVar35 + -0x10) = puVar15;
    *(int *)(puVar35 + -0x14) = iVar14;
    *(int **)(puVar35 + -0x18) = piVar7;
    *(int **)(puVar35 + -0x1c) = piVar17;
    *(undefined4 *)(puVar35 + -0x20) = 0xacf70d;
    FUN_00aba020();
    local_24 = 0;
    puVar38 = puVar35;
    if (0 < *piVar7) {
      piVar18 = piVar7 + 0x111;
      do {
        iVar32 = *piVar18;
        iVar42 = 0;
        local_30 = 0;
        if (0 < *(int *)(iVar2 + 4)) {
          puVar30 = (undefined4 *)(&stack0xffffff88 + iVar20 * -8 + iVar12 + iVar11);
          puVar33 = puVar15;
          piVar22 = piVar7;
          do {
            piVar22 = piVar22 + 1;
            if (*piVar22 == local_24) {
              *puVar30 = 0;
              uVar25 = *puVar30;
              if (*(int *)(&stack0xffffff88 + (iVar11 - (int)puVar15) + (int)puVar33) != 0) {
                uVar25 = 1;
              }
              local_30 = local_30 + 1;
              *puVar30 = uVar25;
              puVar30[iVar20] = *puVar33;
              puVar30 = puVar30 + 1;
            }
            iVar42 = iVar42 + 1;
            puVar33 = puVar33 + 1;
          } while (iVar42 < *(int *)(iVar2 + 4));
        }
        *(int *)(puVar35 + -4) = local_30;
        *(undefined1 **)(puVar35 + -8) = &stack0xffffff88 + iVar20 * -8 + iVar12 + iVar11;
        iVar42 = *(int *)(iVar5 + 0x520 + iVar32 * 4);
        *(undefined1 **)(puVar35 + -0xc) = &stack0xffffff88 + iVar39 + iVar12 + iVar11;
        puVar9 = (&PTR_DAT_00b4f7b4)[iVar42];
        *(undefined4 *)(puVar35 + -0x10) = *(undefined4 *)(*(int *)(iVar3 + 0x34) + iVar32 * 4);
        pcVar10 = *(code **)(puVar9 + 0x14);
        *(int **)(puVar35 + -0x14) = param_1;
        puVar36 = puVar35 + -0x18;
        *(undefined4 *)(puVar35 + -0x18) = 0xacf7cd;
        uVar25 = (*pcVar10)();
        iVar42 = 0;
        iVar34 = 0;
        piVar22 = piVar7;
        if (0 < *(int *)(iVar2 + 4)) {
          do {
            if (piVar22[1] == local_24) {
              *(undefined4 *)(&stack0xffffff88 + iVar34 * 4 + iVar39 + iVar12 + iVar11) =
                   puVar15[iVar42];
              iVar34 = iVar34 + 1;
            }
            iVar42 = iVar42 + 1;
            piVar22 = piVar22 + 1;
          } while (iVar42 < *(int *)(iVar2 + 4));
        }
        *(int *)(puVar36 + 0x10) = local_24;
        *(undefined4 *)(puVar36 + 0xc) = uVar25;
        iVar42 = *(int *)(iVar5 + 0x520 + iVar32 * 4);
        *(int *)(puVar36 + 8) = iVar34;
        *(undefined1 **)(puVar36 + 4) = &stack0xffffff88 + iVar20 * -8 + iVar12 + iVar11;
        puVar9 = (&PTR_DAT_00b4f7b4)[iVar42];
        *(undefined1 **)puVar36 = &stack0xffffff88 + iVar39 + iVar12 + iVar11;
        *(undefined4 *)(puVar36 + -4) = *(undefined4 *)(*(int *)(iVar3 + 0x34) + iVar32 * 4);
        pcVar10 = *(code **)(puVar9 + 0x18);
        *(int **)(puVar36 + -8) = param_1;
        *(undefined4 *)(puVar36 + -0xc) = uVar23;
        puVar37 = puVar36 + -0x10;
        *(undefined4 *)(puVar36 + -0x10) = 0xacf83e;
        (*pcVar10)();
        puVar35 = puVar37 + 0x20;
        puVar38 = puVar37 + 0x20;
        local_24 = local_24 + 1;
        piVar18 = piVar18 + 1;
      } while (local_24 < *piVar7);
    }
    *(undefined4 *)(puVar38 + -4) = 0xacf86d;
    uVar45 = FUN_00abab50();
    iVar32 = (int)((ulonglong)uVar45 >> 0x20);
    puVar35 = puVar38;
    local_3c = local_3c + 1;
  } while (iVar32 <= (int)((-(uint)((int)uVar45 != 0) & 7) + 7));
  return 0;
}

