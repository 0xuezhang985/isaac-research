/* Static decompiler output; not original source. Address 0x00aba020 */

/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */
/* WARNING: Unable to track spacebase fully for stack */

void FUN_00aba020(int *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  int in_ECX;
  undefined4 *puVar13;
  float *extraout_ECX;
  float *pfVar14;
  int iVar15;
  int in_EDX;
  int iVar16;
  int *piVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  float fVar27;
  float fVar28;
  undefined4 uVar29;
  size_t asStack_f4 [6];
  size_t asStack_dc [3];
  int local_64;
  undefined4 *local_60;
  int local_58;
  int local_4c;
  int local_24;
  int local_1c;
  int local_18;
  
  iVar18 = *param_1;
  piVar10 = (int *)param_1[1];
  if (piVar10[0x7d] == 0) {
    local_58 = 0x10;
  }
  else {
    local_58 = piVar10[0x7f];
  }
  iVar1 = *(int *)(in_EDX + 0x84 + (*piVar10 * 0xf + in_ECX) * 4);
  asStack_dc[2] = 0xaba0c4;
  iVar6 = param_7 * -4;
  asStack_dc[2 - param_7] = 0xaba0ce;
  asStack_dc[param_7 * -2 + 2] = 0xaba0d8;
  asStack_dc[param_7 * -3 + 2] = 0xaba0e5;
  asStack_dc[param_7 * -4 + 2] = 0xaba0f0;
  iVar8 = *(int *)(param_2 + 0x484) + param_7;
  asStack_dc[param_7 * -5 + 2] = 0xaba107;
  iVar7 = iVar8 * -4;
  iVar19 = local_58 * param_7;
  asStack_dc[param_7 * -5 + (2 - iVar8)] = 0xaba139;
  *(undefined1 **)(&stack0xffffff30 + iVar6) =
       &stack0xffffff30 + iVar19 * -4 + iVar7 + param_7 * -0x14;
  asStack_dc[param_7 * -5 + ((2 - iVar19) - iVar8)] = 0xaba147;
  *(undefined1 **)(&stack0xffffff30 + param_7 * -8) =
       &stack0xffffff30 + iVar19 * -8 + iVar7 + param_7 * -0x14;
  asStack_dc[param_7 * -5 + ((iVar19 * -2 + 2) - iVar8)] = 0xaba155;
  *(undefined1 **)(&stack0xffffff30 + param_7 * -0xc) =
       &stack0xffffff30 + iVar19 * -0xc + iVar7 + param_7 * -0x14;
  asStack_dc[param_7 * -5 + ((iVar19 * -3 + 2) - iVar8)] = 0xaba160;
  *(undefined1 **)(&stack0xffffff30 + param_7 * -0x10) =
       &stack0xffffff30 + iVar19 * -0x10 + iVar7 + param_7 * -0x14;
  if (1 < param_7) {
    iVar16 = local_58 << 2;
    iVar20 = param_7 + -1;
    piVar10 = (int *)(&stack0xffffff34 + param_7 * -8);
    do {
      piVar17 = piVar10 + 1;
      piVar17[param_7 + -1] = *(int *)(&stack0xffffff30 + iVar6) + iVar16;
      *piVar10 = *(int *)(&stack0xffffff30 + param_7 * -8) + iVar16;
      piVar17[-1 - param_7] = *(int *)(&stack0xffffff30 + param_7 * -0xc) + iVar16;
      piVar10[param_7 * -2] = *(int *)(&stack0xffffff30 + param_7 * -0x10) + iVar16;
      iVar16 = iVar16 + local_58 * 4;
      iVar20 = iVar20 + -1;
      piVar10 = piVar17;
    } while (iVar20 != 0);
  }
  iVar20 = 0;
  iVar16 = *(int *)(param_2 + 0x484);
  if (0 < iVar16 + param_7) {
    do {
      *(undefined4 *)(&stack0xffffff30 + iVar20 * 4 + iVar7 + param_7 * -0x14) = 0;
      iVar20 = iVar20 + 1;
      iVar16 = *(int *)(param_2 + 0x484);
    } while (iVar20 < iVar16 + param_7);
  }
  local_4c = 0;
  if (0 < iVar18) {
    iVar20 = iVar18;
    do {
      asStack_dc[param_7 * -5 + ((iVar19 * -4 + 2) - iVar8)] = param_7 * 4;
      asStack_dc[param_7 * -5 + ((iVar19 * -4 + 1) - iVar8)] = param_5;
      iVar21 = iVar20;
      if (local_58 <= iVar20) {
        iVar21 = local_58;
      }
      asStack_dc[param_7 * -5 + (iVar19 * -4 - iVar8)] =
           (size_t)(&stack0xffffff30 + param_7 * -0x14);
      asStack_f4[param_7 * -5 + ((iVar19 * -4 + 5) - iVar8)] = 0xaba26a;
      memcpy((void *)asStack_dc[param_7 * -5 + (iVar19 * -4 - iVar8)],
             (void *)asStack_dc[param_7 * -5 + ((iVar19 * -4 + 1) - iVar8)],
             asStack_dc[param_7 * -5 + ((iVar19 * -4 + 2) - iVar8)]);
      asStack_f4[param_7 * -5 + ((iVar19 * -4 + 5) - iVar8)] = iVar19 * 4;
      asStack_f4[param_7 * -5 + ((iVar19 * -4 + 4) - iVar8)] = 0;
      asStack_f4[param_7 * -5 + ((iVar19 * -4 + 3) - iVar8)] =
           *(undefined4 *)(&stack0xffffff30 + param_7 * -0x10);
      asStack_f4[param_7 * -5 + ((iVar19 * -4 + 2) - iVar8)] = 0xaba278;
      memset((void *)asStack_f4[param_7 * -5 + ((iVar19 * -4 + 3) - iVar8)],
             asStack_f4[param_7 * -5 + ((iVar19 * -4 + 4) - iVar8)],
             asStack_f4[param_7 * -5 + ((iVar19 * -4 + 5) - iVar8)]);
      iVar24 = 0;
      if (0 < param_7) {
        local_24 = param_7;
        piVar10 = (int *)(&stack0xffffff30 + param_7 * -0xc);
        do {
          iVar16 = *(int *)((int)piVar10 +
                            (int)(&stack0xffffff30 +
                                 (param_7 * -0x14 - param_3) +
                                 (param_3 - (int)(&stack0xffffff30 + param_7 * -0xc))) +
                           (param_4 - (int)(&stack0xffffff30 + param_7 * -0x14))) + local_4c * 4;
          if (*(int *)((int)piVar10 +
                      (int)(&stack0xffffff30 +
                           (param_7 * -0x14 - param_3) +
                           (param_3 - (int)(&stack0xffffff30 + param_7 * -0xc)))) == 0) {
            iVar24 = 0;
            if (0 < iVar21) {
              do {
                *(undefined4 *)(*piVar10 + iVar24 * 4) = 0x2edbe6ff;
                *(undefined4 *)(piVar10[param_7 * 2] + iVar24 * 4) = 0;
                *(undefined4 *)(piVar10[param_7] + iVar24 * 4) = 0;
                *(undefined4 *)(piVar10[-param_7] + iVar24 * 4) = 0;
                *(undefined4 *)(iVar16 + iVar24 * 4) = 0;
                iVar24 = iVar24 + 1;
              } while (iVar24 < iVar21);
            }
            iVar16 = 0;
          }
          else {
            local_18 = 0;
            if (iVar21 < 4) {
              if (0 < iVar21) goto LAB_00aba380;
            }
            else {
              iVar24 = *piVar10;
              iVar22 = (iVar21 - 4U >> 2) + 1;
              local_18 = iVar22 * 4;
              puVar13 = (undefined4 *)(iVar24 + 4);
              piVar17 = (int *)(iVar16 + 0xc);
              do {
                puVar13[-1] = *(undefined4 *)(&DAT_00b4ffb0 + piVar17[-3] * 4);
                *puVar13 = *(undefined4 *)
                            (&DAT_00b4ffb0 +
                            *(int *)((iVar16 - iVar24) + -0x10 + (int)(puVar13 + 4)) * 4);
                puVar13[1] = *(undefined4 *)(&DAT_00b4ffb0 + piVar17[-1] * 4);
                puVar13[2] = *(undefined4 *)(&DAT_00b4ffb0 + *piVar17 * 4);
                iVar22 = iVar22 + -1;
                puVar13 = puVar13 + 4;
                piVar17 = piVar17 + 4;
              } while (iVar22 != 0);
              if (local_18 < iVar21) {
LAB_00aba380:
                iVar24 = *piVar10;
                iVar22 = iVar21 - local_18;
                puVar13 = (undefined4 *)(iVar24 + local_18 * 4);
                do {
                  *puVar13 = *(undefined4 *)
                              (&DAT_00b4ffb0 + *(int *)((iVar16 - iVar24) + (int)puVar13) * 4);
                  iVar22 = iVar22 + -1;
                  puVar13 = puVar13 + 1;
                } while (iVar22 != 0);
              }
            }
            asStack_dc[param_7 * -5 + ((iVar19 * -4 + 2) - iVar8)] = iVar21;
            asStack_dc[param_7 * -5 + ((iVar19 * -4 + 1) - iVar8)] = local_4c;
            asStack_dc[param_7 * -5 + (iVar19 * -4 - iVar8)] = piVar10[-param_7];
            asStack_f4[param_7 * -5 + ((iVar19 * -4 + 5) - iVar8)] = *piVar10;
            asStack_f4[param_7 * -5 + ((iVar19 * -4 + 4) - iVar8)] = 0xaba3d4;
            FUN_00ab9c40();
            pfVar14 = extraout_ECX;
            if (0 < iVar21) {
              pfVar14 = (float *)piVar10[param_7 * 2];
              pfVar9 = (float *)(*(int *)((param_3 - (int)(&stack0xffffff30 + param_7 * -0xc)) +
                                         (int)piVar10) + local_4c * 4);
              iVar23 = piVar10[param_7] - (int)pfVar14;
              iVar22 = *piVar10 - (int)pfVar14;
              iVar24 = iVar21;
              do {
                fVar27 = *pfVar9 * *pfVar9;
                *pfVar14 = fVar27;
                *(float *)(iVar23 + (int)pfVar14) = fVar27;
                if (*pfVar9 <= 0.0 && *pfVar9 != 0.0) {
                  *pfVar14 = *pfVar14 * -1.0;
                }
                fVar27 = *(float *)(iVar22 + (int)pfVar14);
                pfVar9 = pfVar9 + 1;
                *(float *)(iVar22 + (int)pfVar14) = fVar27 * fVar27;
                pfVar14 = pfVar14 + 1;
                iVar24 = iVar24 + -1;
              } while (iVar24 != 0);
            }
            asStack_dc[param_7 * -5 + ((iVar19 * -4 + 2) - iVar8)] = iVar16;
            asStack_dc[param_7 * -5 + ((iVar19 * -4 + 1) - iVar8)] = iVar21;
            asStack_dc[param_7 * -5 + (iVar19 * -4 - iVar8)] = local_4c;
            iVar16 = piVar10[param_7 * -2 - iVar8];
            asStack_f4[param_7 * -5 + ((iVar19 * -4 + 5) - iVar8)] = (size_t)pfVar14;
            asStack_f4[param_7 * -5 + ((iVar19 * -4 + 5) - iVar8)] = iVar16;
            asStack_f4[param_7 * -5 + ((iVar19 * -4 + 4) - iVar8)] = 0;
            asStack_f4[param_7 * -5 + ((iVar19 * -4 + 3) - iVar8)] = *piVar10;
            asStack_f4[param_7 * -5 + ((iVar19 * -4 + 2) - iVar8)] = piVar10[param_7];
            asStack_f4[param_7 * -5 + ((iVar19 * -4 + 1) - iVar8)] = piVar10[param_7 * 2];
            asStack_f4[param_7 * -5 + (iVar19 * -4 - iVar8)] = 0xaba478;
            FUN_00ab9cd0();
          }
          piVar10[param_7 * -2 - iVar8] = iVar16;
          piVar10 = piVar10 + 1;
          local_24 = local_24 + -1;
          iVar24 = param_7;
        } while (local_24 != 0);
      }
      local_64 = 0;
      iVar16 = *(int *)(param_2 + 0x484);
      if (0 < iVar16) {
        local_60 = (undefined4 *)(&stack0xffffff30 + iVar24 * 4 + iVar7 + param_7 * -0x14);
        piVar10 = (int *)(param_2 + 0x888);
        do {
          iVar2 = piVar10[-0x100];
          iVar25 = *piVar10;
          iVar15 = *(int *)(param_4 + iVar2 * 4) + local_4c * 4;
          local_1c = *(int *)(param_4 + iVar25 * 4) + local_4c * 4;
          pfVar14 = *(float **)(&stack0xffffff30 + iVar2 * 4 + iVar6);
          iVar16 = *(int *)(&stack0xffffff30 + iVar25 * 4 + iVar6);
          iVar11 = *(int *)(&stack0xffffff30 + iVar2 * 4 + param_7 * -8);
          iVar24 = *(int *)(&stack0xffffff30 + iVar25 * 4 + param_7 * -8);
          iVar3 = *(int *)(&stack0xffffff30 + iVar2 * 4 + param_7 * -0xc);
          iVar4 = *(int *)(&stack0xffffff30 + iVar25 * 4 + param_7 * -0xc);
          iVar23 = *(int *)(&stack0xffffff30 + iVar2 * 4 + param_7 * -0x10);
          iVar22 = *(int *)(&stack0xffffff30 + iVar25 * 4 + param_7 * -0x10);
          if ((*(int *)(&stack0xffffff30 + iVar2 * 4 + param_7 * -0x14) != 0) ||
             (*(int *)(&stack0xffffff30 + iVar25 * 4 + param_7 * -0x14) != 0)) {
            *(undefined4 *)(&stack0xffffff30 + iVar25 * 4 + param_7 * -0x14) = 1;
            *(undefined4 *)(&stack0xffffff30 + iVar2 * 4 + param_7 * -0x14) = 1;
            local_18 = 0;
            if (0 < iVar21) {
              iVar11 = iVar11 - (int)pfVar14;
              local_1c = local_1c - (int)pfVar14;
              iVar16 = iVar16 - (int)pfVar14;
              iVar24 = iVar24 - (int)pfVar14;
              iVar22 = iVar22 - (int)pfVar14;
              iVar23 = iVar23 - (int)pfVar14;
              iVar4 = iVar4 - (int)pfVar14;
              iVar25 = iVar15 - (int)pfVar14;
              iVar3 = iVar3 - (int)pfVar14;
              do {
                if (local_18 < iVar20 + (param_6 - iVar18)) {
                  if ((*(int *)((int)pfVar14 + iVar23) == 0) &&
                     (*(int *)((int)pfVar14 + iVar22) == 0)) {
                    fVar27 = *pfVar14 + *(float *)((int)pfVar14 + iVar16);
                    if (local_18 < iVar20 + (iVar1 - iVar18)) {
                      *pfVar14 = fVar27;
                      *(float *)(iVar11 + (int)pfVar14) = ABS(fVar27);
                    }
                    else {
                      fVar28 = ABS(*pfVar14) + ABS(*(float *)((int)pfVar14 + iVar16));
                      *(float *)(iVar11 + (int)pfVar14) = fVar28;
                      if (fVar27 < 0.0) {
                        fVar28 = -fVar28;
                      }
                      *pfVar14 = fVar28;
                    }
                    *(undefined4 *)((int)pfVar14 + iVar24) = 0;
                    *(undefined4 *)((int)pfVar14 + iVar16) = 0;
                    *(undefined4 *)((int)pfVar14 + iVar22) = 1;
                    *(undefined4 *)((int)pfVar14 + local_1c) = 0;
                  }
                  else {
                    *pfVar14 = ABS(*(float *)((int)pfVar14 + iVar16)) + ABS(*pfVar14);
                    *(float *)((int)pfVar14 + iVar11) =
                         *(float *)((int)pfVar14 + iVar24) + *(float *)((int)pfVar14 + iVar11);
                    *(undefined4 *)((int)pfVar14 + iVar22) = 1;
                    *(undefined4 *)((int)pfVar14 + iVar23) = 1;
                    uVar12 = *(uint *)((int)pfVar14 + local_1c);
                    uVar5 = *(uint *)((int)pfVar14 + iVar25);
                    if ((int)((uVar12 ^ (int)uVar12 >> 0x1f) - ((int)uVar12 >> 0x1f)) <
                        (int)((uVar5 ^ (int)uVar5 >> 0x1f) - ((int)uVar5 >> 0x1f))) {
                      iVar26 = uVar5 - uVar12;
                      if ((int)uVar5 < 1) {
                        iVar26 = uVar12 - uVar5;
                      }
                      *(int *)((int)pfVar14 + local_1c) = iVar26;
                      uVar12 = *(uint *)((int)pfVar14 + iVar25);
                    }
                    else {
                      iVar26 = uVar5 - uVar12;
                      if ((int)uVar12 < 1) {
                        iVar26 = uVar12 - uVar5;
                      }
                      *(int *)((int)pfVar14 + local_1c) = iVar26;
                      *(uint *)((int)pfVar14 + iVar25) = uVar12;
                      iVar26 = *(int *)((int)pfVar14 + local_1c);
                    }
                    if ((int)(((uVar12 ^ (int)uVar12 >> 0x1f) - ((int)uVar12 >> 0x1f)) * 2) <=
                        iVar26) {
                      *(int *)((int)pfVar14 + local_1c) = -iVar26;
                      *(int *)((int)pfVar14 + iVar25) = -*(int *)((int)pfVar14 + iVar25);
                    }
                  }
                }
                local_18 = local_18 + 1;
                fVar27 = *(float *)((int)pfVar14 + iVar4) + *(float *)((int)pfVar14 + iVar3);
                *(float *)((int)pfVar14 + iVar4) = fVar27;
                *(float *)((int)pfVar14 + iVar3) = fVar27;
                pfVar14 = pfVar14 + 1;
              } while (local_18 < iVar21);
            }
            asStack_dc[param_7 * -5 + ((iVar19 * -4 + 2) - iVar8)] = iVar15;
            asStack_dc[param_7 * -5 + ((iVar19 * -4 + 1) - iVar8)] = iVar21;
            asStack_dc[param_7 * -5 + (iVar19 * -4 - iVar8)] = local_4c;
            uVar29 = *local_60;
            asStack_f4[param_7 * -5 + ((iVar19 * -4 + 5) - iVar8)] = local_1c;
            asStack_f4[param_7 * -5 + ((iVar19 * -4 + 5) - iVar8)] = uVar29;
            asStack_f4[param_7 * -5 + ((iVar19 * -4 + 4) - iVar8)] =
                 *(undefined4 *)(&stack0xffffff30 + iVar2 * 4 + param_7 * -0x10);
            asStack_f4[param_7 * -5 + ((iVar19 * -4 + 3) - iVar8)] =
                 *(undefined4 *)(&stack0xffffff30 + iVar2 * 4 + param_7 * -0xc);
            asStack_f4[param_7 * -5 + ((iVar19 * -4 + 2) - iVar8)] =
                 *(undefined4 *)(&stack0xffffff30 + iVar2 * 4 + param_7 * -8);
            asStack_f4[param_7 * -5 + ((iVar19 * -4 + 1) - iVar8)] =
                 *(undefined4 *)(&stack0xffffff30 + iVar2 * 4 + iVar6);
            asStack_f4[param_7 * -5 + (iVar19 * -4 - iVar8)] = 0xaba7fd;
            FUN_00ab9cd0();
            *local_60 = uVar29;
            local_60 = local_60 + 1;
          }
          local_64 = local_64 + 1;
          piVar10 = piVar10 + 1;
          iVar16 = *(int *)(param_2 + 0x484);
        } while (local_64 < iVar16);
      }
      local_4c = local_4c + local_58;
      iVar20 = iVar20 - local_58;
    } while (local_4c < iVar18);
  }
  iVar18 = 0;
  if (0 < iVar16) {
    piVar10 = (int *)(param_2 + 0x888);
    do {
      if ((*(int *)(param_5 + piVar10[-0x100] * 4) != 0) || (*(int *)(param_5 + *piVar10 * 4) != 0))
      {
        *(undefined4 *)(param_5 + piVar10[-0x100] * 4) = 1;
        *(undefined4 *)(param_5 + *piVar10 * 4) = 1;
      }
      iVar18 = iVar18 + 1;
      piVar10 = piVar10 + 1;
    } while (iVar18 < *(int *)(param_2 + 0x484));
  }
  return;
}

