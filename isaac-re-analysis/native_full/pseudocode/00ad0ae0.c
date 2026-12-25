/* Static decompiler output; not original source. Address 0x00ad0ae0 */

int FUN_00ad0ae0(int param_1,int *param_2,int *param_3,int param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  void *pvVar6;
  undefined1 (*pauVar7) [16];
  int *piVar8;
  int *piVar9;
  int iVar10;
  uint *puVar11;
  code *pcVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  int *piVar18;
  int iVar19;
  int iVar21;
  int iVar22;
  undefined1 auVar20 [16];
  int iVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  int local_28;
  int local_24;
  int local_20;
  
  iVar13 = 0;
  if (0 < param_5) {
    piVar9 = param_3;
    do {
      if (*(int *)((param_4 - (int)param_3) + (int)piVar9) != 0) {
        param_3[iVar13] = *piVar9;
        iVar13 = iVar13 + 1;
      }
      piVar9 = piVar9 + 1;
      param_5 = param_5 + -1;
    } while (param_5 != 0);
    if (iVar13 != 0) {
      uVar17 = iVar13 * 4 + 7U & 0xfffffff8;
      piVar9 = (int *)*param_2;
      iVar14 = *(int *)(param_1 + 0x48);
      iVar1 = piVar9[3];
      uVar2 = piVar9[2];
      iVar3 = (piVar9[1] - *piVar9) / (int)uVar2;
      pcVar12 = malloc_exref;
      if (*(int *)(param_1 + 0x4c) < (int)(iVar14 + uVar17)) {
        if (*(int *)(param_1 + 0x44) != 0) {
          puVar4 = malloc(8);
          *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + *(int *)(param_1 + 0x48);
          pcVar12 = malloc_exref;
          puVar4[1] = *(undefined4 *)(param_1 + 0x54);
          *puVar4 = *(undefined4 *)(param_1 + 0x44);
          *(undefined4 **)(param_1 + 0x54) = puVar4;
        }
        *(uint *)(param_1 + 0x4c) = uVar17;
        uVar5 = (*pcVar12)(uVar17);
        pcVar12 = malloc_exref;
        iVar14 = 0;
        *(undefined4 *)(param_1 + 0x44) = uVar5;
      }
      *(uint *)(param_1 + 0x48) = iVar14 + uVar17;
      iVar14 = *(int *)(param_1 + 0x44) + iVar14;
      iVar15 = 0;
      if (0 < iVar13) {
        uVar17 = iVar3 * 4 + 7U & 0xfffffff8;
        do {
          iVar10 = *(int *)(param_1 + 0x48);
          if (*(int *)(param_1 + 0x4c) < (int)(iVar10 + uVar17)) {
            if (*(int *)(param_1 + 0x44) != 0) {
              puVar4 = (undefined4 *)(*pcVar12)(8);
              *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + *(int *)(param_1 + 0x48);
              puVar4[1] = *(undefined4 *)(param_1 + 0x54);
              *puVar4 = *(undefined4 *)(param_1 + 0x44);
              *(undefined4 **)(param_1 + 0x54) = puVar4;
            }
            *(uint *)(param_1 + 0x4c) = uVar17;
            pvVar6 = malloc(uVar17);
            *(void **)(param_1 + 0x44) = pvVar6;
            iVar10 = 0;
          }
          *(uint *)(param_1 + 0x48) = iVar10 + uVar17;
          pvVar6 = (void *)(*(int *)(param_1 + 0x44) + iVar10);
          *(void **)(iVar14 + iVar15 * 4) = pvVar6;
          memset(pvVar6,0,iVar3 * 4);
          iVar15 = iVar15 + 1;
          pcVar12 = malloc_exref;
        } while (iVar15 < iVar13);
      }
      local_24 = 0;
      if (0 < iVar3) {
        local_28 = 0;
        do {
          iVar15 = *piVar9;
          if (0 < iVar13) {
            piVar18 = param_3;
            local_20 = iVar13;
            do {
              uVar17 = 0;
              iVar16 = 0;
              iVar10 = 0;
              if (0 < (int)uVar2) {
                if ((7 < uVar2) && (1 < DAT_00c7162c)) {
                  uVar17 = uVar2 & 0x80000007;
                  if ((int)uVar17 < 0) {
                    uVar17 = (uVar17 - 1 | 0xfffffff8) + 1;
                  }
                  uVar24 = 0;
                  uVar25 = 0;
                  uVar26 = 0;
                  uVar27 = 0;
                  uVar31 = 0;
                  uVar32 = 0;
                  uVar33 = 0;
                  uVar34 = 0;
                  iVar16 = 0;
                  iVar28 = 0;
                  iVar29 = 0;
                  iVar30 = 0;
                  iVar35 = 0;
                  iVar36 = 0;
                  iVar37 = 0;
                  iVar38 = 0;
                  pauVar7 = (undefined1 (*) [16])(*piVar18 + (iVar15 + local_28) * 4);
                  do {
                    iVar10 = iVar10 + 8;
                    auVar20 = pabsd(*pauVar7,*pauVar7);
                    iVar19 = auVar20._0_4_;
                    iVar35 = iVar35 + iVar19;
                    iVar21 = auVar20._4_4_;
                    iVar36 = iVar36 + iVar21;
                    iVar22 = auVar20._8_4_;
                    iVar37 = iVar37 + iVar22;
                    iVar23 = auVar20._12_4_;
                    iVar38 = iVar38 + iVar23;
                    uVar24 = (uint)((int)uVar24 < iVar19) * iVar19 |
                             ((int)uVar24 >= iVar19) * uVar24;
                    uVar25 = (uint)((int)uVar25 < iVar21) * iVar21 |
                             ((int)uVar25 >= iVar21) * uVar25;
                    uVar26 = (uint)((int)uVar26 < iVar22) * iVar22 |
                             ((int)uVar26 >= iVar22) * uVar26;
                    uVar27 = (uint)((int)uVar27 < iVar23) * iVar23 |
                             ((int)uVar27 >= iVar23) * uVar27;
                    auVar20 = pabsd(pauVar7[1],pauVar7[1]);
                    iVar19 = auVar20._0_4_;
                    iVar16 = iVar16 + iVar19;
                    iVar21 = auVar20._4_4_;
                    iVar28 = iVar28 + iVar21;
                    iVar22 = auVar20._8_4_;
                    iVar29 = iVar29 + iVar22;
                    iVar23 = auVar20._12_4_;
                    iVar30 = iVar30 + iVar23;
                    uVar31 = (uint)((int)uVar31 < iVar19) * iVar19 |
                             ((int)uVar31 >= iVar19) * uVar31;
                    uVar32 = (uint)((int)uVar32 < iVar21) * iVar21 |
                             ((int)uVar32 >= iVar21) * uVar32;
                    uVar33 = (uint)((int)uVar33 < iVar22) * iVar22 |
                             ((int)uVar33 >= iVar22) * uVar33;
                    uVar34 = (uint)((int)uVar34 < iVar23) * iVar23 |
                             ((int)uVar34 >= iVar23) * uVar34;
                    pauVar7 = pauVar7 + 2;
                  } while (iVar10 < (int)(uVar2 - uVar17));
                  uVar17 = ((int)uVar24 < (int)uVar31) * uVar31 |
                           ((int)uVar24 >= (int)uVar31) * uVar24;
                  uVar24 = ((int)uVar25 < (int)uVar32) * uVar32 |
                           ((int)uVar25 >= (int)uVar32) * uVar25;
                  uVar25 = ((int)uVar26 < (int)uVar33) * uVar33 |
                           ((int)uVar26 >= (int)uVar33) * uVar26;
                  uVar26 = ((int)uVar27 < (int)uVar34) * uVar34 |
                           ((int)uVar27 >= (int)uVar34) * uVar27;
                  uVar17 = ((int)uVar17 < (int)uVar25) * uVar25 |
                           ((int)uVar17 >= (int)uVar25) * uVar17;
                  uVar24 = ((int)uVar24 < (int)uVar26) * uVar26 |
                           ((int)uVar24 >= (int)uVar26) * uVar24;
                  uVar17 = ((int)uVar17 < (int)uVar24) * uVar24 |
                           ((int)uVar17 >= (int)uVar24) * uVar17;
                  iVar16 = iVar16 + iVar35 + iVar29 + iVar37 + iVar28 + iVar36 + iVar30 + iVar38;
                  if ((int)uVar2 <= iVar10) goto LAB_00ad0d7a;
                }
                iVar28 = uVar2 - iVar10;
                puVar11 = (uint *)(*piVar18 + (iVar15 + local_28 + iVar10) * 4);
                do {
                  uVar24 = *puVar11;
                  puVar11 = puVar11 + 1;
                  uVar25 = (int)uVar24 >> 0x1f;
                  uVar25 = (uVar24 ^ uVar25) - uVar25;
                  if ((int)uVar17 < (int)uVar25) {
                    uVar17 = uVar25;
                  }
                  iVar16 = iVar16 + uVar25;
                  iVar28 = iVar28 + -1;
                } while (iVar28 != 0);
              }
LAB_00ad0d7a:
              iVar10 = 0;
              if (0 < iVar1 + -1) {
                piVar8 = piVar9 + 0x286;
                do {
                  if (((int)uVar17 <= piVar8[-0x40]) &&
                     ((*piVar8 < 0 || ((int)((float)iVar16 * (100.0 / (float)(int)uVar2)) < *piVar8)
                      ))) break;
                  iVar10 = iVar10 + 1;
                  piVar8 = piVar8 + 1;
                } while (iVar10 < iVar1 + -1);
              }
              piVar8 = (int *)((iVar14 - (int)param_3) + (int)piVar18);
              piVar18 = piVar18 + 1;
              local_20 = local_20 + -1;
              *(int *)(*piVar8 + local_24 * 4) = iVar10;
            } while (local_20 != 0);
          }
          local_24 = local_24 + 1;
          local_28 = local_28 + uVar2;
        } while (local_24 < iVar3);
      }
      param_2[10] = param_2[10] + 1;
      return iVar14;
    }
  }
  return 0;
}

