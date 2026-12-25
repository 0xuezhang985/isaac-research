/* Static decompiler output; not original source. Address 0x0083eae0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

void FUN_0083eae0(float *param_1,float *param_2,code *param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  code *pcVar5;
  undefined1 uVar6;
  char cVar7;
  char cVar8;
  uint uVar9;
  float *pfVar10;
  int *piVar11;
  undefined1 *puVar12;
  int iVar13;
  char *pcVar14;
  int *piVar15;
  undefined4 *******pppppppuVar16;
  int *in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  uint *puVar17;
  char *pcVar18;
  int *extraout_EDX;
  undefined4 extraout_EDX_00;
  uint uVar19;
  float fVar20;
  undefined4 *puVar21;
  float fVar22;
  float *pfVar23;
  bool bVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  float local_1a4;
  float fStack_1a0;
  float fStack_19c;
  float fStack_198;
  float local_194;
  undefined1 local_190 [4];
  float local_18c;
  float *local_188;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  uint *local_174;
  float local_170;
  float fStack_16c;
  float fStack_168;
  float fStack_164;
  float local_160;
  float local_15c;
  float *local_158;
  float *local_154;
  float *local_150;
  float *local_14c;
  float local_148;
  float local_144;
  float local_140;
  code *local_13c;
  float local_138;
  int *local_134;
  uint *local_130;
  int local_12c;
  char local_125;
  uint local_124;
  undefined4 local_114;
  uint local_110;
  int local_10c [4];
  undefined4 local_fc;
  uint local_f8;
  int local_f4 [4];
  undefined4 local_e4;
  uint local_e0;
  undefined4 *******local_dc [4];
  undefined4 local_cc;
  uint local_c8;
  undefined4 local_bc;
  undefined4 uStack_b8;
  undefined1 *puStack_b4;
  int iStack_b0;
  int local_ac;
  undefined1 *puStack_a8;
  undefined1 *puStack_a4;
  undefined1 *puStack_a0;
  uint uStack_9c;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined1 *puStack_88;
  int iStack_84;
  int local_80;
  undefined1 *puStack_7c;
  undefined1 *puStack_78;
  undefined8 uStack_74;
  uint local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  float local_5c;
  uint local_58;
  undefined1 local_3f [24];
  undefined1 local_27 [3];
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14._0_1_ = 0xff;
  local_14._1_3_ = 0xffffff;
  puStack_18 = &LAB_00b029d7;
  local_1c = ExceptionList;
  uVar9 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  local_13c = param_3;
  local_188 = param_2;
  local_12c = param_4;
  if (in_ECX[1] == 0) {
    return;
  }
  ExceptionList = &local_1c;
  local_134 = in_ECX;
  local_24 = uVar9;
  cVar7 = FUN_0083d760(*in_ECX);
  if (cVar7 == '\0') {
    ExceptionList = local_1c;
    return;
  }
  local_158 = (float *)FUN_009b9380(uVar9);
  local_174 = (uint *)param_2[4];
  fVar22 = param_2[5];
  fVar20 = param_2[6];
  fVar25 = param_2[7];
  fVar28 = param_2[8];
  fVar27 = *param_2;
  fVar26 = param_2[1];
  fVar3 = param_2[9];
  local_15c = local_188[10];
  uVar29 = 0x83ec19;
  local_1a4 = fVar22;
  fStack_1a0 = fVar20;
  fStack_19c = fVar25;
  fStack_198 = fVar28;
  local_194 = fVar3;
  local_184 = fVar27;
  local_180 = fVar26;
  local_170 = fVar22;
  fStack_16c = fVar20;
  fStack_168 = fVar25;
  fStack_164 = fVar28;
  local_160 = fVar3;
  pfVar10 = (float *)FUN_00a0f550(0xff1199b1);
  local_140 = fVar28 * pfVar10[3];
  fVar1 = *pfVar10;
  fVar2 = pfVar10[1];
  local_18c = fVar25 * pfVar10[2];
  local_170 = local_1a4;
  fStack_16c = fStack_1a0;
  fStack_168 = fStack_19c;
  fStack_164 = fStack_198;
  local_17c = fVar27;
  local_178 = fVar26;
  local_160 = fVar3;
  if (param_1 == (float *)0x1) {
    if (in_ECX[2] == 0) {
      if (*(char *)((int)in_ECX + 0x119) != '\0') {
        local_58 = 0;
        local_68 = 0x3f800000;
        local_64 = 0x3f800000;
        local_60 = 0x3f800000;
        local_5c = fVar28;
        FUN_004476a0(&local_68);
        FUN_004073d0(extraout_ECX_00);
        local_138 = local_184 + 16.0;
        local_134 = (int *)(local_180 + 24.0);
        FUN_0040a0d0(&local_138,&DAT_00c7b640,&DAT_00c7b640);
      }
    }
    else {
      FUN_00682260();
      iVar13 = *(int *)(*extraout_EDX + 0x14);
      iVar4 = *(int *)(*extraout_EDX + 0x10);
      puStack_7c = (undefined1 *)
                   (float)((double)iVar13 + (double)(&DAT_00bacb00)[-(iVar13 >> 0x1f)]);
      uStack_74 = CONCAT35(uStack_74._5_3_,0x100000000);
      uStack_74 = CONCAT44(uStack_74._4_4_,puStack_7c);
      puStack_78 = (undefined1 *)(float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]);
      if ((*(int *)in_ECX[1] == 1) && (((int *)in_ECX[1])[1] == 0x14)) {
        local_bc = 0;
        iStack_b0 = 0;
        uStack_b8 = 0;
        puStack_b4 = &DAT_42000000;
        local_ac = 0;
        puStack_a4 = &DAT_42000000;
        puStack_a0 = &DAT_42000000;
        puStack_a8 = &DAT_42000000;
        uStack_9c = CONCAT31(uStack_9c._1_3_,1);
        puStack_7c = &DAT_42000000;
        puStack_78 = &DAT_42000000;
        uStack_74 = CONCAT44(uStack_9c,&DAT_42000000);
      }
      local_80 = 0;
      iStack_84 = 0;
      uStack_8c = 0;
      local_90 = 0;
      uVar30 = 0x83ed8c;
      puStack_88 = puStack_78;
      FUN_00407170();
      FUN_0040c550(extraout_EDX_00);
      FUN_00683060(1,uVar29,uVar30);
      local_58 = 0;
      local_68 = 0x3f800000;
      local_64 = 0x3f800000;
      pcVar5 = *(code **)(*(int *)in_ECX[2] + 0x14);
      local_60 = 0x3f800000;
      local_5c = fStack_164;
      FUN_00a0f550(0xffffffff);
      local_150 = (float *)&DAT_42000000;
      local_14c = (float *)&DAT_42000000;
      uVar29 = FUN_00a10e70(&local_184,&local_150,extraout_ECX);
      (*pcVar5)(&local_90,uVar29,&local_68);
      in_ECX = local_134;
    }
  }
  local_180 = local_180 + 8.0;
  piVar15 = (int *)in_ECX[1];
  local_174 = (uint *)0x3f200000;
  local_130 = (uint *)0x3f200000;
  local_184 = local_184 + 34.0;
  local_14c = (float *)piVar15[1];
  local_148 = local_180;
  local_134 = (int *)local_184;
  piVar11 = (int *)FUN_0072fd10(local_14c);
  if ((((*piVar15 == 0) && (piVar11 != (int *)0x0)) && (*piVar11 == 3)) && (param_1 == (float *)0x1)
     ) {
    local_134 = (int *)(local_188[1] + 18.0);
    local_138 = ((float)((double)(int)local_188[10] +
                        (double)(&DAT_00bacb00)[-((int)local_188[10] >> 0x1f)]) - 10.0) + *local_188
    ;
    FUN_00840030(local_14c,local_158);
    local_58 = 0;
    local_68 = 0x3f800000;
    local_64 = 0x3f800000;
    local_60 = 0x3f800000;
    local_5c = fStack_164;
    FUN_004476a0(&local_68);
    FUN_004073d0(extraout_ECX_01);
    FUN_0040a0d0(&local_138,&DAT_00c7b640,&DAT_00c7b640);
    piVar15 = (int *)in_ECX[1];
    local_130 = local_174;
    local_148 = local_180;
  }
  if ((char)piVar15[0x11] == '\0') {
    piVar11 = piVar15 + 2;
    local_14c = (float *)(in_ECX + 0xe1);
    if (0xf < (uint)piVar15[7]) {
      piVar11 = (int *)*piVar11;
    }
    iVar13 = FUN_00aefca0();
    FUN_009f0140(&local_138,piVar11,(int)local_15c - iVar13);
    iVar13 = local_12c;
    puVar21 = (undefined4 *)(in_ECX[1] + 8);
    fVar25 = (float)local_134 / ((float)*(ushort *)(in_ECX + 0xec) * (float)local_174) - 1.0;
    if (fVar25 <= 0.0) {
      fVar25 = 0.0;
    }
    local_180 = local_180 - fVar25 * (float)*(ushort *)(in_ECX + 0xec) * (float)local_174 * 0.4;
    if (0xf < *(uint *)(in_ECX[1] + 0x1c)) {
      puVar21 = (undefined4 *)*puVar21;
    }
    (*local_13c)(puVar21,&local_184,local_12c);
    if (param_1 != (float *)0x0) goto LAB_0083f2c9;
    *(float *)(iVar13 + 0xc) = *(float *)(iVar13 + 0xc) + 23.0;
  }
  else if (*piVar15 == 2) {
    pfVar10 = &local_184;
    iVar13 = local_12c;
    uVar29 = FUN_009586f0(DAT_00c7169c + 0x4a920,"#ITEM_INFO_UNIDENTIFIED_PILL");
    (*local_13c)(uVar29,pfVar10,iVar13);
  }
  else if (*piVar15 == 3) {
    iVar13 = piVar15[1];
    if (iVar13 < 0x17) {
LAB_0083f0a0:
      pcVar18 = "#ITEM_INFO_UNIDENTIFIED_TAROT_CARD";
LAB_0083f0b2:
      pfVar10 = &local_184;
      iVar13 = local_12c;
      uVar29 = FUN_009586f0(DAT_00c7169c + 0x4a920,pcVar18);
      (*local_13c)(uVar29,pfVar10,iVar13);
    }
    else if (iVar13 < 0x20) {
      pfVar10 = &local_184;
      iVar13 = local_12c;
      uVar29 = FUN_009586f0(DAT_00c7169c + 0x4a920,"#ITEM_INFO_UNIDENTIFIED_PLAYING_CARD");
      (*local_13c)(uVar29,pfVar10,iVar13);
    }
    else if (iVar13 < 0x2a) {
      pfVar10 = &local_184;
      iVar13 = local_12c;
      uVar29 = FUN_009586f0(DAT_00c7169c + 0x4a920,"#ITEM_INFO_UNIDENTIFIED_RUNE");
      (*local_13c)(uVar29,pfVar10,iVar13);
    }
    else if (iVar13 < 0x37) {
      pfVar10 = &local_184;
      iVar13 = local_12c;
      uVar29 = FUN_009586f0(DAT_00c7169c + 0x4a920,"#ITEM_INFO_UNIDENTIFIED_CARD");
      (*local_13c)(uVar29,pfVar10,iVar13);
    }
    else {
      if (iVar13 < 0x4e) goto LAB_0083f0a0;
      if (iVar13 < 0x51) {
        pcVar18 = "#ITEM_INFO_UNIDENTIFIED_CARD";
        goto LAB_0083f0b2;
      }
    }
  }
  else {
    (*local_13c)(&DAT_00b6d12c,&local_184,local_12c);
  }
  local_14c = (float *)(in_ECX + 0xe1);
LAB_0083f2c9:
  fVar25 = local_148 + 24.0;
  piVar15 = (int *)in_ECX[1];
  local_184 = *local_188 + 16.0;
  local_174 = (uint *)0x3f000000;
  local_180 = fVar25;
  local_148 = fVar25;
  if ((char)piVar15[0x11] == '\0') {
    fStack_168 = local_18c;
    fStack_164 = local_140;
    local_160 = 0.0;
    local_134 = (undefined4 *)0x0;
    local_170 = fVar22 * fVar1;
    fStack_16c = fVar20 * fVar2;
    if (*(int *)(DAT_00c7169c + 0x2a44c) - *(int *)(DAT_00c7169c + 0x2a448) >> 2 != 0) {
      do {
        if (((-1 < (int)local_134) &&
            ((int)local_134 <
             *(int *)(DAT_00c7169c + 0x2a44c) - *(int *)(DAT_00c7169c + 0x2a448) >> 2)) &&
           (local_130 = *(uint **)(*(int *)(DAT_00c7169c + 0x2a448) + (int)local_134 * 4),
           local_130 != (uint *)0x0)) {
          uVar9 = local_130[2];
          uVar19 = local_130[3];
          local_125 = '\0';
          cVar7 = local_125;
          if (uVar9 == 0 && uVar19 == 0) {
            if (*local_130 == 0xf) {
              piVar15 = (int *)in_ECX[1];
              if (*piVar15 == 0) {
                if ((piVar15[1] == 0x23) || (piVar15[1] == 0x106)) {
LAB_0083f4c8:
                  cVar7 = '\x01';
                }
              }
              else if ((*piVar15 == 1) && (piVar15[1] == 0x30)) goto LAB_0083f4c8;
            }
          }
          else {
            if (*(int *)in_ECX[1] == 0) {
              cVar8 = FUN_0072fe80(uVar9,uVar19);
            }
            else {
              if (*(int *)in_ECX[1] != 1) goto LAB_0083f460;
              cVar8 = FUN_0072fec0(uVar9,uVar19);
            }
            cVar7 = local_125;
            if (cVar8 != '\0') {
              cVar7 = '\x01';
            }
          }
LAB_0083f460:
          fVar25 = local_148;
          if (cVar7 != '\0') {
            if (*local_130 < 0x10) {
              fVar22 = local_158[*local_130 + 0x5f7];
            }
            else {
              fVar22 = 0.0;
            }
            fVar20 = 4.2039e-45;
            if ((int)fVar22 < 3) {
              fVar20 = fVar22;
            }
            puVar12 = (undefined1 *)FUN_00840510();
            local_fc = 0;
            local_f8 = 0xf;
            local_10c[0] = 0;
            if (puVar12 != local_27) {
              FUN_0040ccd0(puVar12,(int)local_27 - (int)puVar12);
            }
            local_14 = 0;
            if ((int)fVar20 < 0) {
              iVar13 = FUN_00840510();
              *(undefined1 *)(iVar13 + -1) = 0x2d;
              puVar12 = (undefined1 *)(iVar13 + -1);
            }
            else {
              puVar12 = (undefined1 *)FUN_00840510();
            }
            local_e4 = 0;
            local_e0 = 0xf;
            local_f4[0] = 0;
            if (puVar12 != local_3f) {
              FUN_0040ccd0(puVar12,(int)local_3f - (int)puVar12);
            }
            local_14._0_1_ = 1;
            puVar17 = local_130 + 4;
            if (0xf < local_130[9]) {
              puVar17 = (uint *)*puVar17;
            }
            pcVar14 = (char *)FUN_009586f0(DAT_00c7169c + 0x4a920,puVar17);
            local_5c = 0.0;
            local_58 = 0xf;
            local_6c = 0;
            pcVar18 = pcVar14;
            do {
              cVar7 = *pcVar18;
              pcVar18 = pcVar18 + 1;
            } while (cVar7 != '\0');
            FUN_0040ccd0(pcVar14,(int)pcVar18 - (int)(pcVar14 + 1));
            local_14._0_1_ = 2;
            piVar15 = (int *)FUN_004997f0(&DAT_00b6db20,2);
            iStack_84 = *piVar15;
            local_80 = piVar15[1];
            puStack_7c = (undefined1 *)piVar15[2];
            puStack_78 = (undefined1 *)piVar15[3];
            uStack_74 = *(undefined8 *)(piVar15 + 4);
            piVar15[4] = 0;
            piVar15[5] = 0xf;
            *(undefined1 *)piVar15 = 0;
            local_14._0_1_ = 3;
            FUN_00431070(local_140,&iStack_84,local_f4);
            local_14._0_1_ = 4;
            piVar15 = (int *)FUN_004997f0(&DAT_00b6db28,1);
            iStack_b0 = *piVar15;
            local_ac = piVar15[1];
            puStack_a8 = (undefined1 *)piVar15[2];
            puStack_a4 = (undefined1 *)piVar15[3];
            puStack_a0 = (undefined1 *)piVar15[4];
            uStack_9c = piVar15[5];
            piVar15[4] = 0;
            piVar15[5] = 0xf;
            *(undefined1 *)piVar15 = 0;
            local_14._0_1_ = 5;
            FUN_00431070(local_140,&iStack_b0,local_10c);
            local_14._0_1_ = 7;
            uVar6 = (undefined1)local_14;
            local_14._0_1_ = 7;
            if (0xf < uStack_9c) {
              uVar9 = uStack_9c + 1;
              iVar13 = iStack_b0;
              if (0xfff < uVar9) {
                iVar13 = *(int *)(iStack_b0 + -4);
                uVar9 = uStack_9c + 0x24;
                if (0x1f < (iStack_b0 - iVar13) - 4U) goto LAB_0083ff46;
              }
              FUN_00aef15c(iVar13,uVar9);
            }
            local_14._0_1_ = 8;
            if (0xf < local_110) {
              uVar19 = local_110 + 1;
              uVar9 = local_124;
              if (0xfff < uVar19) {
                uVar9 = *(uint *)(local_124 - 4);
                uVar19 = local_110 + 0x24;
                uVar6 = (undefined1)local_14;
                if (0x1f < (local_124 - uVar9) - 4) goto LAB_0083ff46;
              }
              FUN_00aef15c(uVar9,uVar19);
            }
            local_114 = 0;
            local_110 = 0xf;
            local_124 = local_124 & 0xffffff00;
            local_14._0_1_ = 9;
            if (0xf < uStack_74._4_4_) {
              uVar9 = uStack_74._4_4_ + 1;
              iVar13 = iStack_84;
              if (0xfff < uVar9) {
                iVar13 = *(int *)(iStack_84 + -4);
                uVar9 = uStack_74._4_4_ + 0x24;
                uVar6 = (undefined1)local_14;
                if (0x1f < (iStack_84 - iVar13) - 4U) goto LAB_0083ff46;
              }
              FUN_00aef15c(iVar13,uVar9);
            }
            local_14._0_1_ = 10;
            if (0xf < local_58) {
              uVar19 = local_58 + 1;
              uVar9 = local_6c;
              if (0xfff < uVar19) {
                uVar9 = *(uint *)(local_6c - 4);
                uVar19 = local_58 + 0x24;
                uVar6 = (undefined1)local_14;
                if (0x1f < (local_6c - uVar9) - 4) goto LAB_0083ff46;
              }
              FUN_00aef15c(uVar9,uVar19);
            }
            local_5c = 0.0;
            local_58 = 0xf;
            local_6c = local_6c & 0xffffff00;
            local_14._0_1_ = 0xb;
            if (0xf < local_e0) {
              uVar9 = local_e0 + 1;
              iVar13 = local_f4[0];
              if (0xfff < uVar9) {
                iVar13 = *(int *)(local_f4[0] + -4);
                uVar9 = local_e0 + 0x24;
                uVar6 = (undefined1)local_14;
                if (0x1f < (local_f4[0] - iVar13) - 4U) goto LAB_0083ff46;
              }
              FUN_00aef15c(iVar13,uVar9);
            }
            local_14._0_1_ = 0xc;
            if (0xf < local_f8) {
              uVar9 = local_f8 + 1;
              iVar13 = local_10c[0];
              if (0xfff < uVar9) {
                iVar13 = *(int *)(local_10c[0] + -4);
                uVar9 = local_f8 + 0x24;
                uVar6 = (undefined1)local_14;
                if (0x1f < (local_10c[0] - iVar13) - 4U) goto LAB_0083ff46;
              }
              FUN_00aef15c(iVar13,uVar9);
            }
            if (param_1 == (float *)0x1) {
              local_144 = local_184 - 10.0;
              local_140 = local_180 + 0.0;
              FUN_009efdb0(local_190,&DAT_00b6db24,&local_144,&local_1a4,0x3f000000,0xffffffff);
            }
            pppppppuVar16 = local_dc;
            if (0xf < local_c8) {
              pppppppuVar16 = local_dc[0];
            }
            (*local_13c)(pppppppuVar16,&local_184,local_12c);
            local_180 = local_180 + 2.0;
            local_14._0_1_ = 0xff;
            local_14._1_3_ = 0xffffff;
            if (0xf < local_c8) {
              uVar9 = local_c8 + 1;
              pppppppuVar16 = local_dc[0];
              local_148 = local_180;
              if (0xfff < uVar9) {
                pppppppuVar16 = (undefined4 *******)local_dc[0][-1];
                uVar9 = local_c8 + 0x24;
                uVar6 = (undefined1)local_14;
                if (0x1f < (uint)((int)local_dc[0] + (-4 - (int)pppppppuVar16))) goto LAB_0083ff46;
              }
              FUN_00aef15c(pppppppuVar16,uVar9);
            }
            local_cc = 0;
            local_c8 = 0xf;
            local_dc[0] = (undefined4 *******)((uint)local_dc[0] & 0xffffff00);
            fVar25 = local_180;
            local_148 = local_180;
          }
        }
        local_134 = (int *)((int)local_134 + 1);
      } while (local_134 <
               (undefined4 *)
               (*(int *)(DAT_00c7169c + 0x2a44c) - *(int *)(DAT_00c7169c + 0x2a448) >> 2));
      piVar15 = (int *)in_ECX[1];
    }
    local_160 = local_194;
    local_170 = local_1a4;
    fStack_16c = fStack_1a0;
    fStack_168 = fStack_19c;
    fStack_164 = fStack_198;
    local_134 = (int *)0x0;
    iVar13 = piVar15[0xf] - piVar15[0xe] >> 0x1f;
    fVar22 = local_148;
    if ((piVar15[0xf] - piVar15[0xe]) / 0x68 + iVar13 != iVar13) {
      local_130 = (uint *)0x0;
      do {
        puVar21 = (undefined4 *)(piVar15[0xe] + (int)local_130);
        if (param_1 == (float *)0x1) {
          local_144 = local_184 - 10.0;
          local_140 = fVar25 + 0.0;
          FUN_009efdb0(local_190,&DAT_00b6db24,&local_144,&local_1a4,0x3f000000,0xffffffff);
        }
        if (0xf < (uint)puVar21[5]) {
          puVar21 = (undefined4 *)*puVar21;
        }
        (*local_13c)(puVar21,&local_184,local_12c);
        fVar25 = local_180 + 2.0;
        piVar15 = (int *)in_ECX[1];
        local_134 = (int *)((int)local_134 + 1);
        local_130 = local_130 + 0x1a;
        local_180 = fVar25;
        fVar22 = fVar25;
      } while (local_134 < (uint)((piVar15[0xf] - piVar15[0xe]) / 0x68));
    }
    local_148 = fVar22;
    local_160 = local_194;
    local_170 = local_1a4;
    fStack_16c = fStack_1a0;
    fStack_168 = fStack_19c;
    fStack_164 = fStack_198;
    local_134 = (int *)0x0;
    iVar13 = piVar15[9] - piVar15[8] >> 0x1f;
    fVar22 = local_148;
    if ((piVar15[9] - piVar15[8]) / 0x68 + iVar13 != iVar13) {
      local_130 = (uint *)0x0;
      do {
        puVar21 = (undefined4 *)(piVar15[8] + (int)local_130);
        if (param_1 == (float *)0x1) {
          local_144 = local_184 - 10.0;
          local_140 = fVar25 + 0.0;
          FUN_009efdb0(local_190,&DAT_00b6db24,&local_144,&local_1a4,0x3f000000,0xffffffff);
        }
        if (0xf < (uint)puVar21[5]) {
          puVar21 = (undefined4 *)*puVar21;
        }
        (*local_13c)(puVar21,&local_184,local_12c);
        fVar25 = local_180 + 2.0;
        piVar15 = (int *)in_ECX[1];
        local_134 = (int *)((int)local_134 + 1);
        local_130 = local_130 + 0x1a;
        local_180 = fVar25;
        fVar22 = fVar25;
      } while (local_134 < (uint)((piVar15[9] - piVar15[8]) / 0x68));
    }
    local_148 = fVar22;
    local_160 = local_194;
    local_170 = local_1a4;
    fStack_16c = fStack_1a0;
    fStack_168 = fStack_19c;
    fStack_164 = fStack_198;
    local_14c = (float *)0x0;
    iVar13 = piVar15[0xc] - piVar15[0xb] >> 0x1f;
    fVar22 = local_148;
    if ((piVar15[0xc] - piVar15[0xb]) / 0x68 + iVar13 != iVar13) {
      local_134 = (int *)0x0;
      do {
        cVar7 = FUN_0084e5b0(local_14c,local_158,*(undefined4 *)(*in_ECX + 0x30));
        if (cVar7 != '\0') {
          if (param_1 == (float *)0x1) {
            local_144 = local_184 - 10.0;
            local_140 = local_180 + 0.0;
            FUN_009efdb0(local_190,&DAT_00b6db24,&local_144,&local_1a4,0x3f000000,0xffffffff);
          }
          puVar21 = (undefined4 *)(*(int *)(in_ECX[1] + 0x2c) + (int)local_134);
          if (0xf < (uint)puVar21[5]) {
            puVar21 = (undefined4 *)*puVar21;
          }
          (*local_13c)(puVar21,&local_184,local_12c);
          local_180 = local_180 + 2.0;
        }
        piVar15 = (int *)in_ECX[1];
        local_14c = (float *)((int)local_14c + 1);
        local_134 = (int *)((int)local_134 + 0x68);
        fVar22 = local_180;
      } while (local_14c < (uint)((piVar15[0xc] - piVar15[0xb]) / 0x68));
    }
    if (*piVar15 == 0) {
      if (param_1 == (float *)0x0) {
        local_154 = param_1;
        local_158 = (float *)0x0;
        local_14c = (float *)0x0;
        local_14._0_1_ = 0xd;
        local_14._1_3_ = 0;
        pfVar10 = (float *)0x0;
        local_140 = (float)piVar15[1];
        fVar22 = 0.0;
        local_134 = (int *)(DAT_00c71678 + 0x1a74c);
        local_150 = (float *)0x0;
        do {
          for (pfVar23 = (float *)local_134[-1]; pfVar23 != (float *)*local_134;
              pfVar23 = pfVar23 + 6) {
            if (*pfVar23 == local_140) {
              local_18c = fVar22;
              if (pfVar10 == local_158) {
                FUN_00428590(pfVar10,&local_18c);
                local_158 = local_14c;
                pfVar10 = local_150;
              }
              else {
                *pfVar10 = fVar22;
                local_150 = pfVar10 + 1;
                pfVar10 = local_150;
              }
              break;
            }
          }
          fVar22 = (float)((int)fVar22 + 1);
          local_134 = local_134 + 0xd;
        } while ((uint)fVar22 < 0x1f);
        pfVar23 = local_154;
        if (local_154 != pfVar10) {
          do {
            if ((*(int *)(DAT_00c71678 + 0x269c8) == 2) || (*(int *)(DAT_00c71678 + 0x269c8) == 3))
            {
              fVar22 = *pfVar23;
              if (((fVar22 != 0.0) &&
                  (((fVar22 != 2.24208e-44 && (fVar22 != 2.52234e-44)) && (fVar22 != 2.38221e-44))))
                 && (((fVar22 != 2.8026e-44 && (fVar22 != 2.66247e-44)) && (fVar22 != 3.08286e-44)))
                 ) {
                bVar24 = fVar22 == 2.94273e-44;
                goto LAB_0083fe96;
              }
LAB_0083fee6:
              pfVar23 = pfVar23 + 1;
            }
            else {
              fVar22 = *pfVar23;
              if ((((fVar22 == 0.0) || (fVar22 == 1.4013e-45)) ||
                  ((fVar22 == 2.8026e-45 ||
                   (((fVar22 == 5.60519e-45 || (fVar22 == 4.2039e-45)) || (fVar22 == 7.00649e-45))))
                  )) || ((fVar22 == 8.40779e-45 || (fVar22 == 1.68156e-44)))) goto LAB_0083fee6;
              bVar24 = fVar22 == 3.64338e-44;
LAB_0083fe96:
              if (((((bVar24) || (fVar22 == 1.12104e-44)) ||
                   ((fVar22 == 1.26117e-44 ||
                    ((((fVar22 == 4.06377e-44 || (fVar22 == 1.4013e-44)) || (fVar22 == 1.54143e-44))
                     || ((fVar22 == 1.82169e-44 || (fVar22 == 1.96182e-44)))))))) ||
                  (fVar22 == 3.50325e-44)) ||
                 (((fVar22 == 4.2039e-44 || (fVar22 == 3.36312e-44)) || (fVar22 == 3.22299e-44))))
              goto LAB_0083fee6;
              memmove(pfVar23,pfVar23 + 1,(int)pfVar10 - (int)(pfVar23 + 1));
              pfVar10 = pfVar10 + -1;
            }
          } while (pfVar23 != pfVar10);
        }
        if (((int)pfVar10 - (int)local_154 & 0xfffffffcU) != 0) {
          *(float *)(local_12c + 0x10) = *(float *)(local_12c + 0x10) + 12.0;
        }
        if (local_154 != (float *)0x0) {
          uVar9 = (int)local_158 - (int)local_154 & 0xfffffffc;
          pfVar10 = local_154;
          if (0xfff < uVar9) {
            pfVar10 = (float *)local_154[-1];
            uVar9 = uVar9 + 0x23;
            uVar6 = (undefined1)local_14;
            if ((undefined1 *)0x1f < (undefined1 *)((int)local_154 + (-4 - (int)pfVar10))) {
LAB_0083ff46:
              local_14._0_1_ = uVar6;
                    /* WARNING: Subroutine does not return */
              _invalid_parameter_noinfo_noreturn();
            }
          }
          FUN_00aef15c(pfVar10,uVar9);
        }
      }
      else if (param_1 == (float *)0x1) {
        local_5c = fStack_164;
        local_180 = fVar22 + 4.0;
        local_184 = *local_188;
        local_58 = 0;
        local_68 = 0x3f800000;
        local_64 = 0x3f800000;
        local_60 = 0x3f800000;
        local_144 = (float)((double)(int)local_15c +
                           (double)(&DAT_00bacb00)[-((int)local_15c >> 0x1f)]) * 0.5 + local_184;
        local_140 = local_180 + 0.0;
        FUN_0083d8c0(&local_144,&local_68);
      }
    }
  }
  else {
    if (param_1 == (float *)0x1) {
      local_144 = local_184 - 10.0;
      local_140 = fVar25 + 0.0;
      FUN_009efdb0(local_190,&DAT_00b6db24,&local_144,&local_1a4,0x3f000000,0xffffffff);
    }
    (*local_13c)(&DAT_00b6d12c,&local_184,local_12c);
  }
  ExceptionList = local_1c;
  return;
}

