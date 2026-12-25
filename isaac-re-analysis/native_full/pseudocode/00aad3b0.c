/* Static decompiler output; not original source. Address 0x00aad3b0 */

undefined4 FUN_00aad3b0(void)

{
  uint *puVar1;
  float *pfVar2;
  float fVar3;
  int *piVar4;
  undefined *puVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  byte bVar16;
  int in_ECX;
  float *pfVar17;
  float *pfVar18;
  float *pfVar19;
  undefined4 *puVar20;
  int *in_EDX;
  undefined4 *puVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  uint uVar26;
  int iVar27;
  uint uVar28;
  int iVar29;
  int local_54;
  int iStack_50;
  int local_20;
  int local_1c;
  
  iVar29 = *(int *)(in_ECX + 4);
  piVar4 = *(int **)(iVar29 + 0x1c);
  iVar22 = *(int *)(in_ECX + 0x68);
  iVar13 = piVar4[0x392];
  if ((in_EDX == (int *)0x0) ||
     ((*(int *)(in_ECX + 0x18) < *(int *)(in_ECX + 0x14) && (*(int *)(in_ECX + 0x18) != -1)))) {
    return 0xffffff7d;
  }
  uVar15 = *(uint *)(in_ECX + 0x40);
  *(undefined4 *)(in_ECX + 0x24) = *(undefined4 *)(in_ECX + 0x28);
  *(int *)(in_ECX + 0x28) = in_EDX[7];
  *(undefined4 *)(in_ECX + 0x2c) = 0xffffffff;
  if ((uVar15 & *(uint *)(in_ECX + 0x44)) != 0xffffffff) {
    iVar12 = in_EDX[0xe];
    iVar7 = in_EDX[0xf];
    if ((uVar15 + 1 == iVar12) && (*(uint *)(in_ECX + 0x44) + (uint)(0xfffffffe < uVar15) == iVar7))
    goto LAB_00aad458;
  }
  *(undefined4 *)(in_ECX + 0x38) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x3c) = 0xffffffff;
  *(undefined4 *)(iVar22 + 0x80) = 0xffffffff;
  *(undefined4 *)(iVar22 + 0x84) = 0xffffffff;
  iVar12 = in_EDX[0xe];
  iVar7 = in_EDX[0xf];
LAB_00aad458:
  *(int *)(in_ECX + 0x40) = iVar12;
  *(int *)(in_ECX + 0x44) = iVar7;
  bVar6 = (byte)iVar13;
  if (*in_EDX != 0) {
    bVar16 = bVar6 + 1;
    iVar8 = piVar4[*(int *)(in_ECX + 0x28)] >> (bVar16 & 0x1f);
    iVar9 = *piVar4 >> (bVar16 & 0x1f);
    iVar10 = piVar4[1] >> (bVar16 & 0x1f);
    uVar14 = in_EDX[0x16];
    puVar1 = (uint *)(in_ECX + 0x48);
    uVar15 = *puVar1;
    *puVar1 = *puVar1 + uVar14;
    *(int *)(in_ECX + 0x4c) =
         *(int *)(in_ECX + 0x4c) + ((int)uVar14 >> 0x1f) + (uint)CARRY4(uVar15,uVar14);
    uVar14 = in_EDX[0x17];
    puVar1 = (uint *)(in_ECX + 0x50);
    uVar15 = *puVar1;
    *puVar1 = *puVar1 + uVar14;
    *(int *)(in_ECX + 0x54) =
         *(int *)(in_ECX + 0x54) + ((int)uVar14 >> 0x1f) + (uint)CARRY4(uVar15,uVar14);
    uVar14 = in_EDX[0x18];
    puVar1 = (uint *)(in_ECX + 0x58);
    uVar15 = *puVar1;
    *puVar1 = *puVar1 + uVar14;
    *(int *)(in_ECX + 0x5c) =
         *(int *)(in_ECX + 0x5c) + ((int)uVar14 >> 0x1f) + (uint)CARRY4(uVar15,uVar14);
    uVar14 = in_EDX[0x19];
    puVar1 = (uint *)(in_ECX + 0x60);
    uVar15 = *puVar1;
    *puVar1 = *puVar1 + uVar14;
    *(int *)(in_ECX + 100) =
         *(int *)(in_ECX + 100) + ((int)uVar14 >> 0x1f) + (uint)CARRY4(uVar15,uVar14);
    iVar12 = *(int *)(in_ECX + 0x30);
    iVar7 = 0;
    if (iVar12 == 0) {
      iVar7 = iVar10;
    }
    local_20 = 0;
    iVar11 = iVar10;
    if (iVar12 == 0) {
      iVar11 = 0;
    }
    if (0 < *(int *)(iVar29 + 4)) {
      do {
        if (*(int *)(in_ECX + 0x24) == 0) {
          puVar5 = (&PTR_DAT_00b5dd40)[*(int *)(iVar22 + 4) - iVar13];
          pfVar17 = (float *)(*(int *)(*(int *)(in_ECX + 8) + local_20 * 4) + iVar7 * 4);
          iVar12 = *(int *)(*in_EDX + local_20 * 4);
          if (*(int *)(in_ECX + 0x28) == 0) {
            if (0 < iVar9) {
              pfVar19 = (float *)(puVar5 + (iVar9 + -1) * 4);
              iVar27 = (int)puVar5 - (int)pfVar17;
              iVar24 = iVar9;
              do {
                fVar3 = *pfVar19;
                pfVar18 = (float *)(iVar27 + (int)pfVar17);
                pfVar19 = pfVar19 + -1;
                *pfVar17 = *(float *)((int)pfVar18 + (iVar12 - (int)puVar5)) * *pfVar18 +
                           fVar3 * *pfVar17;
                pfVar17 = pfVar17 + 1;
                iVar24 = iVar24 + -1;
              } while (iVar24 != 0);
            }
          }
          else {
            local_1c = 0;
            iVar12 = iVar12 + (iVar10 / 2 - iVar9 / 2) * 4;
            if (0 < iVar9) {
              pfVar19 = (float *)(puVar5 + (iVar9 + -1) * 4);
              pfVar18 = pfVar17;
              iVar24 = iVar9;
              do {
                fVar3 = *pfVar19;
                pfVar2 = (float *)(((int)puVar5 - (int)pfVar17) + (int)pfVar18);
                pfVar19 = pfVar19 + -1;
                *pfVar18 = *(float *)((int)pfVar2 + (iVar12 - (int)puVar5)) * *pfVar2 +
                           fVar3 * *pfVar18;
                pfVar18 = pfVar18 + 1;
                iVar24 = iVar24 + -1;
                local_1c = iVar9;
              } while (iVar24 != 0);
            }
            iVar24 = iVar9 / 2 + iVar10 / 2;
            if (local_1c < iVar24) {
              if (3 < iVar24 - local_1c) {
                iVar27 = local_1c + 3;
                iVar25 = local_1c + 1;
                iVar23 = ((iVar24 - local_1c) - 4U >> 2) + 1;
                local_1c = local_1c + iVar23 * 4;
                pfVar19 = pfVar17 + iVar25;
                pfVar18 = (float *)(iVar12 + iVar27 * 4);
                do {
                  pfVar19[-1] = pfVar18[-3];
                  *pfVar19 = *(float *)((iVar12 - (int)pfVar17) + -0x10 + (int)(pfVar19 + 4));
                  pfVar19[1] = pfVar18[-1];
                  pfVar19[2] = *pfVar18;
                  iVar23 = iVar23 + -1;
                  pfVar19 = pfVar19 + 4;
                  pfVar18 = pfVar18 + 4;
                } while (iVar23 != 0);
                if (iVar24 <= local_1c) goto LAB_00aad76a;
              }
              iVar24 = iVar24 - local_1c;
              pfVar19 = pfVar17 + local_1c;
              do {
                *pfVar19 = *(float *)((int)pfVar19 + (iVar12 - (int)pfVar17));
                iVar24 = iVar24 + -1;
                pfVar19 = pfVar19 + 1;
              } while (iVar24 != 0);
            }
          }
        }
        else if (*(int *)(in_ECX + 0x28) == 0) {
          puVar5 = (&PTR_DAT_00b5dd40)[*(int *)(iVar22 + 4) - iVar13];
          pfVar17 = (float *)(*(int *)(*(int *)(in_ECX + 8) + local_20 * 4) +
                             ((iVar10 / 2 - iVar9 / 2) + iVar7) * 4);
          iVar12 = *(int *)(*in_EDX + local_20 * 4);
          if (0 < iVar9) {
            pfVar19 = (float *)(puVar5 + (iVar9 + -1) * 4);
            iVar27 = (int)puVar5 - (int)pfVar17;
            iVar24 = iVar9;
            do {
              fVar3 = *pfVar19;
              pfVar18 = (float *)(iVar27 + (int)pfVar17);
              pfVar19 = pfVar19 + -1;
              *pfVar17 = *(float *)((int)pfVar18 + (iVar12 - (int)puVar5)) * *pfVar18 +
                         fVar3 * *pfVar17;
              pfVar17 = pfVar17 + 1;
              iVar24 = iVar24 + -1;
            } while (iVar24 != 0);
          }
        }
        else {
          puVar5 = (&PTR_DAT_00b5dd40)[*(int *)(iVar22 + 8) - iVar13];
          pfVar17 = (float *)(*(int *)(*(int *)(in_ECX + 8) + local_20 * 4) + iVar7 * 4);
          iVar12 = *(int *)(*in_EDX + local_20 * 4);
          if (0 < iVar10) {
            pfVar19 = (float *)(puVar5 + (iVar10 + -1) * 4);
            iVar27 = (int)puVar5 - (int)pfVar17;
            iVar24 = iVar10;
            do {
              fVar3 = *pfVar19;
              pfVar18 = (float *)(iVar27 + (int)pfVar17);
              pfVar19 = pfVar19 + -1;
              *pfVar17 = *(float *)((int)pfVar18 + (iVar12 - (int)puVar5)) * *pfVar18 +
                         fVar3 * *pfVar17;
              pfVar17 = pfVar17 + 1;
              iVar24 = iVar24 + -1;
            } while (iVar24 != 0);
          }
        }
LAB_00aad76a:
        iVar24 = *(int *)(*(int *)(in_ECX + 8) + local_20 * 4) + iVar11 * 4;
        iVar12 = 0;
        iVar27 = *(int *)(*in_EDX + local_20 * 4) + iVar8 * 4;
        if (3 < iVar8) {
          iVar25 = (iVar8 - 4U >> 2) + 1;
          iVar12 = iVar25 * 4;
          puVar20 = (undefined4 *)(iVar24 + 4);
          puVar21 = (undefined4 *)(iVar27 + 0xc);
          do {
            puVar20[-1] = puVar21[-3];
            *puVar20 = *(undefined4 *)((iVar27 - iVar24) + -0x10 + (int)(puVar20 + 4));
            puVar20[1] = puVar21[-1];
            puVar20[2] = *puVar21;
            iVar25 = iVar25 + -1;
            puVar20 = puVar20 + 4;
            puVar21 = puVar21 + 4;
          } while (iVar25 != 0);
        }
        if (iVar12 < iVar8) {
          iVar25 = iVar8 - iVar12;
          puVar20 = (undefined4 *)(iVar24 + iVar12 * 4);
          do {
            *puVar20 = *(undefined4 *)((int)puVar20 + (iVar27 - iVar24));
            iVar25 = iVar25 + -1;
            puVar20 = puVar20 + 1;
          } while (iVar25 != 0);
        }
        local_20 = local_20 + 1;
      } while (local_20 < *(int *)(iVar29 + 4));
      iVar12 = *(int *)(in_ECX + 0x30);
    }
    iVar29 = 0;
    if (iVar12 == 0) {
      iVar29 = iVar10;
    }
    *(int *)(in_ECX + 0x30) = iVar29;
    if (*(int *)(in_ECX + 0x18) == -1) {
      *(int *)(in_ECX + 0x18) = iVar11;
      *(int *)(in_ECX + 0x14) = iVar11;
    }
    else {
      *(int *)(in_ECX + 0x18) = iVar7;
      *(int *)(in_ECX + 0x14) =
           (((int)((piVar4[*(int *)(in_ECX + 0x28)] >> 0x1f & 3U) + piVar4[*(int *)(in_ECX + 0x28)])
            >> 2) + ((int)(piVar4[*(int *)(in_ECX + 0x24)] +
                          (piVar4[*(int *)(in_ECX + 0x24)] >> 0x1f & 3U)) >> 2) >> (bVar6 & 0x1f)) +
           iVar7;
    }
  }
  uVar15 = *(uint *)(iVar22 + 0x80);
  if ((uVar15 & *(uint *)(iVar22 + 0x84)) == 0xffffffff) {
    iStack_50 = 0;
    local_54 = 0;
  }
  else {
    uVar14 = ((int)(piVar4[*(int *)(in_ECX + 0x24)] + (piVar4[*(int *)(in_ECX + 0x24)] >> 0x1f & 3U)
                   ) >> 2) +
             ((int)((piVar4[*(int *)(in_ECX + 0x28)] >> 0x1f & 3U) + piVar4[*(int *)(in_ECX + 0x28)]
                   ) >> 2);
    local_54 = uVar14 + uVar15;
    iStack_50 = ((int)uVar14 >> 0x1f) + *(uint *)(iVar22 + 0x84) + (uint)CARRY4(uVar14,uVar15);
  }
  *(int *)(iVar22 + 0x80) = local_54;
  *(int *)(iVar22 + 0x84) = iStack_50;
  uVar15 = *(uint *)(in_ECX + 0x38);
  if ((uVar15 & *(uint *)(in_ECX + 0x3c)) == 0xffffffff) {
    uVar15 = in_EDX[0xc];
    uVar14 = in_EDX[0xd];
    if ((uVar15 & uVar14) != 0xffffffff) {
      *(uint *)(in_ECX + 0x38) = uVar15;
      *(uint *)(in_ECX + 0x3c) = uVar14;
      if (((int)uVar14 <= *(int *)(iVar22 + 0x84)) &&
         (((int)uVar14 < *(int *)(iVar22 + 0x84) || (uVar15 < *(uint *)(iVar22 + 0x80))))) {
        iVar29 = *(int *)(in_ECX + 0x14);
        iVar13 = *(uint *)(iVar22 + 0x80) - in_EDX[0xc];
        iVar22 = 0;
        if (-1 < iVar13) {
          iVar22 = iVar13;
        }
        if (in_EDX[0xb] == 0) {
          iVar22 = (iVar22 >> (bVar6 & 0x1f)) + *(int *)(in_ECX + 0x18);
          *(int *)(in_ECX + 0x18) = iVar22;
          if (iVar29 < iVar22) {
            *(int *)(in_ECX + 0x18) = iVar29;
          }
        }
        else {
          iVar13 = iVar29 - *(int *)(in_ECX + 0x18) << (bVar6 & 0x1f);
          if (iVar22 <= iVar13) {
            iVar13 = iVar22;
          }
          *(int *)(in_ECX + 0x14) = iVar29 - (iVar13 >> (bVar6 & 0x1f));
        }
      }
    }
  }
  else {
    uVar14 = ((int)(piVar4[*(int *)(in_ECX + 0x24)] + (piVar4[*(int *)(in_ECX + 0x24)] >> 0x1f & 3U)
                   ) >> 2) +
             ((int)((piVar4[*(int *)(in_ECX + 0x28)] >> 0x1f & 3U) + piVar4[*(int *)(in_ECX + 0x28)]
                   ) >> 2);
    uVar28 = uVar14 + uVar15;
    *(uint *)(in_ECX + 0x38) = uVar28;
    uVar26 = ((int)uVar14 >> 0x1f) + *(int *)(in_ECX + 0x3c) + (uint)CARRY4(uVar14,uVar15);
    *(uint *)(in_ECX + 0x3c) = uVar26;
    uVar15 = in_EDX[0xc];
    uVar14 = in_EDX[0xd];
    if (((uVar15 & uVar14) != 0xffffffff) && ((uVar28 != uVar15 || (uVar26 != uVar14)))) {
      if (((int)uVar14 <= (int)uVar26) &&
         (((((int)uVar14 < (int)uVar26 || (uVar15 < uVar28)) &&
           (iVar29 = uVar28 - uVar15, iVar29 != 0)) && (in_EDX[0xb] != 0)))) {
        iVar22 = *(int *)(in_ECX + 0x14) - *(int *)(in_ECX + 0x18) << (bVar6 & 0x1f);
        if (iVar29 <= iVar22) {
          iVar22 = iVar29;
        }
        iVar29 = 0;
        if (-1 < iVar22) {
          iVar29 = iVar22;
        }
        *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) - (iVar29 >> (bVar6 & 0x1f));
        uVar15 = in_EDX[0xc];
        uVar14 = in_EDX[0xd];
      }
      *(uint *)(in_ECX + 0x38) = uVar15;
      *(uint *)(in_ECX + 0x3c) = uVar14;
    }
  }
  if (in_EDX[0xb] != 0) {
    *(undefined4 *)(in_ECX + 0x20) = 1;
  }
  return 0;
}

