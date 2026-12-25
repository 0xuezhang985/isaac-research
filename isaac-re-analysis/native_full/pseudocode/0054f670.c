/* Static decompiler output; not original source. Address 0x0054f670 */

void FUN_0054f670(void)

{
  float fVar1;
  double dVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  int in_ECX;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  float *pfVar16;
  uint uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float local_68;
  float local_64;
  float local_5c;
  float local_58;
  int local_54;
  int local_3c;
  float local_20 [7];
  
  if ((*(int *)(in_ECX + 0xb64) == 6) && (2 < *(uint *)(in_ECX + 200))) {
    pfVar7 = local_20;
    iVar10 = 2;
    do {
      pfVar7 = pfVar7 + 2;
      pfVar7[1] = 0.0;
      *pfVar7 = 0.0;
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
    iVar15 = 0;
    local_64 = 15.0;
    uVar3 = *(uint *)(in_ECX + 0xc10);
    local_5c = *(float *)(in_ECX + 0x33c);
    local_58 = *(float *)(in_ECX + 0x340);
    local_68 = *(float *)(in_ECX + 0xbb4);
    iVar10 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x12bc);
    piVar4 = *(int **)(in_ECX + 0xc04);
    uVar14 = *(uint *)(in_ECX + 0xc24);
    piVar5 = *(int **)(in_ECX + 0xc18);
    iVar9 = *(int *)(in_ECX + 0xc14);
    uVar17 = uVar3;
    while (uVar17 != uVar3 + iVar9) {
      if (piVar4 == (int *)0x0) {
        iVar8 = 0;
      }
      else {
        iVar8 = *piVar4;
      }
      iVar6 = (uVar17 & 1) * 8;
      pfVar7 = (float *)(*(int *)(*(int *)(iVar8 + 4) + (*(int *)(iVar8 + 8) - 1U & uVar17 >> 1) * 4
                                 ) + iVar6);
      fVar21 = *pfVar7 - local_5c;
      fVar19 = pfVar7[1] - local_58;
      if (piVar5 == (int *)0x0) {
        iVar8 = 0;
      }
      else {
        iVar8 = *piVar5;
      }
      uVar11 = uVar14 >> 1;
      iVar12 = (uVar14 & 1) * 8;
      fVar22 = *(float *)(*(int *)(*(int *)(iVar8 + 4) + (*(int *)(iVar8 + 8) - 1U & uVar11) * 4) +
                          4 + iVar12) - local_68;
      fVar18 = fVar19 * fVar19 + fVar21 * fVar21 + fVar22 * fVar22;
      FUN_00435a50();
      local_64 = local_64 - fVar18;
      if (0.0 < local_64) {
        if (piVar4 == (int *)0x0) {
          iVar8 = 0;
        }
        else {
          iVar8 = *piVar4;
        }
        pfVar7 = (float *)(*(int *)(*(int *)(iVar8 + 4) +
                                   (*(int *)(iVar8 + 8) - 1U & uVar17 >> 1) * 4) + iVar6);
        local_5c = *pfVar7;
        local_58 = pfVar7[1];
        if (piVar5 == (int *)0x0) {
          iVar8 = 0;
        }
        else {
          iVar8 = *piVar5;
        }
        uVar17 = uVar17 + 1;
        uVar14 = uVar14 + 1;
        local_68 = *(float *)(*(int *)(*(int *)(iVar8 + 4) + (*(int *)(iVar8 + 8) - 1U & uVar11) * 4
                                      ) + 4 + iVar12);
      }
      else {
        fVar18 = (fVar18 + local_64) / fVar18;
        local_5c = fVar21 * fVar18 + local_5c;
        local_58 = fVar19 * fVar18 + local_58;
        local_68 = fVar18 * fVar22 + local_68;
        local_20[iVar15 * 2 + 2] = local_5c;
        local_20[iVar15 * 2 + 3] = local_58;
        local_20[iVar15] = local_68;
        iVar15 = iVar15 + 1;
        local_64 = 15.0;
        if (1 < iVar15) goto LAB_0054f962;
        uVar13 = uVar14 - 1;
        uVar11 = uVar17 - 1;
        if (uVar17 <= uVar3) {
          uVar13 = uVar14;
          uVar11 = uVar17;
        }
        uVar17 = uVar11 + 1;
        uVar14 = uVar13 + 1;
      }
    }
    if (iVar15 < 2) {
      pfVar7 = local_20 + iVar15;
      for (iVar9 = 2 - iVar15; iVar9 != 0; iVar9 = iVar9 + -1) {
        *pfVar7 = local_68;
        pfVar7 = pfVar7 + 1;
      }
      do {
        local_20[iVar15 * 2 + 2] = local_5c;
        local_20[iVar15 * 2 + 3] = local_58;
        iVar15 = iVar15 + 1;
      } while (iVar15 < 2);
    }
LAB_0054f962:
    pfVar7 = local_20;
    pfVar16 = local_20;
    local_3c = 2;
    local_54 = 1;
    do {
      pfVar16 = pfVar16 + 2;
      fVar19 = *pfVar16;
      fVar21 = pfVar16[1];
      fVar18 = *(float *)(in_ECX + 0x33c);
      fVar22 = *(float *)(in_ECX + 0x340);
      fVar1 = *pfVar7;
      fVar20 = *(float *)(in_ECX + 0x350);
      if (iVar10 == 5) {
        fVar20 = -fVar20;
      }
      iVar9 = FUN_0040b220(local_54);
      *(float *)(iVar9 + 0x40) = (fVar19 - fVar18) * 0.65;
      *(float *)(iVar9 + 0x44) = ((fVar21 - fVar22) + (fVar1 - fVar20)) * 0.65;
      dVar2 = (double)(&DAT_00bacb00)[-(local_54 >> 0x1f)];
      fVar19 = *pfVar7;
      iVar9 = FUN_0040b220(local_54);
      pfVar7 = pfVar7 + 1;
      *(bool *)(iVar9 + 0x74) = fVar19 <= -6.0 - (float)((double)local_54 + dVar2) * 3.0;
      local_54 = local_54 + 1;
      local_3c = local_3c + -1;
    } while (local_3c != 0);
  }
  return;
}

