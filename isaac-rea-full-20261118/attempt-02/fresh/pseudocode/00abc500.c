/* Static decompiler output; not original source. Address 0x00abc500 */

void FUN_00abc500(int param_1,int param_2,undefined4 *param_3,float *param_4,int param_5,
                 undefined4 *param_6,float *param_7,int param_8)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  float *pfVar14;
  float *pfVar15;
  int in_ECX;
  int iVar16;
  undefined4 *puVar17;
  float *pfVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  float *pfVar21;
  int in_EDX;
  int iVar22;
  int iVar23;
  undefined4 *puVar24;
  undefined4 *puVar25;
  float *pfVar26;
  float *pfVar27;
  int iVar28;
  undefined4 *puVar29;
  float *pfVar30;
  float *pfVar31;
  double dVar32;
  undefined1 auVar33 [16];
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  int local_44;
  int local_40;
  int local_38;
  int local_34;
  int local_30;
  float *local_28;
  int local_24;
  undefined4 *local_20;
  float *local_1c;
  
  auVar33._0_8_ = (double)(6.2831855 / (float)in_EDX);
  dVar32 = auVar33._0_8_;
  libm_sse2_cos_precise();
  auVar33._8_8_ = 0;
  libm_sse2_sin_precise();
  iVar22 = in_ECX * param_1;
  iVar3 = in_EDX + 1 >> 1;
  iVar4 = in_ECX + -1 >> 1;
  iVar5 = in_ECX * in_EDX;
  if (in_ECX != 1) {
    iVar6 = 0;
    if (3 < param_2) {
      iVar28 = (param_2 - 4U >> 2) + 1;
      iVar6 = iVar28 * 4;
      pfVar8 = param_7 + 1;
      pfVar12 = (float *)(param_5 + 0xc);
      do {
        pfVar8[-1] = pfVar12[-3];
        *pfVar8 = *(float *)((param_5 - (int)param_7) + -0x10 + (int)(pfVar8 + 4));
        pfVar8[1] = pfVar12[-1];
        pfVar8[2] = *pfVar12;
        iVar28 = iVar28 + -1;
        pfVar8 = pfVar8 + 4;
        pfVar12 = pfVar12 + 4;
      } while (iVar28 != 0);
    }
    if (iVar6 < param_2) {
      iVar28 = param_2 - iVar6;
      pfVar8 = param_7 + iVar6;
      do {
        *pfVar8 = *(float *)((int)pfVar8 + (param_5 - (int)param_7));
        iVar28 = iVar28 + -1;
        pfVar8 = pfVar8 + 1;
      } while (iVar28 != 0);
    }
    iVar6 = 0;
    if (1 < in_EDX) {
      iVar28 = in_EDX + -1;
      do {
        iVar6 = iVar6 + iVar22;
        iVar7 = 0;
        iVar16 = iVar6;
        if (3 < param_1) {
          iVar23 = (param_1 - 4U >> 2) + 1;
          iVar7 = iVar23 * 4;
          do {
            param_6[iVar16] = param_4[iVar16];
            iVar16 = iVar16 + in_ECX;
            param_6[iVar16] = param_4[iVar16];
            iVar16 = iVar16 + in_ECX;
            param_6[iVar16] = param_4[iVar16];
            iVar16 = iVar16 + in_ECX;
            param_6[iVar16] = param_4[iVar16];
            iVar16 = iVar16 + in_ECX;
            iVar23 = iVar23 + -1;
          } while (iVar23 != 0);
        }
        if (iVar7 < param_1) {
          puVar17 = param_6 + iVar16;
          iVar7 = param_1 - iVar7;
          do {
            *puVar17 = *(undefined4 *)(((int)param_4 - (int)param_6) + (int)puVar17);
            puVar17 = puVar17 + in_ECX;
            iVar7 = iVar7 + -1;
          } while (iVar7 != 0);
        }
        iVar28 = iVar28 + -1;
      } while (iVar28 != 0);
    }
    iVar6 = 0;
    local_20 = (undefined4 *)-in_ECX;
    if (param_1 < iVar4) {
      if (1 < in_EDX) {
        pfVar11 = (float *)(param_6 + -in_ECX);
        pfVar8 = (float *)(param_8 + in_ECX * -4 + -4);
        pfVar12 = param_4 + (-1 - in_ECX);
        local_20 = (undefined4 *)(in_EDX + -1);
        do {
          pfVar11 = pfVar11 + iVar22;
          pfVar12 = pfVar12 + iVar22;
          pfVar8 = pfVar8 + in_ECX;
          pfVar9 = pfVar11;
          pfVar13 = pfVar12;
          iVar6 = param_1;
          if (0 < param_1) {
            do {
              if (2 < in_ECX) {
                iVar28 = (in_ECX - 3U >> 1) + 1;
                pfVar27 = pfVar13 + in_ECX;
                pfVar14 = pfVar8;
                pfVar30 = pfVar9 + in_ECX;
                do {
                  pfVar15 = pfVar27 + 2;
                  pfVar21 = pfVar14 + 2;
                  pfVar30 = pfVar30 + 2;
                  *(float *)(((int)param_6 - (int)param_4) + (int)pfVar15) =
                       pfVar27[2] * pfVar14[1] + pfVar27[3] * *pfVar21;
                  *pfVar30 = pfVar14[1] * pfVar27[3] - *pfVar15 * *pfVar21;
                  iVar28 = iVar28 + -1;
                  pfVar27 = pfVar15;
                  pfVar14 = pfVar21;
                } while (iVar28 != 0);
              }
              iVar6 = iVar6 + -1;
              pfVar9 = pfVar9 + in_ECX;
              pfVar13 = pfVar13 + in_ECX;
            } while (iVar6 != 0);
          }
          local_20 = (undefined4 *)((int)local_20 + -1);
        } while (local_20 != (undefined4 *)0x0);
      }
    }
    else {
      if (1 < in_EDX) {
        iVar28 = (int)local_20 + -1;
        pfVar8 = (float *)(param_8 + in_ECX * -4 + -4);
        local_1c = (float *)(in_EDX + -1);
        iVar7 = (int)local_20;
        do {
          iVar6 = iVar6 + iVar22;
          iVar7 = iVar7 + in_ECX;
          iVar28 = iVar28 + in_ECX;
          pfVar8 = pfVar8 + in_ECX;
          if (2 < in_ECX) {
            iVar16 = (iVar28 - iVar7) + iVar6;
            pfVar9 = (float *)(param_6 + iVar16 + 1);
            pfVar11 = param_4 + iVar16;
            iVar16 = (in_ECX - 3U >> 1) + 1;
            pfVar12 = pfVar8;
            do {
              pfVar13 = pfVar12 + 2;
              pfVar9 = pfVar9 + 2;
              pfVar11 = pfVar11 + 2;
              if (0 < param_1) {
                pfVar27 = pfVar11;
                pfVar14 = pfVar9;
                iVar23 = param_1;
                do {
                  *(float *)((int)pfVar27 + ((int)param_6 - (int)param_4)) =
                       *pfVar27 * pfVar12[1] + pfVar27[1] * *pfVar13;
                  fVar37 = *pfVar27;
                  pfVar30 = pfVar27 + 1;
                  pfVar27 = pfVar27 + in_ECX;
                  *pfVar14 = pfVar12[1] * *pfVar30 - fVar37 * *pfVar13;
                  pfVar14 = pfVar14 + in_ECX;
                  iVar23 = iVar23 + -1;
                } while (iVar23 != 0);
              }
              iVar16 = iVar16 + -1;
              pfVar12 = pfVar13;
            } while (iVar16 != 0);
          }
          local_1c = (float *)((int)local_1c + -1);
        } while (local_1c != (float *)0x0);
      }
      iVar6 = 0;
      iVar28 = iVar22 * in_EDX;
      if (iVar4 < param_1) {
        if (1 < iVar3) {
          pfVar8 = param_4 + -in_ECX;
          pfVar12 = (float *)(param_6 + (-1 - in_ECX));
          iVar7 = iVar3 + -1;
          do {
            pfVar8 = pfVar8 + iVar22;
            iVar6 = iVar6 + iVar22;
            pfVar12 = pfVar12 + iVar22;
            iVar28 = iVar28 - iVar22;
            local_20 = (undefined4 *)((int)local_20 + iVar22);
            if (2 < in_ECX) {
              iVar23 = (in_ECX - 3U >> 1) + 1;
              pfVar11 = pfVar8;
              pfVar9 = pfVar12;
              iVar16 = (int)local_20;
              do {
                iVar16 = iVar16 + 2;
                pfVar11 = pfVar11 + 2;
                pfVar9 = pfVar9 + 2;
                if (0 < param_1) {
                  iVar1 = iVar16 + (iVar28 - iVar6);
                  pfVar30 = param_4 + iVar1;
                  local_30 = param_1;
                  pfVar14 = (float *)(param_6 + iVar1 + -1);
                  pfVar13 = pfVar9;
                  pfVar27 = pfVar11;
                  do {
                    pfVar14 = pfVar14 + in_ECX;
                    pfVar13 = pfVar13 + in_ECX;
                    pfVar27 = pfVar27 + in_ECX;
                    pfVar30 = pfVar30 + in_ECX;
                    local_30 = local_30 + -1;
                    *(float *)((int)pfVar13 + ((int)param_4 - (int)param_6)) = *pfVar14 + *pfVar13;
                    *(float *)((int)pfVar14 + ((int)param_4 - (int)param_6)) =
                         pfVar13[1] - pfVar14[1];
                    *pfVar27 = pfVar13[1] + pfVar14[1];
                    *pfVar30 = *pfVar14 - *pfVar13;
                  } while (local_30 != 0);
                }
                iVar23 = iVar23 + -1;
              } while (iVar23 != 0);
            }
            iVar7 = iVar7 + -1;
          } while (iVar7 != 0);
        }
        goto LAB_00abc902;
      }
    }
    if (1 < iVar3) {
      pfVar8 = param_4 + iVar22 * in_EDX;
      pfVar12 = (float *)(param_6 + iVar22 * in_EDX + -1);
      pfVar9 = (float *)(param_6 + -1);
      local_30 = iVar3 + -1;
      pfVar11 = param_4;
      do {
        pfVar11 = pfVar11 + iVar22;
        pfVar9 = pfVar9 + iVar22;
        pfVar8 = pfVar8 + -iVar22;
        pfVar12 = pfVar12 + -iVar22;
        if (0 < param_1) {
          local_38 = param_1;
          pfVar13 = pfVar11;
          pfVar27 = pfVar9;
          pfVar14 = pfVar8;
          pfVar30 = pfVar12;
          do {
            if (2 < in_ECX) {
              iVar6 = (in_ECX - 3U >> 1) + 1;
              pfVar15 = pfVar27;
              pfVar21 = pfVar30;
              pfVar26 = pfVar14;
              pfVar31 = pfVar13;
              do {
                pfVar18 = pfVar21 + 2;
                pfVar10 = pfVar15 + 2;
                pfVar31 = pfVar31 + 2;
                pfVar26 = pfVar26 + 2;
                *(float *)((int)pfVar10 + ((int)param_4 - (int)param_6)) = pfVar21[2] + pfVar15[2];
                *(float *)(((int)param_4 - (int)param_6) + (int)pfVar18) = pfVar15[3] - pfVar21[3];
                *pfVar31 = pfVar21[3] + pfVar15[3];
                *pfVar26 = *pfVar18 - *pfVar10;
                iVar6 = iVar6 + -1;
                pfVar15 = pfVar10;
                pfVar21 = pfVar18;
              } while (iVar6 != 0);
            }
            pfVar13 = pfVar13 + in_ECX;
            pfVar27 = pfVar27 + in_ECX;
            pfVar14 = pfVar14 + in_ECX;
            pfVar30 = pfVar30 + in_ECX;
            local_38 = local_38 + -1;
          } while (local_38 != 0);
        }
        local_30 = local_30 + -1;
      } while (local_30 != 0);
    }
  }
LAB_00abc902:
  iVar6 = 0;
  if (3 < param_2) {
    iVar28 = (param_2 - 4U >> 2) + 1;
    iVar6 = iVar28 * 4;
    puVar17 = (undefined4 *)(param_5 + 4);
    pfVar8 = param_7 + 3;
    do {
      puVar17[-1] = pfVar8[-3];
      *puVar17 = *(undefined4 *)((int)param_7 + (-0x10 - param_5) + (int)(puVar17 + 4));
      puVar17[1] = pfVar8[-1];
      puVar17[2] = *pfVar8;
      iVar28 = iVar28 + -1;
      puVar17 = puVar17 + 4;
      pfVar8 = pfVar8 + 4;
    } while (iVar28 != 0);
  }
  if (iVar6 < param_2) {
    iVar28 = param_2 - iVar6;
    puVar17 = (undefined4 *)(param_5 + iVar6 * 4);
    do {
      *puVar17 = *(undefined4 *)(((int)param_7 - param_5) + (int)puVar17);
      iVar28 = iVar28 + -1;
      puVar17 = puVar17 + 1;
    } while (iVar28 != 0);
  }
  iVar6 = 0;
  if (1 < iVar3) {
    iVar7 = -in_ECX;
    pfVar8 = (float *)(param_6 + -in_ECX);
    local_24 = iVar3 + -1;
    iVar28 = in_EDX * param_2;
    do {
      iVar6 = iVar6 + iVar22;
      pfVar8 = pfVar8 + iVar22;
      iVar28 = iVar28 - iVar22;
      iVar7 = iVar7 + iVar22;
      if (0 < param_1) {
        pfVar12 = (float *)(param_6 + (iVar7 - iVar6) + iVar28);
        pfVar11 = pfVar8;
        iVar16 = param_1;
        do {
          pfVar9 = pfVar12 + in_ECX;
          pfVar12 = pfVar12 + in_ECX;
          pfVar13 = pfVar11 + in_ECX;
          pfVar11 = pfVar11 + in_ECX;
          *(float *)(((int)param_4 - (int)param_6) + (int)pfVar11) = *pfVar9 + *pfVar13;
          *(float *)(((int)param_4 - (int)param_6) + (int)pfVar12) = *pfVar12 - *pfVar11;
          iVar16 = iVar16 + -1;
        } while (iVar16 != 0);
      }
      local_24 = local_24 + -1;
    } while (local_24 != 0);
    fVar35 = 0.0;
    fVar37 = 1.0;
    iVar6 = (in_EDX + -1) * param_2;
    pfVar8 = param_7 + in_EDX * param_2;
    iVar28 = iVar3 + -1;
    pfVar12 = param_7;
    do {
      pfVar12 = pfVar12 + param_2;
      pfVar8 = pfVar8 + -param_2;
      iVar7 = 0;
      fVar38 = fVar37 * (float)auVar33._0_8_;
      fVar37 = fVar37 * (float)dVar32 - fVar35 * (float)auVar33._0_8_;
      fVar35 = fVar35 * (float)dVar32 + fVar38;
      if (0 < param_2) {
        pfVar27 = (float *)(param_2 * 4 + param_5);
        pfVar11 = (float *)(param_5 + iVar6 * 4);
        pfVar9 = pfVar8;
        pfVar13 = pfVar12;
        do {
          fVar38 = *pfVar27;
          pfVar27 = pfVar27 + 1;
          iVar16 = iVar7 * 4;
          iVar7 = iVar7 + 1;
          *pfVar13 = fVar37 * fVar38 + *(float *)(param_5 + iVar16);
          fVar38 = *pfVar11;
          pfVar13 = pfVar13 + 1;
          pfVar11 = pfVar11 + 1;
          *pfVar9 = fVar35 * fVar38;
          pfVar9 = pfVar9 + 1;
        } while (iVar7 < param_2);
      }
      if (2 < iVar3) {
        pfVar11 = (float *)(param_2 * 4 + param_5);
        pfVar9 = (float *)(param_5 + iVar6 * 4);
        iVar7 = iVar3 + -2;
        fVar38 = fVar35;
        fVar34 = fVar37;
        do {
          pfVar9 = pfVar9 + -param_2;
          pfVar11 = pfVar11 + param_2;
          fVar36 = fVar34 * fVar35;
          fVar34 = fVar34 * fVar37 - fVar38 * fVar35;
          fVar38 = fVar38 * fVar37 + fVar36;
          pfVar13 = pfVar8;
          pfVar27 = pfVar12;
          pfVar14 = pfVar9;
          iVar16 = param_2;
          pfVar30 = pfVar11;
          if (0 < param_2) {
            do {
              *pfVar27 = fVar34 * *pfVar30 + *pfVar27;
              *pfVar13 = fVar38 * *pfVar14 + *pfVar13;
              iVar16 = iVar16 + -1;
              pfVar13 = pfVar13 + 1;
              pfVar27 = pfVar27 + 1;
              pfVar14 = pfVar14 + 1;
              pfVar30 = pfVar30 + 1;
            } while (iVar16 != 0);
          }
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
      iVar28 = iVar28 + -1;
    } while (iVar28 != 0);
    iVar28 = iVar3 + -1;
    pfVar8 = (float *)(param_5 + 8);
    iVar6 = 0;
    do {
      pfVar8 = pfVar8 + param_2;
      iVar6 = iVar6 + param_2;
      iVar16 = 0;
      iVar7 = iVar6;
      if (3 < param_2) {
        pfVar11 = param_7 + 2;
        iVar23 = (param_2 - 4U >> 2) + 1;
        iVar16 = iVar23 * 4;
        iVar7 = iVar16 + iVar6;
        pfVar12 = pfVar8;
        do {
          pfVar11[-2] = pfVar12[-2] + pfVar11[-2];
          pfVar11[-1] = pfVar12[-1] + pfVar11[-1];
          *pfVar11 = *pfVar12 + *pfVar11;
          pfVar9 = pfVar12 + 1;
          pfVar12 = pfVar12 + 4;
          pfVar11[1] = *pfVar9 + pfVar11[1];
          pfVar11 = pfVar11 + 4;
          iVar23 = iVar23 + -1;
        } while (iVar23 != 0);
      }
      if (iVar16 < param_2) {
        pfVar12 = (float *)(param_5 + iVar7 * 4);
        do {
          fVar37 = *pfVar12;
          pfVar12 = pfVar12 + 1;
          param_7[iVar16] = fVar37 + param_7[iVar16];
          iVar16 = iVar16 + 1;
        } while (iVar16 < param_2);
      }
      iVar28 = iVar28 + -1;
    } while (iVar28 != 0);
  }
  local_24 = 0;
  if (in_ECX < param_1) {
    if (0 < in_ECX) {
      do {
        param_2 = 0;
        iVar6 = local_24;
        iVar28 = local_24;
        if (3 < param_1) {
          iVar7 = (param_1 - 4U >> 2) + 1;
          param_2 = iVar7 * 4;
          do {
            param_3[iVar28] = param_6[iVar6];
            iVar16 = iVar6 + in_ECX + in_ECX;
            param_3[iVar28 + iVar5] = param_6[iVar6 + in_ECX];
            iVar28 = iVar28 + iVar5 + iVar5;
            iVar23 = iVar16 + in_ECX;
            param_3[iVar28] = param_6[iVar16];
            iVar28 = iVar28 + iVar5;
            iVar6 = iVar23 + in_ECX;
            param_3[iVar28] = param_6[iVar23];
            iVar28 = iVar28 + iVar5;
            iVar7 = iVar7 + -1;
          } while (iVar7 != 0);
        }
        if (param_2 < param_1) {
          puVar17 = param_3 + iVar28;
          param_2 = param_1 - param_2;
          puVar20 = param_6 + iVar6;
          do {
            uVar2 = *puVar20;
            puVar20 = puVar20 + in_ECX;
            *puVar17 = uVar2;
            puVar17 = puVar17 + iVar5;
            param_2 = param_2 + -1;
          } while (param_2 != 0);
        }
        local_24 = local_24 + 1;
      } while (local_24 < in_ECX);
    }
  }
  else {
    param_2 = 0;
    if (0 < param_1) {
      local_20 = param_6 + 2;
      local_44 = param_1;
      local_1c = (float *)(param_3 + 2);
      do {
        iVar6 = 0;
        iVar28 = local_24;
        iVar7 = param_2;
        if (3 < in_ECX) {
          iVar16 = (in_ECX - 4U >> 2) + 1;
          iVar6 = iVar16 * 4;
          iVar28 = local_24 + iVar6;
          iVar7 = iVar6 + param_2;
          pfVar8 = local_1c;
          puVar17 = local_20;
          do {
            pfVar8[-2] = (float)puVar17[-2];
            pfVar8[-1] = (float)puVar17[-1];
            *pfVar8 = (float)*puVar17;
            pfVar8[1] = (float)puVar17[1];
            iVar16 = iVar16 + -1;
            pfVar8 = pfVar8 + 4;
            puVar17 = puVar17 + 4;
          } while (iVar16 != 0);
        }
        if (iVar6 < in_ECX) {
          puVar20 = param_3 + iVar7;
          puVar17 = param_6 + iVar28;
          iVar6 = in_ECX - iVar6;
          do {
            uVar2 = *puVar17;
            puVar17 = puVar17 + 1;
            *puVar20 = uVar2;
            puVar20 = puVar20 + 1;
            iVar6 = iVar6 + -1;
          } while (iVar6 != 0);
        }
        local_20 = local_20 + in_ECX;
        param_2 = param_2 + iVar5;
        local_24 = local_24 + in_ECX;
        local_1c = local_1c + iVar5;
        local_44 = local_44 + -1;
      } while (local_44 != 0);
    }
  }
  iVar6 = iVar22 * in_EDX;
  if (1 < iVar3) {
    puVar17 = param_6 + iVar6;
    iVar28 = iVar3 + -1;
    puVar20 = param_3;
    puVar24 = param_6;
    do {
      puVar20 = puVar20 + in_ECX * 2;
      puVar24 = puVar24 + iVar22;
      puVar17 = puVar17 + -iVar22;
      puVar19 = puVar20;
      puVar25 = puVar24;
      puVar29 = puVar17;
      iVar7 = param_1;
      if (0 < param_1) {
        do {
          puVar19[-1] = *puVar25;
          *puVar19 = *puVar29;
          iVar7 = iVar7 + -1;
          puVar19 = puVar19 + iVar5;
          puVar25 = puVar25 + in_ECX;
          puVar29 = puVar29 + in_ECX;
        } while (iVar7 != 0);
      }
      iVar28 = iVar28 + -1;
    } while (iVar28 != 0);
  }
  if (in_ECX != 1) {
    if (iVar4 < param_1) {
      iVar4 = 0;
      if (1 < iVar3) {
        local_28 = (float *)(param_3 + -2);
        pfVar8 = (float *)(param_6 + iVar6 + 2);
        pfVar12 = (float *)(param_6 + 2);
        local_30 = iVar3 + -1;
        iVar3 = -2;
        iVar6 = 4;
        do {
          local_28 = local_28 + in_ECX * 2;
          iVar3 = iVar3 + in_ECX * 2;
          iVar6 = iVar6 + in_ECX * -2;
          iVar4 = iVar4 + in_ECX * 2;
          pfVar12 = pfVar12 + iVar22;
          pfVar8 = pfVar8 + -iVar22;
          if (2 < in_ECX) {
            iVar16 = (in_ECX - 3U >> 1) + 1;
            iVar28 = iVar6;
            iVar7 = iVar3;
            pfVar11 = pfVar8;
            pfVar9 = local_28;
            local_1c = pfVar12;
            do {
              if (0 < param_1) {
                pfVar13 = (float *)(param_3 + iVar28 + iVar7 + iVar4);
                local_40 = param_1;
                pfVar27 = local_1c;
                pfVar14 = pfVar11;
                pfVar30 = pfVar9;
                do {
                  pfVar13[-1] = pfVar14[-1] + pfVar27[-1];
                  pfVar30[-1] = pfVar27[-1] - pfVar14[-1];
                  *pfVar13 = *pfVar14 + *pfVar27;
                  pfVar13 = pfVar13 + iVar5;
                  fVar37 = *pfVar14;
                  pfVar14 = pfVar14 + in_ECX;
                  fVar35 = *pfVar27;
                  pfVar27 = pfVar27 + in_ECX;
                  *pfVar30 = fVar37 - fVar35;
                  pfVar30 = pfVar30 + iVar5;
                  local_40 = local_40 + -1;
                } while (local_40 != 0);
              }
              iVar7 = iVar7 + -2;
              pfVar9 = pfVar9 + -2;
              local_1c = local_1c + 2;
              pfVar11 = pfVar11 + 2;
              iVar28 = iVar28 + 4;
              iVar16 = iVar16 + -1;
            } while (iVar16 != 0);
          }
          local_30 = local_30 + -1;
        } while (local_30 != 0);
        return;
      }
    }
    else if (1 < iVar3) {
      pfVar8 = (float *)(param_3 + 2);
      pfVar11 = (float *)(param_6 + iVar6 + 2);
      pfVar9 = (float *)(param_6 + 2);
      pfVar12 = (float *)(param_3 + -2);
      local_24 = iVar3 + -1;
      do {
        pfVar12 = pfVar12 + in_ECX * 2;
        pfVar9 = pfVar9 + iVar22;
        pfVar8 = pfVar8 + in_ECX * 2;
        pfVar11 = pfVar11 + -iVar22;
        if (0 < param_1) {
          local_34 = param_1;
          pfVar13 = pfVar11;
          pfVar27 = pfVar8;
          pfVar14 = pfVar9;
          pfVar30 = pfVar12;
          do {
            if (2 < in_ECX) {
              iVar3 = (in_ECX - 3U >> 1) + 1;
              pfVar15 = pfVar14;
              pfVar21 = pfVar13;
              pfVar26 = pfVar27;
              pfVar31 = pfVar30;
              do {
                pfVar26[-1] = pfVar15[-1] + pfVar21[-1];
                pfVar31[-1] = pfVar15[-1] - pfVar21[-1];
                *pfVar26 = *pfVar21 + *pfVar15;
                pfVar26 = pfVar26 + 2;
                fVar37 = *pfVar21;
                pfVar21 = pfVar21 + 2;
                fVar35 = *pfVar15;
                pfVar15 = pfVar15 + 2;
                *pfVar31 = fVar37 - fVar35;
                pfVar31 = pfVar31 + -2;
                iVar3 = iVar3 + -1;
              } while (iVar3 != 0);
            }
            pfVar27 = pfVar27 + iVar5;
            pfVar13 = pfVar13 + in_ECX;
            pfVar30 = pfVar30 + iVar5;
            pfVar14 = pfVar14 + in_ECX;
            local_34 = local_34 + -1;
          } while (local_34 != 0);
        }
        local_24 = local_24 + -1;
      } while (local_24 != 0);
    }
  }
  return;
}

