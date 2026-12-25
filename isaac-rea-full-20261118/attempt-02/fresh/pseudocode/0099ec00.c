/* Static decompiler output; not original source. Address 0x0099ec00 */

void FUN_0099ec00(void)

{
  int iVar1;
  int in_ECX;
  float *pfVar2;
  int iVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float in_XMM1_Da;
  float in_XMM2_Da;
  float fVar8;
  float local_2c;
  float local_28;
  float local_24;
  int local_20;
  
  if (*(int *)(in_ECX + 0x40) == 1) {
    iVar3 = *(int *)(in_ECX + 0x1c);
    uVar4 = 0;
    if (*(int *)(in_ECX + 0x20) - iVar3 >> 3 != 0) {
      do {
        local_2c = *(float *)(iVar3 + uVar4 * 8) - *(float *)(in_ECX + 4);
        fVar6 = *(float *)(iVar3 + 4 + uVar4 * 8);
        local_28 = fVar6 - *(float *)(in_ECX + 8);
        fVar5 = local_2c * local_2c + local_28 * local_28;
        FUN_00435a50();
        if (0.0 < fVar5) {
          local_2c = local_2c * (1.0 / fVar5);
          local_28 = local_28 * (1.0 / fVar5);
        }
        iVar1 = (*(int *)(in_ECX + 0x20) - *(int *)(in_ECX + 0x1c) >> 3) + -1;
        fVar5 = (((float)((double)(int)uVar4 + (double)(&DAT_00bacb00)[-((int)uVar4 >> 0x1f)]) *
                 37.699112) / (float)((double)iVar1 + (double)(&DAT_00bacb00)[-(iVar1 >> 0x1f)]) -
                (float)*(int *)(DAT_00c71678 + 0x264f8) * 0.1) - in_XMM2_Da;
        FUN_0041d520();
        fVar5 = fVar5 * 10.0 * in_XMM1_Da;
        *(float *)(iVar3 + uVar4 * 8) = local_2c * fVar5 + *(float *)(iVar3 + uVar4 * 8);
        *(float *)(iVar3 + 4 + uVar4 * 8) = local_28 * fVar5 + fVar6;
        uVar4 = uVar4 + 1;
      } while (uVar4 < (uint)(*(int *)(in_ECX + 0x20) - *(int *)(in_ECX + 0x1c) >> 3));
      return;
    }
  }
  else {
    fVar6 = *(float *)(in_ECX + 0x10) - *(float *)(in_ECX + 8);
    fVar5 = *(float *)(in_ECX + 0xc) - *(float *)(in_ECX + 4);
    fVar6 = fVar6 * fVar6 + fVar5 * fVar5;
    FUN_00435a50();
    uVar4 = 0;
    iVar3 = *(int *)(in_ECX + 0x20);
    local_20 = *(int *)(in_ECX + 0x1c);
    if (iVar3 - local_20 >> 3 != 1) {
      pfVar2 = (float *)(local_20 + 4);
      do {
        fVar5 = *pfVar2;
        local_24 = pfVar2[2] - fVar5;
        fVar8 = pfVar2[1] - pfVar2[-1];
        fVar7 = local_24 * local_24 + fVar8 * fVar8;
        FUN_00435a50();
        if (0.0 < fVar7) {
          local_24 = local_24 * (1.0 / fVar7);
          fVar8 = fVar8 * (1.0 / fVar7);
        }
        if (uVar4 < 0x14) {
          iVar3 = iVar3 - local_20;
          fVar7 = (float)((double)(int)uVar4 + (double)(&DAT_00bacb00)[-((int)uVar4 >> 0x1f)]) /
                  20.0;
LAB_0099eedf:
          local_28 = fVar7 * in_XMM1_Da * 20.0;
        }
        else {
          iVar3 = iVar3 - local_20;
          local_28 = in_XMM1_Da * 20.0;
          if ((iVar3 >> 3) - 0x16U < uVar4) {
            iVar1 = ((iVar3 >> 3) - uVar4) + 1;
            fVar7 = (float)((double)iVar1 + (double)(&DAT_00bacb00)[-(iVar1 >> 0x1f)]) / 22.0;
            goto LAB_0099eedf;
          }
        }
        iVar3 = (iVar3 >> 3) + -2;
        fVar7 = (((float)((double)(int)uVar4 + (double)(&DAT_00bacb00)[-((int)uVar4 >> 0x1f)]) /
                 (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)])) *
                 (fVar6 / 200.0) * 15.0 - (float)*(int *)(DAT_00c71678 + 0x264f8) * 0.1) -
                in_XMM2_Da;
        FUN_0041d520();
        uVar4 = uVar4 + 1;
        pfVar2[-1] = local_24 * fVar7 * local_28 + pfVar2[-1];
        *pfVar2 = -fVar8 * fVar7 * local_28 + fVar5;
        pfVar2 = pfVar2 + 2;
        local_20 = *(int *)(in_ECX + 0x1c);
        iVar3 = *(int *)(in_ECX + 0x20);
      } while (uVar4 < (iVar3 - local_20 >> 3) - 1U);
    }
  }
  return;
}

