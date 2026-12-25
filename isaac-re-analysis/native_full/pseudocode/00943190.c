/* Static decompiler output; not original source. Address 0x00943190 */

float * FUN_00943190(float *param_1,int *param_2)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined1 *puVar9;
  float fVar10;
  float in_XMM3_Da;
  float fVar11;
  
  pfVar2 = param_1;
  fVar11 = 0.0;
  iVar3 = param_2[2];
  param_1 = (float *)0x0;
  *pfVar2 = DAT_00c7b640;
  pfVar2[1] = DAT_00c7b644;
  fVar6 = (float)iVar3;
  if (iVar3 < 1) {
    fVar10 = *pfVar2;
    fVar8 = pfVar2[1];
  }
  else {
    fVar7 = (float)(int)(fVar6 * in_XMM3_Da);
    iVar4 = 0;
    do {
      if ((int)(fVar6 * in_XMM3_Da) < iVar4) {
        puVar9 = (undefined1 *)((float)iVar3 + 1.0);
        if ((float)puVar9 == fVar7) {
          FUN_00a112c0(0x10,"Start and End parameters cannot be the same!");
        }
      }
      else {
        puVar9 = &DAT_bf800000;
        if (fVar7 == -1.0) {
          FUN_00a112c0(0x10,"Start and End parameters cannot be the same!");
          puVar9 = &DAT_bf800000;
        }
      }
      iVar5 = iVar4 + 1;
      pfVar1 = (float *)(*param_2 + ((param_2[3] + iVar4) % param_2[1]) * 8);
      iVar3 = param_2[2];
      fVar8 = ((float)iVar4 - (float)puVar9) / (fVar7 - (float)puVar9);
      fVar11 = (float)param_1 + fVar8;
      fVar10 = *pfVar1 * fVar8 + *pfVar2;
      fVar8 = pfVar1[1] * fVar8 + pfVar2[1];
      *pfVar2 = fVar10;
      pfVar2[1] = fVar8;
      iVar4 = iVar5;
      param_1 = (float *)fVar11;
    } while (iVar5 < iVar3);
  }
  pfVar2[1] = (1.0 / fVar11) * fVar8;
  *pfVar2 = (1.0 / fVar11) * fVar10;
  return pfVar2;
}

