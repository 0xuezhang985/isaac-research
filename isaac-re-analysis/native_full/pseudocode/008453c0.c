/* Static decompiler output; not original source. Address 0x008453c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_008453c0(float param_1,float *param_2,int param_3,float param_4,float param_5)

{
  int *piVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined *puVar6;
  undefined4 *puVar7;
  float *pfVar8;
  uint uVar9;
  byte bVar10;
  int *in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_ECX_02;
  undefined4 extraout_ECX_03;
  int extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined1 *extraout_EDX;
  float *pfVar11;
  char *pcVar12;
  bool bVar13;
  float fVar14;
  undefined1 *puVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined8 uVar20;
  double dVar21;
  undefined4 local_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 local_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 local_1c4;
  undefined4 local_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 local_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 local_1a0;
  float local_19c;
  float local_198 [4];
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  float local_124;
  float local_120;
  int local_11c;
  float local_118;
  float local_114;
  undefined1 *local_110;
  undefined1 *local_10c;
  float local_108;
  float local_104;
  int local_100;
  int local_fc;
  float *local_f8;
  int local_f4;
  undefined4 local_f0;
  undefined4 uStack_ec;
  float fStack_e8;
  float fStack_e4;
  undefined4 local_e0;
  int local_dc;
  float local_d8;
  undefined1 *local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  undefined1 *local_c4;
  float local_c0;
  undefined1 *local_bc;
  float local_b8;
  float *local_b4;
  float local_b0;
  float local_ac;
  float *local_a8;
  int local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  int local_88;
  int *local_84;
  char local_7d;
  float local_7c;
  undefined1 *local_78;
  float local_74;
  char local_6d;
  undefined4 local_6c;
  undefined4 uStack_68;
  float fStack_64;
  float fStack_60;
  float local_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float local_4c;
  float local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  float fStack_38;
  float fStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  iVar5 = *in_ECX;
  local_90 = param_1;
  local_b4 = param_2;
  if (iVar5 == 0) {
    return;
  }
  if (*(char *)(iVar5 + 0x20a9) != '\0') {
    return;
  }
  local_88 = iVar5;
  local_84 = in_ECX;
  if ((((*(int *)(DAT_00c7169c + 0x4b3d8) == *(int *)(DAT_00c7169c + 0x4b3dc)) ||
       (iVar4 = FUN_009a84c0(), iVar4 != 1)) || ((short)local_84[2] == 0)) ||
     (local_7d = '\x01', (short)local_84[2] == 4)) {
    local_7d = '\0';
  }
  if (3 < (uint)param_1) goto LAB_00846e5f;
  iVar4 = 0x388c;
  puVar15 = *(undefined1 **)(((int)param_1 + 0xac) * 0x20 + iVar5);
  if (local_7d == '\0') {
    iVar4 = 0x3778;
  }
  local_a8 = (float *)(local_84[1] + iVar4);
  local_c4 = puVar15;
  if (puVar15 == (undefined1 *)0x0) goto LAB_00846e5f;
  local_11c = FUN_0072fd10();
  local_8c = *(float *)((int)local_90 * 0x20 + 0x1588 + iVar5);
  local_9c = *(float *)((int)local_90 * 0x20 + 0x158c + iVar5);
  local_a0 = (float)FUN_00791320();
  local_f4 = *(int *)((int)local_90 * 0x20 + 0x1590 + iVar5);
  if (*(int *)(iVar5 + 0x13c0) == 0x12) {
    local_100 = *(int *)(iVar5 + 0x1da8);
LAB_00845502:
    local_fc = 0;
  }
  else {
    local_100 = 0;
    if (*(int *)(iVar5 + 0x13c0) != 0x24) goto LAB_00845502;
    local_fc = *(int *)(iVar5 + 0x1dac);
  }
  local_dc = (int)local_90 * 0x20;
  local_19c = *(float *)(local_dc + 0x1598 + iVar5);
  uVar20 = FUN_007308d0();
  local_d8 = (float)uVar20;
  if ((*(int *)(DAT_00c71678 + 0x26584) == 0x2c) && (puVar15 == (undefined1 *)0x244)) {
    local_a0 = *(float *)((int)((ulonglong)uVar20 >> 0x20) + 0x159c + iVar5);
    iVar5 = FUN_00930ae0();
    local_9c = 0.0;
    local_f4 = 0;
    local_d8 = 2.8026e-45;
    local_8c = 0.0;
    if (0 < (int)local_a0 - iVar5) {
      local_8c = (float)((int)local_a0 - iVar5);
    }
  }
  local_a4 = (int)local_90 * 7;
  local_ac = *local_b4;
  local_7c = local_b4[1];
  if (1 < *(int *)(DAT_00c71678 + 0x26614)) {
    local_ac = local_ac - 12.0;
  }
  local_110 = &DAT_42000000;
  local_10c = &DAT_42000000;
  if (local_90 == 1.4013e-45) {
    local_d0 = 0.5;
  }
  else {
    local_d0 = 1.0;
  }
  local_d0 = local_d0 * param_4;
  local_b0 = 3.0;
  if ((local_84[(int)local_90 * 7 + 0x66] == 0) && (local_84[(int)local_90 * 7 + 0x68] == 0)) {
    local_d4 = local_c4;
    local_f8 = local_a8;
    pfVar8 = local_a8;
    if (local_84[(int)local_90 * 7 + 100] < 0) goto LAB_008456d5;
    goto LAB_008465f5;
  }
LAB_008456d5:
  local_c8 = *(float *)(DAT_00c71678 + 0x2650c);
  local_cc = *(float *)(DAT_00c71678 + 0x26510);
  puVar6 = &DAT_00c79118;
  if ((DAT_00c7911c & 1) == 0) {
    puVar6 = DAT_00c379b8;
  }
  local_78 = DAT_00c7b640;
  local_b4 = (float *)DAT_00c7b644;
  local_74 = DAT_00c7b644;
  DAT_00c379b8 = puVar6;
  FUN_00a11080();
  FUN_00a11080();
  FUN_00a0f550();
  FUN_00a10c00();
  local_bc = (undefined1 *)0x0;
  local_c0 = -7.0;
  if ((int)local_a0 < 1) {
LAB_008457b5:
    local_6d = '\0';
  }
  else {
    iVar5 = FUN_00791380();
    iVar4 = FUN_007910f0();
    if ((iVar4 < iVar5) || (local_6d = '\x01', param_5 < 1.0)) goto LAB_008457b5;
  }
  if ((int)local_c4 < 0x281) {
    if (local_c4 == (undefined1 *)0x280) {
      iVar5 = *(int *)(local_88 + 0x1dd0);
      if (0x14 < iVar5) {
        iVar5 = 0x14;
      }
      iVar4 = *(int *)(local_88 + 0x13dc);
      local_78 = (undefined1 *)((float)iVar5 * 32.0);
      if (iVar4 == 0) {
        if (*(int *)(local_88 + 0x13e0) != 0) {
          iVar4 = *(int *)(local_88 + 0x13e0);
          goto LAB_0084599d;
        }
      }
      else {
LAB_0084599d:
        if (*(int *)(iVar4 + 0x30) == 0xc) {
          local_74 = (float)local_b4 + 32.0;
        }
      }
      local_bc = &DAT_bf800000;
      local_c0 = -8.0;
      goto LAB_00845b82;
    }
    switch(local_c4) {
    case (undefined1 *)0x122:
      local_b4 = (float *)((float)*(int *)(local_88 + 0x1354) * 0.5);
      dVar21 = ceil((double)(float)local_b4);
      local_b4 = (float *)(float)dVar21;
      iVar4 = (int)dVar21;
      if (10 < iVar4) {
        iVar4 = 10;
      }
      break;
    default:
      goto switchD_008457ef_caseD_123;
    case (undefined1 *)0x1a6:
      iVar5 = 3 - *(int *)(local_dc + 0x159c + local_88);
      iVar4 = 7;
      if (iVar5 < 7) {
        iVar4 = iVar5;
      }
      iVar5 = 0;
      if (0 < iVar4) {
        iVar5 = iVar4;
      }
      goto LAB_00845919;
    case (undefined1 *)0x1b2:
      iVar5 = *(int *)(local_88 + 0x1358);
      if (0x14 < iVar5) {
        iVar5 = 0x14;
      }
      iVar4 = iVar5 % 0xb;
      local_74 = (float)(iVar5 / 0xb) * 32.0;
      break;
    case (undefined1 *)0x1e9:
      iVar5 = (int)*(short *)(local_dc + 0x159e + local_88);
LAB_00845919:
      local_78 = (undefined1 *)((float)iVar5 * 32.0);
      goto LAB_00845b82;
    case (undefined1 *)0x20b:
      if (*(int *)(local_88 + 0x1d7c) != *(int *)(local_88 + 0x1d80)) {
        local_78 = &DAT_42000000;
      }
      goto LAB_00845b82;
    }
    local_78 = (undefined1 *)((float)iVar4 * 32.0);
    local_bc = (undefined1 *)0xc0a00000;
    local_c0 = -10.0;
  }
  else {
    switch(local_c4) {
    case (undefined1 *)0x2ad:
      local_bc = &DAT_bf800000;
      iVar5 = *(int *)(local_dc + 0x159c + local_88);
      if (0xc < iVar5) {
        iVar5 = 0xc;
      }
      local_78 = (undefined1 *)((float)iVar5 * 32.0);
      local_c0 = -8.0;
      break;
    case (undefined1 *)0x2c6:
      if (local_90 == 2.8026e-45) goto switchD_008457ef_caseD_123;
      bVar13 = *(char *)(local_88 + 0x1f44) != '\0';
      bVar10 = bVar13 + 1;
      if (*(char *)(local_88 + 0x1f45) == '\0') {
        bVar10 = bVar13;
      }
      bVar2 = bVar10 + 1;
      if (*(char *)(local_88 + 0x1f46) == '\0') {
        bVar2 = bVar10;
      }
      bVar10 = bVar2 + 1;
      if (*(char *)(local_88 + 0x1f47) == '\0') {
        bVar10 = bVar2;
      }
      bVar2 = bVar10 + 1;
      if (*(char *)(local_88 + 0x1f48) == '\0') {
        bVar2 = bVar10;
      }
      bVar10 = bVar2 + 1;
      if (*(char *)(local_88 + 0x1f49) == '\0') {
        bVar10 = bVar2;
      }
      bVar2 = bVar10 + 1;
      if (*(char *)(local_88 + 0x1f4a) == '\0') {
        bVar2 = bVar10;
      }
      bVar10 = bVar2 + 1;
      if (*(char *)(local_88 + 0x1f4b) == '\0') {
        bVar10 = bVar2;
      }
      local_6d = bVar10 == 8;
      local_78 = (undefined1 *)((float)bVar10 * 32.0);
      break;
    case (undefined1 *)0x2c7:
      if (*(int *)(local_88 + 0x13c0) == 0x26) {
        local_78 = &DAT_42000000;
      }
      else {
        local_78 = (undefined1 *)0x0;
      }
      break;
    case (undefined1 *)0x2cb:
      if (*(int *)(local_dc + 0x159c + local_88) != 0) {
        fVar16 = local_d0 * DAT_00c37940;
        iVar5 = local_84[1];
        *(float *)(iVar5 + 0x58b4) = local_d0 * DAT_00c3793c;
        *(float *)(iVar5 + 0x58b8) = fVar16;
        FUN_0040a6e0("IdleSmall",*(undefined4 *)(local_dc + 0x159c + local_88));
        piVar1 = local_84;
        local_108 = local_d0 * 16.0 + local_ac;
        local_104 = local_d0 * 21.0 + local_7c;
        FUN_0040a140(1,&local_108,&DAT_00c7b640,&DAT_00c7b640);
        iVar5 = piVar1[1];
        *(float *)(iVar5 + 0x58b4) = DAT_00c3793c;
        *(float *)(iVar5 + 0x58b8) = DAT_00c37940;
      }
    default:
switchD_008457ef_caseD_123:
      break;
    case (undefined1 *)0x2d0:
      iVar4 = local_100 + local_fc + (int)local_9c + (int)local_8c;
      iVar5 = 0xc;
      if (iVar4 < 0xc) {
        iVar5 = iVar4;
      }
      iVar5 = iVar5 + 1;
      goto LAB_00845919;
    }
  }
LAB_00845b82:
  puVar15 = &DAT_42000000;
  if (local_84[local_a4 + 0x68] != 0) {
    local_ac = local_ac + 0.0;
    local_7c = local_7c + 3.0;
  }
  puVar7 = (undefined4 *)FUN_00a11160(&local_78,&local_110,local_a4);
  local_1c0 = *puVar7;
  uStack_1bc = puVar7[1];
  uStack_1b8 = puVar7[2];
  uStack_1b4 = puVar7[3];
  local_1b0 = puVar7[4];
  uStack_1ac = puVar7[5];
  uStack_1a8 = puVar7[6];
  uStack_1a4 = puVar7[7];
  local_1a0 = puVar7[8];
  puVar7 = (undefined4 *)FUN_00a11160(&DAT_00c7b640,&local_110,extraout_ECX);
  local_1e4 = *puVar7;
  uStack_1e0 = puVar7[1];
  uStack_1dc = puVar7[2];
  uStack_1d8 = puVar7[3];
  local_1d4 = puVar7[4];
  uStack_1d0 = puVar7[5];
  uStack_1cc = puVar7[6];
  uStack_1c8 = puVar7[7];
  local_1c4 = puVar7[8];
  local_5c = 0.0;
  fStack_58 = 0.0;
  fStack_54 = 0.0;
  fStack_50 = 0.0;
  local_6c = 0;
  fStack_60 = param_5 * 0.3;
  uStack_68 = 0;
  fStack_64 = 0.0;
  local_4c = 0.0;
  local_48 = 0.0;
  local_44 = 0;
  FUN_00a0f550();
  local_118 = local_d0 * (float)puVar15;
  uVar20 = CONCAT44(extraout_ECX_00,&local_108);
  local_b8 = local_d0 + local_d0 + local_ac + local_c8;
  local_b4 = (float *)(local_7c + local_d0 + local_d0 + local_cc);
  local_108 = local_118;
  local_104 = local_118;
  pfVar8 = (float *)FUN_00a10e70(&local_b8,&local_108,extraout_ECX_00);
  iVar5 = local_a4;
  pfVar11 = local_198;
  for (iVar4 = 0x1c; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pfVar11 = *pfVar8;
    pfVar8 = pfVar8 + 1;
    pfVar11 = pfVar11 + 1;
  }
  piVar1 = local_84 + iVar5 + 0x68;
  if (local_84[iVar5 + 0x68] != 0) {
    FUN_0040c550(piVar1);
    FUN_00683060(1,uVar20);
    local_e0 = 0;
    local_f0 = local_6c;
    uStack_ec = uStack_68;
    fStack_e8 = fStack_64;
    fStack_e4 = fStack_60;
    (**(code **)(*(int *)*piVar1 + 0x14))(&local_1e4,local_198,&local_f0);
    local_198[0] = (float)local_bc + local_198[0];
    local_198[1] = local_c0 + local_198[1];
    local_198[2] = (float)local_bc + local_198[2];
    local_198[3] = local_c0 + local_198[3];
    local_188 = (float)local_bc + local_188;
    local_184 = local_c0 + local_184;
    local_180 = (float)local_bc + local_180;
    local_17c = local_c0 + local_17c;
  }
  FUN_008452f0(&local_1c0,local_198,&local_6c);
  pfVar8 = local_a8;
  local_d4 = local_c4;
  local_b4 = local_a8;
  local_f8 = local_a8;
  iVar5 = extraout_ECX_01;
  if (local_6d != '\0') {
    FUN_00a11210();
    local_6d = '\x01';
    if ((extraout_EDX == (undefined1 *)0x2ad) || (extraout_EDX == (undefined1 *)0x1a6)) {
      fStack_64 = fStack_64 + 0.0;
      fStack_60 = fStack_60 + 32.0;
      local_5c = local_5c + 0.0;
      fStack_58 = fStack_58 + 32.0;
      fStack_54 = fStack_54 + 0.0;
      fStack_50 = fStack_50 + 32.0;
      local_4c = local_4c + 0.0;
      local_48 = local_48 + 32.0;
    }
    else if (extraout_EDX == (undefined1 *)0x2d0) {
      fVar16 = -fStack_64;
      fStack_64 = fVar16 + fStack_64;
      fStack_60 = fStack_60 + 0.0;
      local_5c = local_5c + fVar16;
      fStack_58 = fStack_58 + 0.0;
      fStack_54 = fStack_54 + fVar16;
      fStack_50 = fStack_50 + 0.0;
      local_4c = local_4c + fVar16;
      local_48 = local_48 + 0.0;
    }
    else if ((extraout_EDX == (undefined1 *)0x160) || (extraout_EDX == (undefined1 *)0x1da)) {
      fStack_64 = fStack_64 + 32.0;
      fStack_60 = fStack_60 + 0.0;
      local_5c = local_5c + 32.0;
      fStack_58 = fStack_58 + 0.0;
      fStack_54 = fStack_54 + 32.0;
      fStack_50 = fStack_50 + 0.0;
      local_4c = local_4c + 32.0;
      local_48 = local_48 + 0.0;
    }
    else if (extraout_EDX == (undefined1 *)0x146) {
      local_6d = '\0';
    }
    local_a8 = (float *)&DAT_bf800000;
    local_b4 = pfVar8;
    local_f8 = pfVar8;
    iVar5 = extraout_ECX_02;
    local_d4 = extraout_EDX;
    do {
      fVar16 = ABS((float)local_a8);
      local_c4 = &DAT_bf800000;
      local_114 = fVar16;
      do {
        puVar15 = local_c4;
        if (fVar16 != ABS((float)local_c4)) {
          local_40 = 0;
          local_30 = 0;
          uStack_2c = 0;
          uStack_28 = 0;
          uStack_24 = 0;
          uStack_3c = 0;
          fStack_38 = 0.0;
          fStack_34 = param_5;
          local_20 = 0x3f800000;
          local_1c = 0x3f800000;
          local_18 = 0x3f800000;
          pfVar8 = local_a8;
          FUN_00a0f550();
          local_124 = local_118;
          local_120 = local_118;
          uVar20 = CONCAT44(extraout_ECX_03,&local_124);
          local_98 = (local_ac - (float)pfVar8 * local_d0) + local_c8;
          local_94 = (local_7c - (float)puVar15 * local_d0) + local_cc;
          pfVar8 = (float *)FUN_00a10e70(&local_98,&local_124,extraout_ECX_03);
          pfVar11 = local_198;
          for (iVar5 = 0x1c; iVar5 != 0; iVar5 = iVar5 + -1) {
            *pfVar11 = *pfVar8;
            pfVar8 = pfVar8 + 1;
            pfVar11 = pfVar11 + 1;
          }
          piVar1 = local_84 + local_a4 + 0x68;
          if (local_84[local_a4 + 0x68] != 0) {
            FUN_0040c550(piVar1);
            FUN_00683060(1,uVar20);
            local_e0 = 0;
            local_f0 = local_40;
            uStack_ec = uStack_3c;
            fStack_e8 = fStack_38;
            fStack_e4 = fStack_34;
            (**(code **)(*(int *)*piVar1 + 0x14))(&local_1e4,local_198);
            local_198[0] = (float)local_bc + local_198[0];
            local_198[1] = local_c0 + local_198[1];
            local_198[2] = (float)local_bc + local_198[2];
            local_198[3] = local_c0 + local_198[3];
            local_188 = (float)local_bc + local_188;
            local_184 = local_c0 + local_184;
            local_180 = (float)local_bc + local_180;
            local_17c = local_c0 + local_17c;
            puVar15 = local_c4;
          }
          iVar5 = local_a4;
          fVar16 = local_114;
          if (local_6d != '\0') {
            FUN_008452f0(&fStack_64,local_198,&local_40);
            iVar5 = extraout_ECX_04;
            fVar16 = local_114;
            puVar15 = local_c4;
          }
        }
        local_c4 = (undefined1 *)((float)puVar15 + 1.0);
      } while ((float)local_c4 <= 1.0);
      local_a8 = (float *)((float)local_a8 + 1.0);
    } while ((float)local_a8 <= 1.0);
  }
  if ((local_d4 == (undefined1 *)0x146) || (local_d4 == (undefined1 *)0x1df)) {
    if (((int)local_a0 < 1) || (local_78 = &DAT_42000000, local_8c != local_a0)) {
LAB_008463cc:
      local_78 = (undefined1 *)0x0;
    }
LAB_008463d3:
    puVar7 = (undefined4 *)FUN_00a11160(&local_78,&local_110,iVar5);
    local_1c0 = *puVar7;
    uStack_1bc = puVar7[1];
    uStack_1b8 = puVar7[2];
    uStack_1b4 = puVar7[3];
    local_1b0 = puVar7[4];
    uStack_1ac = puVar7[5];
    uStack_1a8 = puVar7[6];
    uStack_1a4 = puVar7[7];
    local_1a0 = puVar7[8];
  }
  else if (local_d4 == (undefined1 *)0x1e3) {
    local_78 = &DAT_42000000;
    if (*(char *)(local_88 + 0x1361) == '\0') goto LAB_008463cc;
    goto LAB_008463d3;
  }
  local_20 = 0;
  local_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  local_1c = 0;
  local_18 = 0;
  local_40 = 0x3f800000;
  uStack_3c = 0x3f800000;
  fStack_38 = 1.0;
  fStack_34 = param_5;
  FUN_00a0f550();
  local_98 = local_118;
  local_94 = local_118;
  local_124 = local_c8 + local_ac;
  uVar20 = CONCAT44(extraout_ECX_05,&local_98);
  local_120 = local_cc + local_7c;
  pfVar8 = (float *)FUN_00a10e70(&local_124,&local_98,extraout_ECX_05);
  pfVar11 = local_198;
  for (iVar5 = 0x1c; iVar5 != 0; iVar5 = iVar5 + -1) {
    *pfVar11 = *pfVar8;
    pfVar8 = pfVar8 + 1;
    pfVar11 = pfVar11 + 1;
  }
  piVar1 = local_84 + local_a4 + 0x68;
  if (local_84[local_a4 + 0x68] != 0) {
    FUN_0040c550(piVar1);
    FUN_00683060(1,uVar20);
    local_e0 = 0;
    local_f0 = local_40;
    uStack_ec = uStack_3c;
    fStack_e8 = fStack_38;
    fStack_e4 = fStack_34;
    (**(code **)(*(int *)*piVar1 + 0x14))(&local_1e4,local_198,&local_f0);
    local_198[0] = (float)local_bc + local_198[0];
    local_198[1] = local_c0 + local_198[1];
    local_198[2] = (float)local_bc + local_198[2];
    local_198[3] = local_c0 + local_198[3];
    local_188 = (float)local_bc + local_188;
    local_180 = (float)local_bc + local_180;
    local_184 = local_c0 + local_184;
    local_17c = local_c0 + local_17c;
  }
  FUN_008452f0(&local_1c0,local_198,&local_40);
  pfVar8 = local_b4;
LAB_008465f5:
  fVar16 = local_90;
  if ((int)local_a0 < 1) goto LAB_00846e5f;
  fVar17 = (float)(int)local_a0;
  fVar19 = (float)(int)local_8c;
  if (local_f4 == 0) {
    local_90 = fVar19 / fVar17;
  }
  else {
    local_90 = (float)local_f4 / (fVar17 * 450.0);
  }
  fVar18 = (float)(int)local_9c;
  fVar14 = fVar18 / fVar17;
  local_c8 = 1.0;
  if (fVar14 <= 1.0) {
    local_c8 = fVar14;
  }
  if (local_d8 == 0.0) {
    fVar14 = (float)(local_100 + (int)local_8c) / fVar17;
    local_9c = 1.0;
    if (fVar14 <= 1.0) {
      local_9c = fVar14;
    }
    fVar14 = (float)(local_fc + (int)local_8c) / fVar17;
    local_8c = 1.0;
    if (fVar14 <= 1.0) {
      local_8c = fVar14;
    }
  }
  else if (local_d8 == 1.4013e-45) {
    if (local_100 < 1) {
      local_9c = 0.0;
    }
    else {
      local_9c = 1.0;
    }
    if (local_fc < 1) {
      local_8c = 0.0;
    }
    else {
      local_8c = 1.0;
    }
  }
  else {
    local_8c = 0.0;
    local_9c = 0.0;
  }
  fVar19 = (fVar19 + local_19c) / fVar17;
  local_d8 = 1.0;
  if (fVar19 <= 1.0) {
    local_d8 = fVar19;
  }
  if (local_d8 <= local_90) {
    fVar17 = (fVar18 + local_19c) / fVar17;
    local_cc = 1.0;
    if (fVar17 <= 1.0) {
      local_cc = fVar17;
    }
  }
  else {
    local_cc = 0.0;
  }
  local_a8 = (float *)0x0;
  if ((local_d4 == (undefined1 *)0x2c0) && (iVar5 = FUN_00930980(), iVar5 != 0)) {
    local_a8 = (float *)((float)*(int *)(iVar5 + 8) / (float)*(int *)(local_11c + 0x78));
  }
  if (((short)local_84[2] < 4) || (param_3 != 1)) {
    bVar13 = false;
  }
  else {
    bVar13 = true;
  }
  if (fVar16 == 1.4013e-45) {
    if (bVar13) {
      fVar16 = 38.0;
    }
    else {
      fVar16 = -2.0;
    }
  }
  else if (bVar13) {
    fVar16 = 0.0;
  }
  else {
    fVar16 = 34.0;
  }
  local_78 = (undefined1 *)(fVar16 * local_d0 + local_ac);
  local_74 = local_d0 * 17.0 + local_7c;
  local_7c = 23.0;
  if (local_7d != '\0') {
    local_74 = local_74 + 4.0;
    local_b0 = 1.0;
    local_7c = 12.0;
  }
  switch(local_a0) {
  case 2.8026e-45:
    pcVar12 = "BarOverlay2";
    break;
  case 4.2039e-45:
    pcVar12 = "BarOverlay3";
    break;
  case 5.60519e-45:
    pcVar12 = "BarOverlay4";
    break;
  case 7.00649e-45:
    pcVar12 = "BarOverlay5";
    break;
  case 8.40779e-45:
    pcVar12 = "BarOverlay6";
    break;
  default:
    pcVar12 = "BarOverlay1";
    break;
  case 1.12104e-44:
    pcVar12 = "BarOverlay8";
    break;
  case 1.68156e-44:
    pcVar12 = "BarOverlay12";
  }
  fVar16 = local_d0 * DAT_00c37940;
  pfVar8[0x27] = local_d0 * DAT_00c3793c;
  pfVar8[0x28] = fVar16;
  cVar3 = FUN_0040a5d0("BarEmpty",1);
  if (((cVar3 != '\0') && (pfVar8[0xd] != 0.0)) && (FUN_00408e00(), local_f8[0xd] != 0.0)) {
    *(undefined1 *)(pfVar8 + 0x11) = 0;
  }
  pfVar8[0x2d] = param_5;
  FUN_0040a0d0(&local_78,&DAT_00c7b640,&DAT_00c7b640);
  if (local_84[local_a4 + 0x6a] < 0) {
LAB_0084692a:
    cVar3 = FUN_0040a5d0("BarFull",1);
    if (((cVar3 != '\0') && (pfVar8[0xd] != 0.0)) && (FUN_00408e00(), local_f8[0xd] != 0.0)) {
      *(undefined1 *)(pfVar8 + 0x11) = 0;
    }
    if (local_90 < local_9c) {
      fStack_34 = param_5;
      local_40 = 0x3f800000;
      uStack_3c = 0x3f800000;
      fStack_38 = 1.0;
      local_30 = 0x3f19999a;
      uStack_2c = 0x3f59999a;
      uStack_28 = 0x3f99999a;
      uStack_24 = 0x3f800000;
      local_20 = 0;
      local_1c = 0;
      local_18 = 0;
      FUN_004073d0();
      local_98 = 0.0;
      local_94 = (1.0 - local_9c) * local_7c + local_b0;
      FUN_0040a0d0(&local_78,&local_98,&DAT_00c7b640);
      FUN_00407170();
      FUN_004073d0();
    }
    if (local_90 < local_8c) {
      fStack_34 = param_5;
      local_40 = 0x3f800000;
      uStack_3c = 0x3f800000;
      fStack_38 = 1.0;
      local_30 = 0x3f800000;
      uStack_2c = 0x3e4ccccd;
      uStack_28 = 0x3e4ccccd;
      uStack_24 = 0x3f800000;
      local_20 = 0;
      local_1c = 0;
      local_18 = 0;
      FUN_004073d0();
      local_98 = 0.0;
      local_94 = (1.0 - local_8c) * local_7c + local_b0;
      FUN_0040a0d0(&local_78,&local_98,&DAT_00c7b640);
      FUN_00407170();
      FUN_004073d0();
    }
    if (local_90 < local_d8) {
      local_20 = 0;
      local_30 = 0;
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      fStack_34 = param_5 * 0.5;
      local_1c = 0;
      local_18 = 0;
      local_40 = 0x3f800000;
      uStack_3c = 0x3f800000;
      fStack_38 = 1.0;
      FUN_004073d0();
      local_98 = 0.0;
      local_94 = (1.0 - local_d8) * local_7c + local_b0;
      FUN_0040a0d0(&local_78,&local_98,&DAT_00c7b640);
      FUN_00407170();
      FUN_004073d0();
    }
    if (((local_d4 == (undefined1 *)0x23) && (cVar3 = FUN_007aa7c0(), cVar3 != '\0')) &&
       (*(int *)(local_dc + 0x159c + local_88) == 1)) {
      fStack_34 = param_5;
      local_40 = 0x3f19999a;
      uStack_3c = 0x3f19999a;
      fStack_38 = 0.6;
      local_30 = 0x3f99999a;
      uStack_2c = 0x3f19999a;
      uStack_28 = 0x3f99999a;
      uStack_24 = 0x3f800000;
      local_20 = 0;
      local_1c = 0;
      local_18 = 0;
      FUN_004073d0();
    }
    local_98 = 0.0;
    local_94 = (1.0 - local_90) * local_7c + local_b0;
    FUN_0040a0d0(&local_78,&local_98,&DAT_00c7b640);
    if (local_c8 < local_cc) {
      local_40 = 0x3f800000;
      local_30 = 0;
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      fStack_34 = param_5 * 0.5;
      uStack_3c = 0x3f800000;
      fStack_38 = 1.0;
      local_20 = 0x3f800000;
      local_1c = 0;
      local_18 = 0;
      FUN_004073d0();
      local_98 = 0.0;
      local_94 = (1.0 - local_cc) * local_7c + local_b0;
      FUN_0040a0d0(&local_78,&local_98,&DAT_00c7b640);
    }
    if (0.0 < local_c8) {
      local_40 = 0x3f800000;
      local_30 = 0;
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      uStack_3c = 0x3f800000;
      fStack_38 = 1.0;
      fStack_34 = param_5;
      local_20 = 0x3f800000;
      local_1c = 0;
      local_18 = 0;
      FUN_004073d0();
      local_98 = 0.0;
      local_94 = (1.0 - local_c8) * local_7c + local_b0;
      FUN_0040a0d0(&local_78,&local_98,&DAT_00c7b640);
    }
    if (0.0 < (float)local_a8) {
      fStack_34 = param_5;
      local_40 = 0x3f800000;
      uStack_3c = 0x3f800000;
      fStack_38 = 1.0;
      local_30 = 0x3f99999a;
      uStack_2c = 0x3f99999a;
      uStack_28 = 0x3f99999a;
      uStack_24 = 0x3f800000;
      local_20 = 0;
      local_1c = 0;
      local_18 = 0;
      FUN_004073d0();
      local_98 = 0.0;
      local_94 = (1.0 - (float)local_a8) * local_7c + local_b0;
      FUN_0040a0d0(&local_78,&local_98,&DAT_00c7b640);
    }
    FUN_00407170();
    FUN_004073d0();
  }
  else {
    uVar9 = local_84[local_a4 + 0x6a] & 0x80000001;
    if ((int)uVar9 < 0) {
      uVar9 = (uVar9 - 1 | 0xfffffffe) + 1;
    }
    if (uVar9 == 1) goto LAB_0084692a;
  }
  FUN_0040a6e0(pcVar12,0);
  pfVar8[0x2d] = param_5;
  FUN_0040a0d0(&local_78,&DAT_00c7b640,&DAT_00c7b640);
LAB_00846e5f:
  FUN_00a14050();
  return;
}

