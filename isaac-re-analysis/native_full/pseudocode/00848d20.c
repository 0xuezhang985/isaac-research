/* Static decompiler output; not original source. Address 0x00848d20 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00848d20(float *param_1)

{
  char cVar1;
  float *pfVar2;
  int in_ECX;
  int iVar3;
  int iVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  float in_XMM2_Da;
  float *local_1f8;
  int *local_1f4;
  float local_170 [6];
  float local_158;
  float local_154;
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  undefined1 local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  uint local_a8;
  int local_a4;
  uint local_a0;
  int local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  int *local_88;
  float local_84;
  int local_80;
  undefined4 local_7c;
  float local_78;
  float local_74;
  float local_70;
  int *local_6c;
  float local_68;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  local_1f4 = (int *)0x0;
  local_1f8 = (float *)0x26b;
  iVar4 = (*(int *)(in_ECX + 0x6a4) - *(int *)(in_ECX + 0x6a0)) / 0xc;
  local_a4 = iVar4;
  local_9c = in_ECX;
  local_84 = in_XMM2_Da;
  cVar1 = FUN_007706e0();
  iVar3 = *(int *)(in_ECX + 4);
  fVar6 = local_84 * DAT_00c3793c;
  local_a0 = (uint)(cVar1 != '\0') * 4 + 8;
  local_78 = local_84 * 32.0;
  local_a8 = local_a0 >> 1;
  *(float *)(iVar3 + 0x5690) = local_84 * DAT_00c37940;
  *(float *)(iVar3 + 0x568c) = fVar6;
  local_68 = 0.0;
  do {
    fVar6 = local_68;
    local_70 = (float)((int)local_68 % (int)local_a8) * 12.0 * local_84 + *param_1;
    local_74 = (float)((int)local_68 / (int)local_a8) * 12.0 * local_84 + param_1[1];
    if (((int)local_68 < iVar4) &&
       ((iVar3 = *(int *)(in_ECX + 0x6a0), *(int *)(iVar3 + 4 + (int)local_68 * 0xc) != 0 ||
        (local_80 = iVar3, *(int *)(iVar3 + (int)local_68 * 0xc) < 0)))) {
      if ((DAT_00c7911c & 1) != 0) {
        DAT_00c379b8 = &DAT_00c79118;
        iVar3 = *(int *)(in_ECX + 0x6a0);
      }
      local_dc = DAT_00c7b640;
      local_ec = DAT_00c7b640;
      local_e4 = DAT_00c7b640 + 32.0;
      local_e0 = DAT_00c7b644;
      local_e8 = DAT_00c7b644;
      local_d8 = DAT_00c7b644 + 32.0;
      local_cc = 1;
      local_28 = 0;
      uStack_24 = 0;
      uStack_20 = 0;
      uStack_1c = 0;
      local_18 = 0;
      local_38 = 0;
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_2c = 0x3e99999a;
      local_14 = 0;
      local_100 = 0x3f800000;
      uStack_fc = 0x3f800000;
      uStack_f8 = 0x3f800000;
      uStack_f4 = 0x3f800000;
      local_10 = 0;
      local_b0 = local_78 * 0.5;
      local_f0 = 0;
      local_b8 = local_70 + *(float *)(DAT_00c71678 + 0x2650c) + local_84;
      local_1f4 = &local_100;
      local_1f8 = &local_b0;
      local_b4 = local_74 + *(float *)(DAT_00c71678 + 0x26510) + local_84;
      local_d4 = local_e4;
      local_d0 = local_d8;
      local_ac = local_b0;
      local_80 = iVar3;
      local_6c = (int *)local_b0;
      FUN_00a10e70(&local_b8);
      local_7c = *(undefined4 *)(*(int *)(in_ECX + 0x6a0) + (int)fVar6 * 0xc);
      local_1f8 = (float *)0x0;
      local_1f4 = (int *)0x0;
      local_88 = *(int **)(iVar3 + 8 + (int)fVar6 * 0xc);
      pfVar2 = *(float **)(iVar3 + 4 + (int)fVar6 * 0xc);
      if ((local_88 != (int *)0x0) && (cVar1 = (**(code **)(*local_88 + 4))(), cVar1 != '\0')) {
        if ((local_1f4 != (int *)0x0) &&
           ((cVar1 = (**(code **)(*local_1f4 + 0xc))(), cVar1 != '\0' &&
            (DAT_00c7163c != (code *)0x0)))) {
          (*DAT_00c7163c)(&local_1f8);
        }
        local_1f4 = local_88;
        local_1f8 = pfVar2;
      }
      FUN_00848c20(local_170,&local_38);
      local_64 = 0x3f800000;
      uStack_60 = 0x3f800000;
      uStack_5c = 0x3f800000;
      uStack_58 = 0x3f800000;
      local_44 = 0;
      local_40 = 0;
      local_54 = 0;
      uStack_50 = 0;
      uStack_4c = 0;
      uStack_48 = 0;
      local_3c = 0;
      local_100 = 0x3f800000;
      uStack_fc = 0x3f800000;
      uStack_f8 = 0x3f800000;
      uStack_f4 = 0x3f800000;
      local_f0 = 0;
      local_c0 = (float)local_6c;
      local_bc = (float)local_6c;
      local_c8 = local_70 + *(float *)(DAT_00c71678 + 0x2650c);
      local_c4 = local_74 + *(float *)(DAT_00c71678 + 0x26510);
      local_1f4 = &local_100;
      local_1f8 = &local_c0;
      pfVar2 = (float *)FUN_00a10e70(&local_c8);
      pfVar5 = local_170;
      for (iVar3 = 0x1c; in_ECX = local_9c, iVar3 != 0; iVar3 = iVar3 + -1) {
        *pfVar5 = *pfVar2;
        pfVar2 = pfVar2 + 1;
        pfVar5 = pfVar5 + 1;
      }
      local_7c = *(undefined4 *)(*(int *)(local_9c + 0x6a0) + (int)fVar6 * 0xc);
      local_1f8 = (float *)0x0;
      local_1f4 = (int *)0x0;
      local_6c = *(int **)(local_80 + 8 + (int)fVar6 * 0xc);
      pfVar2 = *(float **)(local_80 + 4 + (int)fVar6 * 0xc);
      if ((local_6c != (int *)0x0) && (cVar1 = (**(code **)(*local_6c + 4))(), cVar1 != '\0')) {
        if ((local_1f4 != (int *)0x0) &&
           ((cVar1 = (**(code **)(*local_1f4 + 0xc))(), cVar1 != '\0' &&
            (DAT_00c7163c != (code *)0x0)))) {
          (*DAT_00c7163c)(&local_1f8);
        }
        local_1f4 = local_6c;
        local_1f8 = pfVar2;
      }
      FUN_00848c20(local_170,&local_64);
      fVar6 = *(float *)(in_ECX + 0x6bc);
      if (local_170[0] <= *(float *)(in_ECX + 0x6bc)) {
        fVar6 = local_170[0];
      }
      fVar7 = *(float *)(in_ECX + 0x6c0);
      if (local_170[1] <= *(float *)(in_ECX + 0x6c0)) {
        fVar7 = local_170[1];
      }
      *(float *)(in_ECX + 0x6bc) = fVar6;
      *(float *)(in_ECX + 0x6c0) = fVar7;
      fVar6 = *(float *)(in_ECX + 0x6c4);
      if (*(float *)(in_ECX + 0x6c4) <= local_170[0]) {
        fVar6 = local_170[0];
      }
      fVar7 = *(float *)(in_ECX + 0x6c8);
      if (*(float *)(in_ECX + 0x6c8) <= local_170[1]) {
        fVar7 = local_170[1];
      }
      *(float *)(in_ECX + 0x6c4) = fVar6;
      *(float *)(in_ECX + 0x6c8) = fVar7;
      fVar6 = *(float *)(in_ECX + 0x6bc);
      if (local_158 <= *(float *)(in_ECX + 0x6bc)) {
        fVar6 = local_158;
      }
      fVar7 = *(float *)(in_ECX + 0x6c0);
      if (local_154 <= *(float *)(in_ECX + 0x6c0)) {
        fVar7 = local_154;
      }
      *(float *)(in_ECX + 0x6bc) = fVar6;
      *(float *)(in_ECX + 0x6c0) = fVar7;
      fVar6 = *(float *)(in_ECX + 0x6c4);
      if (*(float *)(in_ECX + 0x6c4) <= local_158) {
        fVar6 = local_158;
      }
      fVar7 = *(float *)(in_ECX + 0x6c8);
      if (*(float *)(in_ECX + 0x6c8) <= local_154) {
        fVar7 = local_154;
      }
      *(float *)(in_ECX + 0x6c4) = fVar6;
      *(float *)(in_ECX + 0x6c8) = fVar7;
      fVar6 = local_68;
      fVar7 = local_78 * 0.25;
    }
    else {
      local_1f4 = (int *)0x0;
      local_1f8 = (float *)0x84920e;
      iVar3 = FUN_0040b220();
      local_68 = local_78 * 0.25;
      *(undefined4 *)(iVar3 + 0x54) = 0x3f000000;
      iVar3 = *(int *)(in_ECX + 4);
      local_90 = local_68 + local_70;
      local_8c = local_68 + local_74;
      fVar7 = local_68;
      if (*(char *)(iVar3 + 0x56f9) != '\0') {
        if (*(char *)(iVar3 + 0x5660) == '\0') {
          if (((*(int *)(iVar3 + 0x5624) != 0) &&
              (local_1f4 = *(int **)(iVar3 + 0x5620), 0 < *(int *)((int)local_1f4 + 0x80))) &&
             (iVar4 = *(int *)(*(int *)(iVar3 + 0x5624) + 0x38), -1 < iVar4)) {
            local_1f8 = &DAT_00c7b640;
            FUN_00409120(&local_90,*(undefined4 *)(*(int *)(iVar3 + 0x5628) + iVar4 * 4),
                         &DAT_00c7b640);
          }
          fVar7 = local_68;
          if (((*(int *)(iVar3 + 0x5644) != 0) &&
              (local_1f4 = *(int **)(iVar3 + 0x5640), 0 < *(int *)((int)local_1f4 + 0x80))) &&
             (iVar4 = *(int *)(*(int *)(iVar3 + 0x5644) + 0x38), -1 < iVar4)) {
            iVar3 = *(int *)(iVar3 + 0x5648);
            goto LAB_00849353;
          }
        }
        else {
          if (((*(int *)(iVar3 + 0x5644) != 0) &&
              (local_1f4 = *(int **)(iVar3 + 0x5640), 0 < *(int *)((int)local_1f4 + 0x80))) &&
             (iVar4 = *(int *)(*(int *)(iVar3 + 0x5644) + 0x38), -1 < iVar4)) {
            local_1f8 = &DAT_00c7b640;
            FUN_00409120(&local_90,*(undefined4 *)(*(int *)(iVar3 + 0x5648) + iVar4 * 4),
                         &DAT_00c7b640);
          }
          fVar7 = local_68;
          if (((*(int *)(iVar3 + 0x5624) != 0) &&
              (local_1f4 = *(int **)(iVar3 + 0x5620), 0 < *(int *)((int)local_1f4 + 0x80))) &&
             (iVar4 = *(int *)(*(int *)(iVar3 + 0x5624) + 0x38), -1 < iVar4)) {
            iVar3 = *(int *)(iVar3 + 0x5628);
LAB_00849353:
            local_1f8 = &DAT_00c7b640;
            FUN_00409120(&local_90,*(undefined4 *)(iVar3 + iVar4 * 4),&DAT_00c7b640);
            fVar7 = local_68;
          }
        }
      }
    }
    if (fVar6 == 0.0) {
      iVar3 = *(int *)(in_ECX + 4);
      local_98 = fVar7 + local_70;
      local_94 = local_74 + fVar7;
      if (*(char *)(iVar3 + 0x56f9) != '\0') {
        if (*(char *)(iVar3 + 0x5660) == '\0') {
          if (((*(int *)(iVar3 + 0x5624) != 0) &&
              (local_1f4 = *(int **)(iVar3 + 0x5620), 1 < *(int *)((int)local_1f4 + 0x80))) &&
             (iVar4 = *(int *)(*(int *)(iVar3 + 0x5624) + 0x3c), -1 < iVar4)) {
            local_1f8 = &DAT_00c7b640;
            FUN_00409120(&local_98,*(undefined4 *)(*(int *)(iVar3 + 0x5628) + iVar4 * 4),
                         &DAT_00c7b640);
          }
          if (((*(int *)(iVar3 + 0x5644) != 0) &&
              (local_1f4 = *(int **)(iVar3 + 0x5640), 1 < *(int *)((int)local_1f4 + 0x80))) &&
             (iVar4 = *(int *)(*(int *)(iVar3 + 0x5644) + 0x3c), -1 < iVar4)) {
            iVar3 = *(int *)(iVar3 + 0x5648);
            goto LAB_0084949f;
          }
        }
        else {
          if (((*(int *)(iVar3 + 0x5644) != 0) &&
              (local_1f4 = *(int **)(iVar3 + 0x5640), 1 < *(int *)((int)local_1f4 + 0x80))) &&
             (iVar4 = *(int *)(*(int *)(iVar3 + 0x5644) + 0x3c), -1 < iVar4)) {
            local_1f8 = &DAT_00c7b640;
            FUN_00409120(&local_98,*(undefined4 *)(*(int *)(iVar3 + 0x5648) + iVar4 * 4),
                         &DAT_00c7b640);
          }
          if (((*(int *)(iVar3 + 0x5624) != 0) &&
              (local_1f4 = *(int **)(iVar3 + 0x5620), 1 < *(int *)((int)local_1f4 + 0x80))) &&
             (iVar4 = *(int *)(*(int *)(iVar3 + 0x5624) + 0x3c), -1 < iVar4)) {
            iVar3 = *(int *)(iVar3 + 0x5628);
LAB_0084949f:
            local_1f8 = &DAT_00c7b640;
            FUN_00409120(&local_98,*(undefined4 *)(iVar3 + iVar4 * 4),&DAT_00c7b640);
          }
        }
      }
    }
    local_68 = (float)((int)fVar6 + 1);
    iVar4 = local_a4;
    if ((int)local_a0 <= (int)local_68) {
      local_1f4 = (int *)local_a8;
      local_1f8 = (float *)0x8494fa;
      FUN_00a14050();
      return;
    }
  } while( true );
}

