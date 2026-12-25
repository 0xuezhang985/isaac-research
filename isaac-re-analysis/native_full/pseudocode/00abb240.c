/* Static decompiler output; not original source. Address 0x00abb240 */

void FUN_00abb240(int param_1)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  byte bVar4;
  int in_ECX;
  float *pfVar5;
  float *pfVar6;
  float *in_EDX;
  float *pfVar7;
  int extraout_EDX;
  float *pfVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  float *pfVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  uint local_10;
  
  pfVar8 = *(float **)(in_ECX + 8);
  iVar10 = *(int *)(in_ECX + 4);
  if (0 < iVar10 + -6) {
    FUN_00abb0a0(param_1);
  }
  iVar10 = iVar10 + -7;
  bVar4 = 1;
  if (0 < iVar10) {
    local_10 = 2;
    do {
      if (0 < (int)local_10) {
        iVar2 = param_1 >> (bVar4 & 0x1f);
        iVar11 = 4 << (bVar4 & 0x1f);
        iVar1 = (iVar2 >> 1) + -8;
        uVar9 = local_10;
        pfVar12 = in_EDX;
        do {
          pfVar7 = pfVar12 + iVar1;
          pfVar3 = pfVar12 + (iVar1 - (iVar2 >> 1)) + 7 + iVar2;
          pfVar5 = pfVar8;
          do {
            fVar14 = pfVar3[-1] - pfVar7[6];
            fVar13 = *pfVar3 - pfVar7[7];
            pfVar3[-1] = pfVar7[6] + pfVar3[-1];
            *pfVar3 = *pfVar3 + pfVar7[7];
            pfVar7[6] = fVar13 * pfVar5[1] + fVar14 * *pfVar5;
            pfVar6 = pfVar5 + iVar11;
            pfVar7[7] = fVar13 * *pfVar5 - fVar14 * pfVar5[1];
            fVar14 = pfVar3[-3] - pfVar7[4];
            fVar13 = pfVar3[-2] - pfVar7[5];
            pfVar3[-3] = pfVar7[4] + pfVar3[-3];
            pfVar3[-2] = pfVar3[-2] + pfVar7[5];
            pfVar7[4] = fVar13 * pfVar6[1] + fVar14 * *pfVar6;
            pfVar5 = pfVar6 + iVar11;
            pfVar7[5] = fVar13 * *pfVar6 - fVar14 * pfVar6[1];
            fVar14 = pfVar3[-5] - pfVar7[2];
            fVar13 = pfVar3[-4] - pfVar7[3];
            pfVar3[-5] = pfVar7[2] + pfVar3[-5];
            pfVar3[-4] = pfVar3[-4] + pfVar7[3];
            pfVar7[2] = fVar13 * pfVar5[1] + fVar14 * *pfVar5;
            pfVar6 = pfVar5 + iVar11;
            pfVar7[3] = fVar13 * *pfVar5 - fVar14 * pfVar5[1];
            fVar14 = pfVar3[-7] - *pfVar7;
            fVar13 = pfVar3[-6] - pfVar7[1];
            pfVar3[-7] = pfVar3[-7] + *pfVar7;
            pfVar3[-6] = pfVar3[-6] + pfVar7[1];
            *pfVar7 = fVar13 * pfVar6[1] + fVar14 * *pfVar6;
            pfVar5 = pfVar6 + iVar11;
            pfVar3 = pfVar3 + -8;
            pfVar7[1] = fVar13 * *pfVar6 - fVar14 * pfVar6[1];
            pfVar7 = pfVar7 + -8;
          } while (pfVar12 <= pfVar7);
          pfVar12 = pfVar12 + iVar2;
          uVar9 = uVar9 - 1;
        } while (uVar9 != 0);
      }
      iVar10 = iVar10 + -1;
      bVar4 = bVar4 + 1;
      local_10 = local_10 << 1 | (uint)((int)local_10 < 0);
    } while (0 < iVar10);
  }
  if (0 < param_1) {
    pfVar8 = in_EDX + 0x1f;
    iVar10 = (param_1 - 1U >> 5) + 1;
    do {
      fVar13 = pfVar8[-1];
      fVar14 = *pfVar8;
      fVar15 = pfVar8[-3] - pfVar8[-0x13];
      pfVar8[-1] = pfVar8[-0x11] + fVar13;
      pfVar8[-0x11] = fVar13 - pfVar8[-0x11];
      *pfVar8 = pfVar8[-0x10] + fVar14;
      fVar13 = pfVar8[-2] - pfVar8[-0x12];
      pfVar8[-3] = pfVar8[-0x13] + pfVar8[-3];
      pfVar8[-0x10] = fVar14 - pfVar8[-0x10];
      pfVar8[-2] = pfVar8[-0x12] + pfVar8[-2];
      fVar14 = pfVar8[-4] - pfVar8[-0x14];
      fVar16 = pfVar8[-5] - pfVar8[-0x15];
      pfVar8[-0x13] = fVar15 * 0.9238795 - fVar13 * 0.38268343;
      pfVar8[-4] = pfVar8[-0x14] + pfVar8[-4];
      pfVar8[-0x12] = fVar13 * 0.9238795 + fVar15 * 0.38268343;
      pfVar8[-5] = pfVar8[-0x15] + pfVar8[-5];
      fVar13 = pfVar8[-0x19];
      pfVar8[-0x15] = (fVar16 - fVar14) * 0.70710677;
      fVar15 = pfVar8[-6] - pfVar8[-0x16];
      pfVar8[-0x14] = (fVar14 + fVar16) * 0.70710677;
      fVar16 = pfVar8[-7] - pfVar8[-0x17];
      pfVar8[-6] = pfVar8[-0x16] + pfVar8[-6];
      pfVar8[-7] = pfVar8[-0x17] + pfVar8[-7];
      pfVar8[-0x16] = fVar15 * 0.38268343 + fVar16 * 0.9238795;
      fVar14 = pfVar8[-9];
      pfVar8[-0x17] = fVar16 * 0.38268343 - fVar15 * 0.9238795;
      fVar15 = pfVar8[-8];
      pfVar8[-9] = fVar13 + fVar14;
      pfVar8[-8] = pfVar8[-0x18] + fVar15;
      pfVar8[-0x19] = pfVar8[-0x18] - fVar15;
      fVar15 = pfVar8[-0x1b] - pfVar8[-0xb];
      pfVar8[-0x18] = fVar14 - fVar13;
      fVar13 = pfVar8[-0x1a] - pfVar8[-10];
      pfVar8[-10] = pfVar8[-0x1a] + pfVar8[-10];
      pfVar8[-0xb] = pfVar8[-0x1b] + pfVar8[-0xb];
      pfVar8[-0x1b] = fVar13 * 0.9238795 + fVar15 * 0.38268343;
      pfVar8[-0x1a] = fVar13 * 0.38268343 - fVar15 * 0.9238795;
      fVar14 = pfVar8[-0x1c] - pfVar8[-0xc];
      fVar16 = pfVar8[-0x1d] - pfVar8[-0xd];
      pfVar8[-0xc] = pfVar8[-0x1c] + pfVar8[-0xc];
      pfVar8[-0xd] = pfVar8[-0x1d] + pfVar8[-0xd];
      fVar15 = pfVar8[-0x1e] - pfVar8[-0xe];
      pfVar8[-0x1c] = (fVar14 - fVar16) * 0.70710677;
      fVar13 = pfVar8[-0x1f];
      pfVar8[-0xe] = pfVar8[-0x1e] + pfVar8[-0xe];
      fVar17 = fVar13 - pfVar8[-0xf];
      pfVar8[-0x1d] = (fVar14 + fVar16) * 0.70710677;
      pfVar8[-0xf] = fVar13 + pfVar8[-0xf];
      pfVar8[-0x1f] = fVar15 * 0.38268343 + fVar17 * 0.9238795;
      pfVar8[-0x1e] = fVar15 * 0.9238795 - fVar17 * 0.38268343;
      FUN_00abae50();
      FUN_00abae50();
      pfVar8 = (float *)(extraout_EDX + 0x80);
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
  }
  return;
}

