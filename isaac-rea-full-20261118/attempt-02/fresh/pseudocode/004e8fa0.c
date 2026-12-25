/* Static decompiler output; not original source. Address 0x004e8fa0 */

void FUN_004e8fa0(char param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int in_ECX;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  uint local_1c;
  uint local_c;
  
  if (param_1 == '\0') {
    local_20 = 1.0;
  }
  else {
    local_20 = 0.5;
  }
  if (*(int *)(in_ECX + 0x28) == 0x3b6) {
    fVar24 = 16.0;
  }
  else if (*(int *)(in_ECX + 0x28) == 0x361) {
    fVar24 = *(float *)(in_ECX + 0xc34);
  }
  else {
    fVar24 = (*(float *)(in_ECX + 0xbb0) + 1.0) * 10.0;
  }
  uVar16 = *(uint *)(in_ECX + 0xc14);
  if (*(uint *)(in_ECX + 0xc28) < uVar16) {
    FUN_004f83a0(uVar16);
    uVar16 = *(uint *)(in_ECX + 0xc14);
  }
  local_c = 0;
  local_1c = uVar16;
  if (uVar16 != 0) {
    do {
      iVar7 = *(int *)(in_ECX + 0xc10);
      local_2c = 0.0;
      local_30 = 0.0;
      local_28 = 0.4;
      if (local_c != 0) {
        uVar12 = (local_c - 1) + iVar7;
        uVar16 = local_c + 2 + iVar7;
        uVar20 = iVar7 + local_c & 1;
        iVar15 = *(int *)(*(int *)(in_ECX + 0xc08) +
                         (*(int *)(in_ECX + 0xc0c) - 1U & iVar7 + local_c >> 1) * 4);
        uVar13 = iVar7 + (local_c - 3);
        uVar14 = uVar13 & 1;
        iVar8 = *(int *)(*(int *)(in_ECX + 0xc08) +
                        (*(int *)(in_ECX + 0xc0c) - 1U & uVar13 >> 1) * 4);
        fVar26 = *(float *)(iVar15 + 4 + uVar20 * 8) - *(float *)(iVar8 + 4 + uVar14 * 8);
        fVar29 = *(float *)(iVar15 + uVar20 * 8) - *(float *)(iVar8 + uVar14 * 8);
        uVar20 = uVar16 & 1;
        uVar16 = uVar16 >> 1;
        uVar17 = uVar12 >> 1;
        uVar12 = uVar12 & 1;
        fVar27 = *(float *)(*(int *)(*(int *)(in_ECX + 0xc08) +
                                    (*(int *)(in_ECX + 0xc0c) - 1U & uVar16) * 4) + uVar20 * 8) -
                 *(float *)(*(int *)(*(int *)(in_ECX + 0xc08) +
                                    (*(int *)(in_ECX + 0xc0c) - 1U & uVar17) * 4) + uVar12 * 8);
        fVar25 = fVar26 * fVar26 + fVar29 * fVar29 + fVar27 * fVar27;
        FUN_00435a50();
        fVar28 = fVar25 - fVar24;
        uVar13 = local_c + iVar7 + 1;
        uVar21 = uVar13 & 1;
        iVar15 = *(int *)(*(int *)(in_ECX + 0xc08) +
                         (*(int *)(in_ECX + 0xc0c) - 1U & uVar13 >> 1) * 4);
        uVar13 = local_c + iVar7 + -2;
        uVar14 = uVar13 & 1;
        iVar8 = *(int *)(*(int *)(in_ECX + 0xc08) +
                        (*(int *)(in_ECX + 0xc0c) - 1U & uVar13 >> 1) * 4);
        local_2c = (0.0 - (fVar29 / fVar25) * fVar28 * 0.3) -
                   (*(float *)(iVar15 + uVar21 * 8) - *(float *)(iVar8 + uVar14 * 8)) * 0.3;
        local_30 = (0.0 - (fVar26 / fVar25) * fVar28 * 0.3) -
                   (*(float *)(iVar15 + 4 + uVar21 * 8) - *(float *)(iVar8 + 4 + uVar14 * 8)) * 0.3;
        local_28 = (0.4 - (fVar27 / fVar25) * fVar28 * 0.3) -
                   (*(float *)(*(int *)(*(int *)(in_ECX + 0xc08) +
                                       (*(int *)(in_ECX + 0xc0c) - 1U & uVar16) * 4) + 4 +
                              uVar20 * 8) -
                   *(float *)(*(int *)(*(int *)(in_ECX + 0xc08) +
                                      (*(int *)(in_ECX + 0xc0c) - 1U & uVar17) * 4) + 4 + uVar12 * 8
                             )) * 0.3;
        uVar16 = local_1c;
      }
      uVar12 = local_c + 3;
      if (uVar12 < uVar16) {
        uVar13 = local_c + 5 + iVar7;
        uVar16 = local_c + 2 + iVar7;
        uVar17 = iVar7 + local_c & 1;
        iVar15 = *(int *)(*(int *)(in_ECX + 0xc08) +
                         (iVar7 + local_c >> 1 & *(int *)(in_ECX + 0xc0c) - 1U) * 4);
        uVar14 = iVar7 + local_c + 3;
        uVar20 = uVar14 & 1;
        iVar8 = *(int *)(*(int *)(in_ECX + 0xc08) +
                        (uVar14 >> 1 & *(int *)(in_ECX + 0xc0c) - 1U) * 4);
        fVar26 = *(float *)(iVar15 + uVar17 * 8) - *(float *)(iVar8 + uVar20 * 8);
        fVar29 = *(float *)(iVar15 + 4 + uVar17 * 8) - *(float *)(iVar8 + 4 + uVar20 * 8);
        uVar17 = uVar16 & 1;
        uVar16 = uVar16 >> 1;
        uVar21 = uVar13 >> 1;
        uVar13 = uVar13 & 1;
        fVar27 = *(float *)(*(int *)(*(int *)(in_ECX + 0xc08) +
                                    (*(int *)(in_ECX + 0xc0c) - 1U & uVar16) * 4) + uVar17 * 8) -
                 *(float *)(*(int *)(*(int *)(in_ECX + 0xc08) +
                                    (*(int *)(in_ECX + 0xc0c) - 1U & uVar21) * 4) + uVar13 * 8);
        fVar25 = fVar26 * fVar26 + fVar29 * fVar29 + fVar27 * fVar27;
        FUN_00435a50();
        fVar28 = fVar25 - fVar24;
        uVar14 = local_c + iVar7 + 1;
        uVar22 = uVar14 & 1;
        iVar15 = *(int *)(*(int *)(in_ECX + 0xc08) +
                         (*(int *)(in_ECX + 0xc0c) - 1U & uVar14 >> 1) * 4);
        uVar14 = local_c + iVar7 + 4;
        uVar20 = uVar14 & 1;
        iVar7 = *(int *)(*(int *)(in_ECX + 0xc08) +
                        (uVar14 >> 1 & *(int *)(in_ECX + 0xc0c) - 1U) * 4);
        local_2c = (local_2c - (fVar26 / fVar25) * fVar28 * 0.3) -
                   (*(float *)(iVar15 + uVar22 * 8) - *(float *)(iVar7 + uVar20 * 8)) * 0.3;
        local_30 = (local_30 - (fVar29 / fVar25) * fVar28 * 0.3) -
                   (*(float *)(iVar15 + 4 + uVar22 * 8) - *(float *)(iVar7 + 4 + uVar20 * 8)) * 0.3;
        local_28 = (local_28 - (fVar27 / fVar25) * fVar28 * 0.3) -
                   (*(float *)(*(int *)(*(int *)(in_ECX + 0xc08) +
                                       (*(int *)(in_ECX + 0xc0c) - 1U & uVar16) * 4) + 4 +
                              uVar17 * 8) -
                   *(float *)(*(int *)(*(int *)(in_ECX + 0xc08) +
                                      (*(int *)(in_ECX + 0xc0c) - 1U & uVar21) * 4) + 4 + uVar13 * 8
                             )) * 0.3;
      }
      uVar16 = *(int *)(in_ECX + 0xc10) + local_c;
      uVar20 = uVar16 & 1;
      iVar7 = *(int *)(*(int *)(in_ECX + 0xc08) + (uVar16 >> 1 & *(int *)(in_ECX + 0xc0c) - 1U) * 4)
      ;
      uVar16 = *(int *)(in_ECX + 0xc10) + local_c + 1;
      uVar13 = uVar16 & 1;
      iVar15 = *(int *)(*(int *)(in_ECX + 0xc08) + (*(int *)(in_ECX + 0xc0c) - 1U & uVar16 >> 1) * 4
                       );
      fVar25 = *(float *)(iVar15 + 4 + uVar13 * 8);
      fVar26 = *(float *)(iVar7 + 4 + uVar20 * 8);
      uVar16 = *(int *)(in_ECX + 0xc24) + local_c;
      uVar14 = uVar16 & 1;
      iVar8 = *(int *)(*(int *)(in_ECX + 0xc1c) + (*(int *)(in_ECX + 0xc20) - 1U & uVar16 >> 1) * 4)
      ;
      *(float *)(iVar8 + uVar14 * 8) =
           local_20 * *(float *)(iVar15 + uVar13 * 8) + *(float *)(iVar7 + uVar20 * 8);
      *(float *)(iVar8 + 4 + uVar14 * 8) = local_20 * fVar25 + fVar26;
      uVar16 = local_c + 1 + *(int *)(in_ECX + 0xc10);
      uVar13 = uVar16 & 1;
      iVar7 = *(int *)(*(int *)(in_ECX + 0xc08) + (*(int *)(in_ECX + 0xc0c) - 1U & uVar16 >> 1) * 4)
      ;
      fVar25 = *(float *)(iVar7 + 4 + uVar13 * 8);
      uVar16 = local_c + 1 + *(int *)(in_ECX + 0xc24);
      uVar14 = uVar16 & 1;
      iVar15 = *(int *)(*(int *)(in_ECX + 0xc1c) + (uVar16 >> 1 & *(int *)(in_ECX + 0xc20) - 1U) * 4
                       );
      *(float *)(iVar15 + uVar14 * 8) =
           (local_2c * local_20 + *(float *)(iVar7 + uVar13 * 8)) * 0.95;
      *(float *)(iVar15 + 4 + uVar14 * 8) = (local_30 * local_20 + fVar25) * 0.95;
      uVar16 = local_c + 2 + *(int *)(in_ECX + 0xc10);
      uVar14 = uVar16 & 1;
      uVar13 = local_c + 2 + *(int *)(in_ECX + 0xc24);
      uVar16 = uVar16 >> 1;
      *(float *)(*(int *)(*(int *)(in_ECX + 0xc1c) +
                         (*(int *)(in_ECX + 0xc20) - 1U & uVar13 >> 1) * 4) + (uVar13 & 1) * 8) =
           local_20 *
           *(float *)(*(int *)(*(int *)(in_ECX + 0xc08) +
                              (*(int *)(in_ECX + 0xc0c) - 1U & uVar16) * 4) + 4 + uVar14 * 8) +
           *(float *)(*(int *)(*(int *)(in_ECX + 0xc08) +
                              (*(int *)(in_ECX + 0xc0c) - 1U & uVar16) * 4) + uVar14 * 8);
      uVar16 = local_c + 2 + *(int *)(in_ECX + 0xc10);
      uVar13 = local_c + 2 + *(int *)(in_ECX + 0xc24);
      *(float *)(*(int *)(*(int *)(in_ECX + 0xc1c) +
                         (uVar13 >> 1 & *(int *)(in_ECX + 0xc20) - 1U) * 4) + 4 + (uVar13 & 1) * 8)
           = (local_28 * local_20 +
             *(float *)(*(int *)(*(int *)(in_ECX + 0xc08) +
                                (uVar16 >> 1 & *(int *)(in_ECX + 0xc0c) - 1U) * 4) + 4 +
                       (uVar16 & 1) * 8)) * 0.95;
      uVar16 = local_c + 2 + *(int *)(in_ECX + 0xc24);
      uVar13 = uVar16 & 1;
      uVar16 = uVar16 >> 1;
      if (0.0 < *(float *)(*(int *)(*(int *)(in_ECX + 0xc1c) +
                                   (*(int *)(in_ECX + 0xc20) - 1U & uVar16) * 4) + uVar13 * 8)) {
        *(undefined4 *)
         (*(int *)(*(int *)(in_ECX + 0xc1c) + (*(int *)(in_ECX + 0xc20) - 1U & uVar16) * 4) +
         uVar13 * 8) = 0;
        uVar16 = local_c + 2 + *(int *)(in_ECX + 0xc24);
        *(undefined4 *)
         (*(int *)(*(int *)(in_ECX + 0xc1c) + (uVar16 >> 1 & *(int *)(in_ECX + 0xc20) - 1U) * 4) + 4
         + (uVar16 & 1) * 8) = 0;
        uVar16 = local_c + 1 + *(int *)(in_ECX + 0xc24);
        uVar13 = uVar16 & 1;
        iVar7 = *(int *)(*(int *)(in_ECX + 0xc1c) +
                        (uVar16 >> 1 & *(int *)(in_ECX + 0xc20) - 1U) * 4);
        *(float *)(iVar7 + uVar13 * 8) = *(float *)(iVar7 + uVar13 * 8) * 0.85;
        *(float *)(iVar7 + 4 + uVar13 * 8) = *(float *)(iVar7 + 4 + uVar13 * 8) * 0.85;
      }
      uVar16 = *(uint *)(in_ECX + 0xc10);
      local_1c = *(uint *)(in_ECX + 0xc14);
      uVar13 = uVar16 + (local_1c - 3);
      iVar7 = *(int *)(*(int *)(in_ECX + 0xc08) + (uVar16 >> 1 & *(int *)(in_ECX + 0xc0c) - 1U) * 4)
      ;
      uVar14 = uVar13 & 1;
      iVar15 = *(int *)(*(int *)(in_ECX + 0xc08) + (uVar13 >> 1 & *(int *)(in_ECX + 0xc0c) - 1U) * 4
                       );
      fVar25 = *(float *)(iVar15 + 4 + uVar14 * 8) - *(float *)(iVar7 + 4 + (uVar16 & 1) * 8);
      fVar26 = *(float *)(iVar15 + uVar14 * 8) - *(float *)(iVar7 + (uVar16 & 1) * 8);
      fVar25 = fVar25 * fVar25 + fVar26 * fVar26;
      FUN_00435a50();
      fVar25 = (fVar25 - 90.0) / 110.0;
      if (fVar25 <= 0.0) {
        fVar25 = 0.0;
      }
      if (1.0 <= fVar25) {
        fVar25 = 1.0;
      }
      fVar25 = fVar25 + 0.0;
      if (fVar25 <= 0.0) {
        uVar16 = *(uint *)(in_ECX + 0xc14);
      }
      else {
        uVar16 = *(uint *)(in_ECX + 0xc10);
        iVar15 = *(uint *)(in_ECX + 0xc14) / 3 - 1;
        iVar7 = *(int *)(*(int *)(in_ECX + 0xc08) +
                        (uVar16 >> 1 & *(int *)(in_ECX + 0xc0c) - 1U) * 4);
        fVar31 = ((float)(local_c / 3) + 0.0) /
                 (float)((double)iVar15 + (double)(&DAT_00bacb00)[-(iVar15 >> 0x1f)]);
        fVar30 = 1.0 - fVar31;
        fVar26 = *(float *)(iVar7 + 4 + (uVar16 & 1) * 8);
        uVar14 = *(int *)(in_ECX + 0xc14) + -3 + uVar16;
        uVar13 = (uVar16 - 1) + *(int *)(in_ECX + 0xc14);
        uVar20 = uVar14 & 1;
        iVar15 = *(int *)(*(int *)(in_ECX + 0xc08) +
                         (*(int *)(in_ECX + 0xc0c) - 1U & uVar14 >> 1) * 4);
        fVar27 = *(float *)(iVar15 + 4 + uVar20 * 8);
        uVar18 = local_c + 2 + uVar16;
        uVar17 = uVar16 + local_c & 1;
        iVar8 = *(int *)(*(int *)(in_ECX + 0xc08) +
                        (uVar16 + local_c >> 1 & *(int *)(in_ECX + 0xc0c) - 1U) * 4);
        uVar14 = uVar18 >> 1;
        uVar18 = uVar18 & 1;
        fVar28 = *(float *)(iVar8 + 4 + uVar17 * 8);
        uVar21 = local_c + 1 + uVar16;
        uVar22 = uVar21 & 1;
        iVar9 = *(int *)(*(int *)(in_ECX + 0xc08) +
                        (*(int *)(in_ECX + 0xc0c) - 1U & uVar21 >> 1) * 4);
        fVar29 = *(float *)(iVar9 + 4 + uVar22 * 8);
        uVar19 = local_c + 2 + *(int *)(in_ECX + 0xc24);
        uVar23 = local_c + 1 + *(int *)(in_ECX + 0xc24);
        uVar21 = uVar23 >> 1;
        uVar23 = uVar23 & 1;
        iVar10 = *(int *)(*(int *)(in_ECX + 0xc1c) + (*(int *)(in_ECX + 0xc20) - 1U & uVar21) * 4);
        fVar1 = *(float *)(iVar10 + 4 + uVar23 * 8);
        fVar2 = *(float *)(*(int *)(*(int *)(in_ECX + 0xc08) +
                                   (uVar13 >> 1 & *(int *)(in_ECX + 0xc0c) - 1U) * 4) +
                          (uVar13 & 1) * 8);
        fVar3 = *(float *)(*(int *)(*(int *)(in_ECX + 0xc08) +
                                   (*(int *)(in_ECX + 0xc0c) - 1U & uVar16 + 2 >> 1) * 4) +
                          (uVar16 + 2 & 1) * 8);
        fVar4 = *(float *)(*(int *)(*(int *)(in_ECX + 0xc08) +
                                   (*(int *)(in_ECX + 0xc0c) - 1U & uVar14) * 4) + uVar18 * 8);
        fVar5 = *(float *)(*(int *)(*(int *)(in_ECX + 0xc08) +
                                   (*(int *)(in_ECX + 0xc0c) - 1U & uVar14) * 4) + 4 + uVar18 * 8);
        fVar6 = *(float *)(*(int *)(*(int *)(in_ECX + 0xc1c) +
                                   (*(int *)(in_ECX + 0xc20) - 1U & uVar19 >> 1) * 4) + 4 +
                          (uVar19 & 1) * 8);
        iVar11 = *(int *)(*(int *)(in_ECX + 0xc1c) + (*(int *)(in_ECX + 0xc20) - 1U & uVar21) * 4);
        *(float *)(iVar11 + uVar23 * 8) =
             *(float *)(iVar10 + uVar23 * 8) +
             (((fVar30 * *(float *)(iVar7 + (uVar16 & 1) * 8) +
               fVar31 * *(float *)(iVar15 + uVar20 * 8)) - *(float *)(iVar8 + uVar17 * 8)) * 0.8 -
             *(float *)(iVar9 + uVar22 * 8) * 0.8) * fVar25 * local_20;
        *(float *)(iVar11 + 4 + uVar23 * 8) =
             fVar1 + (((fVar30 * fVar26 + fVar31 * fVar27) - fVar28) * 0.8 - fVar29 * 0.8) * fVar25
                     * local_20;
        uVar16 = local_c + 2 + *(int *)(in_ECX + 0xc24);
        *(float *)(*(int *)(*(int *)(in_ECX + 0xc1c) +
                           (*(int *)(in_ECX + 0xc20) - 1U & uVar16 >> 1) * 4) + 4 + (uVar16 & 1) * 8
                  ) = (((fVar31 * fVar2 + fVar30 * fVar3) - fVar4) * 0.8 - fVar5 * 0.8) * fVar25 *
                      local_20 + fVar6;
        uVar16 = *(uint *)(in_ECX + 0xc14);
        local_1c = uVar16;
      }
      local_c = uVar12;
    } while (uVar12 < uVar16);
  }
  if (param_1 == '\0') {
    FUN_004b0e40(in_ECX + 0xc18);
  }
  return;
}

