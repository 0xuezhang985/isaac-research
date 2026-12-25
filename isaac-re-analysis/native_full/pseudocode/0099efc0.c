/* Static decompiler output; not original source. Address 0x0099efc0 */

void FUN_0099efc0(void)

{
  float fVar1;
  double dVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  float *pfVar5;
  uint uVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  double dVar12;
  float in_XMM1_Da;
  float fVar13;
  float fVar14;
  float in_XMM2_Da;
  float fVar15;
  float fVar16;
  
  if (*(int *)(in_ECX + 0x40) != 1) {
    fVar8 = *(float *)(in_ECX + 0x10) - *(float *)(in_ECX + 8);
    fVar15 = *(float *)(in_ECX + 0xc) - *(float *)(in_ECX + 4);
    fVar8 = fVar8 * fVar8 + fVar15 * fVar15;
    FUN_00435a50();
    uVar6 = 0;
    iVar4 = *(int *)(in_ECX + 0x1c);
    iVar7 = *(int *)(in_ECX + 0x20) - iVar4 >> 3;
    iVar3 = *(int *)(DAT_00c71678 + 0x264f8);
    if (iVar7 != 1) {
      fVar15 = 1.5707964;
      FUN_0041d540();
      fVar9 = 1.5707964;
      FUN_0041d520();
      pfVar5 = (float *)(iVar4 + 4);
      dVar2 = (double)(&DAT_00bacb00)[-(iVar7 + -2 >> 0x1f)];
      do {
        fVar13 = pfVar5[1] - pfVar5[-1];
        fVar1 = *pfVar5;
        fVar16 = pfVar5[2] - fVar1;
        fVar10 = fVar13 * fVar13 + fVar16 * fVar16;
        FUN_00435a50();
        if (0.0 < fVar10) {
          fVar16 = (1.0 / fVar10) * fVar16;
          fVar13 = fVar13 * (1.0 / fVar10);
        }
        fVar10 = 1.0;
        if (uVar6 < 0x14) {
          fVar11 = (float)((double)(int)uVar6 + (double)(&DAT_00bacb00)[-((int)uVar6 >> 0x1f)]);
          fVar10 = fVar11 / 20.0;
        }
        else {
          if (iVar7 - 0x16U < uVar6) {
            iVar4 = (iVar7 - uVar6) + 1;
            fVar10 = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) / 22.0;
          }
          fVar11 = (float)((double)(int)uVar6 + (double)(&DAT_00bacb00)[-((int)uVar6 >> 0x1f)]);
        }
        dVar12 = (double)(1.0 - fVar10);
        libm_sse2_pow_precise();
        fVar14 = (1.0 - (float)dVar12) * 30.0 * in_XMM1_Da;
        fVar11 = ((fVar11 / (float)((double)(iVar7 + -2) + dVar2)) * (fVar8 / 200.0) * 15.0) /
                 in_XMM1_Da - ((float)iVar3 * 0.1 - in_XMM2_Da);
        fVar10 = fVar11;
        FUN_0041d520();
        FUN_0041d540();
        uVar6 = uVar6 + 1;
        pfVar5[-1] = fVar11 * (fVar13 * fVar15 - fVar9 * fVar16) * fVar14 + fVar10 * fVar13 * fVar14
                     + pfVar5[-1];
        *pfVar5 = fVar11 * (fVar13 * fVar9 + fVar15 * fVar16) * fVar14 + fVar10 * fVar16 * fVar14 +
                  fVar1;
        pfVar5 = pfVar5 + 2;
      } while (uVar6 < iVar7 - 1U);
    }
  }
  return;
}

