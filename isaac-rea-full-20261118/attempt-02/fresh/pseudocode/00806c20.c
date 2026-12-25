/* Static decompiler output; not original source. Address 0x00806c20 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00806c20(int param_1,float *param_2)

{
  char cVar1;
  float *pfVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  int in_ECX;
  int iVar9;
  float10 fVar10;
  float fVar11;
  float fVar12;
  float local_1cc;
  float local_1c8;
  float local_1c4;
  int local_180 [2];
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  uint local_160;
  float local_15c;
  float local_154;
  float *local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  float *local_130;
  float *local_12c;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  int local_104;
  float *local_fc;
  int local_f8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  float local_b0;
  float local_ac;
  float local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  float local_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float local_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  undefined8 local_78;
  float local_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  undefined4 local_40;
  int local_34;
  undefined8 local_30;
  undefined4 local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  puStack_20 = &stack0xfffffffc;
  puStack_18 = &LAB_00b014f8;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_34 = *(int *)(DAT_00c71678 + 0x264f8) + *(int *)(param_1 + 0x3ec);
  local_104 = param_1;
  if (local_34 == 0) {
    local_34 = 1;
  }
  local_30 = 0x1b00000005;
  local_28 = 0x19;
  local_14 = 0;
  local_118 = *param_2;
  local_114 = param_2[1];
  DAT_00c7977e = 1;
  local_f8 = in_ECX;
  pfVar2 = (float *)FUN_006b7cc0();
  local_118 = local_118 + *pfVar2;
  local_114 = local_114 + pfVar2[1];
  if (*(char *)(param_1 + 0x171) != '\0') {
    uVar8 = *(uint *)(param_1 + 0x158);
    if ((uVar8 >> 0xb & 1) != 0) {
      local_178 = *(float *)(param_1 + 0x33c) + *(float *)(param_1 + 0x34c);
      local_174 = *(float *)(param_1 + 0x340) + *(float *)(param_1 + 0x350);
      pfVar2 = (float *)FUN_0067f310();
      local_15c = local_118 + *pfVar2;
      local_fc = (float *)(local_114 + pfVar2[1]);
      local_130 = (float *)(param_1 + 0x48);
      local_180[0] = param_1 + 0x98;
      local_180[1] = param_1 + 0x78;
      if (*(int *)(in_ECX + 0x6e74) != 0) {
        FUN_00408e00();
      }
      pfVar2 = local_130;
      local_14c = (float *)0x0;
      do {
        local_108 = *(float *)(local_180[(int)local_14c] + 4);
        if ((local_108 != 0.0) && (local_12c = (float *)0x0, *(int *)((int)local_108 + 0x24) != 0))
        {
          local_154 = 0.0;
          do {
            local_130 = *(float **)(*(int *)((int)local_108 + 0x20) + (int)local_154);
            FUN_0040b4d0();
            pcVar3 = (char *)FUN_0040d0c0();
            if ((((*pcVar3 == '*') && (pfVar2[0xd] != 0.0)) &&
                (local_130 = (float *)FUN_0040ac70(), local_130 != (float *)0x0)) &&
               ((*(char *)(local_130 + 3) != '\0' && (0.0 < local_130[9])))) {
              local_11c = (pfVar2[0x26] + local_130[1]) * pfVar2[0x28];
              local_120 = (pfVar2[0x25] + *local_130) * pfVar2[0x27];
              FUN_00a102e0();
              if (*(char *)(pfVar2 + 0x40) != '\0') {
                local_170 = local_170 * -1.0;
              }
              if (*(char *)((int)pfVar2 + 0x101) != '\0') {
                local_16c = local_16c * -1.0;
              }
              FUN_00a0f550();
              local_98 = pfVar2[0x2a];
              fStack_94 = pfVar2[0x2b];
              fStack_90 = pfVar2[0x2c];
              fStack_8c = pfVar2[0x2d];
              local_70 = pfVar2[0x34];
              local_88 = pfVar2[0x2e];
              fStack_84 = pfVar2[0x2f];
              fStack_80 = pfVar2[0x30];
              fStack_7c = pfVar2[0x31];
              local_78 = *(undefined8 *)(pfVar2 + 0x32);
              FUN_006831c0();
              FUN_004071c0();
              FUN_004e46d0();
              FUN_00682ed0();
              FUN_00682f20();
              FUN_004071f0();
              fVar12 = local_130[4];
              fVar11 = pfVar2[0x27];
              *(float *)(local_f8 + 0x6ee0) = pfVar2[0x28] * local_130[5];
              *(float *)(local_f8 + 0x6edc) = fVar12 * fVar11;
              local_110 = local_15c + local_170;
              *(float *)(local_f8 + 0x6ee4) = pfVar2[0x29] + local_130[0x11];
              local_10c = (float)local_fc + local_16c;
              FUN_0040a0d0();
              in_ECX = local_f8;
            }
            local_12c = (float *)((int)local_12c + 1);
            local_154 = (float)((int)local_154 + 0x10);
          } while (local_12c < *(float **)((int)local_108 + 0x24));
        }
        local_14c = (float *)((int)local_14c + 1);
      } while (local_14c < (float *)0x2);
      *(undefined4 *)(in_ECX + 0x6ee4) = 0;
      uVar8 = *(uint *)(local_104 + 0x158);
      param_1 = local_104;
    }
    if ((uVar8 >> 10 & 1) != 0) {
      local_120 = *(float *)(param_1 + 0x33c) + *(float *)(param_1 + 0x34c);
      local_11c = *(float *)(param_1 + 0x340) + *(float *)(param_1 + 0x350);
      FUN_0067f310();
      local_12c = (float *)(param_1 + 0x48);
      local_180[0] = param_1 + 0x98;
      local_180[1] = param_1 + 0x78;
      local_154 = 0.0;
      do {
        fVar12 = *(float *)(local_180[(int)local_154] + 4);
        local_15c = fVar12;
        if ((fVar12 != 0.0) && (local_14c = (float *)0x0, *(int *)((int)fVar12 + 0x1c) != 0)) {
          iVar9 = 0;
          do {
            local_fc = *(float **)(iVar9 + *(int *)((int)fVar12 + 0x18));
            iVar4 = FUN_0040b220();
            if ((*(byte *)(iVar4 + 0x8c) & 4) != 0) {
              FUN_00408f70();
              FUN_00409120();
              fVar12 = local_15c;
            }
            iVar9 = iVar9 + 0x10;
            local_14c = (float *)((int)local_14c + 1);
          } while (local_14c < *(float **)((int)fVar12 + 0x1c));
        }
        local_154 = (float)((int)local_154 + 1);
        in_ECX = local_f8;
        param_1 = local_104;
      } while ((uint)local_154 < 2);
    }
  }
  iVar9 = *(int *)(param_1 + 0x28);
  pfVar2 = (float *)0x3f800000;
  if (iVar9 < 0x1a) {
    if (iVar9 == 0x19) {
      if ((*(int *)(param_1 + 0x2c) == 3) && (*(int *)(in_ECX + 0x1d18) == 0x2e)) {
        FUN_00682ed0();
        FUN_00682f20();
        FUN_004071f0();
        fVar12 = DAT_00c3793c * 0.8;
        *(float *)(in_ECX + 0x6ee0) = DAT_00c37940 * 0.8;
        *(float *)(in_ECX + 0x6edc) = fVar12;
        local_110 = *(float *)(param_1 + 0x33c) + 0.0;
        local_10c = *(float *)(param_1 + 0x340) - 16.0;
        pfVar2 = (float *)FUN_0067f310();
        local_fc = (float *)(local_118 + *pfVar2);
        local_15c = local_114 + pfVar2[1];
        FUN_007e90f0();
        pfVar2 = (float *)FUN_0067f0d0();
        FUN_007e90f0();
        fVar12 = (float)((double)local_34 + (double)(&DAT_00bacb00)[-(local_34 >> 0x1f)]) *
                 2.3283062e-10;
        fVar12 = fVar12 + fVar12;
        local_11c = fVar12 * pfVar2[1] + local_15c;
        local_120 = fVar12 * *pfVar2 + (float)local_fc;
LAB_00809a2f:
        FUN_0040a0d0();
        goto LAB_00807b3d;
      }
      goto switchD_00809dea_caseD_2;
    }
    switch(iVar9) {
    case 1:
      if (*(char *)(param_1 + 0x172) != '\0') {
        local_110 = *(float *)(param_1 + 0x33c) + *(float *)(param_1 + 0x34c);
        local_10c = *(float *)(param_1 + 0x340) + *(float *)(param_1 + 0x350);
        pfVar2 = (float *)FUN_0067f310();
        local_170 = local_118 + *pfVar2;
        local_16c = local_114 + pfVar2[1];
        local_108 = 1.0;
        if ((*(char *)(param_1 + 0x1519) == '\0') && (iVar9 = FUN_00930a30(), iVar9 != 0)) {
          iVar9 = *(int *)(iVar9 + 4);
        }
        else {
          iVar9 = 0;
        }
        local_14c = (float *)(float)iVar9;
        if (5.0 <= (float)local_14c) {
          local_14c = (float *)0x40a00000;
        }
        cVar1 = FUN_00930680();
        if (cVar1 != '\0') {
          FUN_00a114d0();
          iVar9 = FUN_0040b220();
          *(undefined4 *)(iVar9 + 0x78) = local_148;
          *(undefined4 *)(iVar9 + 0x7c) = local_144;
          *(undefined4 *)(iVar9 + 0x80) = local_140;
          *(undefined4 *)(iVar9 + 0x84) = local_13c;
          *(undefined4 *)(iVar9 + 0x88) = local_138;
          FUN_00682ed0();
          FUN_00682f20();
          local_78 = 0;
          local_70 = 0.0;
          FUN_004071f0();
          fVar12 = ((float)local_14c + 2.0) * DAT_00c3793c;
          *(float *)(local_f8 + 0x6ee0) = ((float)local_14c + 2.0) * DAT_00c37940;
          *(float *)(local_f8 + 0x6edc) = fVar12;
          FUN_0040a0d0();
          FUN_00a114d0();
          iVar9 = FUN_0040b220();
          *(undefined4 *)(iVar9 + 0x78) = local_148;
          *(undefined4 *)(iVar9 + 0x7c) = local_144;
          *(undefined4 *)(iVar9 + 0x80) = local_140;
          *(undefined4 *)(iVar9 + 0x84) = local_13c;
          *(undefined4 *)(iVar9 + 0x88) = local_138;
        }
        cVar1 = FUN_0074e9b0();
        if (cVar1 != '\0') {
          local_108 = 0.65;
        }
        cVar1 = FUN_007db700();
        if (cVar1 != '\0') {
          local_108 = local_108 * 0.3;
        }
        FUN_0072fd10();
        cVar1 = FUN_0075d900();
        if (cVar1 == '\0') {
          FUN_0072fd10();
          cVar1 = FUN_0075d900();
          if ((cVar1 != '\0') || (cVar1 = FUN_0075d980(), cVar1 != '\0')) goto LAB_008077c8;
          FUN_0072fd10();
          cVar1 = FUN_0075d900();
          if (cVar1 != '\0') {
LAB_00807700:
            iVar9 = local_f8;
            if (*(int *)(param_1 + 0x13c0) == 0xc) {
              FUN_00682ed0();
              FUN_00682f20();
              local_78 = 0;
              local_70 = 0.0;
            }
            else {
              FUN_00682ed0();
              FUN_00682f20();
              local_a8 = 0.0;
              local_a4 = 0;
              local_a0 = 0;
            }
            goto LAB_0080787f;
          }
          FUN_0072fd10();
          cVar1 = FUN_0075d900();
          if (cVar1 != '\0') goto LAB_00807700;
          FUN_0072fd10();
          cVar1 = FUN_0075d900();
          if (cVar1 != '\0') goto LAB_00807700;
          FUN_00682ed0();
          FUN_00682f20();
          iVar9 = local_f8;
          local_78 = 0;
          local_70 = 0.0;
          FUN_004071f0();
          FUN_0072fd10();
          cVar1 = FUN_0075d900();
          if (cVar1 != '\0') {
            fVar11 = DAT_00c3793c * 1.75;
            fVar12 = DAT_00c37940 * 1.75;
            goto LAB_008078ab;
          }
          cVar1 = FUN_007706e0();
          if (cVar1 != '\0') goto LAB_0080788b;
          *(float *)(iVar9 + 0x6edc) = DAT_00c3793c;
          *(float *)(iVar9 + 0x6ee0) = DAT_00c37940;
        }
        else {
LAB_008077c8:
          iVar9 = local_f8;
          if (*(int *)(param_1 + 0x13c0) == 0xc) {
            FUN_00682ed0();
            FUN_00682f20();
            local_d4 = 0;
            local_d0 = 0;
            local_cc = 0;
          }
          else {
            FUN_00682ed0();
            FUN_00682f20();
            local_48 = 0;
            local_40 = 0;
          }
LAB_0080787f:
          FUN_004071f0();
LAB_0080788b:
          fVar11 = DAT_00c3793c * 1.5;
          fVar12 = DAT_00c37940 * 1.5;
LAB_008078ab:
          *(float *)(iVar9 + 0x6ee0) = fVar12;
          *(float *)(iVar9 + 0x6edc) = fVar11;
        }
        local_fc = (float *)(iVar9 + 0x6e40);
        *(float *)(iVar9 + 0x6ef4) = local_108 * *(float *)(iVar9 + 0x6ef4);
        if (*(int *)(iVar9 + 0x6e74) != 0) {
          FUN_00408e00();
        }
        uVar8 = FUN_00748490();
        if ((uVar8 & 1) == 0) {
          fVar12 = *(float *)(DAT_00c71678 + 0x2651c) * *(float *)(DAT_00c71678 + 0x26518);
        }
        else {
          fVar12 = 1.0;
        }
        fVar11 = fVar12 * 0.5 + 1.0;
        fVar12 = fVar11 * DAT_00c3793c;
        *(float *)(iVar9 + 0x6ee0) = fVar11 * DAT_00c37940;
        *(float *)(iVar9 + 0x6edc) = fVar12;
        FUN_0040a0d0();
        if (*(int *)(iVar9 + 0x6e74) != 0) {
          FUN_00408e00();
        }
        cVar1 = FUN_007706e0();
        if (cVar1 != '\0') {
          *(float *)(iVar9 + 0x6ff8) = *(float *)(param_1 + 0x1ae4) - 90.0;
          FUN_00682ed0();
          FUN_004071f0();
          FUN_00a114d0();
          iVar9 = FUN_0040b220();
          *(undefined4 *)(iVar9 + 0x78) = local_148;
          *(undefined4 *)(iVar9 + 0x7c) = local_144;
          *(undefined4 *)(iVar9 + 0x80) = local_140;
          *(undefined4 *)(iVar9 + 0x84) = local_13c;
          *(undefined4 *)(iVar9 + 0x88) = local_138;
          FUN_0040a0d0();
          iVar9 = local_f8;
        }
        iVar4 = FUN_00738470();
        if ((iVar4 == 0xd) && (*(int *)(*(int *)(*(int *)(iVar9 + 4) + 0x10) + 8) == 5)) {
          uVar8 = 0;
          fVar12 = 0.1;
          if (*(uint *)(iVar9 + 0x1264) != 0) {
            do {
              iVar4 = *(int *)(*(int *)(iVar9 + 0x125c) + uVar8 * 4);
              if ((*(int *)(iVar4 + 0x28) == 0x197) && (*(int *)(iVar4 + 0x2c) == 0)) {
                fVar12 = 1.0 - *(float *)(iVar4 + 0x380) / *(float *)(iVar4 + 900);
                break;
              }
              uVar8 = uVar8 + 1;
            } while (uVar8 < *(uint *)(iVar9 + 0x1264));
          }
          fVar12 = (float)*(int *)(DAT_00c71678 + 0x264f8) * (fVar12 * 0.18 + 0.02);
          FUN_0041d520();
          fVar11 = (fVar12 + 3.0) * DAT_00c37940;
          *(float *)((int)local_fc + 0x9c) = (fVar12 + 3.0) * DAT_00c3793c;
          *(float *)((int)local_fc + 0xa0) = fVar11;
          goto LAB_00807b32;
        }
      }
      break;
    case 2:
      FUN_004177c0();
      local_154 = 0.0;
      local_130 = (float *)0x0;
      local_108 = (float)(in_ECX + 0x6e40);
      local_12c = (float *)0x3ecccccd;
      FUN_00407410();
      FUN_00407280();
      FUN_00417170();
      cVar1 = FUN_004171b0();
      if (cVar1 != '\0') {
        FUN_00435ad0();
        FUN_004073d0();
        pfVar2 = (float *)((float)local_12c * 1.3);
        local_154 = 2.0;
        local_130 = (float *)0x1;
        local_12c = pfVar2;
        goto LAB_00808404;
      }
      FUN_00417170();
      cVar1 = FUN_004171b0();
      if (cVar1 == '\0') {
        FUN_00417170();
        cVar1 = FUN_004171b0();
        if (cVar1 != '\0') goto LAB_00808253;
        FUN_00417170();
        cVar1 = FUN_004171b0();
        if (cVar1 != '\0') goto LAB_00808253;
        FUN_00417170();
        cVar1 = FUN_004171b0();
        if (cVar1 != '\0') goto LAB_00808253;
        FUN_00417170();
        cVar1 = FUN_004171b0();
        if (cVar1 == '\0') {
          iVar9 = FUN_00417270();
          if (iVar9 == 0x2e) {
            FUN_00435ad0();
            FUN_004073d0();
            local_154 = 2.0;
          }
          else {
            cVar1 = FUN_00665c60();
            if (cVar1 == '\0') {
              iVar9 = FUN_00417270();
              if ((iVar9 == 0xd) || (iVar9 = FUN_00417270(), iVar9 == 0x17)) {
                FUN_0042a340();
                cVar1 = FUN_00456750();
                if (cVar1 != '\0') goto LAB_008083e7;
              }
              FUN_00417170();
              cVar1 = FUN_004171b0();
              if ((cVar1 != '\0') && (cVar1 = FUN_004f88e0(), cVar1 != '\0')) {
                pfVar2 = (float *)0x3f800000;
                FUN_004238f0();
                FUN_004073d0();
              }
            }
            else {
LAB_008083e7:
              FUN_00505b60();
              FUN_004073d0();
            }
          }
        }
        else {
          FUN_00435ad0();
          FUN_004073d0();
          local_154 = 6.0;
        }
      }
      else {
LAB_00808253:
        FUN_00435ad0();
        FUN_004073d0();
      }
LAB_00808404:
      FUN_0060cd50();
      local_14c = pfVar2;
      if (0.0 < (float)pfVar2) {
        FUN_00407410();
        FUN_00407410();
        fVar10 = (float10)FUN_00407240();
        local_fc = (float *)(float)(fVar10 + (float10)(float)local_14c);
        FUN_005cd370();
        FUN_00407410();
        FUN_00407410();
        fVar10 = (float10)FUN_00407270();
        local_fc = (float *)(float)(fVar10 + (float10)(float)local_14c);
        FUN_00407280();
      }
      FUN_00407410();
      fVar10 = (float10)FUN_00407270();
      local_fc = (float *)(float)fVar10;
      if (0.0 < (float)local_fc) {
        FUN_00a104e0();
        FUN_00420170();
        if (local_130 != (float *)0x0) {
          FUN_0040a720();
        }
        FUN_00417290();
        FUN_00417310();
        FUN_00a10420();
        FUN_007e90f0();
        FUN_0067f0d0();
        FUN_00a104e0();
        FUN_00a10420();
        FUN_0067f310();
        FUN_00a10420();
        FUN_0040a0d0();
        if (local_130 != (float *)0x0) {
          FUN_0040a720();
        }
      }
      break;
    case 3:
      if (*(int *)(param_1 + 0x2c) == 0x3e) {
        if (*(char *)(param_1 + 0x171) != '\0') {
          FUN_00682ed0();
          FUN_00682f20();
          FUN_004071f0();
          fVar12 = DAT_00c37940 * 0.4;
          *(float *)(in_ECX + 0x6edc) = DAT_00c3793c * 0.4;
          *(float *)(in_ECX + 0x6ee0) = fVar12;
          if (*(int *)(in_ECX + 0x6e74) != 0) {
            FUN_00408e00();
          }
          local_10c = *(float *)(param_1 + 0x340) - 14.0;
LAB_00807d20:
          local_110 = *(float *)(param_1 + 0x33c) + 0.0;
          pfVar2 = (float *)FUN_0067f310();
          local_11c = local_114 + pfVar2[1];
          local_120 = local_118 + *pfVar2;
          FUN_0040a0d0();
          if (*(int *)(in_ECX + 0x6e74) != 0) {
            FUN_00408e00();
          }
        }
      }
      else if ((*(int *)(param_1 + 0x2c) == 0xce) && (*(char *)(param_1 + 0x171) != '\0')) {
        FUN_00a0f750();
        FUN_0040b220();
        local_68 = *(undefined4 *)(param_1 + 0xf0);
        uStack_64 = *(undefined4 *)(param_1 + 0xf4);
        uStack_60 = *(undefined4 *)(param_1 + 0xf8);
        uStack_5c = *(undefined4 *)(param_1 + 0xfc);
        local_40 = *(undefined4 *)(param_1 + 0x118);
        local_58 = *(undefined4 *)(param_1 + 0x100);
        uStack_54 = *(undefined4 *)(param_1 + 0x104);
        uStack_50 = *(undefined4 *)(param_1 + 0x108);
        uStack_4c = *(undefined4 *)(param_1 + 0x10c);
        local_48 = *(undefined8 *)(param_1 + 0x110);
        FUN_006831c0();
        FUN_004071c0();
        FUN_004e46d0();
        FUN_00a0f750();
        FUN_0040b220();
        local_68 = *(undefined4 *)(param_1 + 0xf0);
        uStack_64 = *(undefined4 *)(param_1 + 0xf4);
        uStack_60 = *(undefined4 *)(param_1 + 0xf8);
        uStack_5c = *(undefined4 *)(param_1 + 0xfc);
        local_40 = *(undefined4 *)(param_1 + 0x118);
        local_58 = *(undefined4 *)(param_1 + 0x100);
        uStack_54 = *(undefined4 *)(param_1 + 0x104);
        uStack_50 = *(undefined4 *)(param_1 + 0x108);
        uStack_4c = *(undefined4 *)(param_1 + 0x10c);
        local_48 = *(undefined8 *)(param_1 + 0x110);
        FUN_006831c0();
        FUN_004071c0();
        FUN_004e46d0();
        local_15c = local_1c8;
        local_fc = (float *)local_1c4;
        if (local_1c8 * 0.7152 + local_1cc * 0.2126 + local_1c4 * 0.0722 <=
            (local_ac * 0.7152 + local_b0 * 0.2126 + local_a8 * 0.0722) - 0.25) {
          FUN_00682ed0();
        }
        else {
          FUN_00682ed0();
        }
        FUN_00682f20();
        FUN_004071f0();
        iVar9 = FUN_0040b220();
        fVar12 = *(float *)(iVar9 + 0x38);
        *(float *)(in_ECX + 0x6edc) = *(float *)(iVar9 + 0x34) * 0.4;
        *(float *)(in_ECX + 0x6ee0) = fVar12 * 0.4;
        if (*(int *)(in_ECX + 0x6e74) != 0) {
          FUN_00408e00();
        }
        local_10c = *(float *)(param_1 + 0x340) - 9.0;
        goto LAB_00807d20;
      }
      break;
    case 4:
      iVar9 = FUN_00417270();
      if (iVar9 == 8) {
        FUN_00435ad0();
        FUN_004073d0();
        local_fc = (float *)0x3f400000;
        FUN_00a104e0();
        FUN_00420170();
        FUN_00417290();
        goto LAB_00808e0d;
      }
      FUN_00435dd0();
      local_fc = (float *)FUN_0040b430();
      if (local_fc != (float *)0x0) {
        FUN_00435dd0();
        FUN_0041e460();
        FUN_00452be0();
        iVar9 = FUN_0040a220();
        if ((iVar9 != 0) && (*(char *)(iVar9 + 0x2c) != '\0')) {
          local_fc = (float *)0x3f000000;
          FUN_004171d0();
          FUN_00a10480();
          FUN_00a10510();
          FUN_00a10420();
          FUN_00435dd0();
          FUN_00417210();
          FUN_00a102e0();
          FUN_007dd3b0();
          FUN_00435dd0();
          FUN_00417200();
          FUN_00a10570();
          FUN_00435dd0();
          cVar1 = FUN_00407420();
          if (cVar1 != '\0') {
            local_160 = local_160 ^ 0x80000000;
          }
          FUN_00435dd0();
          cVar1 = FUN_00407430();
          if (cVar1 != '\0') {
            local_15c = -local_15c;
          }
          FUN_004238f0();
          FUN_004073d0();
          local_fc = (float *)0x3e99999a;
          FUN_004171d0();
          FUN_00420170();
          FUN_00417290();
          FUN_00417310();
          FUN_00a10420();
          FUN_0067f310();
          FUN_00a10420();
          FUN_00a10420();
          goto LAB_00807b32;
        }
      }
      break;
    default:
      goto switchD_008072ae_caseD_5;
    case 7:
      cVar1 = FUN_00417480();
      if (cVar1 == '\0') break;
      FUN_00435dd0();
      local_fc = (float *)FUN_0040b1d0();
      if (local_fc == (float *)0x0) {
        uVar5 = FUN_00417270();
        switch(uVar5) {
        case 3:
        case 10:
          break;
        case 4:
          break;
        case 5:
        case 8:
          break;
        default:
          FUN_00435dd0();
          fVar12 = (float)(in_ECX + 0x6e40);
          local_108 = fVar12;
          cVar1 = FUN_00652a90();
          if (cVar1 == '\0') {
            FUN_00435ad0();
            uVar5 = FUN_00505b60();
            FUN_004071c0(uVar5);
            FUN_004072e0();
            fVar12 = local_108;
            FUN_004073d0();
            local_108 = fVar12;
          }
          else {
            FUN_00505b60();
            FUN_004073d0();
          }
          goto LAB_008087da;
        case 7:
        }
        local_108 = (float)(in_ECX + 0x6e40);
        FUN_00435ad0();
        uVar5 = FUN_00505b60();
        FUN_004071c0(uVar5);
        FUN_004072e0();
        fVar12 = local_108;
        FUN_004073d0();
LAB_008087da:
        iVar9 = FUN_00417270();
        if (((iVar9 == 2) || (iVar9 = FUN_00417270(), iVar9 == 10)) ||
           (iVar9 = FUN_00417270(), iVar9 == 7)) {
          pfVar2 = (float *)FUN_00417320();
          local_fc = (float *)(*pfVar2 * 0.35);
          FUN_00a104e0();
          FUN_00420170();
          local_108 = fVar12;
        }
        else {
          pfVar2 = (float *)FUN_00417320();
          local_fc = (float *)(*pfVar2 * 0.75);
          FUN_00a104e0();
          FUN_00420170();
        }
      }
      else {
        local_108 = (float)(in_ECX + 0x6e40);
        uVar5 = FUN_00505b60();
        FUN_004071c0(uVar5);
        FUN_004072e0();
        FUN_004073d0();
        FUN_00a10510();
        FUN_00417320();
        FUN_00a104e0();
        FUN_00420170();
      }
      FUN_00a0fe80();
      FUN_00417310();
      FUN_0067f2b0();
      FUN_00a10420();
      cVar1 = FUN_007e9240();
      if (cVar1 == '\0') {
        FUN_00417290();
        FUN_00417310();
        FUN_00a10420();
        piVar7 = (int *)FUN_007e9230();
        local_180[0] = *piVar7;
        local_180[1] = piVar7[1];
        local_14c = (float *)0x0;
        do {
          local_130 = (float *)((float)(int)local_14c / 19.0);
          iVar9 = FUN_00417270();
          if (iVar9 == 4) {
            pfVar2 = (float *)FUN_00417320();
            local_fc = (float *)(((float)local_130 * 0.7 + 0.3) * *pfVar2 * 0.75);
            FUN_00a104e0();
            FUN_00420170();
          }
          FUN_00a101c0();
          FUN_0067f310();
          FUN_00a10480();
          fVar10 = (float10)FUN_00a0fed0();
          local_15c = (float)fVar10;
          if (0.0 <= local_15c) {
            FUN_007dd3b0();
            FUN_00a101c0();
            FUN_0067f310();
            FUN_00a10420();
            FUN_0040a0d0();
          }
          local_14c = (float *)((int)local_14c + 1);
        } while ((int)local_14c < 0x14);
      }
      else {
        local_108 = (float)FUN_0097e6e0();
        iVar9 = FUN_0042f160();
        if (iVar9 != 0) {
          iVar9 = FUN_0042f160();
          local_15c = 1.4013e-45;
          local_fc = (float *)(iVar9 / 0x14);
          pfVar2 = (float *)FUN_0041cb80();
          uVar8 = 0;
          local_15c = *pfVar2;
          iVar9 = FUN_0042f160();
          if (iVar9 != 0) {
            do {
              FUN_0042f150();
              FUN_0067f310();
              FUN_00a10480();
              fVar10 = (float10)FUN_00a0fed0();
              local_fc = (float *)(float)fVar10;
              if (0.0 <= (float)local_fc) {
                FUN_007dd3b0();
                FUN_0042f150();
                FUN_0067f310();
                FUN_00a10420();
                FUN_0040a0d0();
              }
              uVar8 = uVar8 + (int)local_15c;
              uVar6 = FUN_0042f160();
            } while (uVar8 < uVar6);
          }
          FUN_0040c3a0();
          FUN_0067f310();
          FUN_00a10420();
          goto LAB_00807b32;
        }
      }
      break;
    case 9:
      iVar9 = FUN_00417270();
      if (iVar9 == 2) {
        FUN_00505b60();
        FUN_004238f0(0x3f800000);
        FUN_004072e0();
        FUN_004073d0();
        FUN_00420170();
        FUN_00417290();
        FUN_0067f310();
        FUN_00a10420();
        FUN_007e90f0();
        FUN_0067f0d0();
        fVar10 = (float10)FUN_007e9080();
        local_fc = (float *)(float)(fVar10 * (float10)3.0);
        FUN_00a104e0();
        FUN_00a10420();
        FUN_0040a0d0();
        goto LAB_00807b3d;
      }
      fVar10 = (float10)FUN_0081e250();
      local_fc = (float *)(float)fVar10;
      if (0.5 < (float)local_fc) {
        FUN_00435ad0();
        FUN_004073d0();
        local_fc = (float *)0x3dcccccd;
        goto LAB_0080ae36;
      }
    }
    goto switchD_00809dea_caseD_2;
  }
  if (iVar9 < 0x332) {
    if (iVar9 == 0x331) {
      if (*(int *)(param_1 + 0x2c) == 1) {
        FUN_00682ed0();
        FUN_00682f20();
        FUN_004071f0();
        *(float *)(in_ECX + 0x6edc) = DAT_00c3793c;
        *(float *)(in_ECX + 0x6ee0) = DAT_00c37940;
        local_110 = *(float *)(param_1 + 0x33c) + 0.0;
        local_10c = *(float *)(param_1 + 0x340) - 16.0;
        pfVar2 = (float *)FUN_0067f310();
        local_fc = (float *)(local_118 + *pfVar2);
        local_15c = local_114 + pfVar2[1];
        FUN_007e90f0();
        pfVar2 = (float *)FUN_0067f0d0();
        FUN_007e90f0();
        fVar12 = (float)((double)local_34 + (double)(&DAT_00bacb00)[-(local_34 >> 0x1f)]) *
                 2.3283062e-10;
        fVar12 = fVar12 + fVar12;
        local_11c = pfVar2[1] * fVar12 + local_15c;
        local_120 = fVar12 * *pfVar2 + (float)local_fc;
        goto LAB_00809a2f;
      }
    }
    else if (iVar9 < 0x108) {
      if (iVar9 == 0x107) {
        FUN_00435ad0();
        FUN_004073d0();
        local_fc = (float *)0x40000000;
LAB_0080968a:
        FUN_00a104e0();
        FUN_00420170();
        FUN_00417290();
        FUN_00a0fe90();
        FUN_00a10420();
        FUN_0067f310();
        FUN_00a10420();
        FUN_007e90f0();
        FUN_0067f0d0();
        fVar10 = (float10)FUN_007e9080();
        goto LAB_0080972b;
      }
      if (iVar9 == 0x21) {
        fVar10 = (float10)FUN_00417370();
        local_fc = (float *)(float)fVar10;
        if (1.0 < (float)local_fc) {
          fVar10 = (float10)FUN_00417370();
          local_fc = (float *)(float)fVar10;
          fVar10 = (float10)FUN_00417360();
          local_14c = (float *)0x3f800000;
          local_12c = (float *)(float)((float10)1 - (float10)(float)local_fc / fVar10);
          iVar9 = FUN_00417270();
          if ((((iVar9 == 3) || (iVar9 = FUN_00417270(), iVar9 == 0xd)) ||
              (iVar9 = FUN_00417270(), iVar9 == 2)) || (iVar9 = FUN_00417270(), iVar9 == 0xc)) {
            local_108 = (float)(in_ECX + 0x6e40);
LAB_00809546:
            FUN_00435ad0();
            FUN_004073d0();
          }
          else {
            fVar12 = (float)(in_ECX + 0x6e40);
            local_154 = 1.0 - (float)local_12c * 0.5;
            local_108 = fVar12;
            iVar9 = FUN_00417270();
            if (iVar9 == 1) goto LAB_00809546;
            iVar9 = FUN_00417270();
            if ((iVar9 == 4) || (iVar9 = FUN_00417270(), iVar9 != 0xb)) {
              FUN_00435ad0();
              FUN_004073d0();
              local_108 = fVar12;
            }
            else {
              FUN_00435ad0();
              FUN_004073d0();
              local_14c = (float *)0x3ecccccd;
              local_108 = fVar12;
            }
          }
          local_15c = 1.2 - (float)local_12c * 0.2;
          FUN_00a104e0();
          FUN_00a104e0();
          FUN_00420170();
          FUN_00417290();
          FUN_0067f310();
          FUN_00a10420();
          FUN_007e90f0();
          FUN_0067f0d0();
          fVar10 = (float10)FUN_007e9080();
          local_fc = (float *)(float)(fVar10 * (float10)3.0);
          FUN_00a104e0();
          FUN_00a10420();
          goto LAB_00807b32;
        }
      }
      else {
        if (iVar9 != 0x55) goto switchD_008072ae_caseD_5;
        iVar9 = FUN_0043ef20();
        if ((iVar9 == 0x33) || (cVar1 = FUN_004f88e0(), cVar1 != '\0')) {
          FUN_00435ad0();
          FUN_004073d0();
          local_fc = (float *)0x3e99999a;
          goto LAB_008092a3;
        }
      }
    }
    else if (iVar9 == 0x111) {
      iVar9 = FUN_00417270();
      if (iVar9 == 10) {
        FUN_00435ad0();
        FUN_004073d0();
        local_fc = (float *)0x3fc00000;
        goto LAB_0080968a;
      }
    }
    else {
      if (iVar9 != 0x328) goto switchD_008072ae_caseD_5;
      if (*(char *)(param_1 + 0x171) != '\0') {
        FUN_00682ed0();
        FUN_00682f20();
        FUN_004071f0();
        fVar12 = DAT_00c37940 * 0.8;
        *(float *)(in_ECX + 0x6edc) = DAT_00c3793c * 0.8;
        *(float *)(in_ECX + 0x6ee0) = fVar12;
        local_110 = *(float *)(param_1 + 0x33c) + 0.0;
        local_10c = *(float *)(param_1 + 0x340) - 16.0;
        pfVar2 = (float *)FUN_0067f310();
        local_11c = local_114 + pfVar2[1];
        local_120 = local_118 + *pfVar2;
        goto LAB_00807b32;
      }
    }
    goto switchD_00809dea_caseD_2;
  }
  switch(iVar9) {
  case 0x332:
    if (*(int *)(param_1 + 0x2c) == 2) {
      FUN_00682ed0();
      FUN_00682f20();
      local_48 = 0;
      local_40 = 0;
      FUN_004071f0();
      fVar12 = DAT_00c37940 * 0.6;
      *(float *)(in_ECX + 0x6edc) = DAT_00c3793c * 0.6;
      *(float *)(in_ECX + 0x6ee0) = fVar12;
      if (*(int *)(in_ECX + 0x6e74) != 0) {
        FUN_00408e00();
      }
      local_10c = *(float *)(param_1 + 0x340);
      local_110 = *(float *)(param_1 + 0x33c);
      pfVar2 = (float *)FUN_0067f310();
      local_fc = (float *)(local_118 + *pfVar2);
      local_15c = local_114 + pfVar2[1];
      FUN_007e90f0();
      pfVar2 = (float *)FUN_0067f0d0();
      FUN_007e90f0();
      fVar12 = (float)((double)local_34 + (double)(&DAT_00bacb00)[-(local_34 >> 0x1f)]) *
               2.3283062e-10 * 3.0;
      local_11c = fVar12 * pfVar2[1] + local_15c;
      local_120 = fVar12 * *pfVar2 + (float)local_fc;
LAB_00809c03:
      FUN_0040a0d0();
LAB_00809c21:
      if (*(int *)(local_f8 + 0x6e74) != 0) {
        FUN_00408e00();
      }
      goto LAB_00807b3d;
    }
    break;
  default:
switchD_008072ae_caseD_5:
    cVar1 = FUN_006ac530();
    if ((((cVar1 == '\0') || (uVar8 = FUN_00417420(), (uVar8 & 0x1000) == 0)) &&
        (cVar1 = FUN_00417220(), cVar1 == '\0')) &&
       (((cVar1 = FUN_00417220(), cVar1 == '\0' && (cVar1 = FUN_00417220(), cVar1 == '\0')) &&
        (cVar1 = FUN_00417220(), cVar1 == '\0')))) break;
    FUN_00435ad0();
    FUN_004073d0();
    FUN_00420170();
    FUN_00417290();
    FUN_00a0fe90();
    FUN_00a10420();
    FUN_0067f310();
    FUN_00a10420();
    FUN_007e90f0();
    FUN_0067f0d0();
    fVar10 = (float10)FUN_007e9080();
    fVar10 = fVar10 * (float10)3.0;
    goto LAB_0080972b;
  case 0x387:
    iVar9 = FUN_00417270();
    if (iVar9 == 0) {
      iVar9 = FUN_00447760();
      if (iVar9 == 0x71) {
LAB_0080b3a9:
        FUN_004238f0();
        FUN_004073d0();
        FUN_00420170();
        FUN_00417290();
      }
      else {
        iVar9 = FUN_00447760();
        if (iVar9 != 0x68) break;
        FUN_004238f0();
        FUN_004073d0();
        local_fc = (float *)0x3fc00000;
        FUN_00a104e0();
        FUN_00420170();
        FUN_00417290();
      }
      FUN_00a0fe90();
      FUN_00a10420();
      FUN_0067f310();
      FUN_00a10420();
      goto LAB_00807b32;
    }
    iVar9 = FUN_00417270();
    if (iVar9 == 1) {
      iVar9 = FUN_00447760();
      if (0x68 < iVar9) goto LAB_0080b3a9;
    }
    else {
      iVar9 = FUN_00417270();
      if (iVar9 == 0x14) {
        FUN_004238f0();
        FUN_004073d0();
        local_fc = (float *)0x3f19999a;
        FUN_00a104e0();
        FUN_00420170();
        FUN_0040a720();
        FUN_00417290();
        FUN_00a0fe90();
        FUN_00a10420();
        FUN_0067f310();
        goto LAB_0080a2e8;
      }
    }
    break;
  case 0x389:
    FUN_00435dd0();
    FUN_0041e460();
    local_12c = (float *)FUN_004073c0();
    if ((local_12c != (float *)0x0) && (fVar12 = 0.0, local_12c[7] != 0.0)) {
      local_14c = (float *)0x0;
      do {
        local_130 = *(float **)((int)local_12c[6] + (int)local_14c);
        FUN_00435dd0();
        FUN_0040b200();
        FUN_00407320();
        local_14._0_1_ = 1;
        cVar1 = FUN_004561b0();
        local_14 = (uint)local_14._1_3_ << 8;
        thunk_FUN_0040d040();
        if (cVar1 != '\0') {
          if (-1 < (int)fVar12) {
            FUN_00435dd0();
            FUN_0041e460();
            local_15c = (float)FUN_0040a220();
            if ((local_15c != 0.0) && (*(char *)((int)local_15c + 0x2c) != '\0')) {
              FUN_00a0fe90();
              local_fc = (float *)0x42c00000;
              FUN_00a105a0();
              FUN_00a0fe90();
              local_fc = (float *)0x42c00000;
              FUN_00a105a0();
              FUN_00a0fe90();
              local_fc = (float *)0x42c00000;
              FUN_00a105a0();
              FUN_00a0fe90();
              local_fc = (float *)0x42c00000;
              FUN_00a105a0();
              local_fc = (float *)((int)fVar12 * 0x10 + (int)local_12c[6]);
              FUN_00435dd0();
              FUN_00435dd0();
              FUN_0040b200();
              fVar12 = local_15c;
              FUN_00409cb0();
              if (*(float *)((int)fVar12 + 0x14) == 864.0) {
                local_14c = &local_110;
              }
              else {
                local_14c = &local_120;
                if (*(float *)((int)fVar12 + 0x10) < 576.0) {
                  local_14c = &local_178;
                }
              }
              FUN_00a10480();
              FUN_00a104e0();
              FUN_00a10420();
              FUN_00a10480();
              FUN_00a104e0();
              FUN_00a10420();
              FUN_004238f0();
              FUN_004073d0();
              local_fc = (float *)0x3f19999a;
              FUN_00a104e0();
              FUN_00420170();
              FUN_00417290();
              FUN_0067f310();
              FUN_00a10420();
              FUN_007e90f0();
              FUN_0067f0d0();
              fVar10 = (float10)FUN_007e9080();
              local_fc = (float *)(float)fVar10;
              FUN_00a104e0();
              local_15c = 0.75;
              FUN_00a104e0();
              goto LAB_00809757;
            }
          }
          break;
        }
        fVar12 = (float)((int)fVar12 + 1);
        local_14c = local_14c + 4;
      } while ((uint)fVar12 < (uint)local_12c[7]);
    }
    break;
  case 0x3c5:
    if (*(int *)(in_ECX + 0x1d18) == 0x2e) {
      FUN_00682ed0();
      FUN_00682f20();
      FUN_004071f0();
      fVar12 = DAT_00c37940 * 0.6;
      *(float *)(in_ECX + 0x6edc) = DAT_00c3793c * 0.6;
      *(float *)(in_ECX + 0x6ee0) = fVar12;
      if (*(int *)(in_ECX + 0x6e74) != 0) {
        FUN_00408e00();
      }
      local_10c = *(float *)(param_1 + 0x340) - 12.0;
      local_110 = *(float *)(param_1 + 0x33c) + 0.0;
      pfVar2 = (float *)FUN_0067f310();
      local_fc = (float *)(local_118 + *pfVar2);
      local_15c = local_114 + pfVar2[1];
      FUN_007e90f0();
      pfVar2 = (float *)FUN_0067f0d0();
      FUN_007e90f0();
      fVar12 = (float)((double)local_34 + (double)(&DAT_00bacb00)[-(local_34 >> 0x1f)]) *
               2.3283062e-10;
      fVar12 = fVar12 + fVar12;
      local_11c = pfVar2[1] * fVar12 + local_15c;
      local_120 = fVar12 * *pfVar2 + (float)local_fc;
      goto LAB_00809c03;
    }
    break;
  case 1000:
    switch(*(undefined4 *)(param_1 + 0x2c)) {
    case 1:
      iVar9 = *(int *)(DAT_00c71678 + 0x264f8) - *(int *)(param_1 + 0x328);
      if (iVar9 < 7) {
        local_fc = (float *)((float)iVar9 / 6.0);
        FUN_00682ed0();
        FUN_00682f20();
        local_a8 = 0.19607845;
        local_a4 = 0x3e48c8ca;
        local_a0 = 0x3e48c8ca;
        FUN_006831c0();
        FUN_004071c0();
        FUN_004071f0();
        local_fc = (float *)(in_ECX + 0x6e40);
        if (*(int *)(in_ECX + 0x6e74) != 0) {
          FUN_00408e00();
        }
        fVar12 = *(float *)(param_1 + 0xe8);
        *(float *)(in_ECX + 0x6edc) = *(float *)(param_1 + 0xe4) * 1.5;
        *(float *)(in_ECX + 0x6ee0) = fVar12 * 1.5;
        local_10c = *(float *)(param_1 + 0x340);
        local_110 = *(float *)(param_1 + 0x33c);
        pfVar2 = (float *)FUN_0067f310();
        local_11c = local_114 + pfVar2[1];
        local_120 = local_118 + *pfVar2;
        FUN_0040a0d0();
        FUN_0040a720();
      }
      break;
    case 10:
      FUN_00435dd0();
      FUN_00407410();
      FUN_00407270();
      FUN_00435ad0();
      FUN_004073d0();
      FUN_00420170();
      FUN_00417290();
      goto LAB_00808e0d;
    case 0x16:
    case 0x17:
      fVar10 = (float10)FUN_0081e250();
      fVar12 = (float)fVar10;
      local_fc = (float *)fVar12;
      if (0.5 < fVar12) {
        FUN_00417290();
        local_130 = (float *)FUN_00812c90();
        local_12c = (float *)(in_ECX + 0x7308);
        FUN_00557b00();
        FUN_004561a0();
        cVar1 = FUN_00557bb0();
        if (cVar1 != '\0') {
          pfVar2 = (float *)FUN_00417320();
          FUN_00417340();
          local_fc = (float *)(fVar12 * *pfVar2);
          FUN_00505b60();
          fVar10 = (float10)FUN_00407270();
          local_14c = (float *)(float)fVar10;
          iVar9 = FUN_006a9c10();
          if (iVar9 < 10) {
            FUN_006a9c10();
          }
          FUN_00435ad0();
          FUN_004073d0();
          local_fc = (float *)((float)local_fc * 0.02);
          local_15c = 0.5;
          FUN_0041cb70();
          FUN_00a104e0();
          FUN_00420170();
          FUN_00417290();
          FUN_0067f310();
          FUN_00a10420();
          FUN_0040a0d0();
          FUN_004e45c0();
        }
      }
      break;
    case 0x1e:
    case 0x99:
      iVar9 = *(int *)(param_1 + 0x3c8);
      if (((iVar9 == 0) ||
          ((((*(int *)(DAT_00c71678 + 0x26614) < 2 || (*(int *)(iVar9 + 0x28) != 1)) &&
            (0x3dd < *(int *)(iVar9 + 0x28) - 10U)) || (cVar1 = FUN_006d8e10(), cVar1 != '\0')))) &&
         ((iVar9 = FUN_0040a220(), iVar9 != 0 && (*(char *)(iVar9 + 0x2c) != '\0')))) {
        FUN_00682ed0();
        FUN_00682f20();
        FUN_004071f0();
        fVar12 = *(float *)(param_1 + 0xe8);
        *(float *)(in_ECX + 0x6edc) = *(float *)(param_1 + 0xe4) * 0.5;
        *(float *)(in_ECX + 0x6ee0) = fVar12 * 0.5;
        if (*(int *)(in_ECX + 0x6e74) != 0) {
          FUN_00408e00();
        }
        iVar9 = FUN_0040b220();
        *(undefined4 *)(iVar9 + 0x78) = DAT_00c35b58;
        *(undefined4 *)(iVar9 + 0x7c) = DAT_00c35b5c;
        *(undefined4 *)(iVar9 + 0x80) = DAT_00c35b60;
        *(undefined4 *)(iVar9 + 0x84) = DAT_00c35b64;
        *(undefined4 *)(iVar9 + 0x88) = DAT_00c35b68;
        local_10c = *(float *)(param_1 + 0x340);
        local_110 = *(float *)(param_1 + 0x33c);
        pfVar2 = (float *)FUN_0067f310();
        local_11c = local_114 + pfVar2[1];
        local_120 = local_118 + *pfVar2;
        FUN_0040a0d0();
        iVar9 = FUN_0040b220();
        *(undefined4 *)(iVar9 + 0x78) = DAT_00c354ac;
        *(undefined4 *)(iVar9 + 0x7c) = DAT_00c354b0;
        *(undefined4 *)(iVar9 + 0x80) = DAT_00c354b4;
        *(undefined4 *)(iVar9 + 0x84) = DAT_00c354b8;
        *(undefined4 *)(iVar9 + 0x88) = DAT_00c354bc;
        goto LAB_00809c21;
      }
      break;
    case 0x27:
      iVar9 = FUN_0042a260();
      if (iVar9 == 0) {
        FUN_00435dd0();
        FUN_0041e460();
        iVar9 = FUN_0040a220();
        if (iVar9 == 0) break;
        fVar10 = (float10)FUN_00407270();
        local_fc = (float *)(float)fVar10;
        fVar10 = (float10)FUN_00407260();
        local_15c = (float)fVar10;
        FUN_00407250();
        FUN_00407240();
        FUN_00435ad0();
        FUN_004073d0();
        local_fc = (float *)0x3fc00000;
LAB_008092a3:
        FUN_00a104e0();
        FUN_00420170();
        goto LAB_008092c5;
      }
      break;
    case 0x33:
    case 0x34:
      FUN_00435ad0();
      FUN_004073d0();
      FUN_00420170();
      FUN_00417290();
LAB_00808e0d:
      FUN_00a0fe90();
      FUN_00a10420();
      FUN_0067f310();
      FUN_00a10420();
      FUN_007e90f0();
      FUN_0067f0d0();
      fVar10 = (float10)FUN_007e9080();
      fVar10 = fVar10 + fVar10;
LAB_0080972b:
      local_fc = (float *)(float)fVar10;
      FUN_00a104e0();
LAB_00809757:
      FUN_00a10420();
      FUN_0040a0d0();
      goto LAB_00807b3d;
    case 0x41:
      FUN_004e47a0();
      FUN_004071c0();
      FUN_00417320();
      FUN_00407280();
      goto LAB_0080a338;
    case 0x46:
      local_fc = (float *)0x3f800000;
      FUN_00417470();
      FUN_00435ad0();
      uVar5 = FUN_00505b60();
      FUN_004071c0(uVar5);
      FUN_004072e0();
      FUN_004073d0();
      local_fc = (float *)0x3e99999a;
LAB_0080a5c3:
      FUN_00a104e0();
      FUN_00420170();
LAB_008092c5:
      FUN_00417290();
      FUN_0067f310();
      FUN_00a10420();
      goto LAB_00807b32;
    case 0x47:
    case 0x6e:
      cVar1 = FUN_00417480();
      if (cVar1 != '\0') {
        local_fc = (float *)(in_ECX + 0x6e40);
        FUN_0040a720();
        FUN_00435ad0();
        uVar5 = FUN_00505b60();
        FUN_004071c0(uVar5);
        FUN_004072e0();
        FUN_004073d0();
        FUN_00435dd0();
        FUN_0041e460();
        iVar9 = FUN_0040a220();
        if (iVar9 == 0) {
          local_15c = 1.0;
        }
        else {
          local_15c = *(float *)(iVar9 + 0x18);
        }
        FUN_00417320();
        FUN_00a104e0();
        FUN_00a104e0();
        FUN_00420170();
        FUN_00417290();
        FUN_00417310();
        FUN_00a10420();
        goto LAB_0080aace;
      }
      break;
    case 0x5d:
      FUN_00435dd0();
      FUN_0041e460();
      iVar9 = FUN_0040a220();
      if (iVar9 != 0) {
        fVar10 = (float10)FUN_004072b0();
        local_fc = (float *)(float)(fVar10 + (float10)1.0);
        FUN_004238f0();
        uVar5 = FUN_00505b60();
        FUN_004071c0(uVar5);
        FUN_004072e0();
        FUN_004073d0();
        FUN_00417320();
        local_fc = (float *)0x40800000;
        goto LAB_0080a5c3;
      }
      break;
    case 0x68:
      FUN_00505b60();
LAB_0080a338:
      FUN_004073d0();
      local_fc = (float *)0x3f000000;
      FUN_00a104e0();
      FUN_00417320();
      FUN_00a104e0();
      FUN_00420170();
      FUN_00417290();
      FUN_00417310();
      FUN_00a10420();
LAB_0080a3bc:
      FUN_0067f310();
      FUN_00a10420();
      goto LAB_00807b32;
    case 0x6f:
      iVar9 = FUN_00417280();
      if (iVar9 != 1) break;
      FUN_00435dd0();
      FUN_0040a7c0();
      local_fc = pfVar2;
      FUN_00435dd0();
      FUN_0041e460();
      iVar9 = FUN_00440e30();
      local_fc = (float *)(1.0 - (float)local_fc / (float)iVar9);
      FUN_00a0f690();
      FUN_00435dd0();
      FUN_00407410();
      FUN_004e46d0();
      FUN_004238f0();
      FUN_004073d0();
      FUN_00435dd0();
      FUN_00417200();
      local_fc = (float *)0x3f000000;
      FUN_00a104e0();
      FUN_00420170();
      FUN_00417290();
      FUN_00417310();
      FUN_00a10420();
      goto LAB_0080a3bc;
    case 0x70:
      FUN_00435dd0();
      FUN_0041e460();
      FUN_0040a220();
      fVar10 = (float10)FUN_00407270();
      local_fc = (float *)(float)(fVar10 * (float10)6.4);
      FUN_004238f0();
      FUN_004073d0();
      FUN_00417320();
      FUN_00420170();
      FUN_00417290();
      FUN_00417310();
      FUN_00a10420();
      FUN_0067f310();
      FUN_00a10420();
      FUN_007e90f0();
      FUN_0067f0d0();
      fVar10 = (float10)FUN_007e9080();
      local_fc = (float *)(float)(fVar10 + fVar10);
      FUN_00a104e0();
      goto LAB_00809757;
    case 0x71:
      FUN_0040a720();
      FUN_00435ad0();
      uVar5 = FUN_00505b60();
      FUN_004071c0(uVar5);
      FUN_004072e0();
      FUN_004073d0();
      FUN_00417320();
      FUN_00a104e0();
      FUN_00420170();
      FUN_00417290();
      FUN_00417310();
      FUN_00a10420();
LAB_0080aace:
      FUN_0067f310();
      FUN_00a10420();
      FUN_0040a0d0();
      FUN_0040a720();
      break;
    case 0x73:
      fVar10 = (float10)FUN_0081e250();
      local_fc = (float *)(float)fVar10;
      if (0.5 < (float)local_fc) {
        fVar10 = (float10)FUN_0081e250();
        local_fc = (float *)(float)(fVar10 - (float10)0.5);
        FUN_00435ad0();
        FUN_004073d0();
        local_fc = (float *)0x40800000;
LAB_0080ae36:
        FUN_00a104e0();
        FUN_00420170();
        FUN_00417290();
        FUN_00417310();
        FUN_00a10420();
        goto LAB_0080a3bc;
      }
      break;
    case 0x79:
      cVar1 = FUN_00417480();
      if (cVar1 != '\0') {
        fVar10 = (float10)FUN_004d7770();
        local_15c = (float)fVar10;
        FUN_00435dd0();
        FUN_00417290();
        FUN_00417310();
        FUN_00a10420();
        FUN_0067f310();
        FUN_00a10420();
        FUN_007e90f0();
        FUN_0067f0d0();
        fVar10 = (float10)FUN_007e9080();
        local_fc = (float *)(float)fVar10;
        FUN_00a104e0();
        FUN_00a104e0();
        FUN_00a10420();
        goto LAB_00807b32;
      }
      break;
    case 0x7e:
      cVar1 = FUN_00417480();
      if (cVar1 != '\0') {
        local_fc = (float *)(in_ECX + 0x6e40);
        FUN_0040a720();
        FUN_00435ad0();
        uVar5 = FUN_00505b60();
        FUN_004071c0(uVar5);
        FUN_004072e0();
        FUN_004073d0();
        FUN_00435dd0();
        local_14c = (float *)FUN_0041e460();
        cVar1 = FUN_004073b0();
        if (cVar1 == '\0') {
          FUN_00407370();
          local_fc = pfVar2;
          iVar9 = FUN_00440e30();
          local_15c = 1.0 - (float)local_fc / (float)iVar9;
        }
        else {
          local_15c = 1.0;
        }
        FUN_00417320();
        FUN_00a104e0();
        local_fc = (float *)0x3e4ccccd;
        FUN_00a104e0();
        FUN_00a104e0();
        FUN_00420170();
        FUN_00417290();
        FUN_00417310();
        FUN_00a10420();
LAB_0080a2c7:
        FUN_0067f310();
LAB_0080a2e8:
        FUN_00a10420();
        FUN_0040a0d0();
        FUN_0040a720();
      }
      break;
    case 0x8d:
      FUN_00417290();
      local_130 = (float *)FUN_00812c90();
      local_12c = (float *)(in_ECX + 0x7308);
      FUN_00557b00();
      FUN_004561a0();
      cVar1 = FUN_00557bb0();
      if (cVar1 != '\0') {
        FUN_00505b60();
        fVar10 = (float10)FUN_00407270();
        local_14c = (float *)(float)fVar10;
        iVar9 = FUN_006a9c10();
        if (iVar9 < 10) {
          iVar9 = FUN_006a9c10();
          local_14c = (float *)(((float)iVar9 / 10.0) * (float)local_14c);
        }
        FUN_00435dd0();
        FUN_00407410();
        FUN_004073d0();
        FUN_00407410();
        FUN_00407280();
        FUN_00435dd0();
        FUN_00417200();
        local_fc = (float *)0x3f4ccccd;
        FUN_00a104e0();
        FUN_00420170();
        FUN_00417290();
        FUN_00417310();
        FUN_00a10420();
        FUN_0067f310();
        FUN_00a10420();
        FUN_0040a0d0();
        FUN_004e45c0();
      }
      break;
    case 0xaf:
      iVar9 = FUN_004b7080();
      if (iVar9 == 0) {
        FUN_00417290();
        FUN_00417310();
      }
      else {
        FUN_004b7080();
        FUN_00417290();
        FUN_004b7080();
        FUN_00417310();
      }
      pfVar2 = (float *)FUN_00a10420();
      local_110 = *pfVar2;
      local_10c = pfVar2[1];
      FUN_00435dd0();
      FUN_00407410();
      FUN_004073d0();
      FUN_00435dd0();
      FUN_00417200();
      local_fc = (float *)0x3f19999a;
      FUN_00a104e0();
      FUN_00420170();
      FUN_0067f310();
      FUN_00a10420();
LAB_00807b32:
      FUN_0040a0d0();
      break;
    case 0xb1:
      iVar9 = FUN_00417280();
      if ((iVar9 == 0) && (cVar1 = FUN_00417480(), cVar1 != '\0')) {
        FUN_00435dd0();
        FUN_0041e460();
        local_fc = (float *)FUN_00440e30();
        FUN_00435dd0();
        iVar9 = FUN_0040a780();
        if ((int)local_fc - iVar9 < 7) {
          local_fc = (float *)((float)((int)local_fc - iVar9) / 6.0);
          FUN_00505b60();
          FUN_00435ad0(1.0 - (float)local_fc * (float)local_fc,0x32,0x32,0x32);
          FUN_004072e0();
          FUN_004073d0();
          FUN_00417320();
          FUN_0040a720();
          FUN_00417320();
          local_fc = (float *)0x3fc00000;
          FUN_00a104e0();
          FUN_00420170();
          FUN_00417290();
          goto LAB_0080a2c7;
        }
      }
    }
  }
switchD_00809dea_caseD_2:
LAB_00807b3d:
  cVar1 = FUN_006ac530();
  if (((cVar1 != '\0') && (cVar1 = FUN_004567d0(), cVar1 != '\0')) &&
     (cVar1 = FUN_006d8e10(), cVar1 != '\0')) {
    FUN_00435ad0();
    FUN_004073d0();
    FUN_00420170();
    FUN_0040a720();
    FUN_00417290();
    FUN_00a0fe90();
    FUN_00a10420();
    FUN_0067f310();
    FUN_00a10420();
    FUN_0040a0d0();
    FUN_0040a720();
  }
  DAT_00c7977e = 0;
  guard_check_icall();
  ExceptionList = local_1c;
  return;
}

