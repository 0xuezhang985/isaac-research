/* Static decompiler output; not original source. Address 0x00a0a720 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00a0a720(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  char cVar2;
  byte bVar3;
  ushort uVar4;
  short sVar5;
  uint uVar6;
  int iVar7;
  float *pfVar8;
  int **ppiVar9;
  undefined1 **ppuVar10;
  int *in_ECX;
  int *piVar11;
  int **ppiVar12;
  int iVar13;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  uint extraout_EDX;
  uint uVar14;
  int iVar15;
  bool bVar16;
  bool bVar17;
  float10 fVar18;
  float fVar19;
  int *piVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  longlong lVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined1 local_1d8 [8];
  undefined1 local_1d0 [8];
  int *local_1c8;
  int *local_1c4;
  float local_1c0;
  float local_1bc;
  int local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  undefined1 *local_1a4;
  int *local_1a0;
  float local_19c;
  int *local_198;
  int *local_194;
  int *local_190;
  int *local_18c;
  int *local_188;
  int *local_184;
  int *local_180;
  int *local_17c;
  undefined1 *local_178;
  int *local_174;
  int *local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  int *local_154;
  int *local_150;
  undefined1 *local_14c;
  undefined1 *local_148;
  undefined1 *local_144;
  undefined1 *local_140;
  int local_13c;
  float local_138;
  uint local_134;
  uint local_130;
  int *local_12c;
  uint local_128;
  uint local_124;
  int *local_120;
  int *local_11c;
  undefined1 *local_118;
  undefined1 *local_114;
  int *local_110;
  int *local_10c;
  float local_108;
  char local_104;
  char local_103;
  float local_100;
  float local_fc;
  undefined1 *local_f8;
  undefined1 *local_f4;
  int *local_ec;
  int local_e8;
  int *local_e4;
  float local_e0;
  undefined1 *local_dc;
  undefined1 *local_d8;
  int local_d4;
  int *local_d0;
  int *local_cc;
  int *local_c8;
  int *local_c4;
  int *local_c0;
  float local_bc;
  int *local_b8;
  byte local_b1;
  int *local_b0;
  byte local_a9;
  undefined1 local_a8 [8];
  float local_a0;
  float local_9c;
  float local_98;
  int local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_5c;
  float local_40;
  float fStack_3c;
  int *piStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined1 uStack_1c;
  char cStack_1b;
  char cStack_1a;
  undefined1 uStack_19;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b10905;
  local_10 = ExceptionList;
  uVar6 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_14 = uVar6;
  FUN_009f3540(param_1,param_2,param_3);
  iVar7 = in_ECX[1];
  local_108 = 1.0;
  if (iVar7 == 0) {
LAB_00a0a7cb:
    iVar13 = 0;
    local_d4 = iVar7;
    if (iVar7 == 0) {
LAB_00a0a79b:
      local_e8 = iVar13;
    }
    else {
      local_e8 = 0;
      if (*(int *)(iVar7 + 0x28) == 1) {
        local_108 = *(float *)(iVar7 + 0x1464);
        goto LAB_00a0a830;
      }
    }
    iVar13 = local_e8;
    if (iVar7 != 0) {
      local_d4 = 0;
      if (*(int *)(iVar7 + 0x28) == 1) {
        local_108 = *(float *)(iVar7 + 0x1464);
        goto LAB_00a0a830;
      }
      local_e8 = iVar13;
      if (*(int *)(iVar7 + 0x28) == 3) {
        local_d4 = 0;
        if (*(int *)(iVar7 + 0x410) != 0) {
          local_108 = *(float *)(*(int *)(iVar7 + 0x410) + 0x1464);
          goto LAB_00a0a830;
        }
      }
    }
    local_d4 = 0;
  }
  else {
    if (*(int *)(iVar7 + 0x28) != 1) {
      if (*(int *)(iVar7 + 0x28) != 3) goto LAB_00a0a7cb;
      iVar13 = *(int *)(iVar7 + 0x410);
      goto LAB_00a0a79b;
    }
    local_108 = *(float *)(iVar7 + 0x1464);
    local_e8 = iVar7;
    local_d4 = iVar7;
    iVar13 = iVar7;
  }
LAB_00a0a830:
  local_b1 = *(byte *)(in_ECX + 0xd) & 1;
  local_130 = (uint)in_ECX[0xd] >> 1 & 0xffffff01;
  if ((local_b1 != 0) || (local_a9 = local_b1, (char)local_130 != '\0')) {
    local_a9 = 1;
  }
  uVar14 = 0;
  if (iVar13 == 0) {
LAB_00a0a886:
    local_103 = '\0';
  }
  else {
    cVar2 = FUN_007706e0(0x18a,0);
    local_103 = '\x01';
    uVar14 = extraout_EDX;
    if (cVar2 == '\0') goto LAB_00a0a886;
  }
  uVar1 = in_ECX[0xd];
  if (((uVar1 >> 7 & 1) != 0) || ((float)in_ECX[4] <= 0.0)) {
    local_e0 = 1.4013e-45;
  }
  else {
    local_e0 = (float)(uVar14 & 0xffffff00);
  }
  local_134 = uVar1 >> 8 & 0xffffff01;
  local_128 = 0;
  if ((uVar1 & 0x100) == 0) {
    local_128 = (uint)local_a9;
  }
  if (local_d4 != 0) {
    iVar7 = FUN_007db8d0(uVar6);
    local_e0 = (float)((uint)local_e0 & 0xff);
    if (iVar7 != -1) {
      local_e0 = 1.4013e-45;
    }
  }
  iVar7 = in_ECX[1];
  if (((iVar7 == 0) || (*(int *)(iVar7 + 0x28) != 1)) || (*(int *)(iVar7 + 0x18f8) < 1)) {
LAB_00a0a981:
    local_a9 = (char)param_2;
    if (iVar7 != 0) goto LAB_00a0a98e;
LAB_00a0a9c8:
    piVar11 = (int *)in_ECX[10];
    piVar20 = (int *)in_ECX[0xb];
  }
  else {
    if (local_b1 == 0) {
LAB_00a0a969:
      if (((char)local_130 == '\0') || (in_ECX[0x11] < 1)) goto LAB_00a0a981;
    }
    else {
      local_b0 = (int *)0x40a00000;
      local_e4 = (int *)((float)in_ECX[4] * 2.5);
      ppiVar12 = &local_e4;
      if (5.0 <= (float)in_ECX[4] * 2.5) {
        ppiVar12 = &local_b0;
      }
      if ((float)in_ECX[5] < (float)*ppiVar12) goto LAB_00a0a969;
    }
    local_a9 = '\0';
LAB_00a0a98e:
    if ((((*(int *)(iVar7 + 0x28) != 1) &&
         ((*(int *)(iVar7 + 0x28) != 3 || (iVar7 = *(int *)(iVar7 + 0x410), iVar7 == 0)))) ||
        (iVar7 = *(int *)(iVar7 + 0x140c), iVar7 == 0)) || (local_103 == '\0')) goto LAB_00a0a9c8;
    piVar11 = *(int **)(iVar7 + 0x33c);
    piVar20 = *(int **)(iVar7 + 0x340);
  }
  cVar2 = SUB41(local_e0,0);
  local_120 = piVar11;
  local_11c = piVar20;
  if (((float)piVar11 == DAT_00c7b640) && ((float)piVar20 == DAT_00c7b644)) {
    bVar16 = false;
  }
  else {
    bVar16 = true;
  }
  if (((char)param_3 == '\0') && (local_a9 != '\0')) {
    if (bVar16) {
      pfVar8 = (float *)FUN_009f3bd0(&local_14c);
      fVar19 = ((float)piVar20 - pfVar8[1]) * ((float)piVar20 - pfVar8[1]) +
               ((float)piVar11 - *pfVar8) * ((float)piVar11 - *pfVar8);
      FUN_00435a50();
      fVar19 = (fVar19 - 50.0) / 250.0;
      if (fVar19 <= 0.0) {
        fVar19 = 0.0;
      }
      if (1.0 <= fVar19) {
        fVar19 = 1.0;
      }
      if ((float)in_ECX[5] <= 0.0) {
        iVar7 = 1;
      }
      else {
        iVar7 = (int)(fVar19 * 4.0 + 1.0);
      }
      if (((local_b1 == 0) ||
          ((float)in_ECX[5] <= (((float)in_ECX[4] * 2.5 - 5.0) * fVar19 + 5.0) - 1.0)) &&
         (((char)local_130 == '\0' || (in_ECX[0x11] < iVar7)))) {
        cVar2 = SUB41(local_e0,0);
        goto LAB_00a0aaec;
      }
    }
    else {
LAB_00a0aaec:
      if (((cVar2 == '\0') || ((char)local_128 == '\0')) ||
         (((ppiVar12 = (int **)(in_ECX + 5), local_b1 == 0 ||
           (piVar11 = *ppiVar12, (float)piVar11 < (float)in_ECX[4] * 2.5)) &&
          (((char)local_130 == '\0' ||
           (((piVar11 = *ppiVar12, (float)piVar11 <= 0.0 || (in_ECX[0x11] < 5)) &&
            ((0.0 < (float)piVar11 || (in_ECX[0x11] < 1)))))))))) goto LAB_00a0ab67;
      local_e4 = (int *)0x3727c5ac;
      ppiVar9 = &local_e4;
      if (1e-05 <= (float)piVar11) {
        ppiVar9 = ppiVar12;
      }
      piVar11 = *ppiVar9;
      in_ECX[0x12] = (int)piVar11;
      *ppiVar12 = piVar11;
    }
    local_a9 = '\0';
  }
LAB_00a0ab67:
  local_d8 = (undefined1 *)*param_1;
  local_dc = (undefined1 *)param_1[1];
  if ((char)param_2 == '\0') {
    local_d8 = (undefined1 *)in_ECX[8];
    local_dc = (undefined1 *)in_ECX[9];
  }
  local_f8 = local_d8;
  local_f4 = local_dc;
  cVar2 = FUN_009f3360();
  if (cVar2 == '\0') {
    fVar19 = (float)local_dc * (float)local_dc + (float)local_d8 * (float)local_d8;
    FUN_00435a50();
    if (fVar19 <= 0.0) goto LAB_00a0acb1;
    local_f8 = (undefined1 *)((float)local_d8 * (1.0 / fVar19));
    local_dc = (undefined1 *)((float)local_dc * (1.0 / fVar19));
LAB_00a0ac91:
  }
  else {
    if (ABS((float)local_d8) <= ABS((float)local_dc)) {
      local_f8 = (undefined1 *)0x0;
      if (0.0 <= (float)local_dc) {
        local_dc = (undefined1 *)0x3f800000;
      }
      else {
        local_dc = &DAT_bf800000;
      }
      goto LAB_00a0ac91;
    }
    local_dc = (undefined1 *)0x0;
    if (0.0 <= (float)local_d8) {
      local_f8 = (undefined1 *)0x3f800000;
    }
    else {
      local_f8 = &DAT_bf800000;
    }
  }
  local_f4 = local_dc;
  local_d8 = local_f8;
LAB_00a0acb1:
  iVar7 = local_d4;
  local_13c = 0;
  if (local_d4 != 0) {
    if (((((char)local_130 == '\0') && (*(int *)(local_d4 + 0x13c0) != 2)) &&
        (cVar2 = FUN_007706e0(0x1bc,0), cVar2 == '\0')) &&
       ((cVar2 = FUN_007706e0(0x2c4,0), cVar2 == '\0' && (*(int *)(iVar7 + 0x13c0) != 0x17)))) {
      cVar2 = FUN_007706e0(0x98,0);
      if (cVar2 != '\0') {
        local_13c = -1;
      }
    }
    else {
      local_13c = 1;
    }
  }
  piVar11 = (int *)0x1;
  local_110 = (int *)0x1;
  if (((char)local_128 == '\0') && (iVar7 != 0)) {
    cVar2 = FUN_007706e0(600,0);
    piVar11 = (int *)0x1;
    if (cVar2 != '\0') {
      if (local_13c == 0) {
        piVar11 = (int *)0x2;
      }
      local_110 = piVar11;
    }
  }
  local_1b8 = 0x4c;
  local_e4 = (int *)0x0;
  uVar6 = local_128;
  do {
    piVar20 = (int *)in_ECX[4];
    iVar7 = 0xc;
    if (local_e4 != (int *)0x0) {
      iVar7 = local_1b8;
    }
    pfVar8 = (float *)(iVar7 + (int)in_ECX);
    local_12c = piVar20;
    if (piVar11 == (int *)0x2) {
      fVar19 = 30.0 / ((float)piVar20 + 1.0);
      if (local_e4 == (int *)0x0) {
        local_12c = (int *)(30.0 / (fVar19 * 0.5833333) - 1.0);
      }
      else {
        local_12c = (int *)(30.0 / (fVar19 * 0.41666666) - 1.0);
      }
    }
    if ((char)local_134 != '\0') {
      local_c8 = (int *)((float)piVar20 * 12.0);
      local_b0 = (int *)in_ECX[5];
      if ((float)local_c8 == 0.0) {
        FUN_00a112c0(0x10,"Start and End parameters cannot be the same!");
      }
      fVar19 = ((float)local_b0 - 0.0) / ((float)local_c8 - 0.0);
      if (fVar19 <= 0.0) {
        fVar19 = 0.0;
      }
      if (1.0 <= fVar19) {
        fVar19 = 1.0;
      }
      fVar19 = fVar19 * 1.4495001 + 1.0;
      FUN_004e4690();
      fVar21 = (float)local_12c + 1.0;
      local_12c = (int *)0x3e800000;
      local_b0 = (int *)(fVar21 / fVar19);
      ppiVar12 = &local_b0;
      if ((float)local_b0 <= 0.25) {
        ppiVar12 = &local_12c;
      }
      local_12c = (int *)((float)*ppiVar12 - 1.0);
      piVar11 = local_110;
      uVar6 = local_128;
    }
    fVar19 = 0.0;
    local_e0 = 0.0;
    if ((char)uVar6 == '\0') {
      if (local_a9 != '\0') {
        if ((char)param_3 != '\0') {
          ExceptionList = local_10;
          return;
        }
        local_e0 = -1.0 - *pfVar8;
        if (*pfVar8 <= 0.0 && *pfVar8 != 0.0) {
          do {
            if (7 < (uint)fVar19) break;
            fVar19 = (float)((int)fVar19 + 1);
            fVar21 = (float)local_12c + 1.0 + *pfVar8;
            *pfVar8 = fVar21;
          } while (fVar21 < 0.0);
        }
        in_ECX[0x12] = 0;
      }
    }
    else {
      if (local_a9 == '\0') {
        if ((local_b1 == 0) || ((float)in_ECX[5] <= 0.0)) {
          if (((char)local_130 != '\0') && (0 < in_ECX[0x11])) {
            fVar19 = 1.4013e-45;
          }
        }
        else {
          fVar19 = 1.4013e-45;
        }
      }
      if ((char)param_3 != '\0') {
        if (fVar19 == 0.0) {
          ExceptionList = local_10;
          return;
        }
        FUN_009f56c0(1,piVar11);
        ExceptionList = local_10;
        return;
      }
    }
    while (fVar19 != 0.0) {
      iVar7 = in_ECX[1];
      local_138 = (float)((int)fVar19 - 1);
      if ((iVar7 == 0) ||
         ((*(int *)(iVar7 + 0x28) != 1 &&
          ((*(int *)(iVar7 + 0x28) != 3 || (*(int *)(iVar7 + 0x410) == 0)))))) {
        iStack_24 = 1;
        local_124 = 0;
        piStack_38 = (int *)0x0;
        iStack_34 = 0;
        iStack_30 = 0;
        iStack_2c = 0;
        iStack_28 = 0;
        uStack_20 = 0;
        uStack_1c = 0;
        cStack_1b = '\0';
        cStack_1a = '\0';
        local_b0 = (int *)0x0;
        local_18 = local_18 & 0xffff0000;
      }
      else {
        FUN_00781b90(&piStack_38,in_ECX[0xc]);
        iVar7 = in_ECX[1];
        local_b0 = (int *)(local_18 & 0xffff);
        local_124 = (uint)piStack_38 & 0xffff;
      }
      local_144 = local_d8;
      local_c8 = (int *)0x0;
      local_140 = local_dc;
      if (local_b1 == 0) {
        piVar11 = (int *)(7 - (int)((float)in_ECX[4] * -0.45));
        local_c4 = (int *)&DAT_0000000b;
        if (0xb < (int)piVar11) {
          local_c4 = piVar11;
        }
        if ((((iVar7 != 0) && (iVar13 = iVar7, *(int *)(iVar7 + 0x28) == 1)) ||
            (iVar13 = 0, iVar7 == 0)) || (*(int *)(iVar7 + 0x28) != 3)) {
          iVar7 = 0;
        }
        if (iVar13 == 0) {
          if (iVar7 == 0) goto LAB_00a0b10f;
          ppiVar12 = (int **)(iVar7 + 0xd50);
        }
        else {
          ppiVar12 = (int **)(iVar13 + 0x1338);
        }
        bVar17 = SBORROW4((int)*ppiVar12,(int)local_c4);
        bVar16 = (int)*ppiVar12 - (int)local_c4 < 0;
LAB_00a0b102:
        ppiVar9 = &local_c4;
        if (bVar17 == bVar16) {
          ppiVar9 = ppiVar12;
        }
        *ppiVar12 = *ppiVar9;
      }
      else {
        local_c4 = (int *)0xc;
        if (((iVar7 != 0) && (iVar13 = iVar7, *(int *)(iVar7 + 0x28) == 1)) ||
           ((iVar13 = 0, iVar7 == 0 || (*(int *)(iVar7 + 0x28) != 3)))) {
          iVar7 = 0;
        }
        if (iVar13 != 0) {
          ppiVar12 = (int **)(iVar13 + 0x1338);
          bVar17 = SBORROW4((int)*ppiVar12,0xc);
          bVar16 = (int)(*ppiVar12 + -3) < 0;
          goto LAB_00a0b102;
        }
        if (iVar7 != 0) {
          bVar17 = SBORROW4(*(int *)(iVar7 + 0xd50),0xc);
          bVar16 = *(int *)(iVar7 + 0xd50) + -0xc < 0;
          ppiVar12 = (int **)(iVar7 + 0xd50);
          goto LAB_00a0b102;
        }
      }
LAB_00a0b10f:
      if ((char)local_134 != '\0') {
        fVar19 = (((float)in_ECX[5] + 1.0) / ((float)in_ECX[4] * 12.0 + 1.0)) * 18.0;
        if (fVar19 == 0.0) {
          FUN_009f4ff0(0x255);
        }
        else {
          FUN_009f4280(0x255,2,&local_f8,fVar19);
          local_dc = local_f4;
          local_d8 = local_f8;
        }
      }
      FUN_009f7930(&local_144,1);
      if (local_d4 != 0) {
        if (local_13c == 0) {
          if (local_110 < (int *)0x2) {
            cVar2 = FUN_009f57f0();
            iVar7 = in_ECX[1];
            cVar2 = -cVar2;
            if ((iVar7 != 0) && (*(int *)(iVar7 + 0x28) == 1)) goto LAB_00a0b20c;
          }
          else {
            iVar7 = in_ECX[1];
            if ((iVar7 != 0) && (*(int *)(iVar7 + 0x28) == 1)) {
              cVar2 = (local_e4 != (int *)0x0) * '\x02' + -1;
LAB_00a0b20c:
              *(char *)(iVar7 + 0x1578) = cVar2;
            }
          }
        }
        else {
          iVar7 = in_ECX[1];
          if ((iVar7 != 0) && (*(int *)(iVar7 + 0x28) == 1)) {
            *(char *)(iVar7 + 0x1578) = (char)local_13c;
          }
        }
        uVar4 = FUN_009f57f0();
        local_c8 = (int *)(uint)uVar4;
        cVar2 = FUN_009f5aa0();
        if (cVar2 != '\0') {
          piVar20 = (int *)((float)(int)(short)uVar4 * 45.0 * 0.017453292);
          local_c4 = piVar20;
          FUN_0041d540();
          piVar11 = local_c4;
          local_b8 = piVar20;
          FUN_0041d520();
          fVar19 = (float)piVar11 * (float)local_144;
          local_144 = (undefined1 *)
                      ((float)local_b8 * (float)local_144 - (float)piVar11 * (float)local_140);
          local_140 = (undefined1 *)((float)local_b8 * (float)local_140 + fVar19);
        }
        iVar7 = local_e8;
        if ((((local_b1 != 0) || ((char)local_134 != '\0')) || (1 < (short)local_124)) ||
           ((cVar2 = FUN_007706e0(0xa9,0), cVar2 != '\0' ||
            (cVar2 = FUN_007706e0(0x95,0), cVar2 != '\0')))) {
          local_c8 = (int *)0x0;
        }
        cVar2 = FUN_007706e0(6,0);
        if (cVar2 == '\0') {
          if (*(char *)(iVar7 + 0x1519) == '\0') {
            for (piVar11 = *(int **)(iVar7 + 0x150c); piVar11 != *(int **)(iVar7 + 0x1510);
                piVar11 = piVar11 + 4) {
              iVar13 = *(int *)*piVar11;
              if ((((iVar13 == 1) || (iVar13 == 3)) || (iVar13 == 4)) && (((int *)*piVar11)[1] == 6)
                 ) goto LAB_00a0b368;
            }
          }
          cVar2 = FUN_007706e0(0x1b8,0);
          if (cVar2 == '\0') goto LAB_00a0b3c1;
        }
LAB_00a0b368:
        iVar7 = in_ECX[1];
        local_c8 = (int *)0x0;
        local_c4 = (int *)0x10;
        if ((((iVar7 == 0) || (iVar13 = iVar7, *(int *)(iVar7 + 0x28) != 1)) &&
            (iVar13 = 0, iVar7 != 0)) && (*(int *)(iVar7 + 0x28) == 3)) {
          ppiVar12 = (int **)(iVar7 + 0xd50);
        }
        else {
          if (iVar13 == 0) goto LAB_00a0b3c1;
          ppiVar12 = (int **)(iVar13 + 0x1338);
        }
        ppiVar9 = &local_c4;
        if (0xf < (int)*ppiVar12) {
          ppiVar9 = ppiVar12;
        }
        *ppiVar12 = *ppiVar9;
      }
LAB_00a0b3c1:
      iVar13 = local_d4;
      iVar7 = in_ECX[1];
      if (iVar7 == 0) {
        local_100 = DAT_00c7b640;
        local_fc = DAT_00c7b644;
      }
      else {
        local_100 = *(float *)(iVar7 + 0x33c);
        local_fc = *(float *)(iVar7 + 0x340);
      }
      local_d0 = (int *)((float)local_144 * 10.0);
      local_b8 = (int *)((float)local_140 * 10.0);
      uVar25 = 0xa0b447;
      pfVar8 = (float *)FUN_009f5890(local_1d8,&local_144);
      local_154 = (int *)((float)local_d0 + *pfVar8);
      local_d0 = local_154;
      local_150 = (int *)((float)local_b8 + pfVar8[1]);
      local_b8 = local_150;
      if (local_e8 != 0) {
        uVar25 = 0xa0b498;
        cVar2 = FUN_007706e0(0x95,0);
        if (cVar2 != '\0') {
          iVar7 = FUN_006eef60();
          fVar19 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                   2.3283064e-10 * 0.2 + 0.9;
          local_150 = (int *)(fVar19 * (float)local_b8);
          local_154 = (int *)(fVar19 * (float)local_d0);
          local_b8 = local_150;
          local_d0 = local_154;
        }
      }
      local_c4 = (int *)0x3f800000;
      if (local_b1 != 0) {
        if ((char)local_134 == '\0') {
          fVar19 = (float)in_ECX[0x12];
          fVar21 = ((float)in_ECX[4] + 1.0) * 2.5;
        }
        else {
          fVar19 = (float)in_ECX[5];
          fVar21 = ((float)in_ECX[4] + 1.0) * 12.0;
        }
        local_c4 = (int *)(((fVar19 + 1.0) * 4.0) / fVar21);
        if ((float)local_c4 <= 0.1) {
          local_c4 = (int *)0x3dcccccd;
        }
        if (4.0 <= (float)local_c4) {
          local_c4 = (int *)0x40800000;
        }
      }
      local_bc = 0.0;
      if (iVar13 != 0) {
        iVar7 = FUN_009f5870();
        uVar25 = 0xa0b5a7;
        cVar2 = FUN_007706e0(0x170,0);
        if ((cVar2 != '\0') && (0 < iVar7)) {
          local_bc = ((float)(iVar7 / 0x5a) * 16.0) / 3.0 + 0.0;
        }
        fVar19 = local_bc;
        FUN_009f5830();
        lVar24 = FUN_009f5850();
        iVar13 = local_d4;
        iVar15 = (int)((ulonglong)lVar24 >> 0x20);
        iVar7 = (int)lVar24;
        if (((0xffffffff < lVar24) && (0 < iVar7)) && (iVar15 < iVar7 + -1)) {
          local_bc = fVar19 + ((float)iVar15 * 24.0) / (float)iVar7;
        }
        iVar7 = FUN_007db8d0();
        if (iVar7 == 2) {
          local_bc = local_bc + 24.0;
        }
        else {
          iVar7 = FUN_007db8d0();
          if (iVar7 != 4) goto LAB_00a0b681;
          local_bc = local_bc + 8.0;
        }
      }
LAB_00a0b681:
      if ((char)local_134 != '\0') {
        fVar19 = ((float)in_ECX[5] * 16.0) / ((float)in_ECX[4] * 12.0);
        if (fVar19 <= 0.0) {
          fVar19 = 0.0;
        }
        if (16.0 <= fVar19) {
          fVar19 = 16.0;
        }
        local_bc = local_bc + fVar19;
      }
      if ((((short)local_c8 == 0) || (local_13c != 1)) || (iVar13 == 0)) {
LAB_00a0bfdc:
        if (cStack_1b != '\0') {
          local_10c = (int *)(local_108 * -(float)local_d0);
          local_ec = (int *)(local_108 * -(float)local_b8);
          piVar11 = local_10c;
          piVar20 = local_ec;
          if (local_bc != 0.0) {
            iVar7 = FUN_006eef60();
            piVar11 = (int *)(((float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                               2.3283064e-10 - 0.5) * local_bc * 0.017453292);
            local_c0 = piVar11;
            FUN_0041d540();
            piVar20 = local_c0;
            local_cc = piVar11;
            FUN_0041d520();
            piVar11 = (int *)((float)local_10c * (float)local_cc - (float)local_ec * (float)piVar20)
            ;
            piVar20 = (int *)((float)local_10c * (float)piVar20 + (float)local_ec * (float)local_cc)
            ;
          }
          local_190 = piVar20;
          local_194 = piVar11;
          FUN_009f5ad0(&local_100,&local_194,6,uVar25,local_c4,local_e0);
        }
        if (cStack_1a != '\0') {
          local_c0 = (int *)(local_108 * (float)local_d0);
          local_cc = (int *)(local_108 * -(float)local_b8);
          fVar19 = (float)local_cc;
          piVar11 = local_c0;
          if (local_bc != 0.0) {
            iVar7 = FUN_006eef60();
            piVar20 = (int *)(((float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                               2.3283064e-10 - 0.5) * local_bc * 0.017453292);
            local_ec = piVar20;
            FUN_0041d540();
            piVar11 = local_ec;
            local_10c = piVar20;
            FUN_0041d520();
            fVar19 = (float)local_cc * (float)local_10c - (float)local_c0 * (float)piVar11;
            piVar11 = (int *)((float)local_cc * (float)piVar11 + (float)local_c0 * (float)local_10c)
            ;
          }
          local_198 = piVar11;
          local_19c = fVar19;
          FUN_009f5ad0(&local_100,&local_19c,6,uVar25,local_c4,local_e0);
          local_cc = (int *)(local_108 * (float)local_b8);
          local_c0 = (int *)(local_108 * -(float)local_d0);
          piVar11 = local_cc;
          piVar20 = local_c0;
          if (local_bc != 0.0) {
            iVar7 = FUN_006eef60();
            piVar11 = (int *)(((float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                               2.3283064e-10 - 0.5) * local_bc * 0.017453292);
            local_ec = piVar11;
            FUN_0041d540();
            piVar20 = local_ec;
            local_10c = piVar11;
            FUN_0041d520();
            piVar11 = (int *)((float)local_cc * (float)local_10c - (float)local_c0 * (float)piVar20)
            ;
            piVar20 = (int *)((float)local_cc * (float)piVar20 + (float)local_c0 * (float)local_10c)
            ;
          }
          local_11c = piVar20;
          local_120 = piVar11;
          FUN_009f5ad0(&local_100,&local_120,6,uVar25,local_c4,local_e0);
        }
        uVar6 = (uint)local_b0 & 0xffff;
        if (uVar6 != 0) {
          if (local_bc == 0.0) {
            do {
              iVar7 = FUN_006eef60();
              piVar20 = (int *)((float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                                2.3283064e-10 * 360.0 * 0.017453292);
              local_ec = piVar20;
              FUN_0041d540();
              piVar11 = local_ec;
              local_cc = piVar20;
              FUN_0041d520();
              local_15c = local_108 *
                          ((float)local_d0 * (float)local_cc - (float)local_b8 * (float)piVar11);
              local_158 = local_108 *
                          ((float)local_d0 * (float)piVar11 + (float)local_b8 * (float)local_cc);
              FUN_009f5ad0(&local_100,&local_15c,6,uVar25,local_c4,local_e0);
              uVar6 = uVar6 - 1;
            } while (uVar6 != 0);
          }
          else {
            do {
              iVar7 = FUN_006eef60();
              fVar19 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                       2.3283064e-10 * 360.0 * 0.017453292;
              local_ec = (int *)fVar19;
              FUN_0041d540();
              local_cc = (int *)fVar19;
              FUN_0041d520();
              fVar19 = (float)local_b8 * (float)local_cc;
              local_cc = (int *)(local_108 *
                                ((float)local_d0 * (float)local_cc -
                                (float)local_b8 * (float)local_ec));
              local_ec = (int *)(local_108 * ((float)local_d0 * (float)local_ec + fVar19));
              local_c0 = local_ec;
              iVar7 = FUN_006eef60();
              piVar20 = (int *)(((float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)])
                                 * 2.3283064e-10 - 0.5) * local_bc * 0.017453292);
              local_ec = piVar20;
              FUN_0041d540();
              piVar11 = local_ec;
              local_10c = piVar20;
              FUN_0041d520();
              local_15c = (float)local_cc * (float)local_10c - (float)local_c0 * (float)piVar11;
              local_158 = (float)local_c0 * (float)local_10c + (float)local_cc * (float)piVar11;
              FUN_009f5ad0(&local_100,&local_15c,6,uVar25,local_c4,local_e0);
              uVar6 = uVar6 - 1;
            } while (uVar6 != 0);
          }
        }
        sVar5 = (short)local_c8;
        if (sVar5 != 0) {
          iVar7 = FUN_006eef60();
          fVar19 = (float)(int)sVar5;
          fVar21 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                   2.3283064e-10 * 0.2 + 0.3;
          local_100 = local_100 - fVar19 * (float)local_b8 * fVar21;
          local_fc = fVar19 * (float)local_d0 * fVar21 + local_fc;
        }
        sVar5 = (short)local_124;
        local_b0 = (int *)0x0;
        if (0 < sVar5) {
          uVar25 = CONCAT13(uStack_19,CONCAT12(cStack_1a,CONCAT11(cStack_1b,uStack_1c)));
          if (local_bc == 0.0) {
            iVar7 = 0;
            do {
              uVar26 = uStack_20;
              FUN_009f4230(&local_1b4,iVar7,in_ECX[0xc],local_154,local_150,local_108,piStack_38,
                           iStack_34,iStack_30,iStack_2c,iStack_28,iStack_24,uStack_20,uVar25,
                           local_18);
              local_16c = local_1b4 + local_100;
              local_164 = local_1ac;
              local_160 = local_1a8;
              local_168 = local_1b0 + local_fc;
              FUN_009f5ad0(&local_16c,&local_164,0,uVar26,local_c4,local_e0);
              iVar7 = iVar7 + 1;
              uVar25 = CONCAT13(uStack_19,CONCAT12(cStack_1a,CONCAT11(cStack_1b,uStack_1c)));
            } while (iVar7 < (short)local_124);
          }
          else {
            do {
              uVar26 = uStack_20;
              FUN_009f4230(&local_1b4,local_b0,in_ECX[0xc],local_154,local_150,local_108,piStack_38,
                           iStack_34,iStack_30,iStack_2c,iStack_28,iStack_24,uStack_20,uVar25,
                           local_18);
              iVar7 = FUN_006eef60();
              piVar20 = (int *)(((float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)])
                                 * 2.3283064e-10 - 0.5) * local_bc * 0.017453292);
              local_ec = piVar20;
              FUN_0041d540();
              piVar11 = local_ec;
              local_cc = piVar20;
              FUN_0041d520();
              local_164 = local_1ac * (float)local_cc - local_1a8 * (float)piVar11;
              local_168 = local_1b0 + local_fc;
              local_160 = local_1ac * (float)piVar11 + local_1a8 * (float)local_cc;
              local_16c = local_1b4 + local_100;
              FUN_009f5ad0(&local_16c,&local_164,0,uVar26,local_c4,local_e0);
              uVar25 = CONCAT13(uStack_19,CONCAT12(cStack_1a,CONCAT11(cStack_1b,uStack_1c)));
              local_b0 = (int *)((int)local_b0 + 1);
            } while ((int)local_b0 < (int)sVar5);
          }
        }
        if ((local_d4 != 0) && (iVar7 = FUN_007db8d0(), iVar7 != -1)) {
          uVar25 = FUN_006eef60();
          fVar19 = (float)local_b8 * (float)local_b8 + (float)local_d0 * (float)local_d0;
          FUN_00435a50();
          piVar11 = local_d0;
          piVar20 = local_b8;
          if (0.0 < fVar19) {
            piVar11 = (int *)((float)local_d0 * (4.0 / fVar19));
            piVar20 = (int *)((float)local_b8 * (4.0 / fVar19));
          }
          local_1c0 = local_100 + (float)piVar11;
          local_1bc = local_fc + (float)piVar20;
          piVar11 = (int *)FUN_00428b20(1000,0xf,&local_1c0,&DAT_00c7b640,0,0,uVar25);
          local_b0 = piVar11 + 0x12;
          piVar11[0x117] = 2;
          piVar11[0x118] = 2;
          uStack_1c = 0;
          cStack_1b = '\0';
          cStack_1a = '\0';
          uStack_19 = 0;
          local_18 = 0xf;
          iStack_2c = 0;
          local_c8 = piVar11;
          FUN_0040ccd0("gfx/promo/gfuel/effects/muzzle_flash.anm2",0x29);
          local_8 = 0;
          FUN_0040bd50(&iStack_2c,1);
          local_8 = 0xffffffff;
          if (0xf < local_18) {
            uVar6 = local_18 + 1;
            iVar7 = iStack_2c;
            if (0xfff < uVar6) {
              iVar7 = *(int *)(iStack_2c + -4);
              uVar6 = local_18 + 0x24;
              if (0x1f < (iStack_2c - iVar7) - 4U) goto LAB_00a0d400;
            }
            FUN_00aef15c(iVar7,uVar6);
          }
          piVar11[0xd3] = 0;
          piVar11[0xd4] = -0x3e600000;
          bVar3 = FUN_006eef60();
          local_103 = '\0';
          local_104 = (bVar3 & 3) + 0x30;
          cVar2 = FUN_0040a5d0(&local_104,1);
          piVar20 = local_b0;
          if (cVar2 != '\0') {
            FUN_0040a1b0();
            *(undefined1 *)(piVar20 + 0x11) = 1;
            piVar11 = local_c8;
          }
          uVar6 = FUN_006eef60();
          FUN_007bf6c0(local_a8,1,0x3f800000,(uVar6 & 1) * 2 + -1,0);
          fVar19 = local_5c * DAT_00c3793c;
          piVar11[0x3a] = (int)(local_5c * DAT_00c37940);
          piVar11[0x39] = (int)fVar19;
          fVar21 = local_9c;
          fVar22 = local_a0;
          fVar19 = local_98;
          if (local_84 != 0.0) {
            fVar19 = local_9c * 0.71516 + local_a0 * 0.212671 + local_98 * 0.072169;
            fVar22 = local_a0 + (fVar19 * local_90 - local_a0) * local_84;
            fVar21 = local_9c + (fVar19 * local_8c - local_9c) * local_84;
            fVar19 = local_98 + (fVar19 * local_88 - local_98) * local_84;
          }
          local_10c = (int *)(fVar19 + local_78);
          local_cc = (int *)(fVar21 + local_7c);
          local_ec = (int *)(local_80 + fVar22);
          FUN_00682ed0();
          local_40 = (float)local_ec;
          fStack_3c = (float)local_cc;
          piStack_38 = local_10c;
          iStack_34 = local_94;
          if ((float *)(piVar11 + 0x3c) != &local_40) {
            piVar11[0x3c] = (int)local_ec;
            piVar11[0x3d] = (int)local_cc;
            piVar11[0x3e] = (int)local_10c;
            piVar11[0x3f] = local_94;
            piVar11[0x40] = iStack_30;
            piVar11[0x41] = iStack_2c;
            piVar11[0x42] = iStack_28;
            piVar11[0x43] = iStack_24;
            *(ulonglong *)(piVar11 + 0x44) =
                 CONCAT17(uStack_19,
                          CONCAT16(cStack_1a,CONCAT15(cStack_1b,CONCAT14(uStack_1c,uStack_20))));
            piVar11[0x46] = local_18;
          }
          piVar11 = local_b8;
          FUN_00499d60();
          local_ec = (int *)((float)piVar11 * 57.295776);
          iVar7 = FUN_0040b220(0);
          *(int **)(iVar7 + 0x3c) = local_ec;
          uVar6 = DAT_00c798e4;
          iVar7 = FUN_0040b220(0);
          uVar25 = 1;
          if ((uVar6 & 4) == 0) {
            uVar25 = 6;
          }
          *(undefined4 *)(iVar7 + 0x7c) = uVar25;
          *(undefined4 *)(iVar7 + 0x78) = 0;
          *(undefined4 *)(iVar7 + 0x80) = 1;
          *(undefined4 *)(iVar7 + 0x84) = 1;
          *(undefined4 *)(iVar7 + 0x88) = 1;
          (**(code **)(*local_c8 + 0xc))();
          uVar25 = FUN_006eef60();
          iVar7 = FUN_006eef60();
          fVar19 = ((float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                    2.3283064e-10 * 20.0 - 10.0) * 0.017453292;
          local_ec = (int *)fVar19;
          FUN_0041d540();
          local_cc = (int *)fVar19;
          FUN_0041d520();
          fVar19 = (float)local_d0 * (float)local_cc;
          local_cc = (int *)((float)local_d0 * (float)local_ec + (float)local_b8 * (float)local_cc);
          local_ec = (int *)(fVar19 - (float)local_b8 * (float)local_ec);
          iVar7 = FUN_006eef60();
          fVar19 = -((float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                     2.3283064e-10 * 0.2 + 0.1);
          local_148 = (undefined1 *)(fVar19 * (float)local_cc);
          local_14c = (undefined1 *)(fVar19 * (float)local_ec);
          piVar11 = (int *)FUN_00428b20(1000,0x1b,&local_100,&local_14c,0,0,uVar25);
          local_ec = piVar11 + 0x12;
          uStack_1c = 0;
          cStack_1b = '\0';
          cStack_1a = '\0';
          uStack_19 = 0;
          local_18 = 0xf;
          iStack_2c = 0;
          local_cc = piVar11;
          FUN_0040ccd0("gfx/promo/gfuel/effects/casing.anm2",0x23);
          local_8 = 1;
          FUN_0040bd50(&iStack_2c,1);
          local_8 = 0xffffffff;
          if (0xf < local_18) {
            uVar6 = local_18 + 1;
            iVar7 = iStack_2c;
            if (0xfff < uVar6) {
              iVar7 = *(int *)(iStack_2c + -4);
              uVar6 = local_18 + 0x24;
              if (0x1f < (iStack_2c - iVar7) - 4U) {
LAB_00a0d400:
                local_8 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
                _invalid_parameter_noinfo_noreturn();
              }
            }
            FUN_00aef15c(iVar7,uVar6);
          }
          cVar2 = FUN_0040a5d0(&DAT_00b63070,1);
          piVar20 = local_ec;
          if (cVar2 != '\0') {
            FUN_0040a1b0();
            *(undefined1 *)(piVar20 + 0x11) = 1;
            piVar11 = local_cc;
          }
          iVar7 = FUN_006eef60();
          piVar11[0x53] =
               (int)((float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                     2.3283064e-10 * 0.6 + 0.8);
          iVar7 = FUN_006eef60();
          piVar11[0x105] =
               (int)(-8.0 - (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                            2.3283064e-10 * 16.0);
          (**(code **)(*piVar11 + 0xc))();
          uVar25 = FUN_007db8d0();
          switch(uVar25) {
          case 2:
          case 3:
            local_b0 = (int *)0x33b;
            FUN_00956780();
            FUN_0092dc30(local_b0,0x3f800000,2,0,0x3f800000,0);
            uVar25 = 0x10;
            break;
          case 4:
            local_b0 = (int *)0x33e;
            FUN_00956780();
            FUN_0092dc30(local_b0,0x3f800000,2,0,0x3f800000,0);
            FUN_00703670(10);
            iVar7 = local_d4;
            local_d0 = (int *)(-(float)local_d0 * 0.02);
            local_ec = (int *)(-(float)local_b8 * 0.02);
            local_cc = *(int **)(local_d4 + 0x364);
            fVar19 = (float)local_d0 * (float)local_d0 + (float)local_ec * (float)local_ec;
            local_b8 = local_ec;
            local_b0 = local_d0;
            FUN_00435a50();
            piVar11 = local_ec;
            if (0.0 < fVar19) {
              local_b0 = (int *)((1.0 / fVar19) * (float)local_d0);
              piVar11 = (int *)((1.0 / fVar19) * (float)local_b8);
            }
            fVar19 = -(*(float *)(iVar7 + 0x360) * (float)local_b0 +
                      (float)local_cc * (float)piVar11);
            if (fVar19 <= 0.2) {
              fVar19 = 0.2;
            }
            *(float *)(iVar7 + 0x364) = fVar19 * (float)local_b8 + *(float *)(iVar7 + 0x364);
            *(float *)(iVar7 + 0x360) = fVar19 * (float)local_d0 + *(float *)(iVar7 + 0x360);
            goto LAB_00a0d2c8;
          case 5:
            local_b0 = (int *)0x340;
LAB_00a0d055:
            FUN_00956780();
            FUN_0092dc30(local_b0,0x3f800000,2,0,0x3f800000,0);
            uVar25 = 10;
            break;
          default:
            if (0.75 <= local_5c) {
              if (1.75 < local_5c) {
                local_b0 = (int *)0x33a;
                goto LAB_00a0d055;
              }
              local_b0 = (int *)0x338;
              FUN_00956780();
              FUN_0092dc30(local_b0,0x3f800000,2,0,0x3f800000,0);
              uVar25 = 6;
            }
            else {
              local_b0 = (int *)0x339;
              FUN_00956780();
              FUN_0092dc30(local_b0,0x3f800000,2,0,0x3f800000,0);
              uVar25 = 3;
            }
          }
          FUN_00703670(uVar25);
        }
      }
      else {
        uVar25 = 0xa0b6f1;
        cVar2 = FUN_007706e0(0x98,0);
        if (cVar2 == '\0') goto LAB_00a0bfdc;
        local_118 = local_144;
        local_114 = local_140;
        fVar19 = (float)local_144 * (float)local_144 + (float)local_140 * (float)local_140;
        FUN_00435a50();
        if (0.0 < fVar19) {
          local_118 = (undefined1 *)((1.0 / fVar19) * (float)local_118);
          local_114 = (undefined1 *)((float)local_114 * (1.0 / fVar19));
        }
        if ((*(int *)(*(int *)ThreadLocalStoragePointer + 0xc) < DAT_00c943c4) &&
           (FUN_00aef29d(&DAT_00c943c4), DAT_00c943c4 == -1)) {
          _atexit(FUN_00b16b10);
          FUN_00aef253(&DAT_00c943c4);
        }
        DAT_00c943cc = DAT_00c943c8;
        if (cStack_1b != '\0') {
          local_d0 = (int *)((uint)local_118 ^ 0x80000000);
          local_c0 = (int *)((uint)local_114 ^ 0x80000000);
          piVar11 = local_d0;
          piVar20 = local_c0;
          if (local_bc != 0.0) {
            iVar7 = FUN_006eef60();
            piVar11 = (int *)(((float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                               2.3283064e-10 - 0.5) * local_bc * 0.017453292);
            local_c8 = piVar11;
            FUN_0041d540();
            piVar20 = local_c8;
            local_b8 = piVar11;
            FUN_0041d520();
            piVar11 = (int *)((float)local_b8 * (float)local_d0 - (float)piVar20 * (float)local_c0);
            piVar20 = (int *)((float)local_b8 * (float)local_c0 + (float)piVar20 * (float)local_d0);
          }
          local_170 = piVar20;
          local_174 = piVar11;
          local_c0 = (int *)FUN_009f6610(&local_100,1,&local_174,0,1,local_c4);
          if (DAT_00c943cc == DAT_00c943d0) {
            FUN_0042c920(DAT_00c943cc,&local_c0);
          }
          else {
            *DAT_00c943cc = local_c0;
            DAT_00c943cc = DAT_00c943cc + 1;
          }
        }
        if (cStack_1a != '\0') {
          local_c8 = (int *)((uint)local_114 ^ 0x80000000);
          if (local_bc == 0.0) {
            local_178 = local_118;
            local_17c = local_c8;
          }
          else {
            iVar7 = FUN_006eef60();
            piVar20 = (int *)(((float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                               2.3283064e-10 - 0.5) * local_bc * 0.017453292);
            local_c0 = piVar20;
            FUN_0041d540();
            piVar11 = local_c0;
            local_b8 = piVar20;
            FUN_0041d520();
            local_178 = (undefined1 *)
                        ((float)local_b8 * (float)local_118 + (float)local_c8 * (float)piVar11);
            local_17c = (int *)((float)local_c8 * (float)local_b8 -
                               (float)piVar11 * (float)local_118);
          }
          local_c0 = (int *)FUN_009f6610(&local_100,1,&local_17c,0,1,local_c4);
          if (DAT_00c943cc == DAT_00c943d0) {
            FUN_0042c920(DAT_00c943cc,&local_c0);
          }
          else {
            *DAT_00c943cc = local_c0;
            DAT_00c943cc = DAT_00c943cc + 1;
          }
          local_b8 = (int *)((uint)local_118 ^ 0x80000000);
          if (local_bc == 0.0) {
            local_1a4 = local_114;
            local_1a0 = local_b8;
          }
          else {
            iVar7 = FUN_006eef60();
            piVar20 = (int *)(((float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                               2.3283064e-10 - 0.5) * local_bc * 0.017453292);
            local_c0 = piVar20;
            FUN_0041d540();
            piVar11 = local_c0;
            local_c8 = piVar20;
            FUN_0041d520();
            local_1a4 = (undefined1 *)
                        ((float)local_c8 * (float)local_114 - (float)piVar11 * (float)local_b8);
            local_1a0 = (int *)((float)piVar11 * (float)local_114 +
                               (float)local_c8 * (float)local_b8);
          }
          local_c0 = (int *)FUN_009f6610(&local_100,1,&local_1a4,0,1,local_c4);
          if (DAT_00c943cc == DAT_00c943d0) {
            FUN_0042c920(DAT_00c943cc,&local_c0);
          }
          else {
            *DAT_00c943cc = local_c0;
            DAT_00c943cc = DAT_00c943cc + 1;
          }
        }
        for (uVar6 = (uint)local_b0 & 0xffff; uVar6 != 0; uVar6 = uVar6 - 1) {
          iVar7 = FUN_006eef60();
          piVar20 = (int *)((float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                            2.3283064e-10 * 360.0 * 0.017453292);
          local_c0 = piVar20;
          FUN_0041d540();
          piVar11 = local_c0;
          local_c8 = piVar20;
          FUN_0041d520();
          fVar19 = (float)local_c8 * (float)local_118;
          local_c8 = (int *)((float)local_c8 * (float)local_114 + (float)piVar11 * (float)local_118)
          ;
          local_b8 = (int *)(fVar19 - (float)piVar11 * (float)local_114);
          piVar11 = local_b8;
          piVar20 = local_c8;
          if (local_bc != 0.0) {
            iVar7 = FUN_006eef60();
            piVar11 = (int *)(((float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                               2.3283064e-10 - 0.5) * local_bc * 0.017453292);
            local_c0 = piVar11;
            FUN_0041d540();
            piVar20 = local_c0;
            local_b0 = piVar11;
            FUN_0041d520();
            piVar11 = (int *)((float)local_b0 * (float)local_b8 - (float)piVar20 * (float)local_c8);
            piVar20 = (int *)((float)local_b0 * (float)local_c8 + (float)piVar20 * (float)local_b8);
          }
          local_180 = piVar20;
          local_184 = piVar11;
          local_c0 = (int *)FUN_009f6610(&local_100,1,&local_184,0,1,local_c4);
          if (DAT_00c943cc == DAT_00c943d0) {
            FUN_0042c920(DAT_00c943cc,&local_c0);
          }
          else {
            *DAT_00c943cc = local_c0;
            DAT_00c943cc = DAT_00c943cc + 1;
          }
        }
        iVar7 = 0;
        if (0 < (short)local_124) {
          uVar25 = CONCAT13(uStack_19,CONCAT12(cStack_1a,CONCAT11(cStack_1b,uStack_1c)));
          do {
            FUN_009f4230(local_1d0,iVar7,3,local_118,local_114,local_108,piStack_38,iStack_34,
                         iStack_30,iStack_2c,iStack_28,iStack_24,uStack_20,uVar25,local_18);
            local_c8 = local_1c8;
            local_b8 = local_1c4;
            fVar19 = (float)local_1c4 * (float)local_1c4 + (float)local_1c8 * (float)local_1c8;
            FUN_00435a50();
            piVar11 = local_1c4;
            piVar20 = local_1c8;
            if (0.0 < fVar19) {
              local_c8 = (int *)((float)local_c8 * (1.0 / fVar19));
              local_b8 = (int *)((float)local_b8 * (1.0 / fVar19));
              piVar11 = local_b8;
              piVar20 = local_c8;
            }
            if (local_bc != 0.0) {
              iVar13 = FUN_006eef60();
              piVar20 = (int *)(((float)((double)iVar13 + (double)(&DAT_00bacb00)[-(iVar13 >> 0x1f)]
                                        ) * 2.3283064e-10 - 0.5) * local_bc * 0.017453292);
              local_c0 = piVar20;
              FUN_0041d540();
              piVar11 = local_c0;
              local_b0 = piVar20;
              FUN_0041d520();
              piVar20 = (int *)((float)local_c8 * (float)local_b0 - (float)piVar11 * (float)local_b8
                               );
              piVar11 = (int *)((float)piVar11 * (float)local_c8 + (float)local_b8 * (float)local_b0
                               );
            }
            local_18c = piVar20;
            local_188 = piVar11;
            local_c0 = (int *)FUN_009f6610(&local_100,1,&local_18c,0,1,local_c4);
            if (DAT_00c943cc == DAT_00c943d0) {
              FUN_0042c920(DAT_00c943cc,&local_c0);
            }
            else {
              *DAT_00c943cc = local_c0;
              DAT_00c943cc = DAT_00c943cc + 1;
            }
            iVar7 = iVar7 + 1;
            uVar25 = CONCAT13(uStack_19,CONCAT12(cStack_1a,CONCAT11(cStack_1b,uStack_1c)));
          } while (iVar7 < (short)local_124);
        }
        uVar6 = 0;
        if ((int)DAT_00c943cc - (int)DAT_00c943c8 >> 2 != 0) {
          do {
            *(undefined1 *)(DAT_00c943c8[uVar6] + 0x4e4) = 0;
            (**(code **)(*(int *)DAT_00c943c8[uVar6] + 0xc))();
            uVar6 = uVar6 + 1;
          } while (uVar6 < (uint)((int)DAT_00c943cc - (int)DAT_00c943c8 >> 2));
        }
      }
LAB_00a0d2c8:
      local_e0 = local_e0 - ((float)local_12c + 1.0);
      fVar19 = local_138;
      piVar11 = local_110;
      uVar6 = local_128;
    }
    local_e4 = (int *)((int)local_e4 + 1);
    if ((int)piVar11 <= (int)local_e4) {
      if ((char)local_134 == '\0') {
        if ((char)uVar6 != '\0') {
          if (local_a9 == '\0') {
            if (0 < in_ECX[0x11]) {
              in_ECX[0x11] = in_ECX[0x11] + -1;
            }
            in_ECX[5] = 0;
            FUN_009f4fc0();
          }
          else {
            piVar11 = (int *)in_ECX[5];
            local_e4 = piVar11;
            if (local_b1 != 0) {
              fVar18 = (float10)(**(code **)(*in_ECX + 0x18))();
              local_b0 = (int *)(float)fVar18;
              if ((float)local_b0 <= (float)in_ECX[5]) {
                FUN_009f4280(0x45,1,&local_f8,&DAT_bf800000);
                uVar25 = extraout_ECX_00;
              }
              else {
                FUN_009f4280(0x45,0,&local_f8,((float)in_ECX[5] / (float)local_b0) * 18.0);
                uVar25 = extraout_ECX;
                if (in_ECX[1] == 0) {
                  local_e4 = (int *)((float)in_ECX[5] + 1.0);
                  if ((float)local_b0 <= (float)local_e4) {
                    local_e4 = local_b0;
                  }
                }
                else {
                  local_e4 = (int *)(*(float *)(in_ECX[1] + 0x39c) + (float)in_ECX[5]);
                  if ((float)local_b0 <= (float)local_e4) {
                    local_e4 = local_b0;
                  }
                }
              }
              piVar11 = local_e4;
              FUN_009f56c0(1,uVar25);
              local_dc = local_f4;
              local_d8 = local_f8;
            }
            if ((char)local_130 != '\0') {
              fVar18 = (float10)(**(code **)(*in_ECX + 0x18))();
              local_110 = (int *)(float)fVar18;
              if ((float)local_110 <= (float)in_ECX[5]) {
                FUN_009f4280(0x13c,1,&local_f8,&DAT_bf800000);
                local_dc = local_f4;
                local_d8 = local_f8;
                uVar25 = extraout_ECX_03;
                piVar11 = local_e4;
              }
              else {
                uVar25 = extraout_ECX_01;
                if (in_ECX[1] != 0) {
                  if (*(int *)(in_ECX[1] + 0x28) == 1) {
                    fVar19 = 0.0;
                  }
                  else {
                    fVar19 = ((float)in_ECX[5] / (float)local_110) * 18.0;
                  }
                  FUN_009f4280(0x13c,0,&local_f8,fVar19);
                  local_d8 = local_f8;
                  local_dc = local_f4;
                  uVar25 = extraout_ECX_02;
                }
                if (in_ECX[1] == 0) {
                  piVar11 = (int *)((float)in_ECX[5] + 1.0);
                  if ((float)local_110 <= (float)piVar11) {
                    piVar11 = local_110;
                  }
                }
                else {
                  piVar11 = (int *)(*(float *)(in_ECX[1] + 0x39c) + (float)in_ECX[5]);
                  if ((float)local_110 <= (float)piVar11) {
                    piVar11 = local_110;
                  }
                }
              }
              piVar20 = local_110;
              FUN_009f56c0(1,uVar25);
              in_ECX[0x11] = (int)((((float)piVar11 + 1.0) * 5.0) / ((float)piVar20 + 1.0));
            }
            in_ECX[5] = (int)piVar11;
            in_ECX[0x12] = (int)piVar11;
          }
          if ((char)param_2 != '\0') {
            cVar2 = FUN_009f3360();
            if (cVar2 == '\0') {
              ppuVar10 = (undefined1 **)FUN_009f33e0(&local_154,&local_f8);
            }
            else {
              ppuVar10 = &local_14c;
              local_14c = local_d8;
              local_148 = local_dc;
            }
            in_ECX[8] = (int)*ppuVar10;
            in_ECX[9] = (int)ppuVar10[1];
          }
        }
      }
      else if (local_a9 == '\0') {
        local_138 = (float)in_ECX[5];
        if (local_d4 == 0) {
          ppuVar10 = &local_14c;
          local_14c = local_d8;
          local_148 = local_dc;
        }
        else {
          ppuVar10 = (undefined1 **)FUN_0067f1d0();
        }
        local_120 = (int *)*ppuVar10;
        local_11c = (int *)ppuVar10[1];
        fVar18 = (float10)(**(code **)(*in_ECX + 0x18))();
        local_e4 = (int *)(float)fVar18;
        if ((float)local_e4 <= (float)in_ECX[5]) {
          FUN_009f4280(0x255,1,&local_120,&DAT_bf800000);
          in_ECX[5] = (int)local_138;
          in_ECX[0x12] = (int)local_138;
        }
        else {
          FUN_009f4280(0x255,0,&local_120,((float)in_ECX[5] / (float)local_e4) * 18.0);
          if (in_ECX[1] == 0) {
            piVar11 = (int *)((float)in_ECX[5] + 1.0);
            if ((float)local_e4 <= (float)in_ECX[5] + 1.0) {
              piVar11 = local_e4;
            }
            in_ECX[5] = (int)piVar11;
            in_ECX[0x12] = (int)piVar11;
          }
          else {
            piVar11 = (int *)(*(float *)(in_ECX[1] + 0x39c) + (float)in_ECX[5]);
            if ((float)local_e4 <= (float)piVar11) {
              piVar11 = local_e4;
            }
            in_ECX[5] = (int)piVar11;
            in_ECX[0x12] = (int)piVar11;
          }
        }
      }
      else {
        fVar18 = (float10)(**(code **)(*in_ECX + 0x18))();
        fVar19 = (float)in_ECX[5];
        local_e4 = (int *)(float)(fVar18 + (float10)1.0);
        local_138 = fVar19 + 1.0;
        if ((float)local_e4 == 0.0) {
          FUN_00a112c0(0x10,"Start and End parameters cannot be the same!");
          fVar19 = (float)in_ECX[5];
        }
        fVar21 = 1.0;
        fVar23 = (local_138 - 0.0) / ((float)local_e4 - 0.0);
        fVar22 = (float)in_ECX[4] + 1.0;
        if (fVar22 <= 1.0) {
          fVar22 = 1.0;
        }
        if (in_ECX[1] != 0) {
          fVar21 = *(float *)(in_ECX[1] + 0x39c);
        }
        fVar19 = fVar19 - fVar21 * ((fVar22 - 1.0) * fVar23 * fVar23 + 1.0);
        if (fVar19 <= 0.0) {
          fVar19 = 0.0;
        }
        in_ECX[5] = (int)fVar19;
        in_ECX[0x12] = (int)fVar19;
      }
      ExceptionList = local_10;
      return;
    }
  } while( true );
}

