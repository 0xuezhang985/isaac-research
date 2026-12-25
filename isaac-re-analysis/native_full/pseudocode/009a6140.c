/* Static decompiler output; not original source. Address 0x009a6140 */

float * FUN_009a6140(float *param_1,uint param_2,int param_3)

{
  int in_ECX;
  int iVar1;
  float fVar2;
  float fVar3;
  
  iVar1 = param_2 * 0x6dc;
  fVar2 = *(float *)(in_ECX + 0x5954 + param_2 * 8);
  param_1[1] = *(float *)(in_ECX + 0x5958 + param_2 * 8);
  *param_1 = fVar2;
  if ((*(short *)(iVar1 + 8 + in_ECX) < 4) || (*(char *)(*(int *)(iVar1 + in_ECX) + 0x20a9) != '\0')
     ) {
LAB_009a61ba:
    if (((param_3 != 3) || (*(char *)(*(int *)(iVar1 + in_ECX) + 0x20a9) != '\0')) ||
       ((param_2 != 2 && (((param_2 != 3 && (param_2 != 6)) && (param_2 != 7))))))
    goto LAB_009a6204;
    fVar2 = param_1[1] - (*(float *)(in_ECX + 0x5994) * 6.0 + 16.0);
  }
  else {
    if (param_3 != 1) {
      *param_1 = *(float *)(in_ECX + 0x5934 + param_2 * 8);
      param_1[1] = *(float *)(in_ECX + 0x5938 + param_2 * 8);
      goto LAB_009a61ba;
    }
    fVar2 = *(float *)(in_ECX + 0x5950) - 33.0;
    *param_1 = *(float *)(in_ECX + 0x594c) - 64.0;
  }
  param_1[1] = fVar2;
LAB_009a6204:
  fVar2 = *param_1;
  if (fVar2 < 0.0) {
    fVar2 = fVar2 + DAT_00c78dc4;
    *param_1 = fVar2;
  }
  fVar3 = param_1[1];
  if (fVar3 < 0.0) {
    fVar3 = fVar3 + DAT_00c78edc;
    param_1[1] = fVar3;
  }
  if ((((param_2 & 1) != 0) &&
      (*(int *)(DAT_00c7169c + 0x4b3d8) != *(int *)(DAT_00c7169c + 0x4b3dc))) &&
     ((*(int *)(DAT_00c71678 + 0x26614) < 2 && (*(int *)(DAT_00c7169c + 0x2a3dc) == 1)))) {
    fVar2 = fVar2 + 24.0;
    *param_1 = fVar2;
  }
  if (1 < *(int *)(DAT_00c71678 + 0x26614)) {
    if ((param_2 & 1) == 0) {
      fVar2 = fVar2 + 12.0;
    }
    else {
      fVar2 = fVar2 - 12.0;
    }
    *param_1 = fVar2;
  }
  iVar1 = *(int *)(iVar1 + in_ECX);
  if (((iVar1 != 0) && (1 < param_2)) && (*(char *)(iVar1 + 0x20a9) == '\0')) {
    iVar1 = *(int *)(iVar1 + 0x13c0);
    if (iVar1 == 0x15) {
      param_1[1] = param_1[1] - 22.0;
    }
    else {
      if (iVar1 == 0x19) {
        param_1[1] = fVar3 - 22.0;
        return param_1;
      }
      if (iVar1 == 0x17) {
        param_1[1] = fVar3 - 18.0;
        return param_1;
      }
    }
  }
  return param_1;
}

