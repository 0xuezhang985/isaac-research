/* Static decompiler output; not original source. Address 0x00937420 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Switch with 1 destination removed at 0x00937fa4 */

void FUN_00937420(void)

{
  int iVar1;
  bool bVar2;
  int *piVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  float *pfVar8;
  undefined4 *puVar9;
  int in_ECX;
  uint *puVar10;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  float *extraout_ECX_01;
  undefined4 extraout_ECX_02;
  float *extraout_ECX_03;
  undefined4 extraout_ECX_04;
  float *extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 extraout_ECX_07;
  undefined4 extraout_ECX_08;
  undefined4 extraout_ECX_09;
  undefined4 extraout_ECX_10;
  undefined4 extraout_ECX_11;
  undefined4 extraout_ECX_12;
  undefined4 extraout_ECX_13;
  int *piVar11;
  int *extraout_EDX;
  ushort uVar13;
  ushort extraout_var;
  ushort extraout_var_00;
  int iVar12;
  int iVar14;
  code *pcVar15;
  undefined4 *puVar16;
  uint uVar17;
  float fVar18;
  float fVar19;
  undefined4 uVar20;
  TypeDescriptor *pTVar21;
  TypeDescriptor *pTVar22;
  undefined4 uVar23;
  undefined1 auStack_8f8 [112];
  undefined1 auStack_888 [112];
  undefined1 auStack_818 [112];
  undefined1 auStack_7a8 [112];
  undefined1 auStack_738 [112];
  undefined1 auStack_6c8 [112];
  undefined1 auStack_658 [112];
  undefined1 auStack_5e8 [112];
  undefined1 auStack_578 [112];
  undefined1 auStack_508 [112];
  undefined1 auStack_498 [112];
  undefined4 auStack_428 [28];
  undefined4 local_3b8 [29];
  float fStack_344;
  float fStack_340;
  float fStack_33c;
  float fStack_338;
  float fStack_334;
  float fStack_330;
  float fStack_32c;
  float fStack_328;
  undefined1 uStack_324;
  undefined4 auStack_320 [28];
  float local_2b0;
  float local_2ac;
  float local_2a8;
  float local_2a4;
  float local_2a0;
  float local_29c;
  float local_298;
  float local_294;
  undefined1 local_290;
  int local_28c;
  int local_288;
  int local_284;
  float local_280;
  int *piStack_27c;
  float fStack_278;
  int *piStack_274;
  float local_270;
  int *piStack_26c;
  float fStack_268;
  int *piStack_264;
  uint local_260;
  float local_25c;
  float local_258;
  uint *local_254;
  float local_250;
  int *local_24c;
  float local_248;
  int *local_244;
  float local_240;
  int *local_23c;
  float local_238;
  int *local_234;
  uint local_230;
  float fStack_22c;
  float fStack_228;
  float fStack_224;
  float fStack_220;
  float fStack_21c;
  float fStack_218;
  float fStack_214;
  float fStack_210;
  float fStack_20c;
  float fStack_208;
  float fStack_204;
  undefined1 uStack_200;
  int local_1fc;
  int local_1f8;
  float fStack_1f4;
  float fStack_1f0;
  float fStack_1ec;
  float fStack_1e8;
  float local_1e4;
  float fStack_1e0;
  float fStack_1dc;
  float fStack_1d8;
  float local_1d4;
  int local_1d0;
  uint local_1cc;
  float local_1c8;
  int local_1c4;
  uint local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b4;
  int *local_1b0;
  float local_1ac;
  int *local_1a8;
  int local_1a4;
  float local_13c;
  float local_138;
  char local_12c;
  char local_60 [8];
  float fStack_58;
  int *piStack_54;
  float local_50;
  int *piStack_4c;
  float fStack_48;
  int *piStack_44;
  float local_40;
  int *local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined8 local_30;
  float local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0b280;
  local_1c = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  iVar6 = *(int *)(in_ECX + 0x150) * 0x13c;
  if (*(int *)(iVar6 + 0x1b8 + in_ECX) == 0) {
    return;
  }
  ExceptionList = &local_1c;
  local_1a4 = in_ECX;
  local_24 = uVar5;
  FUN_00934600(iVar6 + 0x154 + in_ECX);
  local_14 = 0;
  if ((*(int *)(DAT_00c71678[0x60c0] + 4) == 0) ||
     (iVar6 = *(int *)(*(int *)(DAT_00c71678[0x60c0] + 4) + 0x10), iVar6 == 0)) {
    iVar6 = 1;
  }
  else {
    iVar6 = *(int *)(iVar6 + 0x48);
  }
  local_1c4 = iVar6;
  FUN_00a18300(*(undefined4 *)(in_ECX + 8),0);
  iVar6 = iVar6 * 0x20;
  local_284 = *(int *)(&DAT_00c35b80 + iVar6);
  local_288 = *(int *)(&DAT_00c35b84 + iVar6);
  local_1fc = *(int *)(&DAT_00c35b88 + iVar6);
  local_28c = *(int *)(&DAT_00c35b8c + iVar6);
  fStack_1e0 = *(float *)(&DAT_00c35b90 + iVar6);
  fStack_1dc = *(float *)(&DAT_00c35b94 + iVar6);
  fStack_1d8 = *(float *)(&DAT_00c35b98 + iVar6);
  local_1d4 = *(float *)(&DAT_00c35b9c + iVar6);
  FUN_00a18230(uVar5);
  iVar6 = *(int *)(in_ECX + 0x150);
  if ((iVar6 == 0) || (local_12c != '\0')) goto LAB_0093b1df;
  local_1cc = 3;
  if (iVar6 == 0x14) {
    local_1a8 = (int *)DAT_00c71678[0x60c0];
    iVar6 = 0x14;
    if (local_1a8[2] != 2) {
      cVar4 = FUN_006f8120();
      iVar6 = *(int *)(in_ECX + 0x150);
      if (cVar4 == '\0') goto LAB_009375f3;
    }
    switch(local_1a8[0x1c1a]) {
    default:
      local_138 = 1.4013e-45;
      break;
    case 2:
      local_1cc = 4;
      break;
    case 3:
      local_1cc = 3;
      break;
    case 4:
      local_1cc = 2;
      break;
    case 5:
      local_1cc = 1;
    }
    piVar11 = (int *)(in_ECX + 0x1b8 + iVar6 * 0x13c);
LAB_009375b6:
    iVar6 = *piVar11;
LAB_0093767c:
    local_1ac = (float)FUN_007e9020(iVar6);
  }
  else {
LAB_009375f3:
    local_1a8 = (int *)(iVar6 * 0x13c + in_ECX);
    if ((iVar6 != 0x2e) && (iVar6 != 0x3b)) {
      piVar11 = local_1a8 + 0x6e;
      if (iVar6 == 0x2f) {
        local_34 = *(undefined4 *)(in_ECX + 0x4f38);
        iVar6 = *piVar11;
        goto LAB_0093766c;
      }
      goto LAB_009375b6;
    }
    if ((*(uint *)(*(int *)(DAT_00c71678[0x60c0] + 4) + 0x44) & 0x1000) == 0) {
      local_34 = *(undefined4 *)(in_ECX + 0x4f38);
      iVar6 = local_1a8[0x6e];
LAB_0093766c:
      local_28 = 3.78351e-44;
      local_30 = 0x300000004;
      goto LAB_0093767c;
    }
    local_1ac = 1.4013e-45;
  }
  fVar18 = local_138;
  iVar6 = *(int *)(in_ECX + 0x150);
  if (iVar6 == 1) {
    if (*(int *)(DAT_00c71678[0x60c0] + 8) == 5) {
      local_138 = 1.4013e-45;
      iVar6 = DAT_00c71678[0x60c0];
      local_1ac = fVar18;
      local_1a8 = *(int **)(iVar6 + 0x14);
      local_1b8 = *(float *)(iVar6 + 0x18);
      local_1b4 = *(float *)(iVar6 + 0x1c);
      local_1bc = *(float *)(iVar6 + 0x20);
      if (0 < *(int *)(iVar6 + 0x10) * *(int *)(iVar6 + 0xc)) {
        iVar6 = 0;
        do {
          uVar5 = *(uint *)(in_ECX + 0x4f28);
          if (uVar5 == 0) {
            FUN_00a112c0(0x10,"RNG Seed is zero!\n");
            uVar5 = *(uint *)(in_ECX + 0x4f28);
            if (uVar5 == 0) {
              pcVar15 = (code *)swi(3);
              (*pcVar15)();
              return;
            }
          }
          uVar5 = uVar5 >> ((byte)*(undefined4 *)(in_ECX + 0x4f2c) & 0x1f) ^ uVar5;
          uVar5 = uVar5 << ((byte)*(undefined4 *)(in_ECX + 0x4f30) & 0x1f) ^ uVar5;
          uVar5 = uVar5 >> ((byte)*(undefined4 *)(in_ECX + 0x4f34) & 0x1f) ^ uVar5;
          *(uint *)(in_ECX + 0x4f28) = uVar5;
          if ((uVar5 & 1) != 0) {
            local_25c = (float)(iVar6 % *(int *)(DAT_00c71678[0x60c0] + 0xc)) * 40.0 + 40.0;
            local_258 = (float)(iVar6 / *(int *)(DAT_00c71678[0x60c0] + 0xc)) * 40.0 + 120.0;
            fVar18 = local_258;
            if (local_258 <= local_1b8 + 20.0) {
              fVar18 = local_1b8 + 20.0;
            }
            if (local_1bc - 20.0 <= fVar18) {
              fVar18 = local_1bc - 20.0;
            }
            fVar19 = local_25c;
            if (local_25c <= (float)local_1a8 + 20.0) {
              fVar19 = (float)local_1a8 + 20.0;
            }
            if (local_1b4 - 20.0 <= fVar19) {
              fVar19 = local_1b4 - 20.0;
            }
            if ((fVar19 == local_25c) && (fVar18 == local_258)) {
              uVar7 = FUN_006eef60();
              uVar23 = 0;
              pTVar22 = &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor;
              pTVar21 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
              uVar20 = 0;
              uVar7 = FUN_00428b20(1000,7,&local_25c,&DAT_00c7b640,0,0,uVar7);
              local_1b0 = (int *)__RTDynamicCast(uVar7,uVar20,pTVar21,pTVar22,uVar23);
              uVar5 = *(uint *)(in_ECX + 0x4f28);
              if (uVar5 == 0) {
                FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                uVar5 = *(uint *)(in_ECX + 0x4f28);
                if (uVar5 == 0) {
                  pcVar15 = (code *)swi(3);
                  (*pcVar15)();
                  return;
                }
              }
              uVar5 = uVar5 >> ((byte)*(undefined4 *)(in_ECX + 0x4f2c) & 0x1f) ^ uVar5;
              uVar5 = uVar5 << ((byte)*(undefined4 *)(in_ECX + 0x4f30) & 0x1f) ^ uVar5;
              uVar5 = uVar5 >> ((byte)*(undefined4 *)(in_ECX + 0x4f34) & 0x1f) ^ uVar5;
              *(uint *)(in_ECX + 0x4f28) = uVar5;
              fVar19 = (float)((double)(int)uVar5 + (double)(&DAT_00bacb00)[-((int)uVar5 >> 0x1f)])
                       * 2.3283062e-10 * 2.5 + 0.5;
              fVar18 = fVar19 * DAT_00c3793c;
              local_1b0[0x3a] = (int)(fVar19 * DAT_00c37940);
              local_1b0[0x39] = (int)fVar18;
              (**(code **)(*local_1b0 + 0xc))();
            }
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < *(int *)(DAT_00c71678[0x60c0] + 0x10) *
                         *(int *)(DAT_00c71678[0x60c0] + 0xc));
        iVar6 = *(int *)(in_ECX + 0x150);
        goto LAB_00937981;
      }
    }
LAB_009379ce:
    cVar4 = FUN_00827bc0();
    if ((cVar4 == '\0') || (cVar4 = FUN_0074f090(), cVar4 != '\0')) goto LAB_00937cb8;
  }
  else {
LAB_00937981:
    if (iVar6 == 0x2d) {
      if ((*(float *)(DAT_00c71678[0x60c0] + 0x7460) != DAT_00c7b640) ||
         (*(float *)(DAT_00c71678[0x60c0] + 0x7464) != DAT_00c7b644)) {
        local_1ac = local_13c;
      }
      goto LAB_009379ce;
    }
    if ((iVar6 != 0x1e) && (iVar6 != 0x27)) goto LAB_009379ce;
  }
  local_1a8 = (int *)DAT_00c71678[0x60c0];
  local_1b4 = (float)(local_1a8[4] * local_1a8[3]);
  FUN_00812d00(&local_25c);
  piVar11 = local_1a8;
  local_1b8 = 0.0;
  if (0 < (int)local_1b4) {
    do {
      fVar18 = (float)((int)local_1b8 % piVar11[3]) * 40.0 + 40.0;
      local_28 = (float)((int)local_1b8 / piVar11[3]) * 40.0 + 120.0;
      local_30 = CONCAT44(fVar18,(undefined4)local_30);
      local_1b0 = (int *)(local_28 - local_258);
      local_1c8 = (fVar18 - local_25c) * 0.6;
      iVar6 = FUN_0042a270();
      if ((iVar6 == 2) ||
         (((piVar11[1] != 0 && (iVar6 = *(int *)(piVar11[1] + 0x10), iVar6 != 0)) &&
          (*(int *)(iVar6 + 0x48) == 7)))) {
        local_1b0 = (int *)((float)local_1b0 + (float)local_1b0);
      }
      iVar6 = FUN_0042a270();
      if ((iVar6 == 3) ||
         (((piVar11[1] != 0 && (iVar6 = *(int *)(piVar11[1] + 0x10), iVar6 != 0)) &&
          (*(int *)(iVar6 + 0x48) == 5)))) {
        local_1c8 = local_1c8 + local_1c8;
      }
      uVar5 = *(uint *)(in_ECX + 0x4f28);
      if (uVar5 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        uVar5 = *(uint *)(in_ECX + 0x4f28);
        if (uVar5 == 0) {
          pcVar15 = (code *)swi(3);
          (*pcVar15)();
          return;
        }
      }
      uVar5 = uVar5 >> ((byte)*(undefined4 *)(in_ECX + 0x4f2c) & 0x1f) ^ uVar5;
      uVar5 = uVar5 << ((byte)*(undefined4 *)(in_ECX + 0x4f30) & 0x1f) ^ uVar5;
      uVar5 = uVar5 >> ((byte)*(undefined4 *)(in_ECX + 0x4f34) & 0x1f) ^ uVar5;
      *(uint *)(in_ECX + 0x4f28) = uVar5;
      if ((uVar5 & 1) != 0) {
        fVar18 = (float)local_1b0 * (float)local_1b0 + local_1c8 * local_1c8;
        FUN_00435a50();
        if (fVar18 < 100.0) {
          uVar7 = FUN_006eef60();
          local_1a8 = (int *)FUN_00428b20(1000,7,(int)&local_30 + 4,&DAT_00c7b640,0,0,uVar7);
          uVar5 = *(uint *)(in_ECX + 0x4f28);
          if (uVar5 == 0) {
            FUN_00a112c0(0x10,"RNG Seed is zero!\n");
            uVar5 = *(uint *)(in_ECX + 0x4f28);
            if (uVar5 == 0) {
              pcVar15 = (code *)swi(3);
              (*pcVar15)();
              return;
            }
          }
          uVar5 = uVar5 >> ((byte)*(undefined4 *)(in_ECX + 0x4f2c) & 0x1f) ^ uVar5;
          uVar5 = uVar5 << ((byte)*(undefined4 *)(in_ECX + 0x4f30) & 0x1f) ^ uVar5;
          uVar5 = uVar5 >> ((byte)*(undefined4 *)(in_ECX + 0x4f34) & 0x1f) ^ uVar5;
          *(uint *)(in_ECX + 0x4f28) = uVar5;
          fVar18 = (float)((double)(int)uVar5 + (double)(&DAT_00bacb00)[-((int)uVar5 >> 0x1f)]) *
                   2.3283062e-10 * 2.5 + 0.5;
          local_1a8[0x39] = (int)fVar18;
          local_1a8[0x3a] = (int)fVar18;
          if (*(int *)(in_ECX + 0x150) == 0x27) {
            local_40 = 0.0;
            local_50 = 0.0;
            piStack_4c = (int *)0x0;
            fStack_48 = 0.0;
            piStack_44 = (int *)0x0;
            local_3c = (int *)0x0;
            local_38 = 0;
            builtin_strncpy(local_60,"333?333?",8);
            fStack_58 = (float)0x3f333333;
            piStack_54 = (int *)0x3f800000;
            (**(code **)(*local_1a8 + 0x3c))(local_60,0xffffffff,0xff,0,1);
          }
          (**(code **)(*local_1a8 + 0xc))();
        }
      }
      local_1b8 = (float)((int)local_1b8 + 1);
    } while ((int)local_1b8 < (int)local_1b4);
  }
LAB_00937cb8:
  local_1d0 = *(int *)(DAT_00c71678[0x60c0] + 0xc);
  local_1f8 = *(int *)(DAT_00c71678[0x60c0] + 0x10);
  puVar10 = (uint *)(in_ECX + 0x4f28);
  local_2a0 = 468.0;
  local_2b0 = 468.0;
  local_298 = 520.0;
  local_2a8 = 520.0;
  local_290 = 1;
  local_2ac = (float)((int)local_1ac * 2) * 26.0;
  local_1c0 = 0;
  local_29c = (float)((int)local_1ac * 2 + 2) * 26.0;
  local_2a4 = local_2ac;
  local_294 = local_29c;
  local_254 = puVar10;
  do {
    uVar5 = *puVar10;
    if (uVar5 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      uVar5 = *(uint *)(in_ECX + 0x4f28);
      puVar10 = (uint *)(in_ECX + 0x4f28);
      if (uVar5 == 0) {
        pcVar15 = (code *)swi(3);
        (*pcVar15)();
        return;
      }
    }
    uVar5 = uVar5 >> ((byte)puVar10[1] & 0x1f) ^ uVar5;
    uVar5 = uVar5 << ((byte)*(undefined4 *)(in_ECX + 0x4f30) & 0x1f) ^ uVar5;
    uVar5 = uVar5 >> ((byte)*(undefined4 *)(in_ECX + 0x4f34) & 0x1f) ^ uVar5;
    *(uint *)(in_ECX + 0x4f28) = uVar5;
    if (uVar5 % local_1cc == 0) {
      local_1b8 = local_138;
      if (uVar5 == 0) {
        local_1a8 = (int *)uVar5;
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        uVar5 = *(uint *)(in_ECX + 0x4f28);
        if (uVar5 == 0) {
          pcVar15 = (code *)swi(3);
          (*pcVar15)();
          return;
        }
      }
      uVar5 = uVar5 >> ((byte)*(undefined4 *)(in_ECX + 0x4f2c) & 0x1f) ^ uVar5;
      uVar5 = uVar5 << ((byte)*(undefined4 *)(in_ECX + 0x4f30) & 0x1f) ^ uVar5;
      uVar5 = uVar5 >> ((byte)*(undefined4 *)(in_ECX + 0x4f34) & 0x1f) ^ uVar5;
      *(uint *)(in_ECX + 0x4f28) = uVar5;
      if (local_1b8 == 0.0) {
        local_1a8 = (int *)((int)local_1ac * (int)local_138);
      }
      else {
        local_1a8 = (int *)((int)local_1ac * (int)local_138 + uVar5 % (uint)local_1b8);
      }
    }
    else {
      local_1a8 = (int *)((int)local_1ac * (int)local_138);
    }
    fVar18 = 26.0;
    local_260 = CONCAT31(local_260._1_3_,1);
    local_240 = 0.0;
    local_250 = 0.0;
    local_244 = (int *)0x0;
    iVar6 = ((uint)local_1a8 >> 1) * 6;
    local_24c = (int *)0x0;
    local_238 = 1.0;
    local_248 = 1.0;
    iVar14 = ((uint)local_1a8 & 1) * 9;
    local_234 = (int *)0x3f800000;
    local_23c = (int *)0x3f800000;
    local_230 = local_230 & 0xffffff00;
    local_1d4 = 0.0;
    fStack_278 = (float)(iVar14 + 2) * 26.0;
    piStack_26c = (int *)((float)(iVar6 + 2) * 26.0);
    local_280 = (float)iVar14 * 26.0;
    piStack_27c = (int *)((float)iVar6 * 26.0);
    local_1e4 = 1.0;
    fStack_1e0 = 1.0;
    fStack_1dc = 1.0;
    fStack_1d8 = 1.0;
    piStack_274 = piStack_27c;
    local_270 = local_280;
    fStack_268 = fStack_278;
    piStack_264 = piStack_26c;
    local_1c8 = fStack_278;
    local_1b0 = piStack_26c;
    FUN_00a10c00(&local_1e4);
    local_250 = local_280;
    local_24c = piStack_27c;
    local_248 = fStack_278;
    local_244 = piStack_274;
    local_230 = local_260;
    local_240 = local_270;
    local_23c = piStack_26c;
    local_238 = fStack_268;
    local_234 = piStack_264;
    FUN_00a0f550(0xffffffff);
    FUN_00a10d00(*(float *)(in_ECX + 0x4f1c) + 0.0,extraout_ECX);
    uVar5 = local_1c0;
    puVar9 = auStack_320;
    puVar16 = local_3b8;
    for (iVar6 = 0x1c; iVar14 = local_1a4, iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar16 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar16 = puVar16 + 1;
    }
    if (local_1c4 == 9) {
      if (uVar5 == 0) {
        local_1e4 = 1.0;
        fStack_1e0 = 1.0;
        fStack_1dc = 1.0;
        fStack_1d8 = 1.0;
        local_1d4 = (float)uVar5;
        FUN_00a10d00(*(float *)(local_1a4 + 0x4f1c) + 0.0,&local_1e4);
        puVar9 = auStack_320;
        puVar16 = local_3b8;
        for (iVar6 = 0x1c; iVar14 = local_1a4, iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar16 = *puVar9;
          puVar9 = puVar9 + 1;
          puVar16 = puVar16 + 1;
        }
        (**(code **)(**(int **)(local_1a4 + 0x24) + 0x14))(&local_250,local_3b8,&DAT_00c37944);
        pfVar8 = &local_1e4;
        local_1e4 = 1.0;
        fStack_1e0 = 1.0;
        fStack_1dc = 1.0;
        fStack_1d8 = 1.0;
        local_1d4 = 0.0;
        fVar18 = *(float *)(iVar14 + 0x4f1c) + 182.0;
LAB_00938a7a:
        FUN_00a10d00(fVar18,pfVar8);
        puVar9 = auStack_320;
        puVar16 = local_3b8;
        for (iVar6 = 0x1c; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar16 = *puVar9;
          puVar9 = puVar9 + 1;
          puVar16 = puVar16 + 1;
        }
      }
    }
    else if (local_1c4 == 10) {
      if (uVar5 == 1) {
        FUN_00a0f550(0xffffffff);
        FUN_00a10d00(*(float *)(iVar14 + 0x4f1c) + 0.0,extraout_ECX_00);
        puVar9 = auStack_320;
        puVar16 = local_3b8;
        for (iVar6 = 0x1c; iVar14 = local_1a4, iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar16 = *puVar9;
          puVar9 = puVar9 + 1;
          puVar16 = puVar16 + 1;
        }
        (**(code **)(**(int **)(local_1a4 + 0x24) + 0x14))(&local_250,local_3b8,&DAT_00c37944);
        FUN_00a0f550(0xffffffff);
        fVar18 = *(float *)(iVar14 + 0x4f1c) + 182.0;
        pfVar8 = extraout_ECX_01;
        goto LAB_00938a7a;
      }
    }
    else if (local_1c4 == 0xb) {
      if (uVar5 == 2) {
        FUN_00a0f550(0xffffffff);
        FUN_00a10d00((float)local_1f8 * fVar18 + *(float *)(iVar14 + 0x4f1c),extraout_ECX_02);
        puVar9 = auStack_320;
        puVar16 = local_3b8;
        for (iVar6 = 0x1c; iVar14 = local_1a4, iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar16 = *puVar9;
          puVar9 = puVar9 + 1;
          puVar16 = puVar16 + 1;
        }
        (**(code **)(**(int **)(local_1a4 + 0x24) + 0x14))(&local_250,local_3b8,&DAT_00c37944);
        FUN_00a0f550(0xffffffff);
        fVar18 = *(float *)(iVar14 + 0x4f1c) + 234.0;
        pfVar8 = extraout_ECX_03;
        goto LAB_00938a7a;
      }
    }
    else if (local_1c4 == 0xc) {
      if (uVar5 == 3) {
        FUN_00a0f550(0xffffffff);
        FUN_00a10d00((float)local_1f8 * fVar18 + *(float *)(iVar14 + 0x4f1c),extraout_ECX_04);
        puVar9 = auStack_320;
        puVar16 = local_3b8;
        for (iVar6 = 0x1c; iVar14 = local_1a4, iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar16 = *puVar9;
          puVar9 = puVar9 + 1;
          puVar16 = puVar16 + 1;
        }
        (**(code **)(**(int **)(local_1a4 + 0x24) + 0x14))(&local_250,local_3b8,&DAT_00c37944);
        FUN_00a0f550(0xffffffff);
        fVar18 = *(float *)(iVar14 + 0x4f1c) + 234.0;
        pfVar8 = extraout_ECX_05;
        goto LAB_00938a7a;
      }
    }
    else if (((local_1c4 == 2) || (local_1c4 == 3)) || ((local_1c4 == 7 || (local_1c4 == 5)))) {
                    /* WARNING: Could not recover jumptable at 0x009387a6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)(&PTR_LAB_0093b46c)[uVar5])();
      return;
    }
    in_ECX = local_1a4;
    iVar6 = local_1c4;
    (**(code **)(**(int **)(local_1a4 + 0x24) + 0x14))(&local_250,local_3b8,&DAT_00c37944);
    if ((local_1c0 == 2) || (local_1c0 == 3)) {
      uVar7 = 1;
    }
    else {
      uVar7 = 0;
    }
    if ((local_1c0 == 1) || (local_1c0 == 3)) {
      uVar20 = 1;
    }
    else {
      uVar20 = 0;
    }
    FUN_0093b760(0,0,local_1ac,local_1a8,local_3b8,uVar20,uVar7);
    local_1c0 = local_1c0 + 1;
    if (3 < local_1c0) break;
    puVar10 = (uint *)(in_ECX + 0x4f28);
  } while( true );
  local_1c0 = 0;
  do {
    uVar5 = local_1cc;
    local_1b0 = (int *)0x0;
    local_1bc = 0.0;
    if (iVar6 == 9) {
      local_1b0 = (int *)0x7;
LAB_00938ba7:
      iVar6 = FUN_007e9020(local_1cc);
      if (iVar6 == 0) {
        local_1c8 = (float)FUN_007e9020(local_138);
      }
      else {
        local_1c8 = 0.0;
      }
      iVar6 = FUN_007e9020(uVar5);
      if (iVar6 == 0) {
        local_1b4 = (float)FUN_007e9020(local_138);
      }
      else {
        local_1b4 = 0.0;
      }
      fVar18 = 26.0;
      uVar5 = (int)local_1c8 + (int)local_1ac * (int)local_138;
      uStack_200 = 1;
      iVar6 = local_1c0 + (uVar5 & 1) * 9;
      iVar12 = (uVar5 >> 1) * 6;
      uVar5 = (int)local_1b4 + (int)local_1ac * (int)local_138;
      iVar14 = local_1c0 + (uVar5 & 1) * 9;
      fStack_224 = (float)((uVar5 >> 1) * 6);
      fStack_220 = (float)(iVar6 + 2) * 26.0;
      fStack_21c = (float)iVar12 * 26.0;
      fStack_218 = (float)(iVar6 + 3) * 26.0;
      fStack_20c = (float)(iVar12 + 2) * 26.0;
      fStack_214 = fStack_21c;
      fStack_210 = fStack_220;
      fStack_208 = fStack_218;
      fStack_204 = fStack_20c;
      FUN_00a0f550(0xffffffff);
      iVar6 = local_1c0 + 2;
      local_1a8 = (int *)((float)(int)(local_1c0 + 1) * fVar18);
      local_1b8 = (float)(int)local_1c0 * fVar18;
      FUN_00a10d00((float)(int)local_1b0 * fVar18 + *(float *)(local_1a4 + 0x4f1c),&local_1e4);
      (**(code **)(**(int **)(local_1a4 + 0x24) + 0x14))(&fStack_220,auStack_498,&DAT_00c37944);
      FUN_0093b760(iVar6,0,local_1ac,local_1c8,auStack_498,0,0);
      iVar6 = local_1f8 + (int)local_1bc;
      FUN_00a0f550(0xffffffff);
      fVar18 = 26.0;
      FUN_00a10d00((float)iVar6 * 26.0 + *(float *)(local_1a4 + 0x4f1c),extraout_ECX_06);
      local_260 = CONCAT31(local_260._1_3_,1);
      local_280 = (float)(iVar14 + 2) * fVar18;
      piStack_27c = (int *)((float)((int)fStack_224 + 2) * fVar18);
      fStack_278 = (float)(iVar14 + 3) * fVar18;
      piStack_26c = (int *)((float)(int)fStack_224 * fVar18);
      piStack_274 = piStack_27c;
      local_270 = local_280;
      fStack_268 = fStack_278;
      piStack_264 = piStack_26c;
      (**(code **)(**(int **)(local_1a4 + 0x24) + 0x14))(&local_280,auStack_508,&DAT_00c37944);
      in_ECX = local_1a4;
      FUN_0093b760(local_1c0 + 2,0,local_1ac,local_1b4,auStack_508,0,1);
      iVar6 = local_1c4;
    }
    else {
      if (iVar6 == 0xb) {
        local_1bc = -NAN;
        goto LAB_00938ba7;
      }
      if ((iVar6 == 2) || (iVar6 == 7)) {
        local_1b0 = (int *)0x2;
        local_1bc = -NAN;
        goto LAB_00938ba7;
      }
      if (((iVar6 != 3) && (iVar6 != 5)) ||
         ((local_284 + -1 <= (int)local_1c0 && ((int)local_1c0 <= local_1fc + -1))))
      goto LAB_00938ba7;
    }
    local_1c0 = local_1c0 + 1;
  } while ((int)local_1c0 < 7);
  local_1b0 = (int *)0x7;
  uVar5 = local_1d0 + -8;
  local_1c0 = uVar5;
  if (7 < (int)uVar5) {
    do {
      uVar17 = local_1cc;
      local_1b4 = 0.0;
      local_1c8 = 0.0;
      if (iVar6 == 9) {
        if (local_1b0 < 0xd) {
LAB_00938f84:
          local_1b4 = 9.80909e-45;
        }
LAB_00938ff9:
        iVar6 = FUN_007e9020(local_1cc);
        if (iVar6 == 0) {
          local_1bc = (float)FUN_007e9020(local_138);
        }
        else {
          local_1bc = 0.0;
        }
        iVar6 = FUN_007e9020(uVar17);
        if (iVar6 == 0) {
          local_1b8 = (float)FUN_007e9020(local_138);
        }
        else {
          local_1b8 = 0.0;
        }
        fVar18 = 26.0;
        uVar17 = (uint)local_1b0 & 1;
        uVar5 = (int)local_1bc + (int)local_1ac * (int)local_138;
        local_260 = CONCAT31(local_260._1_3_,1);
        iVar6 = uVar17 + (uVar5 & 1) * 9;
        iVar14 = (uVar5 >> 1) * 6;
        uVar5 = (int)local_1b8 + (int)local_1ac * (int)local_138;
        local_1a8 = (int *)((uVar5 >> 1) * 6);
        local_280 = (float)(iVar6 + 7) * 26.0;
        fStack_22c = (float)(uVar17 + (uVar5 & 1) * 9 + 7);
        piStack_27c = (int *)((float)iVar14 * 26.0);
        fStack_278 = (float)(iVar6 + 8) * 26.0;
        piStack_26c = (int *)((float)(iVar14 + 2) * 26.0);
        piStack_274 = piStack_27c;
        local_270 = local_280;
        fStack_268 = fStack_278;
        piStack_264 = piStack_26c;
        FUN_00a0f550(0xffffffff);
        iVar6 = local_1a4;
        fStack_224 = (float)(int)((int)local_1b0 + 1) * fVar18;
        fStack_228 = (float)(int)local_1b0 * fVar18;
        FUN_00a10d00((float)(int)local_1b4 * fVar18 + *(float *)(local_1a4 + 0x4f1c),&local_1e4);
        (**(code **)(**(int **)(iVar6 + 0x24) + 0x14))(&local_280,auStack_578,&DAT_00c37944);
        FUN_0093b760(uVar17 + 7,0,local_1ac,local_1bc,auStack_578,0,0);
        iVar6 = local_1f8 + (int)local_1c8;
        FUN_00a0f550(0xffffffff);
        fVar18 = 26.0;
        FUN_00a10d00((float)iVar6 * 26.0 + *(float *)(local_1a4 + 0x4f1c),extraout_ECX_07);
        fStack_1e0 = (float)(int)local_1a8 * fVar18;
        fStack_1f4 = (float)(int)fStack_22c * fVar18;
        fStack_1f0 = (float)((int)local_1a8 + 2) * fVar18;
        fStack_1ec = (float)((int)fStack_22c + 1) * fVar18;
        local_1d4 = (float)CONCAT31(local_1d4._1_3_,1);
        fStack_1e8 = fStack_1f0;
        local_1e4 = fStack_1f4;
        fStack_1dc = fStack_1ec;
        fStack_1d8 = fStack_1e0;
        (**(code **)(**(int **)(local_1a4 + 0x24) + 0x14))(&fStack_1f4,auStack_7a8,&DAT_00c37944);
        in_ECX = local_1a4;
        FUN_0093b760(uVar17 + 7,0,local_1ac,local_1b8,auStack_7a8,0,1);
        uVar5 = local_1c0;
        iVar6 = local_1c4;
      }
      else {
        if (iVar6 == 10) {
          if (0xc < local_1b0) goto LAB_00938f84;
          goto LAB_00938ff9;
        }
        if (iVar6 == 0xb) {
          if (local_1b0 < 0xd) {
LAB_00938fa6:
            local_1c8 = -NAN;
          }
          goto LAB_00938ff9;
        }
        if (iVar6 == 0xc) {
          if (0xc < local_1b0) goto LAB_00938fa6;
          goto LAB_00938ff9;
        }
        if ((iVar6 == 2) || (iVar6 == 7)) {
          local_1b4 = 2.8026e-45;
          local_1c8 = -NAN;
          goto LAB_00938ff9;
        }
        if (((iVar6 != 3) && (iVar6 != 5)) ||
           ((local_284 + -1 <= (int)local_1b0 && ((int)local_1b0 <= local_1fc + -1))))
        goto LAB_00938ff9;
      }
      local_1b0 = (int *)((int)local_1b0 + 1);
    } while ((int)local_1b0 < (int)uVar5);
  }
  if ((int)uVar5 < local_1d0 + -2) {
    local_1b0 = (int *)0x7;
    local_1a8 = (int *)uVar5;
    do {
      uVar17 = local_1cc;
      local_1a8 = (int *)((int)local_1a8 + 1);
      local_1b8 = 0.0;
      local_1bc = 0.0;
      if (iVar6 == 10) {
        if (0xc < (int)uVar5) {
          local_1b8 = 9.80909e-45;
        }
LAB_00939431:
        iVar6 = FUN_007e9020(local_1cc);
        if (iVar6 == 0) {
          local_1b4 = (float)FUN_007e9020(local_138);
        }
        else {
          local_1b4 = 0.0;
        }
        iVar6 = FUN_007e9020(uVar17);
        if (iVar6 == 0) {
          local_1c8 = (float)FUN_007e9020(local_138);
        }
        else {
          local_1c8 = 0.0;
        }
        uVar5 = (int)local_1b4 + (int)local_1ac * (int)local_138;
        iVar6 = (uVar5 >> 1) * 6;
        iVar14 = local_1d0 + -1 + ((uVar5 & 1) * 9 - local_1c0);
        uVar5 = (int)local_1c8 + (int)local_1ac * (int)local_138;
        local_258 = (float)((uVar5 >> 1) * 6);
        fStack_224 = (float)(((uVar5 & 1) * 9 - local_1c0) + local_1d0 + -1);
        FUN_00a0f550(0xffffffff);
        fVar18 = 26.0;
        fStack_22c = (float)(int)local_1a8 * 26.0;
        fStack_228 = (float)(int)local_1c0 * 26.0;
        FUN_00a10d00((float)(int)local_1b8 * 26.0 + *(float *)(local_1a4 + 0x4f1c),extraout_ECX_08);
        fStack_1f4 = (float)(iVar14 + 1) * fVar18;
        fStack_1f0 = (float)iVar6 * fVar18;
        fStack_1ec = (float)iVar14 * fVar18;
        fStack_1e0 = (float)(iVar6 + 2) * fVar18;
        local_1d4._0_1_ = 1;
        fStack_1e8 = fStack_1f0;
        local_1e4 = fStack_1f4;
        fStack_1dc = fStack_1ec;
        fStack_1d8 = fStack_1e0;
        (**(code **)(**(int **)(local_1a4 + 0x24) + 0x14))(&fStack_1f4,auStack_5e8,&DAT_00c37944);
        iVar6 = local_1a4;
        FUN_0093b760(local_1b0,0,local_1ac,local_1b4,auStack_5e8,1,0);
        iVar14 = local_1f8 + (int)local_1bc;
        FUN_00a0f550(0xffffffff);
        fVar18 = 26.0;
        FUN_00a10d00((float)iVar14 * 26.0 + *(float *)(iVar6 + 0x4f1c),extraout_ECX_09);
        fStack_1f4 = (float)((int)fStack_224 + 1) * fVar18;
        fStack_1f0 = (float)((int)local_258 + 2) * fVar18;
        fStack_1ec = (float)(int)fStack_224 * fVar18;
        fStack_1e0 = (float)(int)local_258 * fVar18;
        local_1d4 = (float)CONCAT31(local_1d4._1_3_,1);
        fStack_1e8 = fStack_1f0;
        local_1e4 = fStack_1f4;
        fStack_1dc = fStack_1ec;
        fStack_1d8 = fStack_1e0;
        (**(code **)(**(int **)(iVar6 + 0x24) + 0x14))(&fStack_1f4,auStack_658,&DAT_00c37944);
        FUN_0093b760(local_1b0,0,local_1ac,local_1c8,auStack_658,1,1);
        uVar5 = local_1c0;
        iVar6 = local_1c4;
      }
      else {
        if (iVar6 == 0xc) {
          if (0xc < (int)uVar5) {
            local_1bc = -NAN;
          }
          goto LAB_00939431;
        }
        if ((iVar6 == 2) || (iVar6 == 7)) {
          local_1b8 = 2.8026e-45;
          local_1bc = -NAN;
          goto LAB_00939431;
        }
        if (((iVar6 != 3) && (iVar6 != 5)) ||
           ((local_284 + -1 <= (int)uVar5 && ((int)uVar5 <= local_1fc + -1)))) goto LAB_00939431;
      }
      uVar5 = uVar5 + 1;
      local_1b0 = (int *)((int)local_1b0 - 1);
      in_ECX = local_1a4;
      local_1c0 = uVar5;
    } while ((int)uVar5 < local_1d0 + -2);
  }
  local_1fc = 0;
  do {
    uVar5 = local_1cc;
    local_1a8 = (int *)0x0;
    local_1b4 = 0.0;
    if (iVar6 == 9) {
      local_1a8 = (int *)0xd;
LAB_00939868:
      iVar6 = FUN_007e9020(local_1cc);
      if (iVar6 == 0) {
        local_1b8 = (float)FUN_007e9020(local_138);
      }
      else {
        local_1b8 = 0.0;
      }
      iVar6 = FUN_007e9020(uVar5);
      if (iVar6 == 0) {
        local_1bc = (float)FUN_007e9020(local_138);
      }
      else {
        local_1bc = 0.0;
      }
      fVar18 = 26.0;
      uVar5 = (int)local_1b8 + (int)local_1ac * (int)local_138;
      uStack_324 = 1;
      iVar6 = local_1fc + ((uVar5 >> 1) * 3 + 1) * 2;
      iVar14 = (uVar5 & 1) * 9;
      uVar5 = (int)local_1bc + (int)local_1ac * (int)local_138;
      fStack_228 = (float)(local_1fc + 2 + (uVar5 >> 1) * 6);
      iVar12 = (uVar5 & 1) * 9;
      fStack_344 = (float)iVar14 * 26.0;
      fStack_340 = (float)iVar6 * 26.0;
      fStack_33c = (float)(iVar14 + 2) * 26.0;
      fStack_330 = (float)(iVar6 + 1) * 26.0;
      fStack_338 = fStack_340;
      fStack_334 = fStack_344;
      fStack_32c = fStack_33c;
      fStack_328 = fStack_330;
      FUN_00a0f550(0xffffffff);
      iVar6 = local_1fc + 2;
      local_258 = (float)(local_1fc + 1) * fVar18;
      fStack_22c = (float)local_1fc * fVar18;
      FUN_00a10d00(*(float *)(local_1a4 + 0x4f1c) + local_258,&local_1e4);
      (**(code **)(**(int **)(local_1a4 + 0x24) + 0x14))(&fStack_344,auStack_6c8,&DAT_00c37944);
      FUN_0093b760(0,iVar6,local_1ac,local_1b8,auStack_6c8,0,0);
      FUN_00a0f550(0xffffffff);
      fVar18 = 26.0;
      FUN_00a10d00(*(float *)(local_1a4 + 0x4f1c) + local_258,extraout_ECX_10);
      fStack_1ec = (float)iVar12 * fVar18;
      local_1d4 = (float)CONCAT31(local_1d4._1_3_,1);
      fStack_1f4 = (float)(iVar12 + 2) * fVar18;
      fStack_1f0 = (float)(int)fStack_228 * fVar18;
      fStack_1e0 = (float)((int)fStack_228 + 1) * fVar18;
      fStack_1e8 = fStack_1f0;
      local_1e4 = fStack_1f4;
      fStack_1dc = fStack_1ec;
      fStack_1d8 = fStack_1e0;
      (**(code **)(**(int **)(local_1a4 + 0x24) + 0x14))(&fStack_1f4,auStack_738,&DAT_00c37944);
      in_ECX = local_1a4;
      FUN_0093b760(0,local_1fc + 2,local_1ac,local_1bc,auStack_738,1,0);
      iVar6 = local_1c4;
    }
    else {
      if (iVar6 == 10) {
        local_1b4 = -NAN;
        goto LAB_00939868;
      }
      if ((iVar6 == 3) || (iVar6 == 5)) {
        local_1a8 = (int *)0x4;
        local_1b4 = -NAN;
        goto LAB_00939868;
      }
      if (((iVar6 != 2) && (iVar6 != 7)) ||
         ((local_288 + -1 <= local_1fc && (local_1fc <= local_28c + -1)))) goto LAB_00939868;
    }
    local_1fc = local_1fc + 1;
  } while (local_1fc < 4);
  local_1b0 = (int *)&DAT_00000004;
  uVar5 = local_1f8 + -5;
  local_1c0 = uVar5;
  if (4 < (int)uVar5) {
    do {
      uVar17 = local_1cc;
      local_1a8 = (int *)0x0;
      local_1b4 = 0.0;
      if (iVar6 == 9) {
        if (local_1b0 < &DAT_00000007) {
LAB_00939c37:
          local_1a8 = (int *)0xd;
        }
LAB_00939cac:
        iVar6 = FUN_007e9020(local_1cc);
        if (iVar6 == 0) {
          local_1b8 = (float)FUN_007e9020(local_138);
        }
        else {
          local_1b8 = 0.0;
        }
        iVar6 = FUN_007e9020(uVar17);
        if (iVar6 == 0) {
          local_1bc = (float)FUN_007e9020(local_138);
        }
        else {
          local_1bc = 0.0;
        }
        fVar18 = 26.0;
        uVar17 = (uint)local_1b0 & 1;
        uVar5 = (int)local_1b8 + (int)local_1ac * (int)local_138;
        local_38 = CONCAT31(local_38._1_3_,1);
        iVar6 = uVar17 + ((uVar5 >> 1) * 3 + 2) * 2;
        iVar14 = (uVar5 & 1) * 9;
        uVar5 = (int)local_1bc + (int)local_1ac * (int)local_138;
        fStack_58 = (float)iVar14 * 26.0;
        fStack_224 = (float)(uVar17 + ((uVar5 >> 1) * 3 + 2) * 2);
        fStack_228 = (float)((uVar5 & 1) * 9);
        piStack_54 = (int *)((float)iVar6 * 26.0);
        local_50 = (float)(iVar14 + 2) * 26.0;
        piStack_44 = (int *)((float)(iVar6 + 1) * 26.0);
        piStack_4c = piStack_54;
        fStack_48 = fStack_58;
        local_40 = local_50;
        local_3c = piStack_44;
        FUN_00a0f550(0xffffffff);
        iVar6 = local_1a4;
        local_258 = (float)(int)((int)local_1b0 + 1) * fVar18;
        fStack_22c = (float)(int)local_1b0 * fVar18;
        FUN_00a10d00(*(float *)(local_1a4 + 0x4f1c) + local_258,&local_1e4);
        (**(code **)(**(int **)(iVar6 + 0x24) + 0x14))(&fStack_58,auStack_8f8,&DAT_00c37944);
        FUN_0093b760(0,uVar17 + 4,local_1ac,local_1b8,auStack_8f8,0,0);
        FUN_00a0f550(0xffffffff);
        fVar18 = 26.0;
        FUN_00a10d00(*(float *)(local_1a4 + 0x4f1c) + local_258,extraout_ECX_11);
        local_1d4 = (float)CONCAT31(local_1d4._1_3_,1);
        fStack_1f4 = (float)((int)fStack_228 + 2) * fVar18;
        fStack_1f0 = (float)(int)fStack_224 * fVar18;
        fStack_1ec = (float)(int)fStack_228 * fVar18;
        fStack_1e0 = (float)((int)fStack_224 + 1) * fVar18;
        fStack_1e8 = fStack_1f0;
        local_1e4 = fStack_1f4;
        fStack_1dc = fStack_1ec;
        fStack_1d8 = fStack_1e0;
        (**(code **)(**(int **)(local_1a4 + 0x24) + 0x14))(&fStack_1f4,auStack_818,&DAT_00c37944);
        in_ECX = local_1a4;
        FUN_0093b760(0,uVar17 + 4,local_1ac,local_1bc,auStack_818,1,0);
        uVar5 = local_1c0;
        iVar6 = local_1c4;
      }
      else {
        if (iVar6 == 0xb) {
          if (&DAT_00000006 < local_1b0) goto LAB_00939c37;
          goto LAB_00939cac;
        }
        if (iVar6 == 10) {
          if (local_1b0 < &DAT_00000007) {
LAB_00939c59:
            local_1b4 = -NAN;
          }
          goto LAB_00939cac;
        }
        if (iVar6 == 0xc) {
          if (&DAT_00000006 < local_1b0) goto LAB_00939c59;
          goto LAB_00939cac;
        }
        if ((iVar6 == 3) || (iVar6 == 5)) {
          local_1a8 = (int *)0x4;
          local_1b4 = -NAN;
          goto LAB_00939cac;
        }
        if (((iVar6 != 2) && (iVar6 != 7)) ||
           ((local_288 + -1 <= (int)local_1b0 && ((int)local_1b0 <= local_28c + -1))))
        goto LAB_00939cac;
      }
      local_1b0 = (int *)((int)local_1b0 + 1);
    } while ((int)local_1b0 < (int)uVar5);
  }
  if ((int)uVar5 < local_1f8 + -2) {
    local_1c8 = (float)(uVar5 + 1);
    local_1b0 = (int *)&DAT_00000004;
    do {
      uVar17 = local_1cc;
      local_1a8 = (int *)0x0;
      local_1b4 = 0.0;
      if (iVar6 == 9) {
        if ((int)uVar5 < 7) {
LAB_0093a067:
          local_1a8 = (int *)0xd;
        }
LAB_0093a0dc:
        iVar6 = FUN_007e9020(local_1cc);
        if (iVar6 == 0) {
          local_1b8 = (float)FUN_007e9020(local_138);
        }
        else {
          local_1b8 = 0.0;
        }
        iVar6 = FUN_007e9020(uVar17);
        if (iVar6 == 0) {
          local_1bc = (float)FUN_007e9020(local_138);
        }
        else {
          local_1bc = 0.0;
        }
        uVar5 = (int)local_1b8 + (int)local_1ac * (int)local_138;
        iVar6 = (uVar5 & 1) * 9;
        uVar17 = (int)local_1bc + (int)local_1ac * (int)local_138;
        iVar14 = local_1f8 + -1 + ((uVar5 >> 1) * 6 - local_1c0);
        fStack_224 = (float)(((uVar17 >> 1) * 6 - local_1c0) + local_1f8 + -1);
        fStack_228 = (float)((uVar17 & 1) * 9);
        FUN_00a0f550(0xffffffff);
        fVar18 = 26.0;
        local_258 = (float)(int)local_1c8 * 26.0;
        fStack_22c = (float)(int)local_1c0 * 26.0;
        FUN_00a10d00(*(float *)(local_1a4 + 0x4f1c) + local_258,extraout_ECX_12);
        fStack_1f4 = (float)iVar6 * fVar18;
        fStack_1f0 = (float)(iVar14 + 1) * fVar18;
        fStack_1ec = (float)(iVar6 + 2) * fVar18;
        fStack_1e0 = (float)iVar14 * fVar18;
        local_1d4._0_1_ = 1;
        fStack_1e8 = fStack_1f0;
        local_1e4 = fStack_1f4;
        fStack_1dc = fStack_1ec;
        fStack_1d8 = fStack_1e0;
        (**(code **)(**(int **)(local_1a4 + 0x24) + 0x14))(&fStack_1f4,auStack_888,&DAT_00c37944);
        iVar6 = local_1a4;
        FUN_0093b760(0,local_1b0,local_1ac,local_1b8,auStack_888,0,1);
        FUN_00a0f550(0xffffffff);
        fVar18 = 26.0;
        FUN_00a10d00(*(float *)(iVar6 + 0x4f1c) + local_258,extraout_ECX_13);
        local_1d4 = (float)CONCAT31(local_1d4._1_3_,1);
        fStack_1f4 = (float)((int)fStack_228 + 2) * fVar18;
        fStack_1f0 = (float)((int)fStack_224 + 1) * fVar18;
        fStack_1ec = (float)(int)fStack_228 * fVar18;
        fStack_1e0 = (float)(int)fStack_224 * fVar18;
        fStack_1e8 = fStack_1f0;
        local_1e4 = fStack_1f4;
        fStack_1dc = fStack_1ec;
        fStack_1d8 = fStack_1e0;
        (**(code **)(**(int **)(iVar6 + 0x24) + 0x14))(&fStack_1f4,auStack_320,&DAT_00c37944);
        FUN_0093b760(0,local_1b0,local_1ac,local_1bc,auStack_320,1,1);
        uVar5 = local_1c0;
        iVar6 = local_1c4;
      }
      else {
        if (iVar6 == 0xb) {
          if (6 < (int)uVar5) goto LAB_0093a067;
          goto LAB_0093a0dc;
        }
        if (iVar6 == 10) {
          if ((int)uVar5 < 7) {
LAB_0093a089:
            local_1b4 = -NAN;
          }
          goto LAB_0093a0dc;
        }
        if (iVar6 == 0xc) {
          if (6 < (int)uVar5) goto LAB_0093a089;
          goto LAB_0093a0dc;
        }
        if ((iVar6 == 3) || (iVar6 == 5)) {
          local_1a8 = (int *)0x4;
          local_1b4 = -NAN;
          goto LAB_0093a0dc;
        }
        if (((iVar6 != 2) && (iVar6 != 7)) ||
           ((local_288 + -1 <= (int)uVar5 && ((int)uVar5 <= local_28c + -1)))) goto LAB_0093a0dc;
      }
      uVar5 = uVar5 + 1;
      local_1c8 = (float)((int)local_1c8 + 1);
      local_1b0 = (int *)((int)local_1b0 + -1);
      in_ECX = local_1a4;
      local_1c0 = uVar5;
    } while ((int)uVar5 < local_1f8 + -2);
  }
  if (iVar6 == 9) {
    pcVar15 = *(code **)(**(int **)(in_ECX + 0x24) + 0x14);
    uVar7 = FUN_00932120(auStack_428,0xb,5,2,2);
    pfVar8 = &local_2b0;
LAB_0093a644:
    (*pcVar15)(pfVar8,uVar7,&DAT_00c37944);
    piVar11 = extraout_EDX;
    iVar6 = local_1c4;
  }
  else {
    if (iVar6 == 10) {
      pcVar15 = *(code **)(**(int **)(in_ECX + 0x24) + 0x14);
      uVar7 = FUN_00932120(auStack_428,0xd,5,2,2);
      local_1e4 = local_2a8;
      fStack_1e8 = local_2ac;
      fStack_1dc = local_2a0;
      fStack_1e0 = local_294;
LAB_0093a621:
      pfVar8 = &fStack_1f4;
      local_1d4 = (float)CONCAT31(local_1d4._1_3_,1);
      fStack_1f4 = local_1e4;
      fStack_1f0 = fStack_1e8;
      fStack_1ec = fStack_1dc;
      fStack_1d8 = fStack_1e0;
      goto LAB_0093a644;
    }
    if (iVar6 == 0xb) {
      pcVar15 = *(code **)(**(int **)(in_ECX + 0x24) + 0x14);
      uVar7 = FUN_00932120(auStack_428,0xb,7,2,2);
      local_1e4 = local_2b0;
      fStack_1e0 = local_2a4;
      fStack_1e8 = local_29c;
      fStack_1dc = local_298;
      goto LAB_0093a621;
    }
    piVar11 = local_1b0;
    if (iVar6 == 0xc) {
      pcVar15 = *(code **)(**(int **)(in_ECX + 0x24) + 0x14);
      uVar7 = FUN_00932120(auStack_428,0xd,7,2,2);
      local_1e4 = local_2a8;
      fStack_1e0 = local_2a4;
      fStack_1e8 = local_29c;
      fStack_1dc = local_2a0;
      goto LAB_0093a621;
    }
  }
  piVar3 = DAT_00c71678;
  uVar13 = (ushort)((uint)piVar11 >> 0x10);
  if ((*DAT_00c71678 == 10) && (DAT_00c71678[1] == 1)) {
    FUN_00932090(&local_280,0,2,2,1);
    pfVar8 = (float *)FUN_00932090(&fStack_58,0,2,2,2);
    fStack_220 = *pfVar8;
    fStack_21c = pfVar8[5];
    fStack_218 = pfVar8[6];
    fStack_20c = pfVar8[3];
    uStack_200 = 1;
    fStack_214 = fStack_21c;
    fStack_210 = fStack_220;
    fStack_208 = fStack_218;
    fStack_204 = fStack_20c;
    FUN_00932090(&local_250,2,0,1,2);
    FUN_0081fae0(&DAT_00c35b80 +
                 *(int *)(*(int *)(*(int *)(piVar3[0x60c0] + 4) + 0x10) + 0x48) * 0x20);
    if ((iVar6 == 2) || (((iVar6 == 7 || (iVar6 == 3)) || (iVar6 == 5)))) {
      pcVar15 = *(code **)(**(int **)(local_1a4 + 0x24) + 0x14);
      uVar7 = FUN_00932120(auStack_428,(int)fStack_1f0 + -3,(int)fStack_1ec + -1,2,1);
      (*pcVar15)(&local_280,uVar7,&DAT_00c37944);
      pcVar15 = *(code **)(**(int **)(local_1a4 + 0x24) + 0x14);
      uVar7 = FUN_00932120(auStack_428,(int)fStack_1f0 + -3,(int)local_1e4 + -2,2,2);
      (*pcVar15)(&fStack_220,uVar7,&DAT_00c37944);
      pcVar15 = *(code **)(**(int **)(local_1a4 + 0x24) + 0x14);
      uVar7 = FUN_00932120(auStack_428,fStack_1e8,(int)fStack_1ec + -1,2,1);
      fStack_48 = fStack_278;
      fStack_58 = fStack_278;
      piStack_4c = piStack_27c;
      piStack_54 = piStack_27c;
      local_40 = local_270;
      local_50 = local_270;
      local_3c = piStack_264;
      piStack_44 = piStack_264;
      local_38._0_1_ = 1;
      (*pcVar15)(&fStack_58,uVar7,&DAT_00c37944);
      pcVar15 = *(code **)(**(int **)(local_1a4 + 0x24) + 0x14);
      uVar7 = FUN_00932120(auStack_428,fStack_1e8,(int)local_1e4 + -2,2,2);
      fStack_48 = fStack_218;
      fStack_58 = fStack_218;
      piStack_4c = (int *)fStack_21c;
      piStack_54 = (int *)fStack_21c;
      local_40 = fStack_210;
      local_50 = fStack_210;
      local_3c = (int *)fStack_204;
      piStack_44 = (int *)fStack_204;
      local_38._0_1_ = 1;
      (*pcVar15)(&fStack_58,uVar7,&DAT_00c37944);
      pcVar15 = *(code **)(**(int **)(local_1a4 + 0x24) + 0x14);
      uVar7 = FUN_00932120(auStack_428,(int)fStack_1f0 + -1,(int)fStack_1ec + -3,1,2);
      (*pcVar15)(&local_250,uVar7,&DAT_00c37944);
      pcVar15 = *(code **)(**(int **)(local_1a4 + 0x24) + 0x14);
      uVar7 = FUN_00932120(auStack_428,(int)fStack_1f0 + -1,local_1e4,1,2);
      fStack_48 = local_250;
      fStack_58 = local_250;
      piStack_4c = local_23c;
      piStack_54 = local_23c;
      local_40 = local_238;
      local_50 = local_238;
      local_3c = local_244;
      piStack_44 = local_244;
      local_38._0_1_ = 1;
      (*pcVar15)(&fStack_58,uVar7,&DAT_00c37944);
      pcVar15 = *(code **)(**(int **)(local_1a4 + 0x24) + 0x14);
      uVar7 = FUN_00932120(auStack_428,(int)fStack_1e8 + -1,(int)fStack_1ec + -3,1,2);
      fStack_48 = local_248;
      fStack_58 = local_248;
      piStack_4c = local_24c;
      piStack_54 = local_24c;
      local_40 = local_240;
      local_50 = local_240;
      local_3c = local_234;
      piStack_44 = local_234;
      local_38 = CONCAT31(local_38._1_3_,1);
      (*pcVar15)(&fStack_58,uVar7,&DAT_00c37944);
      pcVar15 = *(code **)(**(int **)(local_1a4 + 0x24) + 0x14);
      puVar9 = auStack_428;
      fVar19 = local_1e4;
      fVar18 = fStack_1e8;
LAB_0093ad9b:
      uVar7 = FUN_00932120(puVar9,(int)fVar18 + -1,fVar19,1,2);
      fStack_48 = local_248;
      piStack_44 = local_244;
      piStack_4c = local_23c;
      local_40 = local_240;
LAB_0093addf:
      local_38 = CONCAT31(local_38._1_3_,1);
      pfVar8 = &fStack_58;
      fStack_58 = fStack_48;
      piStack_54 = piStack_4c;
      local_50 = local_40;
      local_3c = piStack_44;
    }
    else {
      if (iVar6 == 0xb) {
        pcVar15 = *(code **)(**(int **)(local_1a4 + 0x24) + 0x14);
        uVar7 = FUN_00932120(auStack_428,(int)fStack_1f0 + -3,(int)local_1e4 + -1,2,1);
        fStack_48 = local_280;
        fStack_58 = local_280;
        piStack_4c = piStack_26c;
        piStack_54 = piStack_26c;
        local_40 = fStack_268;
        local_50 = fStack_268;
        local_3c = piStack_274;
        piStack_44 = piStack_274;
        local_38 = CONCAT31(local_38._1_3_,1);
        (*pcVar15)(&fStack_58,uVar7,&DAT_00c37944);
        pcVar15 = *(code **)(**(int **)(local_1a4 + 0x24) + 0x14);
        uVar7 = FUN_00932120(auStack_320,(int)fStack_1e0 + -1,local_1d4,1,2);
        fStack_48 = local_250;
        piStack_44 = local_244;
        piStack_4c = local_23c;
        local_40 = local_238;
        goto LAB_0093addf;
      }
      if (iVar6 == 0xc) {
        pcVar15 = *(code **)(**(int **)(local_1a4 + 0x24) + 0x14);
        uVar7 = FUN_00932120(auStack_428,fStack_1e8,(int)local_1e4 + -1,2,1);
        fStack_48 = fStack_278;
        fStack_58 = fStack_278;
        piStack_4c = piStack_26c;
        piStack_54 = piStack_26c;
        local_40 = local_270;
        local_50 = local_270;
        local_3c = piStack_274;
        piStack_44 = piStack_274;
        local_38 = CONCAT31(local_38._1_3_,1);
        (*pcVar15)(&fStack_58,uVar7,&DAT_00c37944);
        pcVar15 = *(code **)(**(int **)(local_1a4 + 0x24) + 0x14);
        puVar9 = auStack_320;
        fVar19 = local_1d4;
        fVar18 = fStack_1d8;
        goto LAB_0093ad9b;
      }
      if (iVar6 != 9) {
        uVar13 = extraout_var;
        if (iVar6 != 10) goto LAB_0093adfb;
        pcVar15 = *(code **)(**(int **)(local_1a4 + 0x24) + 0x14);
        uVar7 = FUN_00932120(auStack_428,(int)fStack_1e8 + -1,(int)fStack_1ec + -3,1,2);
        fStack_48 = local_248;
        fStack_58 = local_248;
        piStack_4c = local_24c;
        piStack_54 = local_24c;
        local_40 = local_240;
        local_50 = local_240;
        local_3c = local_234;
        piStack_44 = local_234;
        local_38 = CONCAT31(local_38._1_3_,1);
        (*pcVar15)(&fStack_58,uVar7,&DAT_00c37944);
        pcVar15 = *(code **)(**(int **)(local_1a4 + 0x24) + 0x14);
        uVar7 = FUN_00932120(auStack_320,fStack_1d8,(int)fStack_1dc + -1,2,1);
        fStack_48 = fStack_278;
        piStack_4c = piStack_27c;
        local_40 = local_270;
        piStack_44 = piStack_264;
        goto LAB_0093addf;
      }
      pcVar15 = *(code **)(**(int **)(local_1a4 + 0x24) + 0x14);
      uVar7 = FUN_00932120(auStack_428,(int)fStack_1f0 + -1,(int)fStack_1ec + -3,1,2);
      (*pcVar15)(&local_250,uVar7,&DAT_00c37944);
      pcVar15 = *(code **)(**(int **)(local_1a4 + 0x24) + 0x14);
      uVar7 = FUN_00932120(auStack_320,(int)fStack_1e0 + -3,(int)fStack_1dc + -1,2,1);
      pfVar8 = &local_280;
    }
    (*pcVar15)(pfVar8,uVar7,&DAT_00c37944);
    uVar13 = extraout_var_00;
  }
LAB_0093adfb:
  iVar14 = local_1a4;
  iVar6 = local_1c4;
  if (*(char *)(local_1a4 + 0x5045) == '\0') goto LAB_0093b1df;
  DAT_00c33910 = 0;
  local_1b8 = -NAN;
  local_1a8 = (int *)0xfffffffe;
  if ((local_1c4 == 2) || (local_1c4 == 7)) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  if ((local_1c4 == 3) || (local_1c4 == 5)) {
    local_1d0 = local_1d0 + -4;
    iVar12 = (uint)uVar13 << 0x10;
    local_1b8 = 2.8026e-45;
  }
  else {
    iVar12 = CONCAT22(uVar13,0x100);
    if (bVar2) {
      local_1f8 = local_1f8 + -2;
      local_1a8 = (int *)0x0;
    }
  }
  iVar1 = *(int *)(local_1a4 + 0x150);
  if (((iVar1 == 0x1f) || (iVar1 == 0x2d)) && (local_1ac == 1.4013e-45)) {
LAB_0093aecd:
    uVar7 = 0x3e3851ec;
    local_1cc = 0x3e3851ec;
    if (((iVar1 == 0x2e) || (iVar1 == 0x3b)) && (local_1ac == 2.8026e-45)) {
      uVar7 = 0x3ee66666;
      local_1cc = 0x3ee66666;
    }
    iVar1 = local_1a4 + 0x4f28;
    local_1ac = (float)(CONCAT31((int3)((uint)local_1ac >> 8),bVar2) ^ 1);
    iVar12 = CONCAT31((int3)((uint)iVar12 >> 8),(char)((uint)iVar12 >> 8));
    local_1bc = (float)((int)local_1a8 + 7);
    local_1b4 = (float)(int)local_1a8 * 26.0;
    local_28 = local_1b4 + *(float *)(local_1a4 + 0x4f1c);
    local_1c8 = (float)((int)local_1b8 + 0xd);
    local_1a8 = (int *)((float)(int)local_1b8 * 26.0);
    if (local_1c4 == 9) {
      local_30 = CONCAT44((float)(int)local_1c8 * 26.0 + *(float *)(local_1a4 + 0x4f18),
                          (undefined4)local_30);
      local_1a4 = iVar12;
      FUN_0093d510(iVar1,(int)&local_30 + 4,0,0,iVar12,local_1ac,uVar7);
      local_30 = CONCAT44((float)local_1a8 + *(float *)(iVar14 + 0x4f18),(undefined4)local_30);
      local_28 = (float)(int)local_1bc * 26.0 + *(float *)(iVar14 + 0x4f1c);
      FUN_0093d510(iVar14 + 0x4f28,(int)&local_30 + 4,0,0,local_1a4,local_1ac,local_1cc);
      fVar18 = *(float *)(iVar14 + 0x4f18);
      local_28 = local_1b4 + *(float *)(iVar14 + 0x4f1c);
      local_1b0 = (int *)((float)local_1d0 * 26.0);
LAB_0093b050:
      local_30 = CONCAT44((float)local_1b0 + fVar18,(undefined4)local_30);
      FUN_0093d510(iVar14 + 0x4f28,(int)&local_30 + 4,1,0,local_1a4,local_1ac,local_1cc);
      fVar18 = *(float *)(iVar14 + 0x4f18);
      local_1b4 = (float)(local_1f8 + -7);
      local_1b8 = (float)local_1f8 * 26.0;
      local_28 = local_1b8 + *(float *)(iVar14 + 0x4f1c);
      if (iVar6 != 0xb) goto LAB_0093b34e;
      local_30 = CONCAT44((float)(int)local_1c8 * 26.0 + fVar18,(undefined4)local_30);
      FUN_0093d510(iVar14 + 0x4f28,(int)&local_30 + 4,0,1,local_1a4,local_1ac,local_1cc);
      local_30 = CONCAT44((float)local_1a8 + *(float *)(iVar14 + 0x4f18),(undefined4)local_30);
      local_28 = (float)(int)local_1b4 * 26.0 + *(float *)(iVar14 + 0x4f1c);
      FUN_0093d510(iVar14 + 0x4f28,(int)&local_30 + 4,0,1,local_1a4,local_1ac,local_1cc);
      fVar18 = *(float *)(iVar14 + 0x4f18);
      local_28 = local_1b8 + *(float *)(iVar14 + 0x4f1c);
LAB_0093b198:
      local_30 = CONCAT44((float)local_1b0 + fVar18,(undefined4)local_30);
    }
    else {
      local_30 = CONCAT44((float)local_1a8 + *(float *)(local_1a4 + 0x4f18),(undefined4)local_30);
      local_1a4 = iVar12;
      FUN_0093d510(iVar1,(int)&local_30 + 4,0,0,iVar12,local_1ac,uVar7);
      fVar18 = *(float *)(iVar14 + 0x4f18);
      local_28 = local_1b4 + *(float *)(iVar14 + 0x4f1c);
      local_1b0 = (int *)((float)local_1d0 * 26.0);
      if (iVar6 != 10) goto LAB_0093b050;
      local_30 = CONCAT44((float)(local_1d0 + -0xd) * 26.0 + fVar18,(undefined4)local_30);
      FUN_0093d510(iVar14 + 0x4f28,(int)&local_30 + 4,1,0,local_1a4,local_1ac,local_1cc);
      local_30 = CONCAT44((float)local_1b0 + *(float *)(iVar14 + 0x4f18),(undefined4)local_30);
      local_28 = (float)(int)local_1bc * 26.0 + *(float *)(iVar14 + 0x4f1c);
      FUN_0093d510(iVar14 + 0x4f28,(int)&local_30 + 4,1,0,local_1a4,local_1ac,local_1cc);
      fVar18 = *(float *)(iVar14 + 0x4f18);
      local_1b4 = (float)(local_1f8 + -7);
      local_1b8 = (float)local_1f8 * 26.0;
      local_28 = local_1b8 + *(float *)(iVar14 + 0x4f1c);
LAB_0093b34e:
      local_30 = CONCAT44((float)local_1a8 + fVar18,(undefined4)local_30);
      FUN_0093d510(iVar14 + 0x4f28,(int)&local_30 + 4,0,1,local_1a4,local_1ac,local_1cc);
      fVar18 = *(float *)(iVar14 + 0x4f18);
      local_28 = local_1b8 + *(float *)(iVar14 + 0x4f1c);
      if (iVar6 != 0xc) goto LAB_0093b198;
      local_30 = CONCAT44((float)(local_1d0 + -0xd) * 26.0 + fVar18,(undefined4)local_30);
      FUN_0093d510(iVar14 + 0x4f28,(int)&local_30 + 4,1,1,local_1a4,local_1ac,local_1cc);
      local_30 = CONCAT44((float)local_1b0 + *(float *)(iVar14 + 0x4f18),(undefined4)local_30);
      local_28 = (float)(int)local_1b4 * 26.0 + *(float *)(iVar14 + 0x4f1c);
    }
    FUN_0093d510(iVar14 + 0x4f28,(int)&local_30 + 4,1,1,local_1a4,local_1ac,local_1cc);
  }
  else {
    if ((iVar1 == 0x20) || (iVar1 == 0x3a)) {
      if (local_1ac != 0.0) goto LAB_0093b1d8;
      goto LAB_0093aecd;
    }
    if ((iVar1 == 0x2e) || (iVar1 == 0x3b)) {
      if (local_1ac != 1.4013e-45) goto LAB_0093aecd;
    }
    else if ((iVar1 == 0x2a) || (iVar1 == 0x2f)) goto LAB_0093aecd;
  }
LAB_0093b1d8:
  DAT_00c33910 = 1;
LAB_0093b1df:
  FUN_00a19180(1);
  FUN_009324f0();
  ExceptionList = local_1c;
  return;
}

