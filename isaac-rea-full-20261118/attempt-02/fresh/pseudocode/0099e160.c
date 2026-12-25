/* Static decompiler output; not original source. Address 0x0099e160 */

void FUN_0099e160(void)

{
  float *pfVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  int in_ECX;
  uint uVar5;
  int iVar6;
  float *pfVar7;
  uint uVar8;
  float fVar9;
  float in_XMM1_Da;
  float fVar10;
  float fVar11;
  float fVar12;
  
  iVar6 = *(int *)(in_ECX + 0x4c);
  pfVar1 = *(float **)(in_ECX + 0x48);
  fVar9 = *(float *)(iVar6 + -0x18) - *pfVar1;
  fVar10 = *(float *)(iVar6 + -0x14) - pfVar1[1];
  if ((0.01 <= fVar10 * fVar10 + fVar9 * fVar9) || ((uint)((iVar6 - (int)pfVar1) / 0x18) < 3)) {
    bVar4 = false;
    iVar2 = iVar6 - (int)pfVar1 >> 0x1f;
    if ((iVar6 - (int)pfVar1) / 0x18 + iVar2 == iVar2) {
      return;
    }
    bVar3 = false;
  }
  else {
    bVar3 = true;
    bVar4 = true;
  }
  pfVar7 = pfVar1;
  uVar8 = 0;
  do {
    fVar9 = DAT_00c7b640;
    fVar10 = DAT_00c7b644;
    if (bVar3) {
      iVar2 = (iVar6 - (int)pfVar7) / 0x18;
      if (uVar8 != 0) {
        if (uVar8 == iVar2 - 1U) {
          fVar9 = pfVar7[6] - pfVar7[uVar8 * 6];
          fVar10 = pfVar7[7] - pfVar7[uVar8 * 6 + 1];
        }
        goto LAB_0099e26a;
      }
      fVar11 = *pfVar7 - pfVar7[iVar2 * 6 + -0xc];
      fVar12 = pfVar7[1] - pfVar7[iVar2 * 6 + -0xb];
    }
    else {
LAB_0099e26a:
      fVar11 = DAT_00c7b640;
      fVar12 = DAT_00c7b644;
      if (uVar8 != 0) {
        fVar11 = pfVar7[uVar8 * 6] - pfVar7[uVar8 * 6 + -6];
        fVar12 = pfVar7[uVar8 * 6 + 1] - pfVar7[uVar8 * 6 + -5];
      }
    }
    uVar5 = (iVar6 - (int)pfVar7) / 0x18 - 1;
    if (uVar8 < uVar5) {
      fVar9 = pfVar7[uVar8 * 6 + 6] - pfVar7[uVar8 * 6];
      fVar10 = pfVar7[uVar8 * 6 + 7] - pfVar7[uVar8 * 6 + 1];
    }
    fVar9 = (fVar11 + fVar9) * in_XMM1_Da;
    fVar10 = (fVar12 + fVar10) * in_XMM1_Da;
    if ((bVar4) || ((uVar8 != 0 && (uVar8 < uVar5)))) {
      fVar9 = fVar9 * 0.5;
      fVar10 = fVar10 * 0.5;
    }
    uVar5 = uVar8 + 1;
    pfVar1[uVar8 * 6 + 2] = pfVar1[uVar8 * 6] - fVar9;
    pfVar1[uVar8 * 6 + 3] = pfVar1[uVar8 * 6 + 1] - fVar10;
    pfVar1[uVar8 * 6 + 4] = fVar9 + pfVar1[uVar8 * 6];
    pfVar1[uVar8 * 6 + 5] = fVar10 + pfVar1[uVar8 * 6 + 1];
    iVar6 = *(int *)(in_ECX + 0x4c);
    pfVar7 = *(float **)(in_ECX + 0x48);
    uVar8 = uVar5;
    bVar3 = bVar4;
    if ((uint)((iVar6 - (int)pfVar7) / 0x18) <= uVar5) {
      return;
    }
  } while( true );
}

