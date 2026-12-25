/* Static decompiler output; not original source. Address 0x009a6320 */

float * FUN_009a6320(float *param_1,int param_2,int param_3)

{
  int iVar1;
  int *in_ECX;
  uint uVar2;
  int *piVar3;
  float fVar4;
  float fVar5;
  
  param_1[1] = 0.0;
  uVar2 = 0;
  *param_1 = 0.0;
  piVar3 = in_ECX;
  while (iVar1 = *piVar3, iVar1 != param_2) {
    uVar2 = uVar2 + 1;
    piVar3 = piVar3 + 0x1b7;
    if (7 < uVar2) {
      return param_1;
    }
  }
  fVar5 = (float)in_ECX[uVar2 * 2 + 0x1655];
  fVar4 = (float)in_ECX[uVar2 * 2 + 0x1656];
  if (((short)(in_ECX + uVar2 * 0x1b7)[2] < 4) || (*(char *)(iVar1 + 0x20a9) != '\0')) {
LAB_009a63c6:
    if (((param_3 == 3) && (*(char *)(iVar1 + 0x20a9) == '\0')) &&
       ((uVar2 == 2 || (((uVar2 == 3 || (uVar2 == 6)) || (uVar2 == 7)))))) {
      fVar4 = fVar4 - ((float)in_ECX[0x1665] * 6.0 + 16.0);
    }
  }
  else {
    if (param_3 != 1) {
      fVar5 = (float)in_ECX[uVar2 * 2 + 0x164d];
      fVar4 = (float)in_ECX[uVar2 * 2 + 0x164e];
      goto LAB_009a63c6;
    }
    fVar5 = (float)in_ECX[0x1653] - 64.0;
    fVar4 = (float)in_ECX[0x1654] - 33.0;
  }
  if (fVar5 < 0.0) {
    fVar5 = fVar5 + DAT_00c78dc4;
  }
  if (fVar4 < 0.0) {
    fVar4 = fVar4 + DAT_00c78edc;
  }
  if (((uVar2 & 1) == 0) || (*(int *)(DAT_00c7169c + 0x4b3d8) == *(int *)(DAT_00c7169c + 0x4b3dc)))
  {
    if (*(int *)(DAT_00c71678 + 0x26614) < 2) goto LAB_009a6483;
    if ((uVar2 & 1) == 0) {
      fVar5 = fVar5 + 12.0;
      goto LAB_009a6483;
    }
  }
  else if (*(int *)(DAT_00c71678 + 0x26614) < 2) {
    if (*(int *)(DAT_00c7169c + 0x2a3dc) == 1) {
      fVar5 = fVar5 + 24.0;
    }
    goto LAB_009a6483;
  }
  fVar5 = fVar5 - 12.0;
LAB_009a6483:
  if (((iVar1 != 0) && (1 < uVar2)) && (*(char *)(in_ECX[uVar2 * 0x1b7] + 0x20a9) == '\0')) {
    iVar1 = *(int *)(iVar1 + 0x13c0);
    if ((iVar1 == 0x15) || (iVar1 == 0x19)) {
      *param_1 = fVar5;
      param_1[1] = fVar4 - 22.0;
      return param_1;
    }
    if (iVar1 == 0x17) {
      fVar4 = fVar4 - 18.0;
    }
  }
  *param_1 = fVar5;
  param_1[1] = fVar4;
  return param_1;
}

