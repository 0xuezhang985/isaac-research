/* Static decompiler output; not original source. Address 0x00aa38a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */

void FUN_00aa38a0(int param_1,int param_2)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  float *pfVar10;
  int iVar11;
  uint uVar12;
  float *pfVar13;
  ushort *puVar14;
  float *pfVar15;
  float *in_ECX;
  int iVar16;
  uint uVar17;
  int in_EDX;
  float *pfVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  float *pfVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  int local_44;
  int local_38;
  float *local_24;
  uint local_18;
  uint local_14;
  float *local_10;
  float *local_c;
  
  iVar19 = in_EDX >> 2;
  iVar16 = in_EDX >> 1;
  iVar7 = in_EDX >> 3;
  iVar5 = *(int *)(param_1 + 0x6c);
  if (*(int *)(param_1 + 0x60) == 0) {
    pfVar9 = (float *)&stack0xffffffa0;
  }
  else {
    iVar8 = iVar5 + iVar16 * -4;
    if (iVar8 < *(int *)(param_1 + 0x68)) {
      pfVar9 = (float *)0x0;
    }
    else {
      *(int *)(param_1 + 0x6c) = iVar8;
      pfVar9 = (float *)(iVar8 + *(int *)(param_1 + 0x60));
    }
  }
  pfVar13 = pfVar9 + iVar16 + -2;
  pfVar18 = *(float **)(param_1 + 0x43c + param_2 * 4);
  pfVar22 = pfVar18;
  for (pfVar15 = in_ECX; pfVar15 != in_ECX + iVar16; pfVar15 = pfVar15 + 4) {
    pfVar13[1] = *pfVar22 * *pfVar15 - pfVar22[1] * pfVar15[2];
    fVar23 = *pfVar22;
    pfVar10 = pfVar22 + 1;
    pfVar22 = pfVar22 + 2;
    *pfVar13 = fVar23 * pfVar15[2] + *pfVar10 * *pfVar15;
    pfVar13 = pfVar13 + -2;
  }
  pfVar15 = in_ECX + iVar16 + -3;
  for (; pfVar9 <= pfVar13; pfVar13 = pfVar13 + -2) {
    pfVar13[1] = -pfVar15[2] * *pfVar22 - -*pfVar15 * pfVar22[1];
    fVar23 = *pfVar15;
    pfVar10 = pfVar22 + 1;
    fVar24 = *pfVar22;
    pfVar22 = pfVar22 + 2;
    pfVar1 = pfVar15 + 2;
    pfVar15 = pfVar15 + -4;
    *pfVar13 = -fVar23 * fVar24 - *pfVar10 * *pfVar1;
  }
  pfVar13 = pfVar18 + iVar16 + -8;
  if (pfVar18 <= pfVar13) {
    pfVar15 = pfVar9 + iVar19 + 2;
    pfVar22 = in_ECX + 1;
    pfVar10 = (float *)(((2 - iVar19) * 4 - (int)in_ECX) + (int)(in_ECX + iVar19) + (int)pfVar9);
    local_24 = in_ECX + iVar19;
    do {
      fVar23 = pfVar15[-2];
      fVar24 = pfVar10[-2];
      fVar25 = pfVar15[-1] - *(float *)(((int)pfVar9 - (int)in_ECX) + (int)pfVar22);
      local_24[1] = pfVar15[-1] + *(float *)(((int)pfVar9 - (int)in_ECX) + (int)pfVar22);
      *local_24 = pfVar10[-2] + pfVar15[-2];
      *pfVar22 = fVar25 * pfVar13[4] - (fVar23 - fVar24) * pfVar13[5];
      pfVar22[-1] = (fVar23 - fVar24) * pfVar13[4] + fVar25 * pfVar13[5];
      fVar23 = *pfVar15;
      fVar26 = pfVar15[1] - pfVar10[1];
      fVar24 = *pfVar10;
      local_24[3] = pfVar10[1] + pfVar15[1];
      fVar25 = *pfVar10;
      pfVar10 = pfVar10 + 4;
      *(float *)(((int)in_ECX - (int)pfVar9) + (int)pfVar15) = *pfVar15 + fVar25;
      pfVar15 = pfVar15 + 4;
      pfVar22[2] = fVar26 * *pfVar13 - (fVar23 - fVar24) * pfVar13[1];
      pfVar1 = pfVar13 + 1;
      fVar25 = *pfVar13;
      pfVar13 = pfVar13 + -8;
      pfVar22[1] = fVar26 * *pfVar1 + (fVar23 - fVar24) * fVar25;
      pfVar22 = pfVar22 + 4;
      local_24 = local_24 + 4;
    } while (pfVar18 <= pfVar13);
  }
  iVar8 = FUN_00aa08f0();
  iVar11 = iVar16 + -1;
  FUN_00aa30a0(iVar11,-iVar7,pfVar18);
  FUN_00aa30a0((iVar16 - iVar19) + -1,-iVar7,pfVar18);
  iVar20 = -(in_EDX >> 4);
  FUN_00aa3270(iVar11,iVar20,pfVar18,0x10);
  FUN_00aa3270((iVar16 - iVar7) + -1,iVar20,pfVar18,0x10);
  FUN_00aa3270(iVar16 + iVar7 * -2 + -1,iVar20,pfVar18,0x10);
  FUN_00aa3270(iVar16 + iVar7 * -3 + -1,iVar20,pfVar18,0x10);
  local_38 = 2;
  local_44 = 2;
  iVar7 = iVar8 + -4 >> 1;
  if (2 < iVar7) {
    local_18 = 4;
    do {
      iVar20 = in_EDX >> ((char)local_44 + 2U & 0x1f);
      local_18 = local_18 << 1 | (uint)((int)local_18 < 0);
      if (0 < (int)local_18) {
        bVar6 = (char)local_44 + 3U & 0x1f;
        iVar21 = iVar11;
        local_14 = local_18;
        do {
          FUN_00aa3270(iVar21,-(iVar20 >> 1),pfVar18,1 << bVar6 | 1U >> 0x20 - bVar6);
          iVar21 = iVar21 - iVar20;
          local_14 = local_14 - 1;
        } while (local_14 != 0);
      }
      local_38 = local_44 + 1;
      local_44 = local_38;
    } while (local_38 < iVar7);
  }
  if (local_38 < iVar8 + -7) {
    bVar6 = (byte)local_38 & 0x1f;
    uVar12 = 1 << bVar6 | 1U >> 0x20 - bVar6;
    iVar7 = local_38 + 6;
    local_38 = (iVar8 + -7) - local_38;
    do {
      iVar8 = in_EDX >> ((byte)iVar7 - 4 & 0x1f);
      uVar17 = uVar12 << 3 | uVar12 >> 0x1d;
      uVar12 = uVar12 << 1 | (uint)((int)uVar12 < 0);
      iVar20 = in_EDX >> ((byte)iVar7 & 0x1f);
      if (0 < iVar20) {
        pfVar13 = pfVar18;
        iVar21 = iVar11;
        do {
          FUN_00aa3430(iVar21,-(iVar8 >> 1),pfVar13,uVar17,iVar8);
          iVar20 = iVar20 + -1;
          pfVar13 = pfVar13 + uVar17 * 4;
          iVar21 = iVar21 + -8;
        } while (0 < iVar20);
      }
      iVar7 = iVar7 + 1;
      local_38 = local_38 + -1;
    } while (local_38 != 0);
  }
  FUN_00aa3620(iVar11,pfVar18,in_EDX);
  puVar14 = *(ushort **)(param_1 + 0x45c + param_2 * 4);
  pfVar13 = pfVar9 + iVar16 + -4;
  pfVar18 = pfVar9 + iVar19 + -4;
  if (pfVar9 <= pfVar18) {
    pfVar22 = (float *)(((6 - iVar19) * 4 - (int)pfVar9) + (int)pfVar13 + (int)pfVar18);
    do {
      uVar12 = (uint)*puVar14;
      pfVar22[1] = in_ECX[uVar12];
      *pfVar22 = in_ECX[uVar12 + 1];
      pfVar18[3] = in_ECX[uVar12 + 2];
      pfVar18[2] = in_ECX[uVar12 + 3];
      uVar12 = (uint)puVar14[1];
      pfVar22[-1] = in_ECX[uVar12];
      pfVar22[-2] = in_ECX[uVar12 + 1];
      pfVar18[1] = in_ECX[uVar12 + 2];
      *pfVar18 = in_ECX[uVar12 + 3];
      pfVar18 = pfVar18 + -4;
      puVar14 = puVar14 + 2;
      pfVar22 = pfVar22 + -4;
    } while (pfVar9 <= pfVar18);
  }
  if (pfVar9 < pfVar13) {
    pfVar22 = (float *)(*(int *)(param_1 + 0x44c + param_2 * 4) + 8);
    pfVar18 = pfVar9 + 2;
    do {
      fVar23 = pfVar18[-1] + pfVar13[3];
      fVar25 = pfVar18[-2] - pfVar13[2];
      fVar24 = pfVar18[-2] + pfVar13[2];
      fVar26 = pfVar22[-2] * fVar23 + pfVar22[-1] * fVar25;
      fVar25 = pfVar22[-1] * fVar23 - pfVar22[-2] * fVar25;
      fVar23 = pfVar18[-1] - pfVar13[3];
      pfVar18[-2] = fVar24 + fVar26;
      pfVar18[-1] = fVar23 + fVar25;
      pfVar13[2] = fVar24 - fVar26;
      pfVar13[3] = fVar25 - fVar23;
      fVar23 = *pfVar22;
      pfVar15 = pfVar22 + 1;
      fVar24 = pfVar18[1] + pfVar13[1];
      pfVar22 = pfVar22 + 4;
      fVar27 = *pfVar18 - *pfVar13;
      fVar28 = *pfVar15 * fVar24 - fVar23 * fVar27;
      fVar26 = *pfVar18 + *pfVar13;
      fVar25 = pfVar18[1] - pfVar13[1];
      fVar23 = *pfVar15 * fVar27 + fVar23 * fVar24;
      *pfVar18 = fVar26 + fVar23;
      pfVar18[1] = fVar25 + fVar28;
      *pfVar13 = fVar26 - fVar23;
      pfVar13[1] = fVar28 - fVar25;
      pfVar13 = pfVar13 + -4;
      pfVar15 = pfVar18 + 2;
      pfVar18 = pfVar18 + 4;
    } while (pfVar15 < pfVar13);
  }
  pfVar13 = in_ECX + iVar16 + -4;
  pfVar18 = pfVar9 + iVar16 + -8;
  if (pfVar9 <= pfVar18) {
    pfVar22 = in_ECX + 2;
    pfVar15 = (float *)(*(int *)(param_1 + 0x444 + param_2 * 4) + iVar16 * 4 + -8);
    local_10 = pfVar13 + (in_EDX - iVar16) + 2;
    local_c = in_ECX + iVar16 + 2;
    do {
      fVar23 = pfVar15[1] * pfVar18[6] - *pfVar15 * pfVar18[7];
      fVar24 = -pfVar18[6] * *pfVar15 - pfVar15[1] * pfVar18[7];
      pfVar22[-2] = fVar23;
      pfVar13[3] = -fVar23;
      local_c[-2] = fVar24;
      local_10[1] = fVar24;
      fVar23 = pfVar15[-1] * pfVar18[4] - pfVar15[-2] * pfVar18[5];
      fVar24 = -pfVar18[4] * pfVar15[-2] - pfVar15[-1] * pfVar18[5];
      pfVar22[-1] = fVar23;
      pfVar13[2] = -fVar23;
      local_c[-1] = fVar24;
      *local_10 = fVar24;
      fVar23 = pfVar15[-3] * pfVar18[2] - pfVar15[-4] * pfVar18[3];
      fVar24 = -pfVar18[2] * pfVar15[-4] - pfVar15[-3] * pfVar18[3];
      *pfVar22 = fVar23;
      pfVar13[1] = -fVar23;
      *local_c = fVar24;
      local_10[-1] = fVar24;
      pfVar10 = pfVar15 + -5;
      fVar23 = *pfVar18;
      pfVar1 = pfVar15 + -6;
      pfVar2 = pfVar18 + 1;
      pfVar3 = pfVar18 + 1;
      pfVar18 = pfVar18 + -8;
      pfVar4 = pfVar15 + -6;
      pfVar15 = pfVar15 + -8;
      fVar24 = *pfVar10 * fVar23 - *pfVar1 * *pfVar2;
      fVar23 = -fVar23 * *pfVar4 - *pfVar10 * *pfVar3;
      pfVar22[1] = fVar24;
      *pfVar13 = -fVar24;
      pfVar22 = pfVar22 + 4;
      local_c[1] = fVar23;
      pfVar13 = pfVar13 + -4;
      local_10[-2] = fVar23;
      local_10 = local_10 + -4;
      local_c = local_c + 4;
    } while (pfVar9 <= pfVar18);
    *(int *)(param_1 + 0x6c) = iVar5;
    return;
  }
  *(int *)(param_1 + 0x6c) = iVar5;
  return;
}

