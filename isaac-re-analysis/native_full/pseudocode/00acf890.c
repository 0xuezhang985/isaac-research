/* Static decompiler output; not original source. Address 0x00acf890 */

/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */
/* WARNING: Unable to track spacebase fully for stack */

undefined4 FUN_00acf890(int *param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined *puVar7;
  code *pcVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  float *pfVar12;
  undefined4 *puVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  undefined1 *puVar17;
  undefined1 *puVar18;
  undefined1 *puVar19;
  undefined1 *puVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  undefined4 uStack_3c;
  int *local_18;
  int local_14;
  
  iVar3 = *(int *)(param_1[0x10] + 4);
  iVar23 = *(int *)(param_1[0x10] + 0x68);
  iVar4 = *(int *)(iVar3 + 0x1c);
  uVar5 = *(uint *)(iVar4 + param_1[7] * 4);
  param_1[9] = uVar5;
  iVar6 = *(int *)(iVar3 + 4);
  uStack_3c = 0xacf8ce;
  puVar16 = &stack0xffffffc8 + iVar6 * -0x10;
  puVar14 = &stack0xffffffc8 + iVar6 * -0x10;
  (&uStack_3c)[-iVar6] = 0xacf8d8;
  (&uStack_3c)[iVar6 * -2] = 0xacf8e2;
  (&uStack_3c)[iVar6 * -3] = 0xacf8ee;
  iVar21 = 0;
  if (0 < iVar6) {
    do {
      puVar7 = (&PTR_DAT_00b4f938)[*(int *)(iVar4 + 800 + param_2[param_2[iVar21 + 1] + 0x101] * 4)]
      ;
      *(undefined4 *)(puVar14 + -4) =
           *(undefined4 *)(*(int *)(iVar23 + 0x30) + param_2[param_2[iVar21 + 1] + 0x101] * 4);
      pcVar8 = *(code **)(puVar7 + 0x14);
      *(int **)(puVar14 + -8) = param_1;
      puVar15 = puVar14 + -0xc;
      *(undefined4 *)(puVar14 + -0xc) = 0xacf93c;
      uVar9 = (*pcVar8)();
      *(uint *)(puVar15 + -4) = (uVar5 & 0x3fffffff) << 1;
      *(undefined4 *)(puVar15 + -8) = 0;
      *(uint *)((int)(&stack0xffffffc8 + iVar21 * 4 + iVar6 * -0xc) + -iVar6 * 4) = uVar9;
      *(uint *)(&stack0xffffffc8 + iVar21 * 4 + iVar6 * -0xc) = (uint)(uVar9 != 0);
      *(undefined4 *)(puVar15 + -0xc) = *(undefined4 *)(*param_1 + iVar21 * 4);
      *(undefined4 *)(puVar15 + -0x10) = 0xacf95d;
      memset(*(void **)(puVar15 + -0xc),*(int *)(puVar15 + -8),*(size_t *)(puVar15 + -4));
      iVar21 = iVar21 + 1;
      puVar16 = puVar15 + 8;
      puVar14 = puVar15 + 8;
    } while (iVar21 < *(int *)(iVar3 + 4));
  }
  iVar21 = param_2[0x121];
  iVar22 = 0;
  if (0 < iVar21) {
    piVar11 = param_2 + 0x222;
    do {
      if ((*(int *)(&stack0xffffffc8 + piVar11[-0x100] * 4 + iVar6 * -0xc) != 0) ||
         (*(int *)(&stack0xffffffc8 + *piVar11 * 4 + iVar6 * -0xc) != 0)) {
        *(undefined4 *)(&stack0xffffffc8 + piVar11[-0x100] * 4 + iVar6 * -0xc) = 1;
        *(undefined4 *)(&stack0xffffffc8 + *piVar11 * 4 + iVar6 * -0xc) = 1;
      }
      iVar22 = iVar22 + 1;
      piVar11 = piVar11 + 1;
      iVar21 = param_2[0x121];
    } while (iVar22 < iVar21);
  }
  local_14 = 0;
  puVar20 = puVar16;
  if (0 < *param_2) {
    local_18 = param_2 + 0x111;
    do {
      iVar21 = 0;
      iVar22 = 0;
      puVar13 = (undefined4 *)(&stack0xffffffc8 + iVar6 * -4);
      if (0 < *(int *)(iVar3 + 4)) {
        do {
          if (param_2[iVar21 + 1] == local_14) {
            iVar22 = iVar22 + 1;
            puVar13[-iVar6] = (uint)(*(int *)(&stack0xffffffc8 + iVar21 * 4 + iVar6 * -0xc) != 0);
            *puVar13 = *(undefined4 *)(*param_1 + iVar21 * 4);
            puVar13 = puVar13 + 1;
          }
          iVar21 = iVar21 + 1;
        } while (iVar21 < *(int *)(iVar3 + 4));
      }
      *(int *)(puVar16 + -4) = iVar22;
      *(undefined1 **)(puVar16 + -8) = &stack0xffffffc8 + iVar6 * -8;
      iVar21 = *local_18;
      *(undefined1 **)(puVar16 + -0xc) = &stack0xffffffc8 + iVar6 * -4;
      puVar7 = (&PTR_DAT_00b4f7b4)[*(int *)(iVar4 + 0x520 + iVar21 * 4)];
      *(undefined4 *)(puVar16 + -0x10) = *(undefined4 *)(*(int *)(iVar23 + 0x34) + iVar21 * 4);
      pcVar8 = *(code **)(puVar7 + 0x1c);
      *(int **)(puVar16 + -0x14) = param_1;
      puVar17 = puVar16 + -0x18;
      *(undefined4 *)(puVar16 + -0x18) = 0xacfa44;
      (*pcVar8)();
      puVar16 = puVar17 + 0x14;
      puVar20 = puVar17 + 0x14;
      local_14 = local_14 + 1;
      local_18 = local_18 + 1;
    } while (local_14 < *param_2);
    iVar21 = param_2[0x121];
  }
  iVar22 = iVar21 + -1;
  if (-1 < iVar22) {
    piVar11 = param_2 + iVar21 + 0x221;
    do {
      pfVar12 = *(float **)(*param_1 + piVar11[-0x100] * 4);
      if (0 < (int)uVar5 / 2) {
        iVar10 = *(int *)(*param_1 + *piVar11 * 4) - (int)pfVar12;
        iVar21 = (int)uVar5 / 2;
        do {
          fVar1 = *pfVar12;
          fVar2 = *(float *)(iVar10 + (int)pfVar12);
          if (fVar1 <= 0.0) {
            if (fVar2 <= 0.0) {
              *(float *)(iVar10 + (int)pfVar12) = fVar1;
              *pfVar12 = fVar1 - fVar2;
            }
            else {
              *(float *)(iVar10 + (int)pfVar12) = fVar2 + fVar1;
            }
          }
          else if (fVar2 <= 0.0) {
            *(float *)(iVar10 + (int)pfVar12) = fVar1;
            *pfVar12 = fVar2 + fVar1;
          }
          else {
            *(float *)(iVar10 + (int)pfVar12) = fVar1 - fVar2;
          }
          pfVar12 = pfVar12 + 1;
          iVar21 = iVar21 + -1;
        } while (iVar21 != 0);
      }
      piVar11 = piVar11 + -1;
      iVar22 = iVar22 + -1;
    } while (-1 < iVar22);
  }
  iVar22 = 0;
  iVar21 = *(int *)(iVar3 + 4);
  puVar18 = puVar20;
  if (0 < iVar21) {
    do {
      iVar21 = param_2[param_2[iVar22 + 1] + 0x101];
      puVar7 = (&PTR_DAT_00b4f938)[*(int *)(iVar4 + 800 + iVar21 * 4)];
      *(undefined4 *)(puVar18 + -4) = *(undefined4 *)(*param_1 + iVar22 * 4);
      *(undefined4 *)(puVar18 + -8) = *(undefined4 *)(&stack0xffffffc8 + iVar22 * 4 + iVar6 * -0x10)
      ;
      *(undefined4 *)(puVar18 + -0xc) = *(undefined4 *)(*(int *)(iVar23 + 0x30) + iVar21 * 4);
      pcVar8 = *(code **)(puVar7 + 0x18);
      *(int **)(puVar18 + -0x10) = param_1;
      puVar19 = puVar18 + -0x14;
      *(undefined4 *)(puVar18 + -0x14) = 0xacfb49;
      (*pcVar8)();
      iVar21 = *(int *)(iVar3 + 4);
      iVar22 = iVar22 + 1;
      puVar20 = puVar19 + 0x10;
      puVar18 = puVar19 + 0x10;
    } while (iVar22 < iVar21);
  }
  iVar23 = 0;
  if (0 < iVar21) {
    do {
      *(undefined4 *)(puVar20 + -4) = *(undefined4 *)(*param_1 + iVar23 * 4);
      *(undefined4 *)(puVar20 + -8) = 0xacfb77;
      FUN_00abb900();
      iVar23 = iVar23 + 1;
    } while (iVar23 < *(int *)(iVar3 + 4));
  }
  return 0;
}

