/* Static decompiler output; not original source. Address 0x00994120 */

void FUN_00994120(int param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined *puVar8;
  float10 fVar9;
  float fVar10;
  double dVar11;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float fStack_80;
  float fStack_7c;
  undefined4 uStack_78;
  undefined4 local_74;
  float local_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float local_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  undefined4 local_50;
  undefined *local_4c;
  float local_48;
  float local_44;
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float local_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  undefined4 local_20;
  float local_1c;
  int local_18;
  float local_14;
  
  fVar9 = (float10)FUN_0081e250();
  local_4c = DAT_00c379b8;
  iVar7 = param_1 * 0x4c + *(int *)(local_18 + 0x18);
  local_48 = (float)(fVar9 * (float10)0.1);
  puVar8 = DAT_00c379b8;
  if ((*(char *)(iVar7 + 0x48) != '\0') && (puVar8 = &DAT_00c79528, (DAT_00c7952c & 1) == 0)) {
    puVar8 = DAT_00c379b8;
  }
  DAT_00c379b8 = puVar8;
  puVar8 = DAT_00c379b8;
  local_1c = DAT_00bf941c * DAT_00bf93e8;
  local_14 = (((*(float *)(local_18 + 0xb8) + *(float *)(local_18 + 0xb0)) * 0.5 - 60.0) * 0.65 +
             (DAT_00c78dc4 - 338.0) * 0.5) * local_1c + 0.5;
  dVar11 = floor((double)local_14);
  local_44 = (float)dVar11 / local_1c;
  local_14 = (((*(float *)(local_18 + 0xbc) + *(float *)(local_18 + 0xb4)) * 0.5 - 140.0) * 0.65 +
             (DAT_00c78edc - 182.0) * 0.5) * local_1c + 0.5;
  dVar11 = floor((double)local_14);
  local_14 = (float)dVar11 / local_1c;
  local_1c = 0.0;
  if (0 < *(int *)(iVar7 + 0x18)) {
    local_18 = 0;
    do {
      iVar5 = DAT_00c71678;
      iVar6 = *(int *)(iVar7 + 4);
      dVar11 = (double)*(int *)(iVar6 + 0x10);
      iVar4 = *(int *)(iVar6 + 0x10) >> 0x1f;
      if (*(int *)(iVar7 + 0x2c) == 6) {
        local_30 = DAT_00c7b640;
        fStack_34 = DAT_00c7b644;
        fStack_68 = (float)(dVar11 + (double)(&DAT_00bacb00)[-iVar4]) + DAT_00c7b640;
        fStack_5c = (float)((double)*(int *)(iVar6 + 0x14) +
                           (double)(&DAT_00bacb00)[-(*(int *)(iVar6 + 0x14) >> 0x1f)]) +
                    DAT_00c7b644;
      }
      else {
        iVar2 = *(int *)(iVar7 + 0xc);
        local_30 = ((*(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1204) +
                    *(float *)(DAT_00c71678 + 0x2650c)) -
                   (float)(dVar11 + (double)(&DAT_00bacb00)[-iVar4]) * 0.5) + local_44;
        cVar1 = *(char *)(iVar2 + 0x10 + local_18);
        fStack_34 = ((*(float *)(DAT_00c71678 + 0x26510) +
                     *(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1208)) -
                    (float)((double)*(int *)(iVar6 + 0x14) +
                           (double)(&DAT_00bacb00)[-(*(int *)(iVar6 + 0x14) >> 0x1f)]) * 0.5) +
                    local_14;
        if (cVar1 != '\0') {
          local_30 = local_30 * -1.0;
        }
        fStack_5c = DAT_00c78edc;
        if (*(char *)(iVar2 + 0x11 + local_18) != '\0') {
          fStack_34 = fStack_34 * -1.0;
          fStack_5c = -DAT_00c78edc;
        }
        fStack_68 = DAT_00c78dc4;
        if (cVar1 != '\0') {
          fStack_68 = -DAT_00c78dc4;
        }
        local_30 = *(float *)(iVar2 + local_18) - local_30;
        fStack_34 = *(float *)(iVar2 + 4 + local_18) - fStack_34;
        fStack_68 = local_30 + fStack_68;
        fStack_5c = fStack_34 + fStack_5c;
      }
      fVar10 = 0.0;
      local_20 = CONCAT31(local_20._1_3_,1);
      local_70 = local_30;
      fStack_6c = fStack_34;
      fStack_64 = fStack_34;
      local_50 = local_20;
      local_74 = 0;
      local_60 = local_30;
      local_84 = 1.0;
      fStack_80 = 1.0;
      fStack_7c = 1.0;
      uStack_78 = 0x3f800000;
      local_8c = DAT_00c78dc4;
      local_88 = DAT_00c78edc;
      fStack_58 = fStack_68;
      fStack_54 = fStack_5c;
      local_40 = local_30;
      fStack_3c = fStack_34;
      fStack_38 = fStack_68;
      fStack_2c = fStack_5c;
      fStack_28 = fStack_68;
      fStack_24 = fStack_5c;
      FUN_00a10e70(&DAT_00c7b640,&local_8c,&local_84);
      if (*(char *)(iVar7 + 0x48) == '\0') {
        if ((*(float *)(iVar7 + 0x3c) == fVar10) || (local_48 <= 0.9)) goto LAB_0099461a;
        iVar6 = **(int **)(iVar7 + 4);
      }
      else {
        local_74 = 0;
        fStack_7c = 1.0;
        uStack_78 = 0x3f800000;
        if (*(int *)(iVar7 + 0x40) == 0x23) {
          pcVar3 = *(char **)(iVar5 + 0x18300);
          if (*pcVar3 == '\0') {
            iVar6 = -1;
          }
          else {
            iVar6 = *(int *)(iVar5 + 0x264f8) - *(int *)(pcVar3 + 0x11f0);
          }
          fStack_7c = (float)iVar6 / 30.0;
          if ((float)iVar6 / 30.0 <= fVar10) {
            fStack_7c = fVar10;
          }
          if (1.0 <= fStack_7c) {
            fStack_7c = 1.0;
          }
        }
        iVar6 = *(int *)(iVar7 + 4);
        local_94 = (float)((double)*(int *)(iVar6 + 0x10) +
                          (double)(&DAT_00bacb00)[-(*(int *)(iVar6 + 0x10) >> 0x1f)]) /
                   (float)((double)*(int *)(iVar6 + 0x18) +
                          (double)(&DAT_00bacb00)[-(*(int *)(iVar6 + 0x18) >> 0x1f)]);
        local_90 = (float)((double)*(int *)(iVar6 + 0x14) +
                          (double)(&DAT_00bacb00)[-(*(int *)(iVar6 + 0x14) >> 0x1f)]) /
                   (float)((double)*(int *)(iVar6 + 0x1c) +
                          (double)(&DAT_00bacb00)[-(*(int *)(iVar6 + 0x1c) >> 0x1f)]);
        local_84 = fStack_7c;
        fStack_80 = fStack_7c;
        FUN_00a14c00("WrapSize",9,&local_94,iVar6);
LAB_0099461a:
        iVar6 = **(int **)(iVar7 + 4);
      }
      (**(code **)(iVar6 + 0x14))(&local_70);
      local_18 = local_18 + 0x14;
      local_1c = (float)((int)local_1c + 1);
      puVar8 = DAT_00c379b8;
    } while ((int)local_1c < *(int *)(iVar7 + 0x18));
  }
  if ((local_4c != (undefined *)0x0) && (DAT_00c379b8 = puVar8, (local_4c[4] & 1) != 0)) {
    DAT_00c379b8 = local_4c;
  }
  return;
}

