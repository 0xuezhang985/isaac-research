/* Static decompiler output; not original source. Address 0x0093ea00 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0093ec5a) */

void FUN_0093ea00(float *param_1)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  undefined *puVar5;
  undefined4 *in_ECX;
  undefined4 *extraout_ECX;
  undefined4 *puVar6;
  byte *pbVar7;
  undefined4 extraout_ECX_00;
  undefined4 *extraout_ECX_01;
  undefined4 *extraout_ECX_02;
  undefined4 *extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 *extraout_ECX_05;
  bool bVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float *pfVar12;
  undefined4 uVar13;
  undefined1 auStack_148 [12];
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float *local_128;
  float local_124;
  undefined4 local_120;
  undefined4 local_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined1 local_d4 [36];
  undefined1 local_b0 [156];
  uint local_14;
  
  local_14 = DAT_00bf93b4 ^ (uint)auStack_148;
  local_128 = param_1;
  local_110 = DAT_00c79900;
  uStack_10c = DAT_00c79904;
  uStack_108 = DAT_00c79908;
  uStack_104 = DAT_00c7990c;
  local_120 = DAT_00c79910;
  if (in_ECX[0x54] == 0x1c) {
    DAT_00c79904 = 1;
    if (((byte)DAT_00c798e4 & 4) == 0) {
      DAT_00c79904 = 6;
    }
    DAT_00c79908 = 7;
    DAT_00c79910 = 7;
    puVar6 = (undefined4 *)&DAT_00000006;
  }
  else {
    DAT_00c79904 = 1;
    DAT_00c79908 = 0;
    DAT_00c79910 = 0;
    puVar6 = in_ECX;
  }
  DAT_00c7990c = 1;
  DAT_00c79900 = 0;
  iVar2 = in_ECX[0x54];
  if (iVar2 == 0x1a) {
    fVar10 = (float)in_ECX[0x13c9];
    fVar9 = (float)in_ECX[0x13c7];
    local_12c = (float)in_ECX[0x13c6];
    DAT_00c33910 = 0;
    local_124 = fVar9;
    if (fVar9 < fVar10 - 0.001) {
      fVar11 = (float)in_ECX[0x13c8];
      do {
        local_13c = (local_12c - fVar11) + 100.0;
        if (local_13c <= 0.0) {
          local_13c = 0.0;
        }
        local_138 = (fVar9 - fVar10) + 100.0;
        if (local_138 <= 0.0) {
          local_138 = 0.0;
        }
        local_134 = local_12c + *param_1;
        local_130 = fVar9 + param_1[1];
        if (*(char *)((int)in_ECX + 0x145) != '\0') {
          if (*(char *)(in_ECX + 0x2b) == '\0') {
            FUN_0040a030(&local_134,&DAT_00c7b640,&local_13c);
          }
          else {
            FUN_0040a030(&local_134,&DAT_00c7b640,&local_13c);
          }
          FUN_0040a030(&local_134,&DAT_00c7b640,&local_13c);
          puVar6 = extraout_ECX;
          param_1 = local_128;
          fVar9 = local_124;
        }
        fVar11 = (float)in_ECX[0x13c8];
        local_12c = local_12c + 100.0;
        if (fVar11 - 0.001 < local_12c) {
          local_12c = (float)in_ECX[0x13c6];
          fVar9 = fVar9 + 100.0;
          local_124 = fVar9;
        }
        fVar10 = (float)in_ECX[0x13c9];
      } while (fVar9 < fVar10 - 0.001);
      DAT_00c33910 = 1;
      goto LAB_0093ef9f;
    }
  }
  else {
    if (iVar2 != 0x12) {
      if (iVar2 == 0x23) {
        DAT_00c33910 = 0;
        FUN_0040a0d0(param_1,&DAT_00c7b640,&DAT_00c7b640);
        DAT_00c33910 = 1;
        puVar6 = extraout_ECX_03;
      }
      else {
        puVar5 = &DAT_00c79118;
        if ((DAT_00c7911c & 1) == 0) {
          puVar5 = DAT_00c379b8;
        }
        local_13c = 52.0;
        local_138 = 52.0;
        local_134 = ((float)in_ECX[0x13c8] - (float)in_ECX[0x13c6]) + 0.0;
        local_130 = ((float)in_ECX[0x13c9] - (float)in_ECX[0x13c7]) + 26.0;
        DAT_00c379b8 = puVar5;
        FUN_00a11160(&local_13c,&local_134,puVar6);
        FUN_00a0f550(0xffffffff);
        local_13c = *param_1 + 52.0;
        pfVar12 = &local_134;
        local_138 = param_1[1] + 52.0;
        uVar13 = extraout_ECX_04;
        FUN_00a10e70(&local_13c,pfVar12,extraout_ECX_04);
        FUN_0040c550(in_ECX);
        FUN_00683060(1,pfVar12,uVar13);
        (**(code **)(*(int *)*in_ECX + 0x14))(local_d4,local_b0,&DAT_00c37944);
        puVar6 = extraout_ECX_05;
      }
      goto LAB_0093ef9f;
    }
    DAT_00c33910 = 0;
    if ((in_ECX[0x1c] != 0) && (*(char *)(in_ECX + 0x20) == '\0')) {
      pbVar3 = (byte *)in_ECX[0x1c];
      if (0xf < *(uint *)(pbVar3 + 0x14)) {
        pbVar3 = *(byte **)pbVar3;
      }
      pbVar7 = &DAT_00b1d428;
      do {
        bVar1 = *pbVar3;
        bVar8 = bVar1 < *pbVar7;
        if (bVar1 != *pbVar7) {
LAB_0093eca2:
          uVar4 = -(uint)bVar8 | 1;
          goto LAB_0093eca7;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar3[1];
        bVar8 = bVar1 < pbVar7[1];
        if (bVar1 != pbVar7[1]) goto LAB_0093eca2;
        pbVar3 = pbVar3 + 2;
        pbVar7 = pbVar7 + 2;
      } while (bVar1 != 0);
      uVar4 = 0;
LAB_0093eca7:
      if (uVar4 == 0) {
        puVar5 = &DAT_00c79118;
        if ((DAT_00c7911c & 1) == 0) {
          puVar5 = DAT_00c379b8;
        }
        fVar11 = DAT_00c3793c * 26.0 * 0.5;
        fVar10 = 52.0;
        fVar9 = DAT_00c37940 * 26.0 * 0.5;
        local_134 = fVar11 + fVar11 + ((float)in_ECX[0x13c8] - (float)in_ECX[0x13c6]);
        local_130 = ((float)in_ECX[0x13c9] - (float)in_ECX[0x13c7]) + fVar9 + fVar9;
        local_13c = (52.0 - fVar11) + DAT_00c35e70;
        local_138 = (52.0 - fVar9) + DAT_00c35e74;
        DAT_00c379b8 = puVar5;
        FUN_00a11160(&local_13c,&local_134,pbVar7);
        FUN_00a0f550(0xffffffff);
        pfVar12 = &local_134;
        local_13c = ((*param_1 + fVar10) - fVar11) + DAT_00c35e70;
        local_138 = ((param_1[1] + fVar10) - fVar9) + DAT_00c35e74;
        FUN_00a10e70(&local_13c,pfVar12,extraout_ECX_00);
        uVar13 = 0x93ede7;
        FUN_00407170();
        FUN_0040c550(in_ECX);
        FUN_00683060(1,pfVar12,uVar13);
        (**(code **)(*(int *)*in_ECX + 0x14))(local_d4,local_b0,&DAT_00c37944);
        DAT_00c33910 = 1;
        puVar6 = extraout_ECX_01;
        goto LAB_0093ef9f;
      }
    }
    local_134 = *param_1 + (float)in_ECX[0x13c6] + DAT_00c35e70;
    local_130 = param_1[1] + (float)in_ECX[0x13c7] + DAT_00c35e74;
    FUN_0040a0d0(&local_134,&DAT_00c7b640,&DAT_00c7b640);
    puVar6 = extraout_ECX_02;
  }
  DAT_00c33910 = 1;
LAB_0093ef9f:
  DAT_00c79900 = local_110;
  DAT_00c79904 = uStack_10c;
  DAT_00c79908 = uStack_108;
  DAT_00c7990c = uStack_104;
  DAT_00c79910 = local_120;
  FUN_00a14050(puVar6);
  return;
}

