/* Static decompiler output; not original source. Address 0x006b68c0 */

uint FUN_006b68c0(float *param_1,float *param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  int *piVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float in_XMM3_Da;
  float local_24;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  uVar7 = *(uint *)(DAT_00c71678 + 0x18300);
  if (0.2 < *(float *)(uVar7 + 0x7240)) {
    pfVar1 = param_2 + 1;
    local_24 = 1.0;
    pfVar5 = param_2;
    if (*pfVar1 <= *param_2 && *param_2 != *pfVar1) {
      pfVar5 = pfVar1;
    }
    fVar2 = *pfVar5;
    if (20.0 < fVar2) {
      local_24 = 2.0;
    }
    uVar6 = FUN_006eef60();
    uVar7 = uVar6 / 6;
    for (iVar11 = uVar6 % 6 + 8; iVar11 != 0; iVar11 = iVar11 + -1) {
      iVar8 = FUN_006eef60();
      fVar12 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) * 2.3283064e-10 *
               3.14;
      fVar12 = fVar12 + fVar12;
      fVar13 = fVar12;
      FUN_0041d540();
      fVar3 = *param_2;
      FUN_0041d520();
      fVar4 = param_2[1];
      iVar8 = FUN_006eef60();
      fVar14 = ((float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) * 2.3283064e-10 *
                5.0 + 3.0) * in_XMM3_Da;
      local_14 = (fVar14 * fVar12 * fVar4) / fVar2;
      local_18 = (fVar14 * fVar13 * fVar3) / fVar2;
      uVar9 = FUN_006eef60();
      local_10 = fVar13 * fVar3 + *param_1;
      local_c = fVar12 * fVar4 + param_1[1];
      piVar10 = (int *)FUN_006fe410(1000,99,&local_10,&local_18,0,1,uVar9,0);
      piVar10[0x39] = (int)(local_24 * (float)piVar10[0x39]);
      piVar10[0x3a] = (int)(local_24 * (float)piVar10[0x3a]);
      iVar8 = FUN_006eef60();
      piVar10[0x106] = 0x3fc00000;
      piVar10[0x105] =
           (int)(-4.0 - (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) *
                        2.3283064e-10 * 8.0);
      uVar7 = (**(code **)(*piVar10 + 0xc))();
    }
  }
  return uVar7;
}

