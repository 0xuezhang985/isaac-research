/* Static decompiler output; not original source. Address 0x00843df0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * FUN_00843df0(float *param_1,int param_2,int param_3,float param_4,float param_5,
                    float param_6)

{
  undefined4 *puVar1;
  ushort uVar2;
  bool bVar3;
  int *piVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  undefined4 uVar13;
  int *in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  char *pcVar14;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  int extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined1 *puVar15;
  undefined4 extraout_ECX_07;
  uint uVar16;
  float *pfVar17;
  float fVar18;
  float fVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  float fVar22;
  undefined4 uVar23;
  undefined4 local_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  float fStack_1e8;
  undefined4 local_1c8 [4];
  undefined4 local_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 local_1a8;
  undefined4 uStack_1a4;
  undefined4 local_1a0;
  float local_19c [8];
  undefined4 local_17c;
  undefined4 uStack_178;
  undefined4 local_174;
  float local_170 [8];
  float local_150;
  undefined4 uStack_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  float fStack_138;
  undefined4 local_124;
  undefined4 uStack_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  float fStack_10c;
  float local_f8;
  undefined4 uStack_f4;
  undefined4 local_f0;
  float *local_ec;
  int local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  int local_d8;
  float local_d4;
  float local_d0;
  uint local_cc;
  float local_c8;
  int local_c4;
  float local_c0;
  float local_bc;
  uint local_b8;
  float local_b4;
  uint local_b0;
  float local_ac;
  float local_a8;
  int *local_a4;
  char local_9f;
  char local_9e;
  char local_9d;
  float local_9c;
  float local_98;
  float local_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  float local_80;
  float local_7c;
  undefined4 local_78;
  undefined4 local_74;
  float local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 local_60;
  char *pcStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  uint local_48;
  char *local_38;
  int local_34;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b02d45;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_d8 = param_2;
  local_ec = param_1;
  if (*(int *)(DAT_00c71678 + 0x18304) == -0x13) {
    local_bc = param_6 - 6.0;
    local_c0 = param_5 - 4.0;
    puStack_20 = &stack0xfffffffc;
    FUN_0084ad40(param_1,local_c0,local_bc);
    ExceptionList = local_1c;
    return local_ec;
  }
  local_a8 = 12.0;
  local_b4 = 10.0;
  if ((((*(int *)(DAT_00c7169c + 0x4b3d8) == *(int *)(DAT_00c7169c + 0x4b3dc)) ||
       (1 < *(int *)(DAT_00c71678 + 0x26614))) || (*(int *)(DAT_00c7169c + 0x2a3dc) != 1)) ||
     ((uVar2 = *(ushort *)(in_ECX + 2), uVar2 == 0 || (uVar2 == 4)))) {
    uVar2 = *(ushort *)(in_ECX + 2);
    local_9f = '\0';
  }
  else {
    local_9f = '\x01';
  }
  local_d0 = (float)(uint)uVar2;
  if (((short)uVar2 < 4) || (local_9d = '\x01', param_3 != 1)) {
    local_9d = '\0';
  }
  local_a4 = in_ECX;
  if (local_9f == '\0') {
    pcStack_5c = (char *)FUN_0040cf00(local_24);
    uStack_4c = 0x14;
    local_48 = 0x1f;
    builtin_strncpy(pcStack_5c,"gfx/ui/ui_hearts.png",0x15);
    local_14 = 1;
    local_9e = FUN_0040bf30(0,&pcStack_5c);
    local_14 = 0xffffffff;
    uVar23 = extraout_ECX_01;
    if (0xf < local_48) {
      uVar16 = local_48 + 1;
      pcVar14 = pcStack_5c;
      if (0xfff < uVar16) {
        pcVar14 = *(char **)(pcStack_5c + -4);
        uVar16 = local_48 + 0x24;
        if ((char *)0x1f < pcStack_5c + (-4 - (int)pcVar14)) goto LAB_00844077;
      }
      FUN_00aef15c(pcVar14,uVar16);
      uVar23 = extraout_ECX_02;
    }
    if (local_9e != '\0') {
      FUN_0040c000(uVar23);
    }
  }
  else {
    puStack_20 = &stack0xfffffffc;
    pcStack_5c = (char *)FUN_0040cf00(local_24);
    uStack_4c = 0x1a;
    local_48 = 0x1f;
    builtin_strncpy(pcStack_5c,"gfx/ui/ui_hearts_small.png",0x1b);
    local_14 = 0;
    local_9e = FUN_0040bf30(0,&pcStack_5c);
    local_14 = 0xffffffff;
    uVar23 = extraout_ECX;
    if (0xf < local_48) {
      uVar16 = local_48 + 1;
      pcVar14 = pcStack_5c;
      if (0xfff < uVar16) {
        pcVar14 = *(char **)(pcStack_5c + -4);
        uVar16 = local_48 + 0x24;
        if ((char *)0x1f < pcStack_5c + (-4 - (int)pcVar14)) {
LAB_00844077:
          local_14 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(pcVar14,uVar16);
      uVar23 = extraout_ECX_00;
    }
    if (local_9e != '\0') {
      FUN_0040c000(uVar23);
    }
    local_a8 = 8.0;
    local_b4 = 6.0;
  }
  fVar18 = 8.0;
  local_c4 = *in_ECX;
  if ((local_c4 == 0) || (*(char *)(local_c4 + 0x20a9) != '\0')) {
    *local_ec = local_a8 * param_4;
    local_ec[1] = local_b4 * param_4;
    ExceptionList = local_1c;
    return local_ec;
  }
  local_c8 = 0.0;
  if (param_3 == 3) {
    if (3 < local_d0._0_2_) {
      fVar22 = param_5 + 0.0;
      fVar19 = param_6 + 34.0;
      if (local_9f != '\0') {
        fVar19 = fVar19 - 4.0;
      }
      param_5 = fVar22;
      param_6 = fVar19;
      FUN_00a0f550(0xffffffff);
      local_e0 = fVar19 - 12.0;
      local_c0 = fVar22 + 45.0;
      local_e4 = fVar22 - fVar18;
      local_bc = local_e0;
      FUN_00a1d710(&local_e4,&local_c0,extraout_ECX_03,extraout_ECX_03,0x3f800000);
    }
    local_9f = '\x01';
  }
  iVar9 = DAT_00c71678;
  fVar18 = param_4 * DAT_00c37940;
  *(float *)(param_2 + 0x9c) = param_4 * DAT_00c3793c;
  *(float *)(param_2 + 0xa0) = fVar18;
  uVar16 = *(uint *)(iVar9 + 0x26550);
  uVar12 = *(uint *)(iVar9 + 0xc);
  fVar18 = param_4;
  uVar6 = FUN_006f9400();
  uVar7 = FUN_006f95a0();
  iVar9 = local_d8;
  if ((~uVar7 & (uVar6 | uVar16 | uVar12) & 8) != 0) {
    FUN_0040a6e0("CurseHeart",0);
    FUN_0040a0d0(&param_5,&DAT_00c7b640,&DAT_00c7b640);
    *(float *)(iVar9 + 0x9c) = DAT_00c3793c;
    *(float *)(iVar9 + 0xa0) = DAT_00c37940;
    *local_ec = local_a8 * param_4;
    local_ec[1] = local_b4 * param_4;
    ExceptionList = local_1c;
    return local_ec;
  }
  local_b0 = 0xffffffff;
  local_ac = 0.0;
  local_e8 = 0;
  local_9e = FUN_007db6b0();
  iVar9 = local_d8;
  if (local_9d != '\0') {
    *(undefined1 *)(local_d8 + 0x100) = 1;
  }
  iVar8 = FUN_007cafe0();
  iVar11 = extraout_ECX_04;
  uVar16 = 0xffffffff;
  if (iVar8 != 2) {
    local_cc = 0x17;
    iVar11 = extraout_ECX_04;
    do {
      piVar4 = local_a4;
      iVar8 = local_d8;
      local_b8 = 0xff;
      if (((5 < local_cc) &&
          ((*(int *)(iVar11 + 0x13c0) == 0x10 || (*(int *)(iVar11 + 0x13c0) == 0x11)))) ||
         (local_9e != '\0')) {
        local_b8 = 0x50;
      }
      local_d0 = (float)(local_cc * 0x10);
      if ((char)local_a4[local_cc * 4 + 4] != '\0') {
        local_dc = (float)(local_cc % 6);
        fVar19 = (float)(local_cc / 6);
        uVar16 = (uint)local_dc;
        if ((int)local_dc <= (int)local_b0) {
          uVar16 = local_b0;
        }
        local_e0 = fVar19;
        if ((int)fVar19 <= (int)local_ac) {
          local_e0 = local_ac;
        }
        fVar22 = local_a8;
        if (local_9d != '\0') {
          fVar22 = -local_a8;
        }
        local_bc = (float)(int)fVar19 * local_b4 * fVar18 + param_6;
        local_c0 = (float)(int)local_dc * fVar22 * fVar18 + param_5;
        local_b0 = uVar16;
        cVar5 = FUN_0040a5d0(local_a4[local_cc * 4 + 6],1);
        if (((cVar5 != '\0') && (*(int *)(iVar8 + 0x34) != 0)) &&
           (FUN_00408e00(), *(int *)(iVar8 + 0x34) != 0)) {
          *(undefined1 *)(iVar8 + 0x44) = 0;
        }
        if ((*(int *)(*(int *)ThreadLocalStoragePointer + 0xc) < DAT_00c82680) &&
           (FUN_00aef29d(&DAT_00c82680), DAT_00c82680 == -1)) {
          _DAT_00c826a8 = 0x3f008081;
          _DAT_00c82698 = 0;
          uRam00c8269c = 0;
          uRam00c826a0 = 0;
          uRam00c826a4 = 0;
          _DAT_00c82688 = 0x3f800000;
          uRam00c8268c = 0x3f800000;
          uRam00c82690 = 0x3f800000;
          uRam00c82694 = 0x3f800000;
          _DAT_00c826ac = 0;
          _DAT_00c826b0 = 0;
          _DAT_00c826c4 = 0;
          uRam00c826c8 = 0;
          uRam00c826cc = 0;
          uRam00c826d0 = 0;
          _DAT_00c826d4 = 0x3e48c8ca;
          _DAT_00c826b4 = 0x3f800000;
          uRam00c826b8 = 0x3f800000;
          uRam00c826bc = 0x3f800000;
          uRam00c826c0 = 0x3f800000;
          _DAT_00c826d8 = 0x3e8c8c8d;
          _DAT_00c826dc = 0x3eb4b4b5;
          _DAT_00c826f0 = 0;
          uRam00c826f4 = 0;
          uRam00c826f8 = 0;
          uRam00c826fc = 0;
          _DAT_00c82700 = 0x3ea0a0a1;
          _DAT_00c826e0 = 0x3f800000;
          uRam00c826e4 = 0x3f800000;
          uRam00c826e8 = 0x3f800000;
          uRam00c826ec = 0x3f800000;
          _DAT_00c82704 = 0x3dd0d0d2;
          _DAT_00c82708 = 0x3dd0d0d2;
          _DAT_00c8271c = 0;
          uRam00c82720 = 0;
          uRam00c82724 = 0;
          uRam00c82728 = 0;
          DAT_00c8272c._0_4_ = 0x3f008081;
          _DAT_00c8270c = 0x3f800000;
          uRam00c82710 = 0x3f800000;
          uRam00c82714 = 0x3f800000;
          uRam00c82718 = 0x3f800000;
          DAT_00c8272c._4_4_ = 0x3ec8c8ca;
          DAT_00c82734 = 0x3da0a0a1;
          _DAT_00c82748 = 0;
          uRam00c8274c = 0;
          uRam00c82750 = 0;
          uRam00c82754 = 0;
          _DAT_00c82758 = 0x3e70f0f2;
          _DAT_00c82738 = 0x3f800000;
          uRam00c8273c = 0x3f800000;
          uRam00c82740 = 0x3f800000;
          uRam00c82744 = 0x3f800000;
          _DAT_00c8275c = 0x3f008081;
          _DAT_00c82760 = 0;
          FUN_00aef253(&DAT_00c82680);
        }
        uVar16 = (uint)*(byte *)((int)local_d0 + 0x14U + (int)piVar4);
        if ((*(char *)((int)piVar4 + 0xe) == '\0') ||
           (*(char *)((int)local_d0 + 0x12U + (int)piVar4) == '\0')) {
          if (uVar16 != 0) goto LAB_00844425;
          puVar1 = (undefined4 *)(iVar8 + 0xa8);
          uVar23 = 0;
          uVar13 = 0;
          uVar20 = 0;
          uVar21 = 0;
          fVar18 = (float)(int)local_b8 * 0.003921569;
          if (local_cc != 0) {
            local_144 = 0x3f800000;
            uStack_140 = 0x3f800000;
            uStack_13c = 0x3f800000;
            local_124 = 0;
            uStack_120 = 0;
            local_11c = 0;
            fStack_138 = fVar18;
            if (puVar1 == &local_144) goto LAB_008445e0;
            uVar10 = 0;
            *puVar1 = 0x3f800000;
            *(undefined4 *)(iVar8 + 0xac) = 0x3f800000;
            *(undefined4 *)(iVar8 + 0xb0) = 0x3f800000;
            *(float *)(iVar8 + 0xb4) = fVar18;
            *(undefined4 *)(iVar8 + 200) = 0;
            *(undefined4 *)(iVar8 + 0xcc) = 0;
            goto LAB_008445d9;
          }
          local_118 = 0x3f800000;
          uStack_114 = 0x3f800000;
          uStack_110 = 0x3f800000;
          uStack_f4 = 0;
          local_f0 = 0;
          local_f8 = (float)(int)*(short *)((int)local_a4 + 10) * 0.003921569;
          fStack_10c = fVar18;
          if (puVar1 != &local_118) {
            *(undefined4 *)(iVar8 + 0xb8) = 0;
            *(undefined4 *)(iVar8 + 0xbc) = 0;
            *(undefined4 *)(iVar8 + 0xc0) = 0;
            *(undefined4 *)(iVar8 + 0xc4) = 0;
            *puVar1 = 0x3f800000;
            *(undefined4 *)(iVar8 + 0xac) = 0x3f800000;
            *(undefined4 *)(iVar8 + 0xb0) = 0x3f800000;
            *(float *)(iVar8 + 0xb4) = fVar18;
            *(float *)(iVar8 + 200) = local_f8;
            *(undefined4 *)(iVar8 + 0xcc) = 0;
            *(undefined4 *)(iVar8 + 0xd0) = 0;
          }
        }
        else {
          uVar16 = 4;
LAB_00844425:
          iVar9 = uVar16 * 0x2c;
          local_1f4 = *(undefined4 *)(&DAT_00c8265c + iVar9);
          uStack_1f0 = (&DAT_00c82660)[uVar16 * 0xb];
          uStack_1ec = (&DAT_00c82664)[uVar16 * 0xb];
          uVar23 = *(undefined4 *)(&DAT_00c8266c + iVar9);
          uVar13 = (&DAT_00c82670)[uVar16 * 0xb];
          uVar20 = (&DAT_00c82674)[uVar16 * 0xb];
          uVar21 = (&DAT_00c82678)[uVar16 * 0xb];
          fStack_1e8 = (float)(int)local_b8 / 255.0;
          uVar10 = *(undefined4 *)(&DAT_00c82684 + iVar9);
          if ((undefined4 *)(iVar8 + 0xa8) != &local_1f4) {
            *(undefined8 *)(iVar8 + 200) = *(undefined8 *)(&DAT_00c8267c + uVar16 * 0xb);
            *(undefined4 *)(iVar8 + 0xa8) = local_1f4;
            *(undefined4 *)(iVar8 + 0xac) = uStack_1f0;
            *(undefined4 *)(iVar8 + 0xb0) = uStack_1ec;
            *(float *)(iVar8 + 0xb4) = fStack_1e8;
LAB_008445d9:
            *(undefined4 *)(iVar8 + 0xd0) = uVar10;
            *(undefined4 *)(iVar8 + 0xb8) = uVar23;
            *(undefined4 *)(iVar8 + 0xbc) = uVar13;
            *(undefined4 *)(iVar8 + 0xc0) = uVar20;
            *(undefined4 *)(iVar8 + 0xc4) = uVar21;
          }
        }
LAB_008445e0:
        local_ac = (float)(int)local_b8;
        pfVar17 = (float *)(iVar8 + 0xa8);
        if (*(char *)((int)local_d0 + 0x13U + (int)local_a4) != '\0') {
          fVar18 = ((float)*(int *)(DAT_00c71678 + 0x264f8) * 3.1415927) / 30.0;
          FUN_0041d520();
          local_48 = *(uint *)(iVar8 + 0xd0);
          local_78 = 0;
          fVar18 = fVar18 * 0.5 + 0.5;
          local_74 = 0;
          local_7c = fVar18 * 0.1;
          local_9c = fVar18 * 0.3 + 0.5;
          local_90 = 0x3f800000;
          uStack_8c = 0x3f800000;
          uStack_88 = 0x3f800000;
          uStack_84 = 0x3f800000;
          local_80 = 0.6 - local_7c;
          local_70 = *pfVar17;
          uStack_6c = *(undefined4 *)(iVar8 + 0xac);
          uStack_68 = *(undefined4 *)(iVar8 + 0xb0);
          uStack_64 = *(undefined4 *)(iVar8 + 0xb4);
          local_60 = *(undefined4 *)(iVar8 + 0xb8);
          pcStack_5c = *(char **)(iVar8 + 0xbc);
          uStack_58 = *(undefined4 *)(iVar8 + 0xc0);
          uStack_54 = *(undefined4 *)(iVar8 + 0xc4);
          local_50 = *(undefined4 *)(iVar8 + 200);
          uStack_4c = *(undefined4 *)(iVar8 + 0xcc);
          local_98 = local_9c;
          local_94 = local_9c;
          FUN_006831c0(&local_9c);
          if (pfVar17 != &local_9c) {
            *pfVar17 = local_70;
            *(undefined4 *)(iVar8 + 0xac) = uStack_6c;
            *(undefined4 *)(iVar8 + 0xb0) = uStack_68;
            *(undefined4 *)(iVar8 + 0xb4) = uStack_64;
            *(undefined4 *)(iVar8 + 0xb8) = local_60;
            *(char **)(iVar8 + 0xbc) = pcStack_5c;
            *(undefined4 *)(iVar8 + 0xc0) = uStack_58;
            *(undefined4 *)(iVar8 + 0xc4) = uStack_54;
            *(undefined4 *)(iVar8 + 200) = local_50;
            *(undefined4 *)(iVar8 + 0xcc) = uStack_4c;
            *(uint *)(iVar8 + 0xd0) = local_48;
          }
        }
        if (*(char *)(iVar8 + 0x109) != '\0') {
          if (*(char *)(iVar8 + 0x70) == '\0') {
            FUN_0040a030(&local_c0,&DAT_00c7b640,&DAT_00c7b640);
          }
          else {
            FUN_0040a030(&local_c0,&DAT_00c7b640,&DAT_00c7b640);
          }
          FUN_0040a030(&local_c0,&DAT_00c7b640,&DAT_00c7b640);
        }
        if (*(char *)((int)local_d0 + 0x11U + (int)local_a4) != '\0') {
          cVar5 = FUN_0040a5d0(*(undefined4 *)((int)local_d0 + 0x1cU + (int)local_a4),1);
          if (((cVar5 != '\0') && (*(int *)(iVar8 + 0x34) != 0)) &&
             (FUN_00408e00(), *(int *)(iVar8 + 0x34) != 0)) {
            *(undefined1 *)(iVar8 + 0x44) = 0;
          }
          fVar18 = local_ac * 0.003921569;
          if (local_cc == 0) {
            local_170[0] = 1.0;
            local_170[1] = 1.0;
            local_170[2] = 1.0;
            uStack_14c = 0;
            local_148 = 0;
            fVar19 = (float)(int)*(short *)((int)local_a4 + 10) * 0.003921569;
            local_170[3] = fVar18;
            local_150 = fVar19;
            if (pfVar17 != local_170) {
              *pfVar17 = 1.0;
              *(undefined4 *)(iVar8 + 0xac) = 0x3f800000;
              *(undefined4 *)(iVar8 + 0xb0) = 0x3f800000;
              *(float *)(iVar8 + 0xb4) = fVar18;
LAB_00844877:
              *(float *)(iVar8 + 200) = fVar19;
              *(undefined4 *)(iVar8 + 0xcc) = 0;
              *(undefined4 *)(iVar8 + 0xd0) = 0;
              *(undefined4 *)(iVar8 + 0xb8) = 0;
              *(undefined4 *)(iVar8 + 0xbc) = 0;
              *(undefined4 *)(iVar8 + 0xc0) = 0;
              *(undefined4 *)(iVar8 + 0xc4) = 0;
            }
          }
          else {
            local_19c[0] = 1.0;
            local_19c[1] = 1.0;
            local_19c[2] = 1.0;
            local_17c = 0;
            uStack_178 = 0;
            local_174 = 0;
            local_19c[3] = fVar18;
            if (pfVar17 != local_19c) {
              *pfVar17 = 1.0;
              *(undefined4 *)(iVar8 + 0xac) = 0x3f800000;
              *(undefined4 *)(iVar8 + 0xb0) = 0x3f800000;
              *(float *)(iVar8 + 0xb4) = fVar18;
              fVar19 = 0.0;
              goto LAB_00844877;
            }
          }
          if (*(char *)((int)local_d0 + 0x13U + (int)local_a4) != '\0') {
            fVar18 = ((float)*(int *)(DAT_00c71678 + 0x264f8) * 3.1415927) / 30.0;
            FUN_0041d520();
            local_48 = *(uint *)(iVar8 + 0xd0);
            local_78 = 0;
            fVar18 = fVar18 * 0.5 + 0.5;
            local_74 = 0;
            local_7c = fVar18 * 0.1;
            local_9c = fVar18 * 0.3 + 0.5;
            local_90 = 0x3f800000;
            uStack_8c = 0x3f800000;
            uStack_88 = 0x3f800000;
            uStack_84 = 0x3f800000;
            local_80 = 0.6 - local_7c;
            local_70 = *pfVar17;
            uStack_6c = *(undefined4 *)(iVar8 + 0xac);
            uStack_68 = *(undefined4 *)(iVar8 + 0xb0);
            uStack_64 = *(undefined4 *)(iVar8 + 0xb4);
            local_60 = *(undefined4 *)(iVar8 + 0xb8);
            pcStack_5c = *(char **)(iVar8 + 0xbc);
            uStack_58 = *(undefined4 *)(iVar8 + 0xc0);
            uStack_54 = *(undefined4 *)(iVar8 + 0xc4);
            local_50 = *(undefined4 *)(iVar8 + 200);
            uStack_4c = *(undefined4 *)(iVar8 + 0xcc);
            local_98 = local_9c;
            local_94 = local_9c;
            FUN_006831c0(&local_9c);
            if (pfVar17 != &local_9c) {
              *pfVar17 = local_70;
              *(undefined4 *)(iVar8 + 0xac) = uStack_6c;
              *(undefined4 *)(iVar8 + 0xb0) = uStack_68;
              *(undefined4 *)(iVar8 + 0xb4) = uStack_64;
              *(undefined4 *)(iVar8 + 0xb8) = local_60;
              *(char **)(iVar8 + 0xbc) = pcStack_5c;
              *(undefined4 *)(iVar8 + 0xc0) = uStack_58;
              *(undefined4 *)(iVar8 + 0xc4) = uStack_54;
              *(undefined4 *)(iVar8 + 200) = local_50;
              *(undefined4 *)(iVar8 + 0xcc) = uStack_4c;
              *(uint *)(iVar8 + 0xd0) = local_48;
            }
          }
          FUN_0040a0d0(&local_c0,&DAT_00c7b640,&DAT_00c7b640);
        }
        if ((local_e8 == 0) && (local_b8 == 0xff)) {
          local_e8 = local_cc + 1;
        }
        local_ac = local_e0;
        iVar9 = iVar8;
        fVar18 = param_4;
      }
      piVar4 = local_a4;
      local_cc = local_cc - 1;
      iVar11 = local_c4;
    } while (-1 < (int)local_cc);
    FUN_0040a6e0("GoldHeartOverlay",0);
    if ((*(int *)(local_c4 + 0x13c0) == 0x10) || (*(int *)(local_c4 + 0x13c0) == 0x11)) {
      uVar23 = 0x50;
    }
    else {
      uVar23 = 0xff;
    }
    uVar23 = FUN_00456240(0xff,0xff,0xff,uVar23,0,0,0);
    FUN_004073d0(uVar23);
    local_b8 = 0x17;
    do {
      if (local_b8 == 5) {
        FUN_00682ed0();
        local_1a8 = 0;
        uStack_1a4 = 0;
        local_1a0 = 0;
        if ((undefined4 *)(iVar9 + 0xa8) != local_1c8) {
          *(undefined4 *)(iVar9 + 0xa8) = 0x3f800000;
          *(undefined4 *)(iVar9 + 0xac) = 0x3f800000;
          *(undefined4 *)(iVar9 + 0xb0) = 0x3f800000;
          *(undefined4 *)(iVar9 + 0xb4) = 0x3f800000;
          *(undefined4 *)(iVar9 + 0xb8) = local_1b8;
          *(undefined4 *)(iVar9 + 0xbc) = uStack_1b4;
          *(undefined4 *)(iVar9 + 0xc0) = uStack_1b0;
          *(undefined4 *)(iVar9 + 0xc4) = uStack_1ac;
          *(undefined4 *)(iVar9 + 200) = 0;
          *(undefined4 *)(iVar9 + 0xcc) = 0;
          *(undefined4 *)(iVar9 + 0xd0) = 0;
        }
      }
      if (((char)piVar4[local_b8 * 4 + 4] != '\0') &&
         (*(char *)((int)piVar4 + local_b8 * 0x10 + 0x12) != '\0')) {
        fVar18 = local_a8;
        if (local_9d != '\0') {
          fVar18 = -local_a8;
        }
        local_bc = (float)(local_b8 / 6) * local_b4 * param_4 + param_6;
        local_c0 = param_5 + (float)(local_b8 % 6) * fVar18 * param_4;
        FUN_0040a0d0(&local_c0,&DAT_00c7b640,&DAT_00c7b640);
      }
      local_b8 = local_b8 - 1;
      iVar11 = local_c4;
      uVar16 = local_b0;
    } while (-1 < (int)local_b8);
  }
  local_9e = '\0';
  if (((*(char *)(iVar11 + 0x1519) == '\0') && (iVar11 = FUN_00930980(0x139), iVar11 != 0)) &&
     (local_d0 = *(float *)(iVar11 + 4), 0 < (int)local_d0)) {
    local_38 = (char *)0x0;
    local_34 = 0;
    iVar11 = FUN_007dafb0();
    if (iVar11 != 0) {
      local_38 = "HolyMantleWoodenCross";
    }
    uVar16 = (uint)(iVar11 != 0);
    uVar12 = FUN_007dafb0();
    if (1 < uVar12) {
      (&local_38)[uVar16] = "HolyMantleWoodenCross";
      uVar16 = uVar16 + 1;
    }
    local_e0 = (float)*local_a4;
    cVar5 = FUN_009305f0(0x217);
    if (cVar5 != '\0') {
      (&local_38)[uVar16] = "HolyMantleBlanket";
      uVar16 = uVar16 + 1;
    }
    cVar5 = FUN_007706e0(0x139,0);
    if ((cVar5 != '\0') && (*(char *)(*local_a4 + 0x13b4) == '\0')) {
      (&local_38)[uVar16] = "HolyMantle";
      uVar16 = uVar16 + 1;
    }
    cVar5 = FUN_00930680(0x2e);
    if (cVar5 != '\0') {
      (&local_38)[uVar16] = "HolyMantleHolyCard";
      uVar16 = uVar16 + 1;
    }
    for (; ((int)uVar16 < (int)local_d0 && (uVar16 < 5)); uVar16 = uVar16 + 1) {
      (&local_38)[uVar16] = "HolyMantle";
    }
    if ((*(int *)(local_c4 + 0x13c0) == 0x10) || (*(int *)(local_c4 + 0x13c0) == 0x11)) {
      iVar11 = 5;
    }
    else {
      iVar11 = FUN_007cae60(0);
      iVar11 = iVar11 / 2;
      if (iVar11 < 0xc) {
        iVar11 = 0xc;
      }
      iVar11 = iVar11 + -1;
    }
    iVar8 = local_e8;
    if (iVar11 < local_e8) {
      local_c8 = local_a8;
      if (local_9d != '\0') {
        local_c8 = -local_a8;
      }
      local_9e = '\x01';
      iVar8 = iVar11;
    }
    uVar12 = iVar8 % 6;
    uVar16 = local_b0;
    if ((int)local_b0 < (int)uVar12) {
      uVar16 = uVar12;
    }
    fVar18 = local_a8;
    if (local_9d != '\0') {
      fVar18 = -local_a8;
    }
    fVar19 = (float)(iVar8 / 6) * local_b4 * param_4 + param_6;
    local_e0 = ((float)(int)uVar12 * fVar18 + local_c8) * param_4 + param_5;
    bVar3 = 1 < (int)local_d0;
    local_d4 = local_e0;
    local_d0 = fVar19;
    local_c8 = fVar19;
    local_b0 = uVar16;
    if ((bVar3) && (local_34 != 0)) {
      FUN_004071c0(iVar9 + 0xa8);
      local_90 = 0x3f000000;
      FUN_004073d0(extraout_ECX_05);
      FUN_0040a6e0(local_34,0);
      if (local_9d == '\0') {
        fVar18 = 6.0;
      }
      else {
        fVar18 = -6.0;
      }
      local_c0 = fVar18 * param_4 + local_e0;
      local_bc = local_c8 + param_4 * -4.0;
      FUN_0040a0d0(&local_c0,&DAT_00c7b640,&DAT_00c7b640);
      FUN_00a0f550(0xffffffff);
      uVar23 = FUN_004476a0(extraout_ECX_06);
      FUN_004073d0(uVar23);
    }
    if (local_38 != (char *)0x0) {
      FUN_0040a6e0(local_38,0);
      FUN_0040a0d0(&local_d4,&DAT_00c7b640,&DAT_00c7b640);
    }
  }
  if (local_9d != '\0') {
    *(undefined1 *)(iVar9 + 0x100) = 0;
  }
  local_e0 = (float)FUN_007bf670();
  fVar18 = local_ac;
  if ((int)local_e0 < 1) goto LAB_008450ef;
  fVar19 = local_a8;
  if (local_9d != '\0') {
    fVar19 = -local_a8;
  }
  local_d0 = (float)(int)local_ac * local_b4 * param_4 + param_6;
  local_dc = *(float *)(DAT_00c71678 + 0x26510);
  local_c8 = param_5 + (float)(int)uVar16 * fVar19 * param_4 + *(float *)(DAT_00c71678 + 0x2650c);
  cVar5 = FUN_007706e0(0xd4,0);
  puVar15 = &DAT_00b6a730;
  if (cVar5 == '\0') {
    puVar15 = &DAT_00b1a4ec;
  }
  FUN_0041e420(&local_90,0x20,"x%d%s",local_e0,puVar15);
  fVar18 = (-8.0 - (float)(int)fVar18 * 6.0) + local_d0 + local_dc;
  if (local_9d == '\0') {
    fVar19 = local_c8 + 10.0;
    if (local_9e == '\0') {
      if (local_9f != '\0') goto LAB_00845062;
    }
    else if (local_9f == '\0') {
      fVar19 = fVar19 + local_a8;
    }
    else {
LAB_00845062:
      fVar19 = fVar19 - 5.0;
    }
  }
  else {
    iVar9 = FUN_00a1b8e0(&local_90,0xffffffff);
    fVar19 = (-10.0 - (float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)])) + local_c8
    ;
    if (local_9e == '\0') {
      if (local_9f != '\0') goto LAB_00845023;
    }
    else if (local_9f == '\0') {
      fVar19 = fVar19 - local_a8;
    }
    else {
LAB_00845023:
      fVar19 = fVar19 + 5.0;
    }
  }
  if (param_4 == 1.0) {
    uVar23 = FUN_00a1a540();
    local_14 = 3;
    FUN_00a0f550(0xffffffff);
    FUN_00a1af90(&local_90,extraout_ECX_07,uVar23);
  }
  else {
    fVar22 = param_4;
    uVar23 = FUN_00a1a540();
    local_14 = 2;
    uVar13 = FUN_00a0f550(0xffffffff);
    FUN_00a1b140(&local_90,fVar19,fVar18,fVar22,fVar22,uVar13,uVar23);
  }
LAB_008450ef:
  *(float *)(local_d8 + 0x9c) = DAT_00c3793c;
  *(float *)(local_d8 + 0xa0) = DAT_00c37940;
  *local_ec = ((float)(int)local_b0 * local_a8 + local_a8) * param_4;
  local_ec[1] = ((float)(int)local_ac * local_b4 + local_b4 + 2.0) * param_4;
  ExceptionList = local_1c;
  return local_ec;
}

