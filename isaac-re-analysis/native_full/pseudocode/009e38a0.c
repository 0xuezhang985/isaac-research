/* Static decompiler output; not original source. Address 0x009e38a0 */

void FUN_009e38a0(float *param_1,float *param_2,uint param_3,int param_4,float *param_5,
                 float *param_6,float *param_7,float *param_8,undefined1 *param_9)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  int *in_ECX;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float local_28;
  float local_24;
  int local_18;
  
  iVar2 = *(int *)(*in_ECX + 0xc);
  *param_8 = 0.0;
  *param_5 = DAT_00c7b640;
  param_5[1] = DAT_00c7b644;
  *param_6 = DAT_00c7b640;
  fVar5 = DAT_00c7b644;
  *param_7 = 1e+16;
  param_6[1] = fVar5;
  if ((((param_4 == 9) || (param_4 == 10)) || (param_4 == 7)) || (bVar3 = false, param_4 == 8)) {
    bVar3 = true;
  }
  *param_9 = 0;
  local_18 = 0;
  fVar5 = DAT_00c35ec8;
  fVar11 = DAT_00c35ec4;
  if (*(int *)(&DAT_00c37610 + param_4 * 0x44) != 1 &&
      -1 < *(int *)(&DAT_00c37610 + param_4 * 0x44) + -1) {
    do {
      while( true ) {
        iVar1 = local_18 * 8;
        fVar12 = *(float *)(&DAT_00c37614 + param_4 * 0x44 + iVar1);
        if (((fVar12 != fVar11) || (*(float *)(&DAT_00c37618 + param_4 * 0x44 + iVar1) != fVar5)) &&
           ((*(float *)(&DAT_00c3761c + param_4 * 0x44 + iVar1) != fVar11 ||
            (*(float *)(&DAT_00c37620 + param_4 * 0x44 + iVar1) != fVar5)))) break;
        local_18 = local_18 + 1;
      }
      fVar6 = *(float *)(&DAT_00c3761c + param_4 * 0x44 + iVar1) - fVar12;
      fVar12 = fVar12 + (float)((int)param_3 % iVar2) * 40.0 + 40.0;
      fVar7 = *(float *)(&DAT_00c37620 + param_4 * 0x44 + iVar1) -
              *(float *)(&DAT_00c37618 + param_4 * 0x44 + iVar1);
      fVar13 = *(float *)(&DAT_00c37618 + param_4 * 0x44 + iVar1) +
               (float)((int)param_3 / iVar2) * 40.0 + 120.0;
      fVar5 = *param_1;
      fVar11 = param_1[1];
      fVar10 = fVar7 * fVar7 + fVar6 * fVar6;
      local_28 = param_2[1];
      local_24 = *param_2;
      fVar8 = ((fVar11 - fVar13) * fVar7 + (fVar5 - fVar12) * fVar6) / fVar10;
      fVar4 = local_28 * local_28 + local_24 * local_24;
      FUN_00435a50();
      if (0.0 < fVar4) {
        local_24 = local_24 * (1.0 / fVar4);
        local_28 = local_28 * (1.0 / fVar4);
      }
      FUN_00435a50();
      fVar4 = fVar7;
      fVar9 = fVar6;
      if (0.0 < fVar10) {
        fVar4 = fVar7 * (1.0 / fVar10);
        fVar9 = fVar6 * (1.0 / fVar10);
      }
      if (((0.0 <= fVar8) || (local_18 < 1)) ||
         (((float)(&DAT_00c3760c)[local_18 * 2 + param_4 * 0x11] == DAT_00c35ec4 &&
          (*(float *)(&DAT_00c37610 + param_4 * 0x44 + iVar1) == DAT_00c35ec8)))) {
        if (((1.0 < fVar8) && (local_18 < *(int *)(&DAT_00c37610 + param_4 * 0x44) + -2)) &&
           (((float)(&DAT_00c37624)[local_18 * 2 + param_4 * 0x11] != DAT_00c35ec4 ||
            ((float)(&DAT_00c37628)[local_18 * 2 + param_4 * 0x11] != DAT_00c35ec8)))) {
          fVar8 = 1.0;
        }
      }
      else {
        fVar8 = 0.0;
      }
      fVar12 = fVar6 * fVar8 + fVar12;
      fVar13 = fVar7 * fVar8 + fVar13;
      fVar5 = fVar5 - fVar12;
      fVar11 = fVar11 - fVar13;
      fVar5 = (fVar11 * fVar11 + fVar5 * fVar5) - ABS(fVar9 * local_24 + fVar4 * local_28) * 10.0;
      if (fVar5 < *param_7) {
        *param_7 = fVar5;
        *param_8 = fVar8;
        *param_5 = fVar12;
        param_5[1] = fVar13;
        if (0.0 < fVar10) {
          fVar6 = fVar6 * (1.0 / fVar10);
          fVar7 = fVar7 * (1.0 / fVar10);
        }
        *param_6 = fVar6;
        param_6[1] = fVar7;
      }
      local_18 = local_18 + 1;
      fVar5 = DAT_00c35ec8;
      fVar11 = DAT_00c35ec4;
    } while (local_18 < *(int *)(&DAT_00c37610 + param_4 * 0x44) + -1);
  }
  if (((bVar3) && (1.0 <= *param_8)) && (0.0 < param_2[1] * param_6[1] + *param_6 * *param_2)) {
    *param_9 = 1;
  }
  fVar5 = param_6[1] * param_2[1] + *param_6 * *param_2;
  if (fVar5 == 0.0) {
    if ((param_3 & 1) != 0) {
      return;
    }
  }
  else if (0.0 <= fVar5) {
    return;
  }
  *param_6 = *param_6 * -1.0;
  param_6[1] = param_6[1] * -1.0;
  return;
}

