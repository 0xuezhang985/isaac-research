/* Static decompiler output; not original source. Address 0x00849510 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00849510(float *param_1)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char cVar6;
  int iVar7;
  float *pfVar8;
  undefined *puVar9;
  undefined4 *puVar10;
  int *in_ECX;
  uint extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  uint extraout_ECX_02;
  uint extraout_ECX_03;
  uint extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  uint extraout_ECX_07;
  uint extraout_ECX_08;
  uint extraout_ECX_09;
  uint extraout_ECX_10;
  undefined4 extraout_ECX_11;
  undefined4 extraout_ECX_12;
  undefined4 extraout_ECX_13;
  uint uVar11;
  int *piVar12;
  int iVar13;
  int *piVar14;
  float *pfVar15;
  float fVar16;
  undefined1 *in_XMM2_Da;
  undefined1 *puVar17;
  float fVar18;
  undefined1 *puVar19;
  float fVar20;
  float fVar21;
  undefined1 *puVar22;
  undefined1 *puVar23;
  undefined1 **ppuVar24;
  undefined4 uVar25;
  undefined4 local_1e4 [8];
  undefined4 local_1c4;
  undefined4 uStack_1c0;
  undefined4 local_1bc;
  int local_1b8 [8];
  undefined4 local_198;
  undefined4 uStack_194;
  undefined4 local_190;
  int local_18c [8];
  undefined4 local_16c;
  undefined4 uStack_168;
  undefined4 local_164;
  float local_160 [6];
  float local_148;
  float local_144;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  undefined1 local_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  float local_9c;
  float local_98;
  int *local_94;
  uint local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  int *local_7c;
  undefined1 *local_78;
  undefined1 *local_74;
  int *local_70;
  undefined1 *local_6c;
  float *local_68;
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
  local_68 = param_1;
  uVar1 = in_ECX[1];
  fVar16 = (float)in_XMM2_Da * DAT_00c37940;
  *(float *)(uVar1 + 0x57a0) = (float)in_XMM2_Da * DAT_00c3793c;
  iVar7 = DAT_00c71678;
  piVar12 = (int *)(uVar1 + 0x5704);
  *(float *)(uVar1 + 0x57a4) = fVar16;
  local_94 = in_ECX;
  local_90 = uVar1;
  local_7c = piVar12;
  local_6c = in_XMM2_Da;
  if (*(int *)(iVar7 + 0x26584) == 0x2b) {
    iVar7 = FUN_00770ca0(0xfb,0);
    uVar11 = extraout_ECX;
    piVar14 = (int *)0x14;
    if ((int)(iVar7 + 3U) < 0x14) {
      piVar14 = (int *)(iVar7 + 3U);
    }
    while (piVar14 = (int *)((int)piVar14 - 1), local_70 = piVar14, -1 < (int)piVar14) {
      puVar23 = &DAT_42000000;
      if (piVar14 == (int *)0x0) {
        piVar14 = (int *)in_ECX[0x1a8];
        if (((in_ECX[0x1a9] - (int)piVar14) / 0xc < 1) ||
           ((local_7c = piVar14 + 1, piVar14[1] == 0 && (-1 < *piVar14)))) {
          cVar6 = FUN_0040a5d0("Result",1);
          uVar11 = extraout_ECX_08;
          if ((cVar6 != '\0') &&
             ((piVar12[0xd] != 0 &&
              (FUN_00408e00(), uVar11 = extraout_ECX_09, *(int *)(local_90 + 0x5738) != 0)))) {
            *(undefined1 *)(piVar12 + 0x11) = 0;
          }
          pfVar8 = local_68;
          piVar14 = piVar12 + 0x2a;
          local_16c = 0;
          uStack_168 = 0;
          local_164 = 0;
          if (piVar14 != local_18c) {
            piVar12[0x2e] = 0;
            piVar12[0x2f] = 0;
            piVar12[0x30] = 0;
            piVar12[0x31] = 0;
            piVar12[0x32] = 0;
            piVar12[0x33] = 0;
            *piVar14 = 0x3f800000;
            piVar12[0x2b] = 0x3f800000;
            piVar12[0x2c] = 0x3f800000;
            piVar12[0x2d] = 0x3f000000;
            piVar12[0x34] = 0;
          }
          if (*(char *)((int)piVar12 + 0x109) != '\0') {
            if ((char)piVar12[0x1c] == '\0') {
              FUN_0040a030(local_68,&DAT_00c7b640,&DAT_00c7b640);
            }
            else {
              FUN_0040a030(local_68,&DAT_00c7b640,&DAT_00c7b640);
            }
            FUN_0040a030(pfVar8,&DAT_00c7b640,&DAT_00c7b640);
            uVar11 = extraout_ECX_10;
          }
          local_198 = 0;
          uStack_194 = 0;
          local_190 = 0;
          if (piVar14 != local_1b8) {
            *piVar14 = 0x3f800000;
            piVar12[0x2b] = 0x3f800000;
            piVar12[0x2c] = 0x3f800000;
            piVar12[0x2d] = 0x3f800000;
            piVar12[0x32] = 0;
            piVar12[0x33] = 0;
            piVar12[0x2e] = 0;
            piVar12[0x2f] = 0;
            piVar12[0x30] = 0;
            piVar12[0x31] = 0;
            piVar12[0x34] = 0;
          }
        }
        else {
          cVar6 = FUN_0040a5d0("Result",1);
          if (((cVar6 != '\0') && (piVar12[0xd] != 0)) && (FUN_00408e00(), piVar12[0xd] != 0)) {
            *(undefined1 *)(piVar12 + 0x11) = 0;
          }
          pfVar8 = local_68;
          if (*(char *)((int)piVar12 + 0x109) != '\0') {
            if ((char)piVar12[0x1c] == '\0') {
              FUN_0040a030(local_68,&DAT_00c7b640,&DAT_00c7b640);
            }
            else {
              FUN_0040a030(local_68,&DAT_00c7b640,&DAT_00c7b640);
            }
            FUN_0040a030(pfVar8,&DAT_00c7b640,&DAT_00c7b640);
          }
          puVar23 = &DAT_42000000;
          local_18 = 0;
          local_14 = 0;
          local_8c = (*pfVar8 + *(float *)(DAT_00c71678 + 0x2650c)) - 16.0;
          local_10 = 0;
          local_c8 = DAT_00c7b644;
          puVar9 = &DAT_00c79118;
          if ((DAT_00c7911c & 1) == 0) {
            puVar9 = DAT_00c379b8;
          }
          local_d0 = DAT_00c7b644;
          local_c0 = DAT_00c7b644 + 32.0;
          local_88 = (pfVar8[1] + *(float *)(DAT_00c71678 + 0x26510)) - 16.0;
          local_b4 = 1;
          local_c4 = DAT_00c7b640;
          local_d4 = DAT_00c7b640;
          local_cc = DAT_00c7b640 + 32.0;
          local_28 = 0;
          uStack_24 = 0;
          uStack_20 = 0;
          uStack_1c = 0;
          local_38 = 0;
          uStack_34 = 0;
          uStack_30 = 0;
          uStack_2c = 0x3e99999a;
          DAT_00c379b8 = puVar9;
          local_bc = local_cc;
          local_b8 = local_c0;
          FUN_00a0f550(0xffffffff);
          local_78 = (undefined1 *)((float)local_6c * (float)puVar23);
          local_74 = local_78;
          local_6c = local_78;
          FUN_00a10e70(&local_8c,&local_78,extraout_ECX_05);
          piVar12 = local_7c;
          FUN_0040c550(local_7c);
          FUN_00848c20(local_160,&local_38);
          local_18 = 0;
          local_38 = 0x3f800000;
          uStack_34 = 0x3f800000;
          uStack_30 = 0x3f800000;
          uStack_2c = 0x3f800000;
          local_14 = 0;
          local_10 = 0;
          local_28 = 0;
          uStack_24 = 0;
          uStack_20 = 0;
          uStack_1c = 0;
          FUN_00a0f550(0xffffffff);
          local_78 = local_6c;
          local_74 = local_6c;
          pfVar8 = (float *)FUN_00a10e70(&local_8c,&local_78,extraout_ECX_06);
          pfVar15 = local_160;
          for (iVar7 = 0x1c; piVar14 = local_94, iVar7 != 0; iVar7 = iVar7 + -1) {
            *pfVar15 = *pfVar8;
            pfVar8 = pfVar8 + 1;
            pfVar15 = pfVar15 + 1;
          }
          FUN_0040c550(piVar12);
          FUN_00848c20(local_160,&local_38);
          fVar16 = (float)piVar14[0x1af];
          if (local_160[0] <= (float)piVar14[0x1af]) {
            fVar16 = local_160[0];
          }
          fVar21 = (float)piVar14[0x1b0];
          if (local_160[1] <= (float)piVar14[0x1b0]) {
            fVar21 = local_160[1];
          }
          piVar14[0x1af] = (int)fVar16;
          piVar14[0x1b0] = (int)fVar21;
          fVar16 = (float)piVar14[0x1b1];
          if ((float)piVar14[0x1b1] <= local_160[0]) {
            fVar16 = local_160[0];
          }
          fVar21 = (float)piVar14[0x1b2];
          if ((float)piVar14[0x1b2] <= local_160[1]) {
            fVar21 = local_160[1];
          }
          piVar14[0x1b1] = (int)fVar16;
          piVar14[0x1b2] = (int)fVar21;
          fVar16 = (float)piVar14[0x1af];
          if (local_148 <= (float)piVar14[0x1af]) {
            fVar16 = local_148;
          }
          fVar21 = (float)piVar14[0x1b0];
          if (local_144 <= (float)piVar14[0x1b0]) {
            fVar21 = local_144;
          }
          piVar14[0x1af] = (int)fVar16;
          piVar14[0x1b0] = (int)fVar21;
          fVar16 = (float)piVar14[0x1b1];
          if ((float)piVar14[0x1b1] <= local_148) {
            fVar16 = local_148;
          }
          fVar21 = (float)piVar14[0x1b2];
          if ((float)piVar14[0x1b2] <= local_144) {
            fVar21 = local_144;
          }
          piVar14[0x1b1] = (int)fVar16;
          piVar14[0x1b2] = (int)fVar21;
          uVar11 = extraout_ECX_07;
        }
        break;
      }
      if ((int)piVar14 < (in_ECX[0x1a9] - in_ECX[0x1a8]) / 0xc) {
        iVar7 = in_ECX[0x1a8];
        local_98 = (float)((int)piVar14 * 0xc);
        if ((*(int *)(iVar7 + 4 + (int)local_98) == 0) && (-1 < *(int *)(iVar7 + (int)local_98)))
        goto LAB_0084991d;
        if ((DAT_00c7911c & 1) != 0) {
          DAT_00c379b8 = &DAT_00c79118;
          iVar7 = in_ECX[0x1a8];
        }
        iVar13 = iVar7 + 4 + (int)local_98;
        local_c4 = DAT_00c7b640;
        local_d4 = DAT_00c7b640;
        local_cc = DAT_00c7b640 + 32.0;
        local_c8 = DAT_00c7b644;
        local_d0 = DAT_00c7b644;
        local_c0 = DAT_00c7b644 + 32.0;
        local_b4 = 1;
        local_44 = 0;
        local_40 = 0;
        local_3c = 0;
        puVar19 = (undefined1 *)
                  ((-26.0 - (float)((int)local_98 + -0xc)) * (float)local_6c +
                  *(float *)(DAT_00c71678 + 0x2650c) + *local_68);
        puVar17 = (undefined1 *)
                  (local_68[1] + *(float *)(DAT_00c71678 + 0x26510) + (float)local_6c * -6.0);
        local_54 = 0;
        uStack_50 = 0;
        uStack_4c = 0;
        uStack_48 = 0;
        local_64 = 0;
        uStack_60 = 0;
        uStack_5c = 0;
        uStack_58 = 0x3e99999a;
        puVar22 = local_6c;
        local_bc = local_cc;
        local_b8 = local_c0;
        local_78 = puVar19;
        local_74 = puVar17;
        FUN_00a0f550(0xffffffff);
        local_e4 = (float)puVar19 + (float)puVar22;
        local_e0 = (float)puVar17 + (float)puVar22;
        local_dc = (float)puVar22 * (float)puVar23 * 0.5;
        local_d8 = local_dc;
        local_9c = local_dc;
        FUN_00a10e70(&local_e4,&local_dc,extraout_ECX_00);
        FUN_0040c550(iVar13);
        FUN_00848c20(local_160,&local_64);
        local_38 = 0x3f800000;
        uStack_34 = 0x3f800000;
        uStack_30 = 0x3f800000;
        uStack_2c = 0x3f800000;
        local_28 = 0;
        uStack_24 = 0;
        uStack_20 = 0;
        uStack_1c = 0;
        local_18 = 0;
        local_14 = 0;
        local_10 = 0;
        FUN_00a0f550(0xffffffff);
        local_ec = local_9c;
        local_e8 = local_9c;
        pfVar8 = (float *)FUN_00a10e70(&local_78,&local_ec,extraout_ECX_01);
        pfVar15 = local_160;
        for (iVar7 = 0x1c; in_ECX = local_94, iVar7 != 0; iVar7 = iVar7 + -1) {
          *pfVar15 = *pfVar8;
          pfVar8 = pfVar8 + 1;
          pfVar15 = pfVar15 + 1;
        }
        FUN_0040c550(iVar13);
        FUN_00848c20(local_160,&local_38);
        fVar16 = (float)in_ECX[0x1af];
        if (local_160[0] <= (float)in_ECX[0x1af]) {
          fVar16 = local_160[0];
        }
        fVar21 = (float)in_ECX[0x1b0];
        if (local_160[1] <= (float)in_ECX[0x1b0]) {
          fVar21 = local_160[1];
        }
        in_ECX[0x1af] = (int)fVar16;
        in_ECX[0x1b0] = (int)fVar21;
        fVar16 = (float)in_ECX[0x1b1];
        if ((float)in_ECX[0x1b1] <= local_160[0]) {
          fVar16 = local_160[0];
        }
        fVar21 = (float)in_ECX[0x1b2];
        if ((float)in_ECX[0x1b2] <= local_160[1]) {
          fVar21 = local_160[1];
        }
        in_ECX[0x1b1] = (int)fVar16;
        in_ECX[0x1b2] = (int)fVar21;
        fVar16 = (float)in_ECX[0x1af];
        if (local_148 <= (float)in_ECX[0x1af]) {
          fVar16 = local_148;
        }
        fVar21 = (float)in_ECX[0x1b0];
        if (local_144 <= (float)in_ECX[0x1b0]) {
          fVar21 = local_144;
        }
        in_ECX[0x1af] = (int)fVar16;
        in_ECX[0x1b0] = (int)fVar21;
        fVar16 = (float)in_ECX[0x1b1];
        if ((float)in_ECX[0x1b1] <= local_148) {
          fVar16 = local_148;
        }
        fVar21 = (float)in_ECX[0x1b2];
        if ((float)in_ECX[0x1b2] <= local_144) {
          fVar21 = local_144;
        }
        in_ECX[0x1b1] = (int)fVar16;
        in_ECX[0x1b2] = (int)fVar21;
        uVar11 = extraout_ECX_02;
        piVar12 = local_7c;
        piVar14 = local_70;
      }
      else {
LAB_0084991d:
        local_88 = (float)local_6c + (float)local_6c + local_68[1];
        local_8c = ((-26.0 - (float)((int)piVar14 * 0xc + -0xc)) + 8.0) * (float)local_6c +
                   *local_68;
        cVar6 = FUN_0040a5d0(&DAT_00b1bc54,1);
        uVar11 = extraout_ECX_03;
        if (((cVar6 != '\0') && (uVar11 = extraout_ECX_03, piVar12[0xd] != 0)) &&
           (FUN_00408e00(), uVar11 = local_90, *(int *)(local_90 + 0x5738) != 0)) {
          *(undefined1 *)(piVar12 + 0x11) = 0;
        }
        if (*(char *)((int)piVar12 + 0x109) != '\0') {
          if ((char)piVar12[0x1c] == '\0') {
            FUN_0040a030(&local_8c,&DAT_00c7b640,&DAT_00c7b640);
          }
          else {
            FUN_0040a030(&local_8c,&DAT_00c7b640,&DAT_00c7b640);
          }
          FUN_0040a030(&local_8c,&DAT_00c7b640,&DAT_00c7b640);
          uVar11 = extraout_ECX_04;
        }
      }
    }
  }
  else {
    local_70 = in_ECX + 0x1ac;
    if (in_ECX[0x1ac] == 0) {
      cVar6 = FUN_0040a5d0("Result",1);
      if (((cVar6 != '\0') && (*(int *)(uVar1 + 0x5738) != 0)) &&
         (FUN_00408e00(), *(int *)(local_90 + 0x5738) != 0)) {
        *(undefined1 *)(uVar1 + 0x5748) = 0;
      }
      local_1c4 = 0;
      uStack_1c0 = 0;
      local_1bc = 0;
      if ((undefined4 *)(uVar1 + 0x57ac) != local_1e4) {
        *(undefined4 *)(uVar1 + 0x57bc) = 0;
        *(undefined4 *)(uVar1 + 0x57c0) = 0;
        *(undefined4 *)(uVar1 + 0x57c4) = 0;
        *(undefined4 *)(uVar1 + 0x57c8) = 0;
        *(undefined8 *)(uVar1 + 0x57cc) = 0;
        *(undefined4 *)(uVar1 + 0x57ac) = 0x3f800000;
        *(undefined4 *)(uVar1 + 0x57b0) = 0x3f800000;
        *(undefined4 *)(uVar1 + 0x57b4) = 0x3f800000;
        *(undefined4 *)(uVar1 + 0x57b8) = 0x3f000000;
        *(undefined4 *)(uVar1 + 0x57d4) = 0;
      }
      FUN_0040a0d0(param_1,&DAT_00c7b640,&DAT_00c7b640);
      puVar10 = (undefined4 *)FUN_00407170();
      if ((undefined4 *)(uVar1 + 0x57ac) != puVar10) {
        uVar25 = puVar10[1];
        uVar4 = puVar10[2];
        uVar5 = puVar10[3];
        *(undefined4 *)(uVar1 + 0x57ac) = *puVar10;
        *(undefined4 *)(uVar1 + 0x57b0) = uVar25;
        *(undefined4 *)(uVar1 + 0x57b4) = uVar4;
        *(undefined4 *)(uVar1 + 0x57b8) = uVar5;
        uVar25 = puVar10[5];
        uVar4 = puVar10[6];
        uVar5 = puVar10[7];
        *(undefined4 *)(uVar1 + 0x57bc) = puVar10[4];
        *(undefined4 *)(uVar1 + 0x57c0) = uVar25;
        *(undefined4 *)(uVar1 + 0x57c4) = uVar4;
        *(undefined4 *)(uVar1 + 0x57c8) = uVar5;
        *(undefined8 *)(uVar1 + 0x57cc) = *(undefined8 *)(puVar10 + 8);
        *(undefined4 *)(uVar1 + 0x57d4) = puVar10[10];
      }
    }
    else {
      cVar6 = FUN_0040a5d0("Result",1);
      if (((cVar6 != '\0') && (*(int *)(uVar1 + 0x5738) != 0)) &&
         (FUN_00408e00(), *(int *)(local_90 + 0x5738) != 0)) {
        *(undefined1 *)(uVar1 + 0x5748) = 0;
      }
      FUN_0040a0d0(param_1,&DAT_00c7b640,&DAT_00c7b640);
      local_78 = &DAT_42000000;
      local_74 = &DAT_42000000;
      local_8c = (*param_1 + *(float *)(DAT_00c71678 + 0x2650c)) - (float)local_6c * 16.0;
      puVar9 = &DAT_00c79118;
      if ((DAT_00c7911c & 1) == 0) {
        puVar9 = DAT_00c379b8;
      }
      local_88 = (param_1[1] + *(float *)(DAT_00c71678 + 0x26510)) - (float)local_6c * 16.0;
      DAT_00c379b8 = puVar9;
      FUN_00a11160(&DAT_00c7b640,&local_78,extraout_ECX_11);
      local_44 = 0;
      local_54 = 0;
      uStack_50 = 0;
      uStack_4c = 0;
      uStack_48 = 0;
      local_40 = 0;
      local_64 = 0;
      uStack_60 = 0;
      uStack_5c = 0;
      uStack_58 = 0x3e99999a;
      local_3c = 0;
      FUN_00a0f550(0xffffffff);
      local_7c = (int *)((float)local_6c * 32.0);
      ppuVar24 = &local_78;
      uVar25 = extraout_ECX_12;
      local_78 = (undefined1 *)local_7c;
      local_74 = (undefined1 *)local_7c;
      FUN_00a10e70(&local_8c,ppuVar24,extraout_ECX_12);
      piVar12 = local_70;
      FUN_0040c550(local_70);
      FUN_00683060(1,ppuVar24,uVar25);
      local_a0 = 0;
      local_b0 = local_64;
      uStack_ac = uStack_60;
      uStack_a8 = uStack_5c;
      uStack_a4 = uStack_58;
      (**(code **)(*(int *)*piVar12 + 0x14))(&local_d4,local_160,&local_b0);
      FUN_00a0f550(0xffffffff);
      ppuVar24 = &local_78;
      local_78 = (undefined1 *)local_7c;
      local_74 = (undefined1 *)local_7c;
      pfVar8 = (float *)FUN_00a10e70(&local_8c,ppuVar24,extraout_ECX_13);
      pfVar15 = local_160;
      for (iVar7 = 0x1c; iVar7 != 0; iVar7 = iVar7 + -1) {
        *pfVar15 = *pfVar8;
        pfVar8 = pfVar8 + 1;
        pfVar15 = pfVar15 + 1;
      }
      uVar25 = 0x84a06a;
      FUN_00407170();
      piVar12 = local_70;
      FUN_0040c550(local_70);
      FUN_00683060(1,ppuVar24,uVar25);
      (**(code **)(*(int *)*piVar12 + 0x14))(&local_d4,local_160,&DAT_00c37944);
      param_1 = local_68;
      in_ECX = local_94;
    }
    local_70 = (int *)0x0;
    local_94 = (int *)((float)local_6c * 8.0);
    do {
      iVar7 = ((uint)local_70 >> 2) * 0xc;
      local_9c = (((float)(((uint)local_70 & 3) * 0xc) + 0.0) - 64.0) * (float)local_6c + *param_1;
      local_7c = (int *)(uint)*(byte *)(*in_ECX + 0x1f44 + (int)local_70);
      local_98 = ((float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) - 6.0) *
                 (float)local_6c + param_1[1];
      local_84 = local_9c;
      local_80 = local_98;
      cVar6 = FUN_0040a5d0(&DAT_00b1bc54,1);
      if (((cVar6 != '\0') && (*(int *)(uVar1 + 0x5738) != 0)) &&
         (FUN_00408e00(), *(int *)(local_90 + 0x5738) != 0)) {
        *(undefined1 *)(uVar1 + 0x5748) = 0;
      }
      fVar16 = local_9c;
      fVar21 = local_98;
      if (*(char *)(uVar1 + 0x580d) != '\0') {
        if (*(char *)(uVar1 + 0x5774) == '\0') {
          FUN_0040a030(&local_84,&DAT_00c7b640,&DAT_00c7b640);
          FUN_0040a030(&local_84,&DAT_00c7b640,&DAT_00c7b640);
          fVar16 = local_84;
          fVar21 = local_80;
        }
        else {
          FUN_0040a030(&local_84,&DAT_00c7b640,&DAT_00c7b640);
          FUN_0040a030(&local_84,&DAT_00c7b640,&DAT_00c7b640);
          fVar16 = local_84;
          fVar21 = local_80;
        }
      }
      fVar18 = fVar16 - (float)local_94;
      fVar20 = fVar21 - (float)local_94;
      uVar11 = (int)local_70 + 1;
      fVar2 = (float)in_ECX[0x1af];
      if (fVar18 <= (float)in_ECX[0x1af]) {
        fVar2 = fVar18;
      }
      fVar3 = (float)in_ECX[0x1b0];
      if (fVar20 <= (float)in_ECX[0x1b0]) {
        fVar3 = fVar20;
      }
      in_ECX[0x1af] = (int)fVar2;
      in_ECX[0x1b0] = (int)fVar3;
      fVar2 = (float)in_ECX[0x1b1];
      if ((float)in_ECX[0x1b1] <= fVar18) {
        fVar2 = fVar18;
      }
      fVar18 = (float)in_ECX[0x1b2];
      if ((float)in_ECX[0x1b2] <= fVar20) {
        fVar18 = fVar20;
      }
      fVar16 = (float)local_94 + fVar16;
      fVar21 = (float)local_94 + fVar21;
      in_ECX[0x1b1] = (int)fVar2;
      in_ECX[0x1b2] = (int)fVar18;
      fVar2 = (float)in_ECX[0x1af];
      if (fVar16 <= (float)in_ECX[0x1af]) {
        fVar2 = fVar16;
      }
      fVar18 = (float)in_ECX[0x1b0];
      if (fVar21 <= (float)in_ECX[0x1b0]) {
        fVar18 = fVar21;
      }
      in_ECX[0x1af] = (int)fVar2;
      in_ECX[0x1b0] = (int)fVar18;
      fVar2 = (float)in_ECX[0x1b1];
      if ((float)in_ECX[0x1b1] <= fVar16) {
        fVar2 = fVar16;
      }
      fVar16 = (float)in_ECX[0x1b2];
      if ((float)in_ECX[0x1b2] <= fVar21) {
        fVar16 = fVar21;
      }
      in_ECX[0x1b1] = (int)fVar2;
      in_ECX[0x1b2] = (int)fVar16;
      local_70 = (int *)uVar11;
    } while (uVar11 < 8);
  }
  FUN_00a14050(uVar11);
  return;
}

