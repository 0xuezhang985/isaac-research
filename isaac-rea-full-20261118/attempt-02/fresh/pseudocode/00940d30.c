/* Static decompiler output; not original source. Address 0x00940d30 */

void FUN_00940d30(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  int in_ECX;
  undefined4 extraout_ECX;
  int iVar8;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 extraout_ECX_07;
  undefined4 extraout_ECX_08;
  undefined4 extraout_ECX_09;
  undefined4 extraout_ECX_10;
  undefined4 extraout_ECX_11;
  undefined4 extraout_ECX_12;
  undefined4 extraout_ECX_13;
  undefined4 extraout_ECX_14;
  undefined4 extraout_ECX_15;
  undefined4 extraout_ECX_16;
  undefined4 extraout_ECX_17;
  undefined1 *extraout_ECX_18;
  float fVar9;
  float fVar10;
  undefined1 *puVar11;
  undefined1 local_108 [116];
  undefined4 local_94;
  undefined1 local_90 [20];
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  int local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58 [3];
  undefined4 local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  undefined1 local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_94 = DAT_00c79910;
  uVar4 = DAT_00c7990c;
  uVar3 = DAT_00c79908;
  uVar2 = DAT_00c79904;
  uVar1 = DAT_00c79900;
  DAT_00c79910 = 0;
  DAT_00c79900 = 0;
  DAT_00c79904 = 1;
  DAT_00c79908 = 0;
  DAT_00c7990c = 1;
  local_58[0] = (float)*(int *)(DAT_00c71678 + 0x264f8) * 0.5;
  if (*(char *)(*(int *)(in_ECX + 0x150) * 0x13c + 0x28d + in_ECX) != '\0') {
    local_58[0] = local_58[0] * -1.0;
  }
  iVar7 = *(int *)(DAT_00c71678 + 0x18300);
  fVar9 = 182.0;
  iVar5 = *(int *)(iVar7 + 0x10);
  local_78 = *(float *)(iVar7 + 0xc);
  local_68 = in_ECX;
  local_20 = (float)iVar5;
  if ((*(int *)(iVar7 + 4) == 0) || (iVar7 = *(int *)(*(int *)(iVar7 + 4) + 0x10), iVar7 == 0)) {
    iVar7 = 1;
LAB_0094130a:
    local_5c = (float)(iVar5 + -2);
    local_4c = 0;
    local_58[1] = 0.0;
    local_38 = 1;
    local_44 = (float)(int)local_5c * 26.0;
    local_58[2] = 52.0 - local_58[0];
    local_58[0] = -local_58[0];
    local_48 = local_58[0];
    local_40 = local_58[2];
    local_3c = local_44;
    local_18 = local_58[2];
    local_14 = local_58[0];
    FUN_00a0f550(0xffffffff);
    fVar9 = (float)iVar5 * 26.0 + *(float *)(param_1 + 4);
LAB_009413ab:
    local_1c = (float)iVar5;
    FUN_00a10d00(fVar9,local_90);
    FUN_009426b0(local_58,local_108);
LAB_009413db:
    if (iVar7 != 10) {
      if (iVar7 != 0xc) {
        if ((iVar7 == 2) || (iVar7 == 7)) {
          local_48 = local_18;
          local_58[0] = local_18;
          local_4c = 0;
          local_58[1] = 0.0;
          local_40 = local_14;
          local_58[2] = local_14;
          local_3c = 78.0;
          local_44 = 78.0;
          local_38 = 1;
          FUN_00a0f550(0xffffffff);
          local_70 = (float)(int)local_78;
          FUN_00a10d00(*(float *)(param_1 + 4) + 182.0,extraout_ECX_10);
          FUN_009426b0(local_58,local_108);
          local_5c = local_1c * 26.0;
        }
        else {
          if ((iVar7 != 3) && (iVar7 != 5)) goto LAB_00941941;
          fVar10 = 26.0;
          local_4c = 0;
          local_58[1] = 0.0;
          local_38 = 1;
          local_48 = local_18;
          local_44 = (float)(int)local_5c * 26.0;
          local_58[0] = local_18;
          local_40 = local_14;
          local_58[2] = local_14;
          fVar9 = local_1c;
          local_3c = local_44;
          FUN_00a0f550(0xffffffff);
          local_5c = fVar9 * fVar10;
          FUN_00a10d00(local_5c + *(float *)(param_1 + 4),extraout_ECX_09);
          FUN_009426b0(local_58,local_108);
          local_70 = (float)(int)local_78;
        }
        goto LAB_00941bd2;
      }
      local_48 = local_18;
      local_58[0] = local_18;
      local_4c = 0;
      local_58[1] = 0.0;
      local_40 = local_14;
      local_58[2] = local_14;
      local_3c = 234.0;
      local_44 = 234.0;
      local_38 = 1;
      FUN_00a0f550(0xffffffff);
      local_70 = (float)(int)local_78;
      local_20 = (float)((int)local_78 + 2) * 26.0;
      local_28 = local_70 * 26.0;
      FUN_00a10d00(*(float *)(param_1 + 4) + 234.0,local_90);
      FUN_009426b0(local_58,local_108);
      local_4c = 0x436a0000;
      local_58[1] = 234.0;
      local_38 = 1;
      local_48 = local_18;
      local_44 = (float)(int)local_5c * 26.0;
      local_58[0] = local_18;
      local_40 = local_14;
      local_58[2] = local_14;
      local_3c = local_44;
      FUN_00a0f550(0xffffffff);
      local_5c = local_1c * 26.0;
      FUN_00a10d00(local_5c + *(float *)(param_1 + 4),extraout_ECX_07);
      FUN_009426b0(local_58,local_108);
      fVar9 = local_70;
LAB_00941e21:
      local_64 = local_18;
      local_20 = (float)(2 - (int)local_78);
      local_34 = local_18;
      local_30 = 0.0;
      local_70 = 0.0;
      local_2c = local_14;
      local_60 = (float)(int)local_20 * 26.0;
      local_74 = local_14;
      local_28 = local_60;
      FUN_00a106e0(&local_74,&local_2c,&local_34,&local_64);
      local_38 = 1;
      FUN_00a0f550(0xffffffff);
      local_70 = fVar9 * 26.0;
      fVar9 = *(float *)(param_1 + 4) + 52.0;
LAB_00942022:
      FUN_00a10d00(fVar9,local_90);
      FUN_009426b0(local_58,local_108);
      goto LAB_00942072;
    }
    local_48 = local_18;
    local_58[0] = local_18;
    local_4c = 0;
    local_58[1] = 0.0;
    local_40 = local_14;
    local_58[2] = local_14;
    local_3c = 182.0;
    local_44 = 182.0;
    local_38 = 1;
    FUN_00a0f550(0xffffffff);
    local_70 = (float)(int)local_78 * 26.0;
    local_20 = (float)((int)local_78 + 2) * 26.0;
    FUN_00a10d00(*(float *)(param_1 + 4) + 182.0,local_90);
    iVar7 = (**(code **)(**(int **)(local_68 + 0x2c) + 0x14))(local_58,local_108,&DAT_00c37944);
    if (iVar7 != 0) {
      pfVar6 = (float *)(iVar7 + 8);
      iVar7 = 4;
      do {
        *pfVar6 = *pfVar6 + 0.04 + 0.04 + 0.04 + 0.04;
        pfVar6 = pfVar6 + 9;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
    }
    local_4c = 0x43360000;
    local_58[1] = 182.0;
    local_38 = 1;
    local_48 = local_18;
    local_44 = (float)(int)local_5c * 26.0;
    local_58[0] = local_18;
    local_40 = local_14;
    local_58[2] = local_14;
    local_3c = local_44;
    FUN_00a0f550(0xffffffff);
    local_5c = local_1c * 26.0;
    FUN_00a10d00(*(float *)(param_1 + 4) + local_5c,extraout_ECX_04);
    iVar7 = (**(code **)(**(int **)(local_68 + 0x2c) + 0x14))(local_58,local_108,&DAT_00c37944);
    if (iVar7 != 0) {
      pfVar6 = (float *)(iVar7 + 8);
      iVar7 = 4;
      do {
        *pfVar6 = *pfVar6 + 0.04 + 0.04 + 0.04 + 0.04;
        pfVar6 = pfVar6 + 9;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
    }
    local_2c = local_18;
    local_28 = -390.0;
    local_24 = local_18;
    local_20 = 0.0;
    local_6c = local_14;
    local_68 = 0xc3c30000;
    local_34 = local_14;
    local_30 = 0.0;
    FUN_00a106e0(&local_34,&local_6c,&local_24,&local_2c);
    local_38 = 1;
    FUN_00a0f550(0xffffffff);
    FUN_00a10d00(*(float *)(param_1 + 4) + 52.0,extraout_ECX_05);
    FUN_009426b0(local_58,local_108);
    local_34 = local_18;
    local_20 = (float)(2 - (int)local_78);
    local_2c = local_18;
    local_28 = 15.0;
    local_68 = 0x41700000;
    local_7c = local_14;
    local_78 = (float)(int)local_20 * 26.0;
    local_6c = local_14;
    local_30 = local_78;
    FUN_00a106e0(&local_6c,&local_7c,&local_2c,&local_34);
    local_38 = 1;
    FUN_00a0f550(0xffffffff);
    FUN_00a10d00(*(float *)(param_1 + 4) + 52.0 + 182.0,extraout_ECX_06);
    FUN_009426b0(local_58,local_108);
  }
  else {
    iVar7 = *(int *)(iVar7 + 0x48);
    if (iVar7 == 9) {
      local_4c = 0;
      local_58[2] = 52.0 - local_58[0];
      local_58[1] = 0.0;
      local_3c = 182.0;
      local_58[0] = -local_58[0];
      local_44 = 182.0;
      local_38 = 1;
      local_48 = local_58[0];
      local_40 = local_58[2];
      local_18 = local_58[2];
      local_14 = local_58[0];
      FUN_00a0f550(0xffffffff);
      FUN_00a10d00(*(float *)(param_1 + 4) + fVar9,extraout_ECX);
      iVar5 = (**(code **)(**(int **)(local_68 + 0x2c) + 0x14))(local_58,local_108,&DAT_00c37944);
      if (iVar5 != 0) {
        iVar8 = 4;
        pfVar6 = (float *)(iVar5 + 8);
        do {
          *pfVar6 = *pfVar6 + 0.04 + 0.04 + 0.04 + 0.04;
          pfVar6 = pfVar6 + 9;
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
      }
      local_5c = (float)((int)local_20 + -2);
      local_48 = local_14;
      local_58[0] = local_14;
      local_4c = 0x43360000;
      local_58[1] = 182.0;
      local_40 = local_18;
      local_44 = (float)(int)local_5c * 26.0;
      local_38 = 1;
      local_58[2] = local_18;
      local_3c = local_44;
      FUN_00a0f550(0xffffffff);
      local_1c = (float)(int)local_20;
      FUN_00a10d00(local_1c * 26.0 + *(float *)(param_1 + 4),extraout_ECX_00);
      iVar5 = (**(code **)(**(int **)(local_68 + 0x2c) + 0x14))(local_58,local_108,&DAT_00c37944);
      if (iVar5 != 0) {
        pfVar6 = (float *)(iVar5 + 8);
        iVar5 = 4;
        do {
          *pfVar6 = *pfVar6 + 0.04 + 0.04 + 0.04 + 0.04;
          pfVar6 = pfVar6 + 9;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
    }
    else {
      if (iVar7 != 0xb) {
        if ((iVar7 != 2) && (iVar7 != 7)) {
          if ((iVar7 != 3) && (iVar7 != 5)) goto LAB_0094130a;
          local_5c = (float)(iVar5 + -2);
          local_58[2] = 52.0 - local_58[0];
          local_4c = 0;
          local_58[1] = 0.0;
          local_44 = (float)(int)local_5c * 26.0;
          local_38 = 1;
          local_58[0] = -local_58[0];
          local_48 = local_58[0];
          local_40 = local_58[2];
          local_3c = local_44;
          local_18 = local_58[2];
          local_14 = local_58[0];
          FUN_00a0f550(0xffffffff);
          fVar9 = (float)iVar5 * 26.0 + *(float *)(param_1 + 4);
          goto LAB_009413ab;
        }
        local_58[2] = 52.0 - local_58[0];
        local_4c = 0;
        local_58[1] = 0.0;
        local_58[0] = -local_58[0];
        local_3c = 78.0;
        local_44 = 78.0;
        local_38 = 1;
        local_48 = local_58[0];
        local_40 = local_58[2];
        local_18 = local_58[2];
        local_14 = local_58[0];
        FUN_00a0f550(0xffffffff);
        FUN_00a10d00(*(float *)(param_1 + 4) + fVar9,extraout_ECX_03);
        FUN_009426b0(local_58,local_108);
        local_5c = (float)((int)local_20 + -2);
        local_1c = (float)(int)local_20;
        goto LAB_009413db;
      }
      local_4c = 0;
      local_58[2] = 52.0 - local_58[0];
      local_58[1] = 0.0;
      local_3c = 234.0;
      local_58[0] = -local_58[0];
      local_44 = 234.0;
      local_38 = 1;
      local_48 = local_58[0];
      local_40 = local_58[2];
      local_18 = local_58[2];
      local_14 = local_58[0];
      FUN_00a0f550(0xffffffff);
      FUN_00a10d00(*(float *)(param_1 + 4) + 234.0,extraout_ECX_01);
      FUN_009426b0(local_58,local_108);
      local_5c = (float)((int)local_20 + -2);
      local_48 = local_14;
      local_58[0] = local_14;
      local_4c = 0x436a0000;
      local_58[1] = 234.0;
      local_40 = local_18;
      local_44 = (float)(int)local_5c * 26.0;
      local_38 = 1;
      local_58[2] = local_18;
      local_3c = local_44;
      FUN_00a0f550(0xffffffff);
      local_1c = (float)(int)local_20;
      FUN_00a10d00(local_1c * 26.0 + *(float *)(param_1 + 4),extraout_ECX_02);
      FUN_009426b0(local_58,local_108);
    }
LAB_00941941:
    fVar9 = 26.0;
    local_4c = 0;
    local_58[1] = 0.0;
    local_38 = 1;
    local_48 = local_18;
    local_44 = (float)(int)local_5c * 26.0;
    local_58[0] = local_18;
    local_40 = local_14;
    local_58[2] = local_14;
    local_3c = local_44;
    FUN_00a0f550(0xffffffff);
    local_5c = local_1c * fVar9;
    local_70 = (float)(int)local_78;
    FUN_00a10d00(local_5c + *(float *)(param_1 + 4),extraout_ECX_08);
    FUN_009426b0(local_58,local_108);
LAB_00941bd2:
    fVar9 = local_70;
    fVar10 = 26.0;
    local_28 = local_70;
    if (iVar7 != 9) {
      if ((iVar7 == 2) || (iVar7 == 7)) {
        local_20 = (float)(2 - (int)local_78);
        local_64 = local_18;
        local_34 = local_18;
        local_30 = 0.0;
        local_70 = 0.0;
        local_2c = local_14;
        local_60 = (float)(int)local_20 * 26.0;
        local_74 = local_14;
        local_28 = local_60;
        FUN_00a106e0(&local_74,&local_2c,&local_34,&local_64);
        local_38 = 1;
        FUN_00a0f550(0xffffffff);
        local_70 = fVar9 * fVar10;
        fVar9 = *(float *)(param_1 + 4) + 104.0;
        goto LAB_00942022;
      }
      if ((iVar7 != 3) && (iVar7 != 5)) goto LAB_00941e21;
      local_64 = local_18;
      local_34 = local_18;
      local_60 = -130.0;
      local_30 = 0.0;
      local_24 = local_14;
      local_20 = -130.0;
      local_74 = local_14;
      local_70 = 0.0;
      FUN_00a106e0(&local_74,&local_24,&local_34,&local_64);
      local_38 = 1;
      FUN_00a0f550(0xffffffff);
      FUN_00a10d00(*(float *)(param_1 + 4) + 52.0,extraout_ECX_13);
      FUN_009426b0(local_58,local_108);
      local_20 = (float)(2 - (int)local_78);
      local_70 = local_28 * 26.0;
LAB_00942072:
      fVar9 = 26.0;
      if (iVar7 == 0xb) {
        local_64 = local_14;
        local_60 = -338.0;
        local_34 = local_14;
        local_30 = 0.0;
        local_2c = local_18;
        local_28 = -338.0;
        local_7c = local_18;
        local_78 = 0.0;
        FUN_00a106e0(&local_7c,&local_2c,&local_34,&local_64);
        local_38 = 1;
        FUN_00a0f550(0xffffffff);
        local_1c = (local_1c + 2.0) * fVar9;
        FUN_00a10d00((*(float *)(param_1 + 4) + local_1c) - 182.0,extraout_ECX_14);
        iVar7 = (**(code **)(**(int **)(local_68 + 0x2c) + 0x14))(local_58,local_108,&DAT_00c37944);
        if (iVar7 != 0) {
          pfVar6 = (float *)(iVar7 + 8);
          iVar7 = 4;
          do {
            *pfVar6 = *pfVar6 + 0.04 + 0.04 + 0.04 + 0.04;
            pfVar6 = pfVar6 + 9;
            iVar7 = iVar7 + -1;
          } while (iVar7 != 0);
        }
        local_60 = (float)(int)local_20;
        local_30 = 13.0;
        local_20 = 13.0;
        local_64 = local_14;
        local_60 = local_60 * 26.0;
        local_34 = local_14;
        local_2c = local_18;
        local_24 = local_18;
        local_28 = local_60;
        FUN_00a106e0(&local_24,&local_2c,&local_34,&local_64);
        local_38 = 1;
        FUN_00a0f550(0xffffffff);
        FUN_00a10d00(*(float *)(param_1 + 4) + local_1c,extraout_ECX_15);
        iVar7 = (**(code **)(**(int **)(local_68 + 0x2c) + 0x14))(local_58,local_108,&DAT_00c37944);
        if (iVar7 == 0) {
          DAT_00c79900 = uVar1;
          DAT_00c79904 = uVar2;
          DAT_00c79908 = uVar3;
          DAT_00c7990c = uVar4;
          DAT_00c79910 = local_94;
          return;
        }
        pfVar6 = (float *)(iVar7 + 8);
        iVar7 = 4;
        do {
          *pfVar6 = *pfVar6 + 0.04 + 0.04 + 0.04 + 0.04;
          pfVar6 = pfVar6 + 9;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
        DAT_00c79900 = uVar1;
        DAT_00c79904 = uVar2;
        DAT_00c79908 = uVar3;
        DAT_00c7990c = uVar4;
        DAT_00c79910 = local_94;
        return;
      }
      if (iVar7 == 0xc) {
        local_64 = local_14;
        local_60 = -390.0;
        local_34 = local_14;
        local_30 = 0.0;
        local_2c = local_18;
        local_28 = -390.0;
        local_7c = local_18;
        local_78 = 0.0;
        FUN_00a106e0(&local_7c,&local_2c,&local_34,&local_64);
        local_38 = 1;
        FUN_00a0f550(0xffffffff);
        local_1c = (local_1c + 2.0) * fVar9;
        FUN_00a10d00(*(float *)(param_1 + 4) + local_1c,extraout_ECX_16);
        FUN_009426b0(local_58,local_108);
        local_60 = (float)(int)local_20;
        local_30 = 15.0;
        local_20 = 15.0;
        local_64 = local_14;
        local_60 = local_60 * 26.0;
        local_34 = local_14;
        local_2c = local_18;
        local_24 = local_18;
        local_28 = local_60;
        FUN_00a106e0(&local_24,&local_2c,&local_34,&local_64);
        local_38 = 1;
        FUN_00a0f550(0xffffffff);
        fVar9 = (*(float *)(param_1 + 4) + local_1c) - 182.0;
LAB_00942641:
        puVar11 = local_90;
      }
      else {
        if ((iVar7 == 2) || (iVar7 == 7)) {
          local_60 = (float)(int)local_20;
          local_30 = 0.0;
          local_20 = 0.0;
          local_64 = local_14;
          local_60 = local_60 * 26.0;
          local_34 = local_14;
          local_2c = local_18;
          local_24 = local_18;
          fVar9 = local_5c;
          local_28 = local_60;
          FUN_00a106e0(&local_24,&local_2c,&local_34,&local_64);
          local_38 = 1;
          FUN_00a0f550(0xffffffff);
          fVar9 = *(float *)(param_1 + 4) + fVar9;
          goto LAB_00942641;
        }
        if ((iVar7 != 3) && (iVar7 != 5)) goto LAB_00942444;
        local_64 = local_14;
        local_34 = local_14;
        local_60 = -130.0;
        local_30 = 0.0;
        local_2c = local_18;
        local_28 = -130.0;
        local_24 = local_18;
        local_20 = 0.0;
        FUN_00a106e0(&local_24,&local_2c,&local_34,&local_64);
        local_38 = 1;
        FUN_00a0f550(0xffffffff);
        fVar9 = (local_1c + 2.0) * fVar9 + *(float *)(param_1 + 4);
        puVar11 = extraout_ECX_18;
      }
      FUN_00a10d00(fVar9,puVar11);
      goto LAB_00942659;
    }
    local_34 = local_18;
    local_30 = -338.0;
    local_2c = local_18;
    local_28 = 0.0;
    local_24 = local_14;
    local_20 = -338.0;
    local_64 = local_14;
    local_60 = 0.0;
    FUN_00a106e0(&local_64,&local_24,&local_2c,&local_34);
    local_38 = 1;
    FUN_00a0f550(0xffffffff);
    FUN_00a10d00(*(float *)(param_1 + 4) + 52.0 + 182.0,extraout_ECX_11);
    iVar7 = local_68;
    iVar5 = (**(code **)(**(int **)(local_68 + 0x2c) + 0x14))(local_58,local_108,&DAT_00c37944);
    if (iVar5 != 0) {
      pfVar6 = (float *)(iVar5 + 8);
      iVar5 = 4;
      do {
        *pfVar6 = *pfVar6 + 0.04 + 0.04 + 0.04 + 0.04;
        pfVar6 = pfVar6 + 9;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    local_64 = local_18;
    local_20 = (float)(2 - (int)local_78);
    local_34 = local_18;
    local_30 = -338.0;
    local_78 = -338.0;
    local_2c = local_14;
    local_60 = (float)(int)local_20 * 26.0;
    local_7c = local_14;
    local_28 = local_60;
    FUN_00a106e0(&local_7c,&local_2c,&local_34,&local_64);
    local_38 = 1;
    FUN_00a0f550(0xffffffff);
    local_70 = local_70 * 26.0;
    FUN_00a10d00(*(float *)(param_1 + 4) + 52.0,extraout_ECX_12);
    iVar7 = (**(code **)(**(int **)(iVar7 + 0x2c) + 0x14))(local_58,local_108,&DAT_00c37944);
    if (iVar7 != 0) {
      pfVar6 = (float *)(iVar7 + 8);
      iVar7 = 4;
      do {
        *pfVar6 = *pfVar6 + 0.04 + 0.04 + 0.04 + 0.04;
        pfVar6 = pfVar6 + 9;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
    }
  }
LAB_00942444:
  local_60 = (float)(int)local_20;
  local_30 = 0.0;
  local_20 = 0.0;
  local_64 = local_14;
  local_60 = local_60 * 26.0;
  local_34 = local_14;
  local_2c = local_18;
  local_24 = local_18;
  local_28 = local_60;
  FUN_00a106e0(&local_24,&local_2c,&local_34,&local_64);
  local_38 = 1;
  FUN_00a0f550(0xffffffff);
  FUN_00a10d00((local_1c + 2.0) * 26.0 + *(float *)(param_1 + 4),extraout_ECX_17);
LAB_00942659:
  FUN_009426b0(local_58,local_108);
  DAT_00c79900 = uVar1;
  DAT_00c79904 = uVar2;
  DAT_00c79908 = uVar3;
  DAT_00c7990c = uVar4;
  DAT_00c79910 = local_94;
  return;
}

