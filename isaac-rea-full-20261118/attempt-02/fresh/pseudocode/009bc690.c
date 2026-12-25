/* Static decompiler output; not original source. Address 0x009bc690 */

float * FUN_009bc690(float *param_1,int param_2,float *param_3)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  float *pfVar4;
  int iVar5;
  int *in_ECX;
  int iVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined1 local_c [8];
  
  iVar6 = *(int *)(param_2 + 0x161c);
  iVar1 = in_ECX[1];
  iVar2 = *in_ECX;
  fVar8 = param_3[1];
  *param_1 = *param_3;
  fVar10 = *param_1;
  iVar7 = iVar1 - iVar2 >> 2;
  bVar3 = fVar10 == DAT_00c7b640;
  param_1[1] = fVar8;
  if ((bVar3) && (param_1[1] == DAT_00c7b644)) {
    pfVar4 = (float *)FUN_00812d00(local_c);
    fVar10 = *pfVar4;
    fVar8 = pfVar4[1];
    *param_1 = fVar10;
    param_1[1] = fVar8;
  }
  if (iVar7 != 1) {
    fVar8 = param_1[1];
    if (iVar7 == 2) {
      fVar9 = 0.5;
    }
    else {
      iVar5 = (iVar7 + 1) / 2;
      if (iVar6 < iVar5) {
        fVar8 = fVar8 - 24.0;
      }
      else {
        fVar8 = fVar8 + 24.0;
        iVar6 = iVar6 - iVar5;
        iVar5 = iVar7 - (iVar1 - iVar2 >> 0x1f) >> 1;
      }
      fVar9 = (float)(iVar5 + -1) * 0.5;
    }
    param_1[1] = fVar8 - (float)iVar6 * 0.01;
    *param_1 = ((float)iVar6 - fVar9) * 48.0 + fVar10;
  }
  return param_1;
}

