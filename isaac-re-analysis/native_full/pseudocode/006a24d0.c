/* Static decompiler output; not original source. Address 0x006a24d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_006a24d0(void)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined1 auVar3 [12];
  undefined1 auVar4 [12];
  undefined1 auVar5 [12];
  undefined1 auVar6 [12];
  undefined1 *puVar7;
  char cVar8;
  char cVar9;
  int *piVar10;
  undefined4 uVar11;
  float *pfVar12;
  int iVar13;
  undefined4 *puVar14;
  undefined1 (*pauVar15) [16];
  int *in_ECX;
  char extraout_DL;
  int extraout_EDX;
  char *pcVar16;
  int iVar17;
  float10 fVar18;
  float fVar19;
  int *piVar20;
  undefined1 auVar21 [16];
  float fVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  float fVar25;
  uint uVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  undefined8 uVar31;
  undefined1 in_stack_fffffeb8 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined4 uVar39;
  TypeDescriptor *pTVar40;
  TypeDescriptor *pTVar41;
  undefined4 uVar42;
  undefined1 local_100 [16];
  float local_f0;
  float local_ec;
  char local_e8 [4];
  int local_e4;
  float local_e0;
  int *local_dc;
  float local_d8;
  float local_d4;
  int *local_d0;
  undefined4 local_cc;
  float *local_c8;
  float local_c4;
  int local_c0;
  undefined8 local_bc;
  int *local_b4;
  int local_b0;
  undefined1 *local_ac;
  char local_a5;
  float local_a4;
  undefined1 local_a0 [12];
  int *apiStack_94 [2];
  int *local_8c;
  float local_88;
  int *local_84;
  int *local_80;
  undefined1 local_4c [40];
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00afa186;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  if (*(char *)((int)in_ECX + 0x461) != '\0') {
    *(undefined1 *)((int)in_ECX + 0x461) = 0;
    return;
  }
  ExceptionList = &local_1c;
  local_d0 = in_ECX;
  puVar7 = &stack0xfffffffc;
  if (*(char *)((int)in_ECX + 0x463) != '\0') {
    FUN_006a6f10(local_24);
    puVar7 = puStack_20;
  }
  puStack_20 = puVar7;
  local_80 = in_ECX + 0x10e;
  piVar10 = (int *)FUN_00417170(&DAT_00c345e0);
  if ((*piVar10 == 0 && piVar10[1] == 0) && (piVar10[2] == 0 && piVar10[3] == 0)) {
    local_a5 = '\0';
  }
  else {
    local_a5 = '\x01';
  }
  local_c4 = (float)in_ECX[0x10a];
  if (*(int *)(DAT_00c71678 + 0x264f8) - in_ECX[0xca] == 1) {
    if (in_ECX[0xd] == 1) {
      in_ECX[0x115] = DAT_00c7ec64;
      DAT_00c7ec64 = DAT_00c7ec64 + 1;
    }
    if (local_a5 != '\0') {
      in_ECX[0x107] = -0x3f000000;
      in_ECX[0xd4] = -0x3fc00000;
    }
  }
  if (*(char *)((int)in_ECX + 0x173) != '\0') {
    in_ECX[0xd8] = DAT_00c7b640;
    in_ECX[0xd9] = DAT_00c7b644;
    FUN_006ae820();
    if (0 < in_ECX[0x116]) {
      in_ECX[0x116] = in_ECX[0x116] + -1;
      ExceptionList = local_1c;
      return;
    }
    if (((in_ECX[0x1f] != 0) && ((char)in_ECX[0x23] != '\0')) && (in_ECX[0xb] != 2)) {
      ExceptionList = local_1c;
      return;
    }
    (**(code **)(*in_ECX + 0x28))();
    ExceptionList = local_1c;
    return;
  }
  if (in_ECX[0xff] != 0) {
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.6);
    if (0 < in_ECX[0x104]) {
      in_ECX[0x104] = in_ECX[0x104] + 1;
    }
    if (((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) &&
       ((in_ECX[0xff] == 1 && (in_ECX[0xff] = 2, in_ECX[0xef] == 0)))) {
      (**(code **)(*in_ECX + 0x28))();
    }
  }
  fVar27 = -3.0;
  if ((in_ECX[0x5a] & 0x20U) != 0) {
    FUN_0040a6e0(&DAT_00b1bc54,0);
    if (*(char *)((int)in_ECX + 0x462) != '\0') {
      pcVar16 = (char *)((int)in_ECX + 0x56d);
      local_84 = (int *)&DAT_00000005;
      do {
        if (*pcVar16 != '\0') {
          FUN_00409030();
          FUN_00409030();
        }
        pcVar16 = pcVar16 + 0x114;
        local_84 = (int *)((int)local_84 + -1);
      } while (local_84 != (int *)0x0);
    }
    FUN_006ae820();
    ExceptionList = local_1c;
    return;
  }
  fVar25 = 0.0;
  fVar30 = 2.0;
  fVar29 = 0.8;
  if (((*(char *)((int)in_ECX + 0x171) != '\0') && (in_ECX[0xff] == 0)) &&
     ((*(char *)((int)in_ECX + 0x173) == '\0' &&
      (((float)in_ECX[0xd4] < 0.0 || ((float)in_ECX[0x107] <= 0.0 && (float)in_ECX[0x107] != 0.0))))
     )) {
    fVar19 = (float)in_ECX[0x107];
    fVar28 = fVar19 + (float)in_ECX[0xd4];
    in_ECX[0xd4] = (int)fVar28;
    cVar8 = FUN_006a2030();
    if (cVar8 == '\0') {
      if (local_a5 == '\0') {
        fVar22 = (float)in_ECX[0x108];
        if ((float)in_ECX[0x108] == fVar25) {
          fVar22 = fVar29;
        }
      }
      else {
        fVar22 = 2.5;
      }
    }
    else if (local_a5 == '\0') {
      fVar22 = (float)in_ECX[0x108];
    }
    else {
      fVar22 = 1.6;
    }
    fVar22 = fVar22 + fVar19;
    in_ECX[0x107] = (int)fVar22;
    cVar8 = local_a5;
    if (-26.0 <= fVar28) {
      if (((fVar28 < fVar27) || ((char)in_ECX[0x112] != '\0')) ||
         (cVar9 = FUN_006a2030(), cVar8 = extraout_DL, cVar9 != '\0')) {
        in_ECX[0x61] = 6;
      }
      else {
        in_ECX[0x61] = 5;
      }
    }
    else {
      in_ECX[0x61] = 3;
    }
    if (fVar25 <= fVar28) {
      if (((cVar8 == '\0') || (fVar22 <= fVar30)) || (3 < in_ECX[0x109])) {
        in_ECX[0xd4] = 0;
        in_ECX[0x107] = 0;
        in_ECX[0xe2] = 0;
        cVar8 = FUN_006a2030();
        if (cVar8 == '\0') {
          local_80 = (int *)0x3f800000;
          if (in_ECX[0xb] == 0x12) {
            uVar11 = 0x1d2;
          }
          else {
            uVar11 = 0x28;
          }
          FUN_009568e0(uVar11,2,0,0x3f800000);
        }
        else {
          in_ECX[0x104] = 0;
        }
      }
      else {
        in_ECX[0x109] = in_ECX[0x109] + 1;
        in_ECX[0xd4] = 0;
        in_ECX[0x107] = (int)(fVar22 * -0.7);
        uVar11 = FUN_006eef60();
        in_stack_fffffeb8._12_4_ = 0x6a289b;
        piVar10 = (int *)FUN_00428b20(1000,0xe,in_ECX + 0xcf,&DAT_00c7b640,0,0,uVar11);
        (**(code **)(*piVar10 + 0x3c))(local_d0 + 0x3c,0xffffffff,0xff,0,1);
        (**(code **)(*piVar10 + 0xc))();
        FUN_009568e0(0x96,2,0,0x3f800000);
        FUN_0067d430(*local_80,local_80[1],local_80[2],local_80[3]);
        in_ECX = local_d0;
      }
    }
  }
  iVar17 = in_ECX[0xf2];
  if ((iVar17 != 0) && (*(int *)(iVar17 + 0x28) != 1)) {
    iVar17 = 0;
  }
  iVar13 = in_ECX[0xb];
  local_b0 = iVar17;
  if ((iVar13 == 0x13) || (iVar13 == 0x14)) {
    cVar8 = FUN_00417430(0,0x2000000);
    if (cVar8 == '\0') {
      iVar13 = in_ECX[0xb];
      goto LAB_006a2a0d;
    }
    in_ECX[0x3b] = 0;
    FUN_0040a380(&DAT_00b1bc54,0);
    in_ECX[0x10b] = 0;
  }
  else {
LAB_006a2a0d:
    if ((((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) ||
        (cVar8 = FUN_004073b0(), iVar13 = extraout_EDX, cVar8 != '\0')) &&
       ((iVar13 != 2 && (in_ECX[0xff] == 0)))) {
      FUN_0040a380("Pulse",0);
    }
  }
  cVar8 = FUN_0040a4d0("Pulse");
  if ((cVar8 != '\0') && (cVar8 = FUN_006a2030(), cVar8 == '\0')) {
    if (((char)in_ECX[0x112] == '\0') &&
       (((in_ECX[0xd] == 1 && (iVar17 != 0)) && (cVar8 = FUN_007706e0(0x89,0), cVar8 != '\0')))) {
      iVar17 = FUN_0040a780();
      if (0xe < iVar17) {
        iVar17 = 0;
LAB_006a2afe:
        FUN_0040a720(iVar17);
      }
    }
    else {
      local_80 = (int *)0x0;
      uVar31 = FUN_00440e30();
      iVar17 = ((int)uVar31 - *(int *)((ulonglong)uVar31 >> 0x20)) + -1;
      if (iVar17 < 0) {
        iVar17 = iVar17 + (iVar17 / 0xf) * -0xf + 0xf;
      }
      iVar13 = FUN_0040a780();
      if (iVar17 != iVar13) goto LAB_006a2afe;
    }
  }
  fVar25 = 90.0;
  uVar26 = 0x80000000;
  fVar27 = 0.017453292;
  if ((char)in_ECX[0x112] != '\0') {
    FUN_00417170(&DAT_00c34bb0);
    cVar8 = FUN_004171b0();
    if (cVar8 != '\0') {
      in_ECX[0x61] = 3;
    }
    cVar8 = FUN_006a2030();
    if (cVar8 == '\0') {
      FUN_00417170(&DAT_00c34870);
      cVar8 = FUN_004171b0();
      if (cVar8 != '\0') {
        local_a0._8_4_ = in_ECX[0xd9];
        apiStack_94[0] = (int *)(in_ECX[0xd8] ^ uVar26);
        FUN_00a0ffc0();
        piVar10 = (int *)((float)*(int *)(DAT_00c71678 + 0x264f8) * 0.7 +
                         (float)((double)in_ECX[8] + (double)(&DAT_00bacb00)[-(in_ECX[8] >> 0x1f)]))
        ;
        FUN_0041d520();
        fVar27 = (float)in_ECX[0xd8] * (float)in_ECX[0xd8] +
                 (float)in_ECX[0xd9] * (float)in_ECX[0xd9];
        local_80 = piVar10;
        FUN_00435a50();
        in_ECX[0xcf] = (int)((float)local_a0._8_4_ * fVar27 * (float)local_80 + (float)in_ECX[0xcf])
        ;
        in_ECX[0xd0] = (int)((float)apiStack_94[0] * fVar27 * (float)local_80 + (float)in_ECX[0xd0])
        ;
      }
      if ((char)in_ECX[100] != '\0') {
        FUN_00417170(&DAT_00c34bc0);
        cVar8 = FUN_004171b0();
        if (cVar8 != '\0') {
          in_ECX[0x104] = 0;
        }
      }
      FUN_00417170(&DAT_00c34580);
      cVar8 = FUN_004171b0();
      if (((cVar8 != '\0') && (iVar17 = in_ECX[0xef], iVar17 != 0)) &&
         (*(int *)(iVar17 + 0x28) == 1)) {
        local_84 = (int *)__RTDynamicCast(iVar17,0,&IsaacRepentancePlus::Entity::
                                                    RTTI_Type_Descriptor,
                                          &IsaacRepentancePlus::Entity_Player::RTTI_Type_Descriptor,
                                          0);
        auVar23._0_8_ = in_stack_fffffeb8._0_8_;
        auVar23._8_4_ = 0;
        auVar23._12_4_ = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
        in_stack_fffffeb8._8_8_ = auVar23._8_8_;
        in_stack_fffffeb8._4_4_ = local_84[0x50c];
        in_stack_fffffeb8._0_4_ = 0x6a2ec0;
        iVar17 = __RTDynamicCast();
        if (iVar17 != 0) {
          local_a4 = (float)in_ECX[0xcf] - (float)local_84[0xcf];
          local_88 = (float)in_ECX[0xd0] - (float)local_84[0xd0];
          piVar20 = (int *)(*(float *)(iVar17 + 0x41c) * 0.017453292);
          local_80 = piVar20;
          FUN_0041d520();
          piVar10 = local_80;
          local_8c = piVar20;
          FUN_0041d540();
          fVar27 = (float)piVar10 * local_a4 + (float)local_8c * local_88;
          if (0.0 < fVar27) {
            local_80 = (int *)(((fVar27 * (float)piVar10 + (float)local_84[0xcf]) -
                               (float)in_ECX[0xcf]) * 0.01);
            local_a4 = ((fVar27 * (float)local_8c + (float)local_84[0xd0]) - (float)in_ECX[0xd0]) *
                       0.01;
            local_a0._8_4_ = local_80;
            apiStack_94[0] = (int *)local_a4;
            fVar27 = (float)local_80 * (float)local_80 + local_a4 * local_a4;
            if ((4.0 < fVar27) && (FUN_00435a50(), 0.0 < fVar27)) {
              local_a0._8_4_ = (float)local_80 * (2.0 / fVar27);
              apiStack_94[0] = (int *)((2.0 / fVar27) * local_a4);
            }
            FUN_004314b0(local_a0 + 8,0);
          }
        }
      }
      fVar27 = 0.0;
      FUN_00417170(&DAT_00c34860);
      cVar8 = FUN_004171b0();
      if ((cVar8 != '\0') && (iVar17 = in_ECX[0xef], iVar17 != 0)) {
        local_a0._8_4_ = (float)in_ECX[0xcf] - (*(float *)(iVar17 + 0x33c) + fVar27);
        apiStack_94[0] = (int *)((float)in_ECX[0xd0] - (*(float *)(iVar17 + 0x340) + 2.0));
        pfVar12 = (float *)FUN_00a10030(&local_cc);
        fVar27 = pfVar12[1];
        in_ECX[0xd8] = (int)((float)in_ECX[0xd8] - *pfVar12 * 0.6);
        in_ECX[0xd9] = (int)((float)in_ECX[0xd9] - fVar27 * 0.6);
      }
    }
    else {
      local_ac = (undefined1 *)((float)in_ECX[0xe9] - 1.0);
      FUN_00417170(&DAT_00c34870);
      cVar8 = FUN_004171b0();
      if (cVar8 != '\0') {
        fVar27 = ((float)in_ECX[0x10a] + fVar25) * fVar27;
        local_80 = (int *)fVar27;
        FUN_0041d520();
        local_88 = fVar27;
        FUN_0041d540();
        local_80 = (int *)((float)local_80 * 6.0);
        local_88 = local_88 * 6.0;
        fVar27 = (float)local_ac * 0.8;
        local_ac = (undefined1 *)fVar27;
        FUN_0041d520();
        fVar25 = (float)local_ac - 0.5;
        in_ECX[0xd8] = (int)((float)local_80 * fVar27 * (float)in_ECX[0xe7] + (float)in_ECX[0xd8]);
        in_ECX[0xd9] = (int)(local_88 * fVar27 * (float)in_ECX[0xe7] + (float)in_ECX[0xd9]);
        FUN_0041d520();
        fVar27 = 0.017453292;
        local_c4 = fVar25 * 25.0 + (float)in_ECX[0x10a];
      }
      if ((float)in_ECX[0x108] != 0.0) {
        fVar27 = local_c4 * fVar27;
        local_c4 = fVar27;
        FUN_0041d520();
        piVar10 = (int *)((float)in_ECX[0xd8] * (float)in_ECX[0xd8] +
                         (float)in_ECX[0xd9] * (float)in_ECX[0xd9]);
        local_a4 = fVar27;
        FUN_00435a50();
        local_80 = piVar10;
        FUN_0041d540();
        fVar27 = (float)in_ECX[0x107] + local_a4 * (float)local_80;
        FUN_00499d60();
        local_c4 = fVar27 * 57.295776;
      }
    }
  }
  piVar10 = (int *)FUN_00417170(&DAT_00c34c00);
  if ((*piVar10 != 0 || piVar10[1] != 0) || (piVar10[2] != 0 || piVar10[3] != 0)) {
    if (in_ECX[0xd] == 1) {
      FUN_0041a790(&local_c0,in_ECX + 0xcf,8);
      local_14 = 0;
      local_84 = (int *)0x0;
      if (local_b4 != (int *)0x0) {
        do {
          piVar10 = *(int **)((int)local_bc + (int)local_84 * 4);
          local_80 = piVar10;
          cVar8 = FUN_006ac560(0);
          if ((cVar8 != '\0') &&
             (((float)piVar10[0xd0] - (float)in_ECX[0xd0]) *
              ((float)piVar10[0xd0] - (float)in_ECX[0xd0]) +
              ((float)piVar10[0xcf] - (float)in_ECX[0xcf]) *
              ((float)piVar10[0xcf] - (float)in_ECX[0xcf]) <
              ((float)piVar10[0xdc] + (float)in_ECX[0xdc]) *
              ((float)piVar10[0xdc] + (float)in_ECX[0xdc]))) {
            pcVar1 = *(code **)(*piVar10 + 0x20);
            FUN_00431310(in_ECX);
            (*pcVar1)(0x41800000,2,0,local_4c,0x1e);
          }
          local_84 = (int *)((int)local_84 + 1);
        } while (local_84 < local_b4);
      }
      local_14 = 0xffffffff;
      FUN_004175b0();
    }
    else {
      local_84 = (int *)0x0;
      if (*(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8) >> 2 != 0) {
        do {
          local_80 = (int *)FUN_00417870(local_84);
          if ((local_80 != (int *)0x0) &&
             (fVar27 = (float)local_80[0xdc] + (float)in_ECX[0xdc] + 1.5,
             ((float)local_80[0xd0] - (float)in_ECX[0xd0]) *
             ((float)local_80[0xd0] - (float)in_ECX[0xd0]) +
             ((float)local_80[0xcf] - (float)in_ECX[0xcf]) *
             ((float)local_80[0xcf] - (float)in_ECX[0xcf]) < fVar27 * fVar27)) {
            pcVar1 = *(code **)(*local_80 + 0x20);
            FUN_00431310(in_ECX);
            (*pcVar1)(0x3f800000,2,0,local_4c,0x1e);
          }
          local_84 = (int *)((int)local_84 + 1);
        } while (local_84 <
                 (int *)(*(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8) >> 2));
      }
    }
  }
  piVar10 = (int *)FUN_00417170(&DAT_00c34b70);
  if ((((*piVar10 == 0 && piVar10[1] == 0) && (piVar10[2] == 0 && piVar10[3] == 0)) ||
      (local_88 = (float)in_ECX[0xef], local_88 == 0.0)) || (*(int *)((int)local_88 + 0x28) != 1)) {
LAB_006a34c6:
    fVar27 = 0.0;
  }
  else {
    FUN_00779620(local_a0 + 8);
    FUN_007b9f60(local_a0 + 8,0);
    iVar17 = *(int *)((int)local_88 + 0x140c);
    if (iVar17 != 0) {
      fVar27 = (*(float *)(iVar17 + 0x33c) - (float)in_ECX[0xcf]) / 10.0;
      fVar25 = (*(float *)(iVar17 + 0x340) - (float)in_ECX[0xd0]) / 10.0;
      local_a0._8_4_ = fVar27;
      apiStack_94[0] = (int *)fVar25;
      fVar27 = fVar27 * fVar27 + fVar25 * fVar25;
      FUN_00435a50();
      if (1.0 < fVar27) {
        FUN_00a0ffc0();
      }
    }
    local_88 = *(float *)((int)local_88 + 0x1464) * 3.0;
    cVar8 = FUN_007706e0(5,0);
    if (cVar8 != '\0') {
      local_88 = local_88 * 0.5;
    }
    auVar23 = ZEXT816(0);
    if (((float)local_a0._8_4_ != 0.0) || ((float)apiStack_94[0] != 0.0)) {
      FUN_00a0ffc0();
      in_ECX[0xd8] = (int)((float)local_a0._8_4_ * local_88 + (float)in_ECX[0xd8]);
      in_ECX[0xd9] = (int)((float)apiStack_94[0] * local_88 + (float)in_ECX[0xd9]);
      in_ECX[0xdb] = 0x3f4ccccd;
      goto LAB_006a34c6;
    }
    FUN_00417170(&DAT_00c34860);
    cVar8 = FUN_004171b0();
    fVar27 = auVar23._0_4_;
    if (cVar8 == '\0') {
      FUN_00417170(&DAT_00c34ba0);
      cVar8 = FUN_004171b0();
      fVar27 = auVar23._0_4_;
      if (cVar8 == '\0') {
        in_ECX[0xdb] = 0x3f4ccccd;
      }
      else {
        in_ECX[0xdb] = 0x3f666666;
      }
    }
    else {
      in_ECX[0xdb] = 0x3f800000;
    }
  }
  iVar17 = in_ECX[0xb];
  if ((iVar17 == 0x13) || (iVar17 == 0x14)) {
    fVar25 = (float)in_ECX[0x10b] - fVar27;
    local_a4 = fVar25 * 0.0625;
    if (local_a4 <= fVar27) {
      local_a4 = fVar27;
    }
    if (1.0 <= local_a4) {
      local_a4 = 1.0;
    }
    fVar29 = local_a4 * 0.19;
    if (iVar17 != 0x14) {
      fVar25 = fVar25 * 0.125;
      if (fVar25 <= fVar27) {
        fVar25 = fVar27;
      }
      if (1.0 <= fVar25) {
        fVar25 = 1.0;
      }
      local_a4 = fVar25 + fVar25;
    }
    local_a4 = local_a4 + fVar27;
    in_ECX[0xdb] = (int)(fVar29 + 0.8);
    in_ECX[0x10b] = (int)((float)in_ECX[0x10b] + (float)in_ECX[0xe7]);
    piVar20 = (int *)((float)in_ECX[0x10a] * 0.017453292);
    local_80 = piVar20;
    FUN_0041d520();
    piVar10 = local_80;
    local_84 = piVar20;
    FUN_0041d540();
    fVar25 = (float)piVar10 * local_a4 * (float)in_ECX[0xe7] + (float)in_ECX[0xd8];
    fVar27 = (float)local_84 * local_a4 * (float)in_ECX[0xe7] + (float)in_ECX[0xd9];
    in_ECX[0xd8] = (int)fVar25;
    in_ECX[0xd9] = (int)fVar27;
    if ((char)in_ECX[100] != '\0') {
      in_ECX[0x104] = 0;
      in_ECX[0xcf] = (int)((float)in_ECX[0xcf] - (float)in_ECX[0xe7] * fVar25);
      in_ECX[0xd0] = (int)((float)in_ECX[0xd0] - (float)in_ECX[0xe7] * fVar27);
    }
  }
  FUN_006ae820();
  if ((in_ECX[0xb] == 0x13) || (in_ECX[0xb] == 0x14)) {
    piVar10 = (int *)FUN_00417170(&DAT_00c34860);
    if (((*piVar10 != 0 || piVar10[1] != 0) || (piVar10[2] != 0 || piVar10[3] != 0)) &&
       (in_ECX[0xef] != 0)) {
      fVar27 = *(float *)(in_ECX[0xef] + 0x340) - (float)in_ECX[0xd0];
      FUN_00499d60();
      fVar27 = fVar27 * 57.295776 - (float)in_ECX[0x10a];
      FUN_00682740();
      fVar25 = ((float)in_ECX[0x10b] - 1.0) / 9.0;
      auVar24 = ZEXT416((uint)fVar25);
      if (fVar25 <= 0.0) {
        auVar24 = ZEXT816(0) << 0x20;
      }
      if (1.0 <= auVar24._0_4_) {
        auVar24._0_4_ = 0x3f800000;
      }
      in_ECX[0x10a] =
           (int)((auVar24._0_4_ * 0.5 + 0.0) * fVar27 * (float)in_ECX[0xe7] + (float)in_ECX[0x10a]);
    }
    piVar10 = (int *)FUN_00417170(&DAT_00c34ba0);
    if ((*piVar10 != 0 || piVar10[1] != 0) || (piVar10[2] != 0 || piVar10[3] != 0)) {
      FUN_007e8f90(in_ECX[0xfb],0xe);
      fVar18 = (float10)FUN_007e9080();
      local_88 = (float)in_ECX[0x10b];
      local_84 = (int *)(float)(fVar18 * (float10)6.0 + (float10)3.0);
      local_80 = (int *)((float)local_84 + 10.0);
      if ((float)local_84 == (float)local_80) {
        FUN_00a112c0(0x10,"Start and End parameters cannot be the same!");
      }
      local_88 = (local_88 - (float)local_84) / ((float)local_80 - (float)local_84);
      if (local_88 <= 0.0) {
        local_88 = 0.0;
      }
      if (1.0 <= local_88) {
        local_88 = 1.0;
      }
      local_88 = local_88 + 0.0;
      if ((in_ECX[0xf1] == 0) || (*(char *)(in_ECX[0xf1] + 0x173) != '\0')) {
        FUN_0041a790(&local_c0,in_ECX + 0xcf,0xffffffff);
        local_14 = 1;
        local_ac = (undefined1 *)0x0;
        local_a4 = 1e+10;
        local_80 = (int *)0x0;
        if (local_b4 != (int *)0x0) {
          do {
            fVar27 = *(float *)((int)local_bc + (int)local_80 * 4);
            cVar8 = FUN_006ac560(0);
            if (cVar8 != '\0') {
              if (in_ECX[0xf2] != 0) {
                cVar8 = FUN_006a8fa0(fVar27);
                if (cVar8 != '\0') goto LAB_006a39af;
              }
              local_c8 = (float *)in_ECX[0xcf];
              local_8c = (int *)(*(float *)((int)fVar27 + 0x33c) - (float)local_c8);
              local_84 = (int *)(*(float *)((int)fVar27 + 0x340) - (float)in_ECX[0xd0]);
              apiStack_94[0] = (int *)in_ECX[0xd0];
              fVar25 = (float)local_84 * (float)local_84 + (float)local_8c * (float)local_8c;
              FUN_00435a50();
              if (0.0 < fVar25) {
                local_8c = (int *)((1.0 / fVar25) * (float)local_8c);
                local_84 = (int *)((float)local_84 * (1.0 / fVar25));
              }
              fVar29 = (float)in_ECX[0x10a] * 0.017453292;
              local_ec = fVar29;
              FUN_0041d520();
              fVar25 = local_ec;
              local_dc = (int *)fVar29;
              FUN_0041d540();
              local_dc = (int *)(fVar25 * (float)local_8c + (float)local_dc * (float)local_84);
              if (0.2 < (float)local_dc) {
                fVar25 = (float)apiStack_94[0] - *(float *)((int)fVar27 + 0x340);
                fVar29 = (float)local_c8 - *(float *)((int)fVar27 + 0x33c);
                fVar25 = fVar25 * fVar25 + fVar29 * fVar29;
                FUN_00435a50();
                fVar25 = fVar25 * (1.0 - (float)local_dc);
                if (fVar25 < local_a4) {
                  local_ac = (undefined1 *)fVar27;
                  local_a4 = fVar25;
                }
              }
            }
LAB_006a39af:
            puVar7 = local_ac;
            local_80 = (int *)((int)local_80 + 1);
          } while (local_80 < local_b4);
          if (local_ac != (undefined1 *)0x0) {
            if (in_ECX[0xf1] != 0) {
              apiStack_94[0] = in_ECX + 0xf1;
              FUN_004cf210(local_a0 + 0xc);
            }
            in_ECX[0xf1] = (int)puVar7;
            FUN_004cdcf0(in_ECX + 0xf1);
          }
        }
        if ((char)local_c0 == '\0') {
          local_14 = 2;
          FUN_00a648b0(0,0);
        }
        local_14 = 0xffffffff;
      }
      if ((in_ECX[0xf1] != 0) && (0.0 < local_88)) {
        fVar27 = *(float *)(in_ECX[0xf1] + 0x340) - (float)in_ECX[0xd0];
        FUN_00499d60();
        fVar27 = fVar27 * 57.295776 - (float)in_ECX[0x10a];
        FUN_00682740();
        in_ECX[0x10a] = (int)(local_88 * (float)in_ECX[0xe7] * fVar27 + (float)in_ECX[0x10a]);
      }
    }
  }
  auVar21._0_12_ = ZEXT812(0xbf800000);
  auVar21._12_4_ = 0;
  local_ac = &DAT_bf800000;
  if ((((char)in_ECX[0x112] != '\0') && (in_ECX[0xef] != 0)) &&
     ((piVar10 = (int *)FUN_00417170(&DAT_00c34b60), *piVar10 != 0 || piVar10[1] != 0 ||
      (piVar10[2] != 0 || piVar10[3] != 0)))) {
    cVar8 = FUN_006a2030();
    if (cVar8 == '\0') {
      local_88 = auVar21._0_4_;
      if ((*(byte *)(in_ECX + 0x115) & 1) == 0) {
        local_88 = 1.0;
      }
      local_8c = (int *)((float)in_ECX[0xd0] - *(float *)(in_ECX[0xef] + 0x340));
      local_84 = (int *)((float)in_ECX[0xcf] - *(float *)(in_ECX[0xef] + 0x33c));
      fVar27 = (float)local_8c * (float)local_8c + (float)local_84 * (float)local_84;
      FUN_00435a50();
      if (fVar27 == 0.0) {
        fVar27 = 0.1;
      }
      local_84 = (int *)((float)local_84 / fVar27);
      local_8c = (int *)((float)local_8c / fVar27);
      local_c8 = (float *)((110.0 - fVar27) * 0.05);
      fVar27 = local_88 * (float)local_8c;
      local_88 = local_88 * -(float)local_84;
      apiStack_94[0] = (int *)fVar27;
      piVar10 = (int *)((float)in_ECX[0xd8] * (float)in_ECX[0xd8] +
                       (float)in_ECX[0xd9] * (float)in_ECX[0xd9]);
      FUN_00435a50();
      local_a0._8_4_ = (float)piVar10 * (float)apiStack_94[0] + (float)local_c8 * (float)local_84;
      apiStack_94[0] = (int *)((float)piVar10 * local_88 + (float)local_c8 * (float)local_8c);
      local_dc = piVar10;
      pfVar12 = (float *)FUN_00a10030(&local_cc);
      fVar27 = pfVar12[1];
      in_ECX[0xd8] = (int)((float)local_dc * *pfVar12);
      in_ECX[0xd9] = (int)((float)local_dc * fVar27);
    }
  }
  fVar27 = 5.0;
  if (in_ECX[0xd] == 1) {
    piVar10 = (int *)FUN_00417170(&DAT_00c34ba0);
    if ((*piVar10 != 0 || piVar10[1] != 0) || (piVar10[2] != 0 || piVar10[3] != 0)) {
      if (in_ECX[0xf1] == 0) {
        local_a0._8_4_ = (float)in_ECX[0xd8] * fVar27 + (float)in_ECX[0xcf];
        apiStack_94[0] = (int *)((float)in_ECX[0xd9] * fVar27 + (float)in_ECX[0xd0]);
        FUN_0041a790(local_e8,local_a0 + 8,8);
        local_14 = 3;
        local_84 = (int *)0x0;
        if (local_dc != (int *)0x0) {
          do {
            iVar17 = *(int *)(local_e4 + (int)local_84 * 4);
            cVar8 = FUN_006ac560(0);
            if ((cVar8 != '\0') &&
               ((((in_ECX[0xf2] == 0 ||
                  (cVar8 = FUN_006a8fa0(*(undefined4 *)(local_e4 + (int)local_84 * 4)),
                  cVar8 == '\0')) && ((*(uint *)(iVar17 + 0x168) & 0x20000010) == 0)) &&
                ((uVar26 = FUN_006eef60(), (uVar26 & 1) != 0 &&
                 (cVar8 = FUN_006ac710(5,in_ECX[8]), cVar8 != '\0')))))) {
              local_c8 = *(float **)(iVar17 + 0x340);
              local_cc = *(undefined4 *)(iVar17 + 0x33c);
              in_stack_fffffeb8._12_4_ = 0x6a3df6;
              cVar8 = FUN_007f0df0(in_ECX + 0xcf,&local_cc,1,0,0,0,0);
              if (cVar8 != '\0') {
                if (in_ECX[0xf1] != 0) {
                  apiStack_94[0] = in_ECX + 0xf1;
                  FUN_004cf210(local_a0 + 0xc);
                }
                in_ECX[0xf1] = iVar17;
                FUN_004cdcf0(in_ECX + 0xf1);
              }
            }
            local_84 = (int *)((int)local_84 + 1);
          } while (local_84 < local_dc);
        }
        local_14 = 0xffffffff;
        if (local_e8[0] == '\0') {
          local_14 = 4;
          FUN_00a648b0(0,0);
          local_14 = 0xffffffff;
        }
      }
      else {
        cVar8 = FUN_006a2030();
        if ((cVar8 == '\0') && (uVar26 = FUN_006eef60(), (uVar26 & 1) == 0)) {
          local_a0._8_4_ = (float)in_ECX[0xcf] - *(float *)(in_ECX[0xf1] + 0x33c);
          apiStack_94[0] = (int *)((float)in_ECX[0xd0] - *(float *)(in_ECX[0xf1] + 0x340));
          pfVar12 = (float *)FUN_00a10030(&local_cc);
          fVar27 = pfVar12[1];
          in_ECX[0xd8] = (int)((float)in_ECX[0xd8] - *pfVar12 * 1.33);
          in_ECX[0xd9] = (int)((float)in_ECX[0xd9] - fVar27 * 1.33);
        }
      }
    }
    if (((*(char *)((int)in_ECX + 0x173) == '\0') &&
        ((piVar10 = (int *)FUN_00417170(&DAT_00c345f0), *piVar10 != 0 || piVar10[1] != 0 ||
         (piVar10[2] != 0 || piVar10[3] != 0)))) && (cVar8 = FUN_006ac710(7,0), cVar8 != '\0')) {
      if (*(int *)(DAT_00c71678 + 0x26614) < 2) {
        piVar10 = (int *)(((float)in_ECX[0x106] - 30.0) / 3.0);
        local_80 = (int *)0x40c00000;
        if (6.0 <= (float)piVar10) {
          local_80 = piVar10;
        }
      }
      else {
        local_80 = (int *)0x40a00000;
      }
      uVar11 = FUN_006eef60();
      uVar42 = 0;
      pTVar41 = &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor;
      pTVar40 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
      uVar39 = 0;
      auVar32._0_8_ = in_stack_fffffeb8._0_8_;
      auVar32._8_4_ = in_ECX + 0xcf;
      auVar32._12_4_ = &DAT_00c7b640;
      auVar33._8_8_ = auVar32._8_8_;
      auVar33._0_8_ = 0x2e00000000;
      uVar11 = FUN_00428b20(1000,auVar33._4_12_,in_ECX[0xf2],0,uVar11);
      piVar10 = (int *)__RTDynamicCast(uVar11,uVar39,pTVar40,pTVar41,uVar42);
      iVar17 = FUN_006eef60();
      fVar25 = (float)((double)iVar17 + (double)(&DAT_00bacb00)[-(iVar17 >> 0x1f)]) * 2.3283064e-10
               * 0.6 + 0.3;
      fVar27 = fVar25 * DAT_00c3793c;
      piVar10[0x3a] = (int)(fVar25 * DAT_00c37940);
      piVar10[0x39] = (int)fVar27;
      uVar11 = FUN_00435ad0(0x3f800000,0,100,0);
      (**(code **)(*piVar10 + 0x3c))(uVar11,0xffffffff,0xff,0,1);
      (**(code **)(*piVar10 + 0x40))(local_80);
      if (((in_ECX[0xf2] != 0) && (*(int *)(in_ECX[0xf2] + 0x28) == 1)) &&
         (iVar17 = FUN_007cb6e0(0x47), 1 < iVar17)) {
        fVar27 = 1.5;
        if (2 < iVar17) {
          iVar17 = piVar10[0x117];
          fVar27 = 2.0;
          piVar10[0x117] = (int)((float)iVar17 * 1.5);
          piVar10[0x118] = (int)((float)iVar17 * 1.5);
        }
        piVar10[0x3a] = (int)(fVar27 * (float)piVar10[0x3a]);
        piVar10[0x39] = (int)(fVar27 * (float)piVar10[0x39]);
      }
      piVar10[0xd] = in_ECX[0xd];
      piVar10[0xe] = in_ECX[0xe];
      (**(code **)(*piVar10 + 0xc))();
    }
  }
  if (((in_ECX[0xb] != 0x13) && (in_ECX[0xb] != 0x14)) &&
     ((0.0 <= (float)in_ECX[0xd4] || ((char)in_ECX[0x112] == '\0')))) {
    fVar25 = (float)in_ECX[0xd8] * 0.95;
    fVar27 = (float)in_ECX[0xd9] * 0.95;
    in_ECX[0xd8] = (int)fVar25;
    in_ECX[0xd9] = (int)fVar27;
    if (fVar25 * fVar25 + fVar27 * fVar27 < 1.0) {
      in_ECX[0xd8] = (int)(fVar25 * 0.5);
      in_ECX[0xd9] = (int)((float)in_ECX[0xd9] * 0.5);
    }
  }
  piVar10 = (int *)FUN_00417170(&DAT_00c34930);
  if (((*piVar10 != 0 || piVar10[1] != 0) || (piVar10[2] != 0 || piVar10[3] != 0)) &&
     (iVar17 = in_ECX[0x114], iVar17 != 0)) {
    *(float *)(iVar17 + 0x360) = *(float *)(iVar17 + 0x360) * 0.9;
    *(float *)(iVar17 + 0x364) = *(float *)(iVar17 + 0x364) * 0.9;
  }
  if (in_ECX[0x104] < 1) {
    local_80 = (int *)(local_b0 + 0x1508);
LAB_006a4412:
    if (((((char)in_ECX[0x112] != '\0') || (local_b0 == 0)) ||
        (cVar8 = FUN_007706e0(0x89,0), cVar8 == '\0')) ||
       ((cVar8 = FUN_009305f0(0x89), cVar8 != '\0' || (in_ECX[0xd] != 1)))) {
      auVar23 = *(undefined1 (*) [16])(in_ECX + 0x10e);
      if ((in_ECX[0xb] == 0x11) || (_local_a0 = auVar23, in_ECX[0xb] == 0x14)) {
        local_a0._0_4_ = auVar23._0_4_;
        local_a0._4_4_ = auVar23._4_4_;
        local_a0._4_4_ = local_a0._4_4_ | DAT_00c347d4;
        local_a0._0_4_ = local_a0._0_4_ | DAT_00c347d0;
        local_a0._8_4_ = auVar23._8_4_;
        apiStack_94[0] = auVar23._12_4_;
        local_a0._8_4_ = local_a0._8_4_ | DAT_00c347d8;
        apiStack_94[0] = (int *)((uint)apiStack_94[0] | DAT_00c347dc);
        in_ECX[0x116] = 5;
      }
      uVar11 = 4;
      if ((char)in_ECX[0x112] == '\0') {
        uVar11 = 0x40000004;
      }
      local_c8 = (float *)(in_ECX + 0xcf);
      auVar35 = _local_a0;
      FUN_00700060(local_c8,in_ECX[0x106],_local_a0,in_ECX + 0x3c,in_ECX,in_ECX[0x113],1,uVar11,0,0)
      ;
      if (local_b0 == 0) {
        local_88 = (float)in_ECX[0xb];
      }
      else {
        local_88 = 0.0;
      }
      piVar10 = (int *)FUN_00417170(&DAT_00c34570);
      if ((*piVar10 != 0 || piVar10[1] != 0) || (piVar10[2] != 0 || piVar10[3] != 0)) {
        uVar26 = FUN_006eef60();
        local_84 = (int *)((uVar26 & 1) + 4);
        do {
          iVar17 = FUN_006eef60();
          fVar27 = (float)((double)iVar17 + (double)(&DAT_00bacb00)[-(iVar17 >> 0x1f)]) *
                   2.3283064e-10 * 3.14;
          piVar20 = (int *)(fVar27 + fVar27);
          apiStack_94[0] = piVar20;
          FUN_0041d540();
          piVar10 = apiStack_94[0];
          local_80 = piVar20;
          FUN_0041d520();
          local_a4 = (float)piVar10;
          uVar11 = FUN_006eef60();
          iVar17 = in_ECX[0xf2];
          iVar13 = FUN_006eef60();
          local_f0 = (float)((double)iVar13 + (double)(&DAT_00bacb00)[-(iVar13 >> 0x1f)]) *
                     2.3283064e-10 * 7.0 + 3.0;
          local_ec = local_f0 * local_a4;
          local_f0 = local_f0 * (float)local_80;
          iVar13 = FUN_006eef60();
          in_ECX = local_d0;
          uVar42 = 0;
          pTVar41 = &IsaacRepentancePlus::Entity_Bomb::RTTI_Type_Descriptor;
          pTVar40 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
          uVar39 = 0;
          fVar27 = (float)((double)iVar13 + (double)(&DAT_00bacb00)[-(iVar13 >> 0x1f)]) *
                   2.3283064e-10 * 15.0;
          local_d8 = fVar27 * (float)local_80 + *local_c8;
          local_d4 = fVar27 * local_a4 + (float)local_d0[0xd0];
          auVar34._0_8_ = auVar35._0_8_;
          auVar34._8_4_ = &local_d8;
          auVar34._12_4_ = &local_f0;
          auVar3._4_8_ = auVar34._8_8_;
          auVar3._0_4_ = local_88;
          auVar35._4_12_ = auVar3;
          auVar35._0_4_ = local_d0[10];
          uVar11 = FUN_00428b20(local_d0[10],auVar3,iVar17,0,uVar11);
          iVar17 = __RTDynamicCast(uVar11,uVar39,pTVar40,pTVar41,uVar42);
          *(char *)(iVar17 + 0x448) = (char)in_ECX[0x112];
          *(int *)(iVar17 + 0x34) = in_ECX[0xd];
          *(int *)(iVar17 + 0x38) = in_ECX[0xe];
          uVar11 = FUN_00592200(&local_c0);
          puVar14 = (undefined4 *)FUN_00417170(uVar11);
          uVar11 = *puVar14;
          uVar39 = puVar14[1];
          uVar42 = puVar14[2];
          uVar2 = puVar14[3];
          *(undefined1 *)(iVar17 + 0x463) = 1;
          *(undefined4 *)(iVar17 + 0x438) = uVar11;
          *(undefined4 *)(iVar17 + 0x43c) = uVar39;
          *(undefined4 *)(iVar17 + 0x440) = uVar42;
          *(undefined4 *)(iVar17 + 0x444) = uVar2;
          *(float *)(iVar17 + 0x434) = (float)in_ECX[0x10d] * 0.5;
          *(float *)(iVar17 + 0x418) = (float)in_ECX[0x106] * 0.5;
          *(float *)(iVar17 + 0x44c) = (float)in_ECX[0x113] * 0.65;
          local_dc = (int *)((uint)DAT_00c37940 ^ 0x80000000);
          local_e0 = -DAT_00c3793c;
          FUN_006ac2a0(*(float *)(iVar17 + 0x370) * 0.5,local_e0,local_dc,0xffffffff);
          if ((*(int *)(iVar17 + 0x2c) == 0x13) || (*(int *)(iVar17 + 0x2c) == 0x14)) {
            iVar13 = FUN_006eef60();
            *(undefined4 *)(iVar17 + 0x420) = 0x3fa66666;
            fVar27 = (float)((double)iVar13 + (double)(&DAT_00bacb00)[-(iVar13 >> 0x1f)]) *
                     2.3283064e-10 * 10.0;
          }
          else {
            iVar13 = FUN_006eef60();
            fVar27 = (float)((double)iVar13 + (double)(&DAT_00bacb00)[-(iVar13 >> 0x1f)]) *
                     2.3283064e-10 * 5.0;
          }
          *(float *)(iVar17 + 0x41c) = -3.0 - fVar27;
          *(undefined4 *)(iVar17 + 0x34c) = 0;
          *(undefined4 *)(iVar17 + 0x350) = 0xc0400000;
          iVar13 = FUN_007e9020(0xe);
          *(uint *)(iVar17 + 0x168) = *(uint *)(iVar17 + 0x168) | 0x4000000;
          *(uint *)(iVar17 + 0x16c) = *(uint *)(iVar17 + 0x16c) | 0x400;
          local_84 = (int *)((int)local_84 + -1);
          *(int *)(iVar17 + 0x410) = iVar13 + 10;
          *(int *)(iVar17 + 0x414) = iVar13 + 10;
        } while (local_84 != (int *)0x0);
        local_84 = (int *)0x0;
      }
      piVar10 = (int *)FUN_00417170(&DAT_00c34640);
      if ((*piVar10 != 0 || piVar10[1] != 0) || (piVar10[2] != 0 || piVar10[3] != 0)) {
        if (0.75 < (float)in_ECX[0x10d]) {
          iVar17 = FUN_006eef60();
          local_80 = (int *)&DAT_0000002c;
          apiStack_94[0] =
               (int *)((float)((double)iVar17 + (double)(&DAT_00bacb00)[-(iVar17 >> 0x1f)]) *
                       2.3283064e-10 * 0.4 + 2.0);
          FUN_00956780();
          FUN_0092dc30(local_80,0x3f333333,2,0,apiStack_94[0],0);
          local_c0 = in_ECX[0xfb];
          local_bc = 0x700000002;
          local_b4 = (int *)0x19;
          uVar11 = FUN_007e90f0();
          auVar35._12_4_ = 0x6a4a18;
          piVar10 = (int *)FUN_00428b20(1000,0xba,in_ECX + 0xcf,&DAT_00c7b640,local_b0,1,uVar11);
          iVar17 = 0x168;
          if ((char)in_ECX[0x112] != '\0') {
            iVar17 = 0xb4;
          }
          piVar10[0x117] = iVar17;
          piVar10[0x118] = iVar17;
          (**(code **)(*piVar10 + 0x40))((float)piVar10[0xe2] * (float)in_ECX[0x10d]);
          local_a0._8_4_ = -DAT_00c3793c;
          apiStack_94[0] = (int *)-DAT_00c37940;
          FUN_006ac2a0((float)piVar10[0xdc] * (float)in_ECX[0x10d],-DAT_00c3793c,-DAT_00c37940,
                       0xffffffff);
          fVar27 = (float)in_ECX[0x10d];
        }
        else {
          local_c0 = in_ECX[0xfb];
          local_bc = 0x700000002;
          local_b4 = (int *)0x19;
          uVar11 = FUN_007e90f0();
          auVar35._12_4_ = 0x6a490f;
          piVar10 = (int *)FUN_00428b20(1000,0xbd,in_ECX + 0xcf,&DAT_00c7b640,local_b0,1,uVar11);
          if (piVar10[0x1f] != 0) {
            FUN_00408d00(*(int *)(piVar10[0x1f] + 0x30) + -1);
          }
          fVar27 = (float)in_ECX[0x10d] + (float)in_ECX[0x10d];
        }
        fVar25 = fVar27 * DAT_00c37940;
        piVar10[0x39] = (int)(fVar27 * DAT_00c3793c);
        piVar10[0x3a] = (int)fVar25;
        (**(code **)(*piVar10 + 0xc))();
      }
      *(undefined1 *)((int)in_ECX + 0x173) = 1;
      if (in_ECX[0xff] == 0) {
        FUN_0040a380("Explode",0);
      }
      if ((char)in_ECX[0x112] == '\0') {
        piVar10 = (int *)FUN_00417170(&DAT_00c34930);
        if (((*piVar10 != 0 || piVar10[1] != 0) || (piVar10[2] != 0 || piVar10[3] != 0)) &&
           (iVar17 = in_ECX[0x114], iVar17 != 0)) {
          *(uint *)(iVar17 + 0x168) = *(uint *)(iVar17 + 0x168) | 0x400000;
          *(undefined4 *)(iVar17 + 0x16c) = *(undefined4 *)(iVar17 + 0x16c);
        }
        if (((in_ECX[0xb] != 0xd) && (local_b0 != 0)) &&
           (cVar8 = FUN_00771550(0x49,0), cVar8 != '\0')) {
          FUN_0065cf80(0x49);
          iVar17 = FUN_007cb6e0(0x49);
          iVar17 = FUN_007e9020((int)(10 / (longlong)iVar17));
          if (iVar17 == 0) {
            uVar11 = FUN_006eef60();
            FUN_00428b20(5,0x28,in_ECX + 0xcf,&DAT_00c7b640,0,1,uVar11);
          }
        }
      }
      else {
        piVar10 = (int *)FUN_00417170(&DAT_00c34910);
        if ((*piVar10 != 0 || piVar10[1] != 0) || (piVar10[2] != 0 || piVar10[3] != 0)) {
          uVar11 = FUN_006eef60();
          uVar42 = 0;
          pTVar41 = &IsaacRepentancePlus::Entity_Bomb::RTTI_Type_Descriptor;
          pTVar40 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
          uVar39 = 0;
          auVar36._0_8_ = auVar35._0_8_;
          auVar36._8_4_ = in_ECX + 0xcf;
          auVar36._12_4_ = in_ECX + 0xd8;
          auVar4._4_8_ = auVar36._8_8_;
          auVar4._0_4_ = in_ECX[0xb];
          auVar35._4_12_ = auVar4;
          auVar35._0_4_ = 4;
          uVar11 = FUN_00428b20(4,auVar4,in_ECX[0xf2],0,uVar11);
          iVar17 = __RTDynamicCast(uVar11,uVar39,pTVar40,pTVar41,uVar42);
          *(int *)(iVar17 + 0x34) = in_ECX[0xd];
          *(int *)(iVar17 + 0x38) = in_ECX[0xe];
          *(undefined1 *)(iVar17 + 0x448) = 1;
          uVar11 = FUN_00592200(local_100);
          pauVar15 = (undefined1 (*) [16])FUN_00417170(uVar11);
          auVar23 = *pauVar15;
          *(undefined1 *)(iVar17 + 0x463) = 1;
          *(undefined1 (*) [16])(iVar17 + 0x438) = auVar23;
          if ((*(int *)(iVar17 + 0x2c) == 0x13) || (*(int *)(iVar17 + 0x2c) == 0x14)) {
            *(int *)(iVar17 + 0x428) = in_ECX[0x10a];
            uVar11 = 0x3c;
          }
          else {
            uVar11 = 0x1e;
          }
          *(undefined4 *)(iVar17 + 0x410) = uVar11;
          *(undefined4 *)(iVar17 + 0x414) = uVar11;
          *(uint *)(iVar17 + 0x168) = *(uint *)(iVar17 + 0x168) | 0x4000000;
          *(uint *)(iVar17 + 0x16c) = *(uint *)(iVar17 + 0x16c) | 0x400;
        }
        piVar10 = (int *)FUN_00417170(&DAT_00c34850);
        if ((*piVar10 != 0 || piVar10[1] != 0) || (piVar10[2] != 0 || piVar10[3] != 0)) {
          local_84 = (int *)in_ECX[0xd9];
          local_8c = (int *)-(float)in_ECX[0xd8];
          fVar27 = (float)local_84 * (float)local_84 + (float)local_8c * (float)local_8c;
          FUN_00435a50();
          if (0.0 < fVar27) {
            local_84 = (int *)((float)local_84 * (1.0 / fVar27));
            local_8c = (int *)((float)local_8c * (1.0 / fVar27));
          }
          do {
            uVar11 = FUN_006eef60();
            uVar42 = 0;
            pTVar41 = &IsaacRepentancePlus::Entity_Bomb::RTTI_Type_Descriptor;
            local_d8 = (float)local_ac * (float)local_84 * 5.0;
            pTVar40 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
            uVar39 = 0;
            local_d4 = (float)local_ac * (float)local_8c * 5.0;
            auVar37._0_8_ = auVar35._0_8_;
            auVar37._8_4_ = local_a0 + 8;
            auVar37._12_4_ = &local_d8;
            auVar5._4_8_ = auVar37._8_8_;
            auVar5._0_4_ = local_88;
            auVar35._4_12_ = auVar5;
            auVar35._0_4_ = 4;
            local_a0._8_4_ =
                 (float)in_ECX[0xdc] * (float)local_84 * (float)local_ac + (float)in_ECX[0xcf];
            apiStack_94[0] =
                 (int *)((float)in_ECX[0xdc] * (float)local_8c * (float)local_ac +
                        (float)in_ECX[0xd0]);
            uVar11 = FUN_00428b20(4,auVar5,in_ECX[0xf2],0,uVar11);
            iVar17 = __RTDynamicCast(uVar11,uVar39,pTVar40,pTVar41,uVar42);
            *(int *)(iVar17 + 0x34) = in_ECX[0xd];
            *(int *)(iVar17 + 0x38) = in_ECX[0xe];
            *(undefined1 *)(iVar17 + 0x448) = 1;
            uVar11 = FUN_00592200(local_100);
            puVar14 = (undefined4 *)FUN_00417170(uVar11);
            uVar11 = *puVar14;
            uVar39 = puVar14[1];
            uVar42 = puVar14[2];
            uVar2 = puVar14[3];
            *(uint *)(iVar17 + 0x168) = *(uint *)(iVar17 + 0x168) | 0x4000000;
            *(uint *)(iVar17 + 0x16c) = *(uint *)(iVar17 + 0x16c) | 0x400;
            *(undefined4 *)(iVar17 + 0x438) = uVar11;
            *(undefined4 *)(iVar17 + 0x43c) = uVar39;
            *(undefined4 *)(iVar17 + 0x440) = uVar42;
            *(undefined4 *)(iVar17 + 0x444) = uVar2;
            *(undefined1 *)(iVar17 + 0x463) = 1;
            *(undefined4 *)(iVar17 + 0x410) = 0xf;
            *(undefined4 *)(iVar17 + 0x414) = 0xf;
            *(float *)(iVar17 + 0x418) = *(float *)(iVar17 + 0x418) * 0.4;
            local_ac = (undefined1 *)((float)local_ac + 2.0);
          } while ((float)local_ac <= 1.0);
        }
        piVar10 = (int *)FUN_00417170(&DAT_00c34880);
        if ((*piVar10 != 0 || piVar10[1] != 0) || (piVar10[2] != 0 || piVar10[3] != 0)) {
          iVar17 = FUN_006eef60();
          fVar27 = (float)((double)iVar17 + (double)(&DAT_00bacb00)[-(iVar17 >> 0x1f)]) *
                   2.3283064e-10 * 3.14;
          piVar20 = (int *)(fVar27 + fVar27);
          apiStack_94[0] = piVar20;
          FUN_0041d540();
          piVar10 = apiStack_94[0];
          local_84 = piVar20;
          FUN_0041d520();
          pfVar12 = (float *)0x3fc90fdb;
          local_8c = piVar10;
          FUN_0041d540();
          uVar11 = 0x3fc90fdb;
          local_c8 = pfVar12;
          FUN_0041d520();
          apiStack_94[0] = (int *)uVar11;
          local_80 = (int *)0x4;
          do {
            uVar11 = FUN_006eef60();
            local_d8 = (float)local_84 * 6.5;
            uVar42 = 0;
            pTVar41 = &IsaacRepentancePlus::Entity_Bomb::RTTI_Type_Descriptor;
            pTVar40 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
            local_d4 = (float)local_8c * 6.5;
            uVar39 = 0;
            auVar38._0_8_ = auVar35._0_8_;
            auVar38._8_4_ = &local_f0;
            auVar38._12_4_ = &local_d8;
            local_ec = (float)in_ECX[0xdc] * (float)local_8c + (float)in_ECX[0xd0];
            auVar6._4_8_ = auVar38._8_8_;
            auVar6._0_4_ = local_88;
            local_f0 = (float)in_ECX[0xdc] * (float)local_84 + (float)in_ECX[0xcf];
            auVar35._4_12_ = auVar6;
            auVar35._0_4_ = in_ECX[10];
            uVar11 = FUN_00428b20(in_ECX[10],auVar6,in_ECX[0xf2],0,uVar11);
            iVar17 = __RTDynamicCast(uVar11,uVar39,pTVar40,pTVar41,uVar42);
            *(int *)(iVar17 + 0x34) = in_ECX[0xd];
            *(int *)(iVar17 + 0x38) = in_ECX[0xe];
            *(undefined1 *)(iVar17 + 0x448) = 1;
            uVar11 = FUN_00592200(&local_c0);
            puVar14 = (undefined4 *)FUN_00417170(uVar11);
            uVar11 = *puVar14;
            uVar39 = puVar14[1];
            uVar42 = puVar14[2];
            uVar2 = puVar14[3];
            *(undefined1 *)(iVar17 + 0x463) = 1;
            *(undefined4 *)(iVar17 + 0x438) = uVar11;
            *(undefined4 *)(iVar17 + 0x43c) = uVar39;
            *(undefined4 *)(iVar17 + 0x440) = uVar42;
            *(undefined4 *)(iVar17 + 0x444) = uVar2;
            *(float *)(iVar17 + 0x434) = (float)in_ECX[0x10d] * 0.5;
            *(float *)(iVar17 + 0x418) = *(float *)(iVar17 + 0x418) * 0.35;
            *(float *)(iVar17 + 0x44c) = (float)in_ECX[0x113] * 0.5;
            local_dc = (int *)((uint)DAT_00c37940 ^ 0x80000000);
            local_e0 = -DAT_00c3793c;
            FUN_006ac2a0(*(float *)(iVar17 + 0x370) * 0.5,local_e0,local_dc,0xffffffff);
            *(uint *)(iVar17 + 0x168) = *(uint *)(iVar17 + 0x168) | 0x4000000;
            *(uint *)(iVar17 + 0x16c) = *(uint *)(iVar17 + 0x16c) | 0x400;
            *(undefined4 *)(iVar17 + 0x410) = 7;
            *(undefined4 *)(iVar17 + 0x414) = 7;
            local_80 = (int *)((int)local_80 + -1);
            fVar27 = (float)apiStack_94[0] * (float)local_84;
            local_84 = (int *)((float)local_c8 * (float)local_84 -
                              (float)apiStack_94[0] * (float)local_8c);
            local_8c = (int *)((float)local_c8 * (float)local_8c + fVar27);
          } while (local_80 != (int *)0x0);
          local_80 = (int *)0x0;
        }
      }
      if (in_ECX[0xb] == 0x12) {
        *(undefined1 *)((int)in_ECX + 0x173) = 0;
        iVar17 = FUN_007e9020(0x1e);
        in_ECX[0x104] = iVar17 + 0x3c;
        cVar8 = FUN_0040a5d0("Appear",1);
        if (cVar8 != '\0') {
          FUN_0040a1b0();
          *(undefined1 *)(in_ECX + 0x23) = 1;
        }
        if (in_ECX[0x1f] != 0) {
          FUN_00408e00();
        }
        FUN_007e90f0();
        pfVar12 = (float *)FUN_0067f0d0();
        FUN_007e90f0();
        fVar25 = (float)((double)in_ECX[0xf7] + (double)(&DAT_00bacb00)[-(in_ECX[0xf7] >> 0x1f)]) *
                 2.3283062e-10 * 5.0 + 5.0;
        fVar27 = *pfVar12;
        in_ECX[0xd9] = (int)(fVar25 * pfVar12[1]);
        in_ECX[0xd8] = (int)(fVar25 * fVar27);
        in_ECX[0x117] = 0x5a;
      }
      if ((((((in_ECX[0x5b] & 0x400U) == 0) && (local_b0 != 0)) && (in_ECX[0xf2] == local_b0)) &&
          (((char)in_ECX[0x112] == '\0' && (cVar8 = FUN_009305f0(0x89), cVar8 != '\0')))) &&
         (cVar8 = FUN_007706e0(0x248,0), cVar8 != '\0')) {
        FUN_005c93b0(0x89,in_ECX + 0xcf,0,0);
      }
    }
  }
  else {
    if ((in_ECX[0xd] == 1) && (local_b0 != 0)) {
      local_80 = (int *)(local_b0 + 0x1508);
      cVar8 = FUN_009305f0(0x89);
      if (cVar8 != '\0') goto LAB_006a4412;
    }
    if (((in_ECX[0xb] != 0x13) && (in_ECX[0xb] != 0x14)) ||
       (cVar8 = FUN_00417430(0,0x2000000), cVar8 == '\0')) {
      in_ECX[0x104] = in_ECX[0x104] + -1;
    }
    piVar10 = (int *)FUN_00417170(&DAT_00c34b20);
    if ((*piVar10 != 0 || piVar10[1] != 0) || (piVar10[2] != 0 || piVar10[3] != 0)) {
      FUN_00705b90(in_ECX + 0xcf,0,0);
    }
    cVar8 = FUN_0044bfb0(0x3f);
    if (((cVar8 != '\0') && (in_ECX[0x104] == 0)) &&
       (((iVar17 = in_ECX[0xb], iVar17 == 3 ||
         (((iVar17 == 4 || (iVar17 == 8)) || (iVar17 == 0x12)))) ||
        (((iVar17 == 0x11 && (in_ECX[0xd] != 1)) &&
         (cVar8 = FUN_00417430(0x20000000,0), cVar8 == '\0')))))) {
      (**(code **)(*in_ECX + 0x28))();
      FUN_009568e0(900,2,0,0x3f800000);
      iVar17 = in_ECX[0xb];
      uVar11 = 1;
      if (iVar17 == 4) {
        uVar11 = 2;
      }
      else if (iVar17 == 0x12) {
        uVar11 = 4;
      }
      else if (iVar17 == 0x11) {
        uVar11 = 7;
      }
      uVar39 = FUN_006eef60();
      iVar17 = FUN_00428b20(5,0x28,in_ECX + 0xcf,in_ECX + 0xd8,0,uVar11,uVar39);
      if (*(int *)(iVar17 + 0x7c) != 0) {
        FUN_00408e00();
      }
      uVar11 = FUN_006eef60();
      FUN_00428b20(1000,0xf,in_ECX + 0xcf,&DAT_00c7b640,0,1,uVar11);
      ExceptionList = local_1c;
      return;
    }
  }
  if (in_ECX[0xb] == 4) {
    pfVar12 = (float *)(in_ECX + 0xcf);
    iVar17 = FUN_00703950(pfVar12);
    apiStack_94[0] = (int *)*(undefined4 *)(iVar17 + 0x33c);
    local_c8 = *(float **)(iVar17 + 0x340);
    iVar17 = FUN_00703950(pfVar12);
    local_a4 = (*(float *)(iVar17 + 0x364) * 5.0 + (float)local_c8) - (float)in_ECX[0xd0];
    local_80 = (int *)((*(float *)(iVar17 + 0x360) * 5.0 + (float)apiStack_94[0]) - *pfVar12);
    fVar27 = local_a4 * local_a4 + (float)local_80 * (float)local_80;
    if (fVar27 < 72900.0) {
      FUN_00435a50();
      piVar10 = local_80;
      fVar25 = local_a4;
      if (0.0 < fVar27) {
        piVar10 = (int *)((float)local_80 * (1.0 / fVar27));
        fVar25 = local_a4 * (1.0 / fVar27);
      }
      in_ECX[0xd8] = (int)((float)piVar10 * 1.5 + (float)in_ECX[0xd8]);
      in_ECX[0xd9] = (int)(fVar25 * 1.5 + (float)in_ECX[0xd9]);
    }
    iVar17 = DAT_00c71678;
    in_ECX[0xd8] = (int)((float)in_ECX[0xd8] * 0.8);
    in_ECX[0xd9] = (int)((float)in_ECX[0xd9] * 0.8);
    if (*(int *)(iVar17 + 0x264f8) - in_ECX[0xca] < 0x14) {
      in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.8);
    }
  }
  if (0 < (short)in_ECX[0x10c]) {
    *(short *)(in_ECX + 0x10c) = (short)in_ECX[0x10c] + -1;
  }
  if (0 < *(short *)((int)in_ECX + 0x432)) {
    *(short *)((int)in_ECX + 0x432) = *(short *)((int)in_ECX + 0x432) + -1;
  }
  if (0 < in_ECX[0x117]) {
    in_ECX[0x117] = in_ECX[0x117] + -1;
  }
  iVar13 = DAT_00c71678;
  iVar17 = *(int *)(DAT_00c71678 + 0x264f8);
  if ((0xf < iVar17 - in_ECX[0xca]) && (in_ECX[0x62] == 1)) {
    in_ECX[0x62] = 4;
    iVar17 = *(int *)(iVar13 + 0x264f8);
  }
  if ((in_ECX[0x104] < iVar17 - in_ECX[0xca]) && (in_ECX[0x62] == 0)) {
    in_ECX[0x62] = 4;
  }
  if (((*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 8) == 0x10) && (in_ECX[0xb] != 0x13)) &&
     (in_ECX[0xb] != 0x14)) {
    in_ECX[0xd9] = (int)((float)in_ECX[0xd9] + 0.9);
  }
  if (in_ECX[0xb] == 0xf) {
    if ((0.0 <= (float)in_ECX[0xd4]) && (0.0 <= (float)in_ECX[0x107])) {
      in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.8);
    }
    if ((in_ECX[0x1f] != 0) && (cVar8 = FUN_0040add0(&DAT_00b670d0), cVar8 != '\0')) {
      local_80 = (int *)0xab;
      FUN_00956780();
      FUN_0092dc30(local_80,0x3f800000,2,0,0x3fc00000,0);
    }
  }
  iVar17 = in_ECX[0x114];
  if (iVar17 == 0) {
    if (in_ECX[0x61] == 0) {
      in_ECX[0x61] = 5;
    }
  }
  else {
    iVar13 = *(int *)(iVar17 + 0x364);
    in_ECX[0xd8] = *(int *)(iVar17 + 0x360);
    in_ECX[0xd9] = iVar13;
    fVar27 = *(float *)(iVar17 + 0x340);
    in_ECX[0xcf] = (int)(*(float *)(iVar17 + 0x33c) + (float)in_ECX[0xcd]);
    in_ECX[0xd0] = (int)(fVar27 + (float)in_ECX[0xce]);
    in_ECX[0x62] = 0;
    in_ECX[0x61] = 0;
  }
  if (*(char *)((int)in_ECX + 0x171) == '\0') {
    in_ECX[0x62] = 0;
    in_ECX[0x61] = 0;
    *(undefined2 *)(in_ECX + 0x10c) = 4;
  }
  if ((in_ECX[0x1f] != 0) && (cVar8 = FUN_0040add0("DropSound"), cVar8 != '\0')) {
    if (in_ECX[0xb] == 0x11) {
      FUN_0092dc30(0x28,0x3f800000,4,0,0x3f4ccccd,0);
      FUN_00703670(6);
    }
    else {
      fVar27 = (float)in_ECX[0x10d];
      if (in_ECX[0xb] == 0x12) {
        if (1.0 <= fVar27) {
          fVar27 = 1.0;
        }
        fVar27 = fVar27 * 0.8;
        uVar11 = 0x1d2;
      }
      else {
        if (1.0 <= fVar27) {
          fVar27 = 1.0;
        }
        uVar11 = 0x28;
      }
      FUN_0092dc30(uVar11,fVar27,4,0,0x3f800000,0);
    }
  }
  if (*(char *)((int)in_ECX + 0x462) != '\0') {
    pcVar16 = (char *)((int)in_ECX + 0x56d);
    local_80 = (int *)&DAT_00000005;
    do {
      if (*pcVar16 != '\0') {
        FUN_00409030();
        FUN_00409030();
      }
      pcVar16 = pcVar16 + 0x114;
      local_80 = (int *)((int)local_80 + -1);
    } while (local_80 != (int *)0x0);
  }
  if ((in_ECX[0xb] == 0x13) || (in_ECX[0xb] == 0x14)) {
    fVar27 = local_c4;
    if (360.0 < ABS(local_c4)) {
      FUN_00499d20();
    }
    if (fVar27 <= 180.0) {
      if (fVar27 < -180.0) {
        fVar27 = fVar27 + 360.0;
      }
    }
    else {
      fVar27 = fVar27 - 360.0;
    }
    if ((in_ECX[0x5b] & 0x2000000U) == 0) {
      if ((90.0 < fVar27) || (fVar27 < -90.0)) {
        fVar27 = 180.0 - fVar27;
        *(undefined1 *)(in_ECX + 0x52) = 1;
      }
      else {
        *(undefined1 *)(in_ECX + 0x52) = 0;
      }
    }
    else {
      *(undefined1 *)(in_ECX + 0x52) = 0;
      fVar27 = 0.0;
    }
    in_ECX[0x3b] = (int)fVar27;
    iVar17 = FUN_006ac760();
    if ((iVar17 != 0) && (*(char *)((int)in_ECX + 0x171) != '\0')) {
      uVar11 = FUN_006eef60();
      local_d8 = (float)in_ECX[0xd8] * 0.14;
      fVar27 = local_c4 * 0.017453292;
      local_d4 = (float)in_ECX[0xd9] * 0.14;
      local_c4 = fVar27;
      FUN_0041d540();
      local_a0._8_4_ = (float)in_ECX[0xcf] - fVar27 * 5.0 * (float)in_ECX[0x10d];
      fVar27 = local_c4;
      FUN_0041d520();
      apiStack_94[0] = (int *)((float)in_ECX[0xd0] - fVar27 * 5.0 * (float)in_ECX[0x10d]);
      piVar10 = (int *)FUN_00428b20(1000,0x3b,local_a0 + 8,&local_d8,0,0,uVar11);
      uVar11 = FUN_004238f0(0x3e99999a);
      (**(code **)(*piVar10 + 0x3c))(uVar11,0xffffffff,0xff,0,1);
      iVar17 = FUN_006eef60();
      piVar10[0x11d] =
           (int)((float)((double)iVar17 + (double)(&DAT_00bacb00)[-(iVar17 >> 0x1f)]) *
                 2.3283064e-10 * 10.0 + 2.0);
      uVar26 = FUN_006eef60();
      iVar17 = uVar26 % 0xf + 0xf;
      piVar10[0x117] = iVar17;
      piVar10[0x118] = iVar17;
      fVar25 = (float)in_ECX[0x10d] * 0.4 * DAT_00c37940;
      fVar27 = (float)in_ECX[0x10d] * 0.4 * DAT_00c3793c;
      piVar10[0xd6] = -0x3e700000;
      piVar10[0x3a] = (int)fVar25;
      piVar10[0x39] = (int)fVar27;
      piVar10[0xd3] = in_ECX[0xd3];
      piVar10[0xd4] = in_ECX[0xd4];
    }
  }
  if ((1 < *(int *)(DAT_00c71678 + 0x26614)) &&
     (iVar17 = (**(code **)(**(int **)(DAT_00c71678 + 0x26620) + 4))(), iVar17 == 3)) {
    in_ECX[0x62] = 0;
  }
  FUN_00861f80(in_ECX);
  ExceptionList = local_1c;
  return;
}

