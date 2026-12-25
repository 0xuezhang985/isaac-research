/* Static decompiler output; not original source. Address 0x00607620 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00607620(float *param_1)

{
  char cVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  undefined4 uVar5;
  float *pfVar6;
  float in_ECX;
  float *extraout_ECX;
  float *extraout_ECX_00;
  int extraout_EDX;
  int extraout_EDX_00;
  int *piVar7;
  uint uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  double dVar13;
  float local_1bc;
  float local_1b8;
  float local_1b4;
  float local_1b0;
  int *local_1ac;
  int *local_1a8;
  float local_1a4;
  char local_19d;
  float local_19c;
  float local_198;
  float local_194;
  float local_190;
  float local_18c;
  float *local_188;
  float local_184;
  float local_180;
  float *local_17c;
  float local_178;
  float local_174;
  float local_170;
  undefined4 local_16c;
  undefined1 *local_168;
  float local_164;
  float *local_160;
  float local_15c;
  float local_158;
  float local_154;
  undefined1 local_150 [8];
  float local_148;
  undefined1 local_124;
  undefined1 local_e4 [44];
  undefined1 local_b8 [44];
  undefined4 local_8c;
  float fStack_88;
  undefined4 uStack_84;
  float fStack_80;
  undefined4 local_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined8 local_6c;
  undefined4 local_64;
  undefined4 local_60;
  float afStack_5c [5];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 local_40;
  undefined4 local_38;
  undefined4 local_34;
  float afStack_30 [7];
  undefined8 local_14;
  undefined4 local_c;
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  local_188 = param_1;
  if (*(int *)((int)in_ECX + 0x2c) == 0x79) {
    return;
  }
  local_1b8 = in_ECX;
  if ((((*(int *)((int)in_ECX + 0x2c) == 0x1e) && (*(int *)((int)in_ECX + 0x3c8) != 0)) &&
      (cVar1 = FUN_006ac530(), cVar1 != '\0')) && (cVar1 = FUN_006d8e10(), cVar1 == '\0')) {
    return;
  }
  if (*(char *)((int)in_ECX + 0x171) == '\0') {
    return;
  }
  local_17c = (float *)(*(float *)((int)in_ECX + 0x350) + *(float *)((int)in_ECX + 0x340));
  local_1b0 = (DAT_00c78edc - 182.0) * 0.5;
  local_158 = DAT_00bf941c * DAT_00bf93e8;
  local_154 = (((*(float *)((int)in_ECX + 0x33c) + *(float *)((int)in_ECX + 0x34c)) - 60.0) * 0.65 +
              (DAT_00c78dc4 - 338.0) * 0.5) * local_158 + 0.5;
  dVar13 = floor((double)local_154);
  local_1ac = (int *)(float)dVar13;
  local_154 = (((float)local_17c - 140.0) * 0.65 + local_1b0) * local_158 + 0.5;
  dVar13 = floor((double)local_154);
  local_154 = (float)dVar13;
  fVar9 = param_1[1];
  pfVar6 = (float *)((int)in_ECX + 0x1a4);
  *pfVar6 = (float)local_1ac / local_158 + *param_1;
  *(float *)((int)in_ECX + 0x1a8) = local_154 / local_158 + fVar9;
  iVar4 = *(int *)((int)in_ECX + 0x2c);
  fVar9 = in_ECX;
  if ((iVar4 == 0x7a) || (iVar4 == 0xb8)) {
    local_154 = *(float *)((int)in_ECX + 0x3bc);
    if (local_154 == 0.0) goto LAB_0060ab8d;
    iVar4 = FUN_0040b220();
    fVar10 = DAT_00bf941c;
    *(undefined1 *)(iVar4 + 0x74) = 1;
    local_17c = (float *)(fVar10 * DAT_00bf93e8);
    local_160 = (float *)((((*(float *)((int)local_154 + 0x33c) + *(float *)((int)local_154 + 0x34c)
                            ) - 60.0) * 0.65 + (DAT_00c78dc4 - 338.0) * 0.5) * (float)local_17c +
                         0.5);
    dVar13 = floor((double)(float)local_160);
    local_174 = (float)dVar13 / (float)local_17c;
    local_160 = (float *)((((*(float *)((int)local_154 + 0x340) + *(float *)((int)local_154 + 0x350)
                            ) - 140.0) * 0.65 + (DAT_00c78edc - 182.0) * 0.5) * (float)local_17c +
                         0.5);
    dVar13 = floor((double)(float)local_160);
    local_164 = local_174 + *local_188;
    local_160 = (float *)((float)dVar13 / (float)local_17c + local_188[1]);
    FUN_0040a140(*(undefined4 *)((int)in_ECX + 0x450),&local_164,&DAT_00c7b640,&DAT_00c7b640);
    goto LAB_0060ab84;
  }
  if (iVar4 == 0xc9) {
    if ((*(int *)((int)in_ECX + 0x3bc) != 0) &&
       (*(int *)(*(int *)((int)in_ECX + 0x3bc) + 0x28) == 3)) {
      FUN_00435290(local_188,1);
    }
    goto LAB_0060ab8d;
  }
  if (iVar4 == 0xc4) {
    if ((*(int *)((int)in_ECX + 0x3bc) != 0) && (*(char *)((int)in_ECX + 0x464) != '\0')) {
      local_15c = DAT_00bf941c * DAT_00bf93e8;
      local_154 = ((DAT_00c78dc4 - 338.0) * 0.5 +
                  (*(float *)(*(int *)((int)in_ECX + 0x3bc) + 0x33c) - 60.0) * 0.65) * local_15c +
                  0.5;
      dVar13 = floor((double)local_154);
      local_1b0 = (float)dVar13 / local_15c;
      local_154 = ((DAT_00c78edc - 182.0) * 0.5 +
                  (*(float *)(*(int *)((int)in_ECX + 0x3bc) + 0x340) - 140.0) * 0.65) * local_15c +
                  0.5;
      dVar13 = floor((double)local_154);
      local_154 = (float)dVar13;
      local_164 = local_1b0 + *local_188;
      local_160 = (float *)(local_154 / local_15c + local_188[1]);
      FUN_0040a0d0(&local_164,&DAT_00c7b640,&DAT_00c7b640);
      goto LAB_0060ab8d;
    }
  }
  else if (iVar4 == 0x27) {
    if ((*(int *)((int)in_ECX + 0x30) == 1) && (*(int *)((int)in_ECX + 0x3bc) != 0)) {
      if (*(uint *)(*(int *)((int)in_ECX + 0x3bc) + 200) < 3) goto LAB_0060ab8d;
      iVar4 = FUN_0040b220();
      *(undefined1 *)(iVar4 + 0x74) = 1;
      FUN_0040a140(2,pfVar6,&DAT_00c7b640,&DAT_00c7b640);
LAB_0060ab84:
      iVar4 = FUN_0040b220();
      *(undefined1 *)(iVar4 + 0x74) = 0;
      goto LAB_0060ab8d;
    }
  }
  else {
    if (iVar4 == 0x8b) {
      uVar8 = *(uint *)((int)in_ECX + 0x450);
      if ((((int)uVar8 < 0) || (0x1bf < uVar8)) ||
         ((iVar4 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x24 + uVar8 * 4), iVar4 == 0 ||
          ((*(int *)(iVar4 + 4) != 0x11 || (*(uint *)(iVar4 + 0xc0) < 2)))))) goto LAB_0060ab8d;
      iVar4 = FUN_0040b220();
      *(undefined1 *)(iVar4 + 0x74) = 1;
      FUN_0040a140(1,(int)in_ECX + 0x1a4,&DAT_00c7b640,&DAT_00c7b640);
      goto LAB_0060ab84;
    }
    if (iVar4 == 0xa6) {
      local_190 = (float)__RTDynamicCast(*(undefined4 *)((int)in_ECX + 0x4b4),0,
                                         &IsaacRepentancePlus::Entity_Effect::ExtraData::
                                          RTTI_Type_Descriptor,
                                         &IsaacRepentancePlus::SpriteTrailData::RTTI_Type_Descriptor
                                         ,0);
      if (((*(char *)((int)in_ECX + 0x151) != '\0') && (local_190 != 0.0)) &&
         (1 < *(uint *)((int)local_190 + 0x14))) {
        DAT_00c78ef0 = (int)in_ECX + 0x48;
        DAT_00c78ef4 = 0;
        DAT_00c78ef8._0_2_ = 0;
        DAT_00c78f00 = DAT_00c78efc;
        local_1ac = *(int **)((int)local_190 + 4);
        local_170 = (float)(*(int *)((int)local_190 + 0x14) + -1 + *(int *)((int)local_190 + 0x10));
        local_194 = 0.0;
        local_158 = DAT_00c7b640;
        local_18c = DAT_00c7b644;
        fVar9 = local_190;
        piVar7 = local_1ac;
        while ((int)local_170 + 1U != *(int *)((int)fVar9 + 0x10)) {
          if ((int)local_194 < 1) {
LAB_00607ba4:
            if (piVar7 == (int *)0x0) {
              iVar4 = 0;
            }
            else {
              iVar4 = *piVar7;
            }
            iVar4 = *(int *)(*(int *)(iVar4 + 4) + (*(int *)(iVar4 + 8) - 1U & (uint)local_170) * 4)
            ;
            local_60 = *(undefined4 *)(iVar4 + 8);
            afStack_5c[0] = *(float *)(iVar4 + 0xc);
            afStack_5c[1] = *(float *)(iVar4 + 0x10);
            afStack_5c[3] = *(float *)(iVar4 + 0x18);
            afStack_5c[4] = *(float *)(iVar4 + 0x1c);
            uStack_48 = *(undefined4 *)(iVar4 + 0x20);
            uStack_44 = *(undefined4 *)(iVar4 + 0x24);
            local_40 = *(undefined8 *)(iVar4 + 0x28);
            local_38 = *(undefined4 *)(iVar4 + 0x30);
            if (piVar7 == (int *)0x0) {
              iVar2 = 0;
            }
            else {
              iVar2 = *piVar7;
            }
            afStack_5c[2] =
                 *(float *)(iVar4 + 0x14) *
                 *(float *)(*(int *)(*(int *)(iVar2 + 4) +
                                    (*(int *)(iVar2 + 8) - 1U & (uint)local_170) * 4) + 0x3c);
            if (piVar7 == (int *)0x0) {
              local_158 = *(float *)(_DAT_00000004 + (_DAT_00000008 - 1U & (uint)local_170) * 4);
              iVar4 = 0;
            }
            else {
              local_158 = *(float *)(*(int *)(*piVar7 + 4) +
                                    (*(int *)(*piVar7 + 8) - 1U & (uint)local_170) * 4);
              iVar4 = *piVar7;
            }
            local_1b0 = *(float *)(*(int *)(*(int *)(iVar4 + 4) +
                                           (*(int *)(iVar4 + 8) - 1U & (uint)local_170) * 4) + 0x34)
                        * *(float *)((int)local_158 + 0x3c);
            if (piVar7 == (int *)0x0) {
              iVar4 = 0;
            }
            else {
              iVar4 = *piVar7;
            }
            local_158 = DAT_00bf941c * DAT_00bf93e8;
            pfVar6 = *(float **)
                      (*(int *)(iVar4 + 4) + (*(int *)(iVar4 + 8) - 1U & (uint)local_170) * 4);
            local_154 = ((DAT_00c78dc4 - 338.0) * 0.5 + (*pfVar6 - 60.0) * 0.65) * local_158 + 0.5;
            dVar13 = floor((double)local_154);
            local_17c = (float *)((float)dVar13 / local_158);
            local_154 = ((pfVar6[1] - 140.0) * 0.65 + (DAT_00c78edc - 182.0) * 0.5) * local_158 +
                        0.5;
            dVar13 = floor((double)local_154);
            local_154 = (float)dVar13;
            local_164 = (float)local_17c + *local_188;
            local_160 = (float *)(local_154 / local_158 + local_188[1]);
            FUN_0041e720(&local_164,&local_60);
            if (local_1ac == (int *)0x0) {
              iVar4 = 0;
            }
            else {
              iVar4 = *local_1ac;
            }
            pfVar6 = *(float **)
                      (*(int *)(iVar4 + 4) + (*(int *)(iVar4 + 8) - 1U & (uint)local_170) * 4);
            local_194 = (float)((int)local_194 + 1);
            local_170 = (float)((int)local_170 - 1);
            local_158 = *pfVar6;
            local_18c = pfVar6[1];
            fVar9 = local_190;
            piVar7 = local_1ac;
          }
          else {
            if (piVar7 == (int *)0x0) {
              iVar4 = 0;
            }
            else {
              iVar4 = *piVar7;
            }
            pfVar6 = *(float **)
                      (*(int *)(iVar4 + 4) + (*(int *)(iVar4 + 8) - 1U & (uint)local_170) * 4);
            fVar12 = *pfVar6 - local_158;
            fVar10 = pfVar6[1] - local_18c;
            fVar10 = fVar10 * fVar10 + fVar12 * fVar12;
            FUN_00435a50();
            if (piVar7 == (int *)0x0) {
              iVar4 = 0;
            }
            else {
              iVar4 = *piVar7;
            }
            if (*(float *)(*(int *)(*(int *)(iVar4 + 4) +
                                   (*(int *)(iVar4 + 8) - 1U & (uint)local_170) * 4) + 0x34) * 0.4
                <= fVar10) goto LAB_00607ba4;
            local_170 = (float)((int)local_170 - 1);
          }
        }
        FUN_0041e960();
        fVar9 = local_1b8;
      }
      goto LAB_0060ab8d;
    }
    if (iVar4 == 0xaf) {
      iVar4 = *(int *)((int)in_ECX + 0x3c4);
      if (iVar4 == 0) {
        local_1a8 = (int *)(*(float *)((int)in_ECX + 0x34c) + *(float *)((int)in_ECX + 0x33c));
        local_1a4 = *(float *)((int)in_ECX + 0x350) + *(float *)((int)in_ECX + 0x340);
      }
      else {
        local_1a8 = (int *)(*(float *)(iVar4 + 0x33c) + *(float *)(iVar4 + 0x34c));
        local_1a4 = *(float *)(iVar4 + 0x340) + *(float *)(iVar4 + 0x350);
        cVar1 = FUN_006ac530();
        if (cVar1 != '\0') {
          local_1a4 = local_1a4 - 12.0;
        }
      }
      local_170 = 1.0;
      if (0 < *(int *)((int)in_ECX + 0x45c)) {
        local_170 = (float)*(int *)((int)in_ECX + 0x45c) / 10.0;
        if (local_170 <= 0.0) {
          local_170 = 0.0;
        }
        if (1.0 <= local_170) {
          local_170 = 1.0;
        }
        local_170 = (2.0 - (local_170 + local_170)) * local_170 + local_170;
      }
      local_15c = DAT_00bf941c * DAT_00bf93e8;
      local_174 = ((float)local_1a8 - 60.0) * 0.65;
      local_17c = (float *)((local_1a4 - 140.0) * 0.65);
      local_154 = ((DAT_00c78dc4 - 338.0) * 0.5 + local_174) * local_15c + 0.5;
      dVar13 = floor((double)local_154);
      local_1b0 = (float)dVar13 / local_15c;
      local_154 = ((DAT_00c78edc - 182.0) * 0.5 + (float)local_17c) * local_15c + 0.5;
      dVar13 = floor((double)local_154);
      local_154 = (float)dVar13;
      fVar10 = *local_188;
      *(float *)((int)in_ECX + 0x1a8) = local_154 / local_15c + local_188[1];
      *pfVar6 = local_1b0 + fVar10;
      fVar10 = local_170 * DAT_00c37940;
      *(float *)((int)in_ECX + 0xe4) = local_170 * DAT_00c3793c;
      *(float *)((int)in_ECX + 0xe8) = fVar10;
      FUN_0040a0d0(pfVar6,&DAT_00c7b640,&DAT_00c7b640);
      if (*(int *)((int)in_ECX + 0x3bc) != 0) {
        FUN_004071c0();
        local_18c = *(float *)((int)in_ECX + 0x3a4) / 15.0;
        if (1.0 <= local_18c) {
          local_18c = 1.0;
        }
        local_1b8 = *(float *)(extraout_EDX + 0x340) - 15.0;
        local_194 = *(float *)(extraout_EDX + 0x33c) + 0.0;
        local_1a4 = local_1a4 - local_1b8;
        local_1a8 = (int *)((float)local_1a8 - local_194);
        pfVar6 = (float *)(local_1a4 * local_1a4 + (float)local_1a8 * (float)local_1a8);
        FUN_00435a50();
        if (80.0 <= (float)pfVar6) {
          fVar10 = 40.0 / (float)pfVar6;
          local_154 = (float)pfVar6 - 40.0;
          local_158 = 40.0;
          local_1ac = (int *)((float)local_1a8 * fVar10 + local_194);
          local_1b0 = local_1a4 * fVar10;
          local_1a4 = local_1a4 * (1.0 - fVar10) + local_1b8;
          local_1b0 = local_1b0 + local_1b8;
          local_1a8 = (int *)((float)local_1a8 * (1.0 - fVar10) + local_194);
        }
        else {
          local_1ac = (int *)((float)local_1a8 * 0.5 + local_194);
          local_1b0 = local_1a4 * 0.5 + local_1b8;
          local_158 = (float)pfVar6 * 0.5;
          local_1a8 = local_1ac;
          local_1a4 = local_1b0;
          local_154 = local_158;
        }
        fVar10 = local_194 - 60.0;
        local_194 = (DAT_00c78edc - 182.0) * 0.5;
        local_190 = (DAT_00c78dc4 - 338.0) * 0.5;
        local_15c = DAT_00bf941c * DAT_00bf93e8;
        local_198 = (fVar10 * 0.65 + local_190) * local_15c + 0.5;
        local_160 = pfVar6;
        dVar13 = floor((double)local_198);
        local_180 = (float)dVar13 / local_15c;
        local_198 = ((local_1b8 - 140.0) * 0.65 + local_194) * local_15c + 0.5;
        dVar13 = floor((double)local_198);
        local_198 = (float)dVar13;
        local_1b8 = local_188[1] + local_198 / local_15c;
        local_1bc = *local_188 + local_180;
        local_180 = (((float)local_1ac - 60.0) * 0.65 + local_190) * local_15c + 0.5;
        dVar13 = floor((double)local_180);
        local_198 = (float)dVar13 / local_15c;
        local_180 = ((local_1b0 - 140.0) * 0.65 + local_194) * local_15c + 0.5;
        dVar13 = floor((double)local_180);
        pfVar6 = local_188;
        local_1b0 = local_188[1] + (float)dVar13 / local_15c;
        local_1b4 = *local_188 + local_198;
        local_180 = (((float)local_1a8 - 60.0) * 0.65 + local_190) * local_15c + 0.5;
        dVar13 = floor((double)local_180);
        local_198 = (float)dVar13 / local_15c;
        local_180 = ((local_1a4 - 140.0) * 0.65 + local_194) * local_15c + 0.5;
        dVar13 = floor((double)local_180);
        local_180 = (float)dVar13;
        local_19c = *pfVar6 + local_198;
        local_174 = (local_190 + local_174) * local_15c + 0.5;
        local_198 = pfVar6[1] + local_180 / local_15c;
        dVar13 = floor((double)local_174);
        local_180 = (float)dVar13 / local_15c;
        local_174 = (local_194 + (float)local_17c) * local_15c + 0.5;
        dVar13 = floor((double)local_174);
        iVar4 = 0;
        local_178 = *pfVar6 + local_180;
        local_174 = pfVar6[1] + (float)dVar13 / local_15c;
        local_18c = local_18c * 0.7;
        do {
          if (iVar4 == 0) {
            local_190 = 4.0;
          }
          else {
            local_190 = 7.0;
          }
          local_190 = local_190 * *(float *)((int)in_ECX + 0x3a4);
          DAT_00c78ef0 = (int)in_ECX + 0x48;
          DAT_00c78f00 = DAT_00c78efc;
          DAT_00c78ef8._0_2_ = 0;
          afStack_5c[2] = 0.0;
          DAT_00c78ef4 = iVar4;
          FUN_0041e720(&local_1bc,&local_60);
          afStack_5c[2] = local_18c;
          FUN_0041e720(&local_1b4,&local_60);
          if (local_154 != local_158) {
            FUN_0041e720(&local_19c,&local_60);
          }
          afStack_5c[2] = 0.0;
          FUN_0041e720(&local_178,&local_60);
          FUN_0041e960();
          iVar4 = iVar4 + 1;
        } while (iVar4 < 2);
      }
      goto LAB_0060ab8d;
    }
    if (iVar4 == 0xc1) {
      if (*(int *)((int)in_ECX + 0x30) == 0) {
        fVar12 = 0.0;
        fVar10 = ((*(float *)((int)in_ECX + 0x3a4) + 6.0) - 10.0) / 50.0;
        if (fVar10 <= 0.0) {
          fVar10 = 0.0;
        }
        if (1.0 <= fVar10) {
          fVar10 = 1.0;
        }
        uVar5 = FUN_00407170();
        FUN_006832e0(&local_60,&DAT_00c5c8f8,uVar5,fVar10 + fVar12);
        FUN_0040b220(0);
        FUN_004071f0();
        iVar4 = *(int *)((int)in_ECX + 0x3c4);
        if (iVar4 == 0) {
          local_164 = *(float *)((int)in_ECX + 0x33c) + *(float *)((int)in_ECX + 0x34c);
          local_160 = (float *)(*(float *)((int)in_ECX + 0x340) + *(float *)((int)in_ECX + 0x350));
        }
        else {
          local_164 = *(float *)(iVar4 + 0x33c) + *(float *)((int)in_ECX + 0x34c);
          local_160 = (float *)(*(float *)(iVar4 + 0x340) + *(float *)((int)in_ECX + 0x350));
        }
        pfVar3 = (float *)FUN_0067f310();
        fVar10 = *local_188;
        fVar12 = *pfVar3;
        *(float *)((int)in_ECX + 0x1a8) = pfVar3[1] + local_188[1];
        *pfVar6 = fVar10 + fVar12;
        FUN_0040a0d0(pfVar6,&DAT_00c7b640,&DAT_00c7b640);
      }
      else {
        local_164 = *(float *)((int)in_ECX + 0x334);
        local_17c = *(float **)((int)in_ECX + 0x338);
        local_160 = local_17c;
        local_154 = local_164;
        FUN_00407170();
        fVar10 = 0.0;
        if (*(int *)((int)in_ECX + 0x3bc) != 0) {
          FUN_004071f0();
          iVar4 = *(int *)(extraout_EDX_00 + 0x3c4);
          if (iVar4 == 0) {
            local_178 = *(float *)(extraout_EDX_00 + 0x33c);
            local_174 = *(float *)(extraout_EDX_00 + 0x340);
          }
          else {
            local_184 = *(float *)(iVar4 + 0x33c);
            local_180 = *(float *)(iVar4 + 0x340);
          }
          pfVar6 = &local_178;
          if (iVar4 != 0) {
            pfVar6 = &local_184;
          }
          fVar12 = (*(float *)(extraout_EDX_00 + 0x3a4) - fVar10) / 6.0;
          if (fVar12 <= fVar10) {
            fVar12 = fVar10;
          }
          if (1.0 <= fVar12) {
            fVar12 = 1.0;
          }
          fVar12 = fVar12 + fVar10;
          local_164 = (*pfVar6 - *(float *)((int)in_ECX + 0x33c)) * fVar12 +
                      *(float *)((int)in_ECX + 0x33c);
          local_17c = (float *)((pfVar6[1] - *(float *)((int)in_ECX + 0x340)) * fVar12 +
                               *(float *)((int)in_ECX + 0x340));
          *(float *)((int)in_ECX + 0x350) =
               (*(float *)(extraout_EDX_00 + 0x350) - fVar10) * fVar12 + fVar10;
          local_160 = local_17c;
          local_154 = local_164;
        }
        cVar1 = FUN_00a10630();
        if (cVar1 != '\0') {
          pfVar6 = (float *)FUN_0067f310();
          local_170 = *local_188;
          local_1b0 = local_170 + *pfVar6;
          local_15c = local_188[1];
          local_1ac = (int *)(local_15c + pfVar6[1]);
          local_164 = local_154 + *(float *)((int)in_ECX + 0x34c);
          local_160 = (float *)((float)local_17c + *(float *)((int)in_ECX + 0x350));
          pfVar6 = (float *)FUN_0067f310(1);
          local_180 = local_15c + pfVar6[1];
          local_184 = local_170 + *pfVar6;
          local_15c = local_180 - (float)local_1ac;
          local_170 = local_184 - local_1b0;
          fVar10 = local_15c * local_15c + local_170 * local_170;
          FUN_00435a50();
          DAT_00c78ef0 = (int)in_ECX + 0x48;
          local_170 = local_170 / fVar10;
          DAT_00c78ef4 = 1;
          DAT_00c78ef8._0_2_ = 0;
          DAT_00c78f00 = DAT_00c78efc;
          local_15c = local_15c / fVar10;
          local_158 = 0.0;
          local_154 = fVar10;
          if (0.0 < fVar10) {
            do {
              fVar12 = 0.0;
              local_160 = (float *)(local_154 - local_158);
              fVar10 = (((*(float *)((int)in_ECX + 0x3a4) + 6.0) - (float)local_160 * 0.5) - 10.0) /
                       50.0;
              if (fVar10 <= 0.0) {
                fVar10 = fVar12;
              }
              if (1.0 <= fVar10) {
                fVar10 = 1.0;
              }
              uVar5 = FUN_00407170();
              FUN_006832e0(local_b8,&DAT_00c5c8f8,uVar5,fVar10 + fVar12);
              local_38 = local_c;
              local_60 = local_34;
              afStack_5c[0] = afStack_30[0];
              afStack_5c[1] = afStack_30[1];
              afStack_5c[2] = afStack_30[2];
              afStack_5c[3] = afStack_30[3];
              afStack_5c[4] = afStack_30[4];
              uStack_48 = afStack_30[5];
              uStack_44 = afStack_30[6];
              local_40 = local_14;
              FUN_006831c0();
              local_64 = local_38;
              local_8c = local_60;
              fStack_88 = afStack_5c[0];
              uStack_84 = afStack_5c[1];
              local_7c = afStack_5c[3];
              uStack_78 = afStack_5c[4];
              uStack_74 = uStack_48;
              uStack_70 = uStack_44;
              local_6c = local_40;
              fStack_80 = 1.0;
              if (local_158 / 40.0 <= 1.0) {
                fStack_80 = local_158 / 40.0;
              }
              local_178 = local_170 * local_158 + local_1b0;
              local_174 = local_15c * local_158 + (float)local_1ac;
              FUN_0041e720(&local_178,&local_8c);
              local_158 = local_158 + 10.0;
            } while (local_158 < local_154);
          }
          fVar12 = 0.0;
          fVar10 = ((*(float *)((int)in_ECX + 0x3a4) + 6.0) - 10.0) / 50.0;
          if (fVar10 <= 0.0) {
            fVar10 = 0.0;
          }
          if (1.0 <= fVar10) {
            fVar10 = 1.0;
          }
          uVar5 = FUN_00407170();
          FUN_006832e0(local_e4,&DAT_00c5c8f8,uVar5,fVar10 + fVar12);
          FUN_004071c0(&local_34);
          FUN_004072e0();
          fStack_80 = 1.0;
          if (local_154 / 40.0 <= 1.0) {
            fStack_80 = local_154 / 40.0;
          }
          FUN_0041e720(&local_184,&local_8c);
          FUN_0041e960();
        }
      }
      goto LAB_0060ab8d;
    }
    if (iVar4 == 0xbd) {
      if ((*(int *)((int)in_ECX + 0x30) == 1) && (0 < *(int *)((int)in_ECX + 0x450))) {
        local_170 = *(float *)((int)in_ECX + 0x360);
        local_15c = *(float *)((int)in_ECX + 0x364);
        fVar10 = local_170 * local_170 + local_15c * local_15c;
        FUN_00435a50();
        if ((7.0 < fVar10) && (0.0 < fVar10)) {
          local_170 = *(float *)((int)in_ECX + 0x360) * (7.0 / fVar10);
          local_15c = *(float *)((int)in_ECX + 0x364) * (7.0 / fVar10);
        }
        iVar4 = 5;
        if (0.0 <= local_15c) {
          pfVar6 = afStack_5c;
          do {
            pfVar6[1] = 0.0;
            *pfVar6 = 0.0;
            iVar4 = iVar4 + -1;
            pfVar6 = pfVar6 + 2;
          } while (iVar4 != 0);
          pfVar6 = afStack_5c;
          local_160 = (float *)(*(float *)((int)in_ECX + 0x3a4) * 0.6);
          uVar8 = 4;
          local_170 = -local_170;
          local_15c = -local_15c;
          do {
            fVar9 = (float)(int)uVar8;
            FUN_00435a50();
            local_174 = fVar9 * 1.5;
            fVar10 = local_174 + (float)local_160;
            FUN_0041d520();
            fVar9 = local_1b8;
            uVar8 = uVar8 - 1;
            *pfVar6 = (local_170 * local_174 + 0.0) * 0.65;
            pfVar6[1] = (fVar10 + fVar10 + local_15c * local_174) * 0.65;
            pfVar6 = pfVar6 + 2;
          } while (uVar8 < 0x80000000);
          local_158 = 0.0;
          do {
            iVar4 = 0;
            if (*(int *)((int)fVar9 + 0x7c) != 0) {
              FUN_00408e00();
              iVar4 = *(int *)((int)fVar9 + 0x7c);
            }
            local_164 = afStack_5c[(int)local_158 * 2] + *(float *)((int)fVar9 + 0x1a4);
            local_160 = (float *)(afStack_5c[(int)local_158 * 2 + 1] +
                                 *(float *)((int)fVar9 + 0x1a8));
            if (((iVar4 != 0) && (1 < *(int *)(*(int *)((int)fVar9 + 0x78) + 0x80))) &&
               (-1 < *(int *)(iVar4 + 0x3c))) {
              FUN_00409120(&local_164,
                           *(undefined4 *)(*(int *)((int)fVar9 + 0x80) + *(int *)(iVar4 + 0x3c) * 4)
                           ,&DAT_00c7b640,&DAT_00c7b640,*(undefined4 *)((int)fVar9 + 0x78));
            }
            local_158 = (float)((int)local_158 + 1);
          } while ((int)local_158 < 5);
          local_158 = 0.0;
          do {
            iVar4 = 0;
            if (*(int *)((int)fVar9 + 0x7c) != 0) {
              FUN_00408e00();
              iVar4 = *(int *)((int)fVar9 + 0x7c);
            }
            local_164 = afStack_5c[(int)local_158 * 2] + *(float *)((int)fVar9 + 0x1a4);
            local_160 = (float *)(afStack_5c[(int)local_158 * 2 + 1] +
                                 *(float *)((int)fVar9 + 0x1a8));
            if (((iVar4 != 0) && (0 < *(int *)(*(int *)((int)fVar9 + 0x78) + 0x80))) &&
               (-1 < *(int *)(iVar4 + 0x38))) {
              FUN_00409120(&local_164,
                           *(undefined4 *)(*(int *)((int)fVar9 + 0x80) + *(int *)(iVar4 + 0x38) * 4)
                           ,&DAT_00c7b640,&DAT_00c7b640,*(undefined4 *)((int)fVar9 + 0x78));
            }
            local_158 = (float)((int)local_158 + 1);
          } while ((int)local_158 < 5);
        }
        else {
          pfVar6 = afStack_30;
          do {
            pfVar6[1] = 0.0;
            *pfVar6 = 0.0;
            iVar4 = iVar4 + -1;
            pfVar6 = pfVar6 + 2;
          } while (iVar4 != 0);
          iVar4 = 0;
          local_160 = (float *)(*(float *)((int)in_ECX + 0x3a4) * 0.6);
          local_170 = -local_170;
          local_15c = -local_15c;
          do {
            fVar10 = (float)iVar4;
            FUN_00435a50();
            local_174 = fVar10 * 1.5;
            fVar10 = local_174 + (float)local_160;
            FUN_0041d520();
            afStack_30[iVar4 * 2] = (local_170 * local_174 + 0.0) * 0.65;
            afStack_30[iVar4 * 2 + 1] = (fVar10 + fVar10 + local_15c * local_174) * 0.65;
            iVar4 = iVar4 + 1;
          } while (iVar4 < 5);
          local_158 = 0.0;
          do {
            iVar4 = 0;
            if (*(int *)((int)in_ECX + 0x7c) != 0) {
              FUN_00408e00();
              iVar4 = *(int *)((int)in_ECX + 0x7c);
            }
            local_164 = afStack_30[(int)local_158 * 2] + *(float *)((int)in_ECX + 0x1a4);
            local_160 = (float *)(afStack_30[(int)local_158 * 2 + 1] +
                                 *(float *)((int)in_ECX + 0x1a8));
            if (((iVar4 != 0) && (1 < *(int *)(*(int *)((int)in_ECX + 0x78) + 0x80))) &&
               (-1 < *(int *)(iVar4 + 0x3c))) {
              FUN_00409120(&local_164,
                           *(undefined4 *)
                            (*(int *)((int)in_ECX + 0x80) + *(int *)(iVar4 + 0x3c) * 4),
                           &DAT_00c7b640,&DAT_00c7b640,*(undefined4 *)((int)in_ECX + 0x78));
            }
            local_158 = (float)((int)local_158 + 1);
          } while ((int)local_158 < 5);
          local_158 = 0.0;
          do {
            iVar4 = 0;
            if (*(int *)((int)in_ECX + 0x7c) != 0) {
              FUN_00408e00();
              iVar4 = *(int *)((int)in_ECX + 0x7c);
            }
            local_164 = *(float *)((int)in_ECX + 0x1a4) + afStack_30[(int)local_158 * 2];
            local_160 = (float *)(afStack_30[(int)local_158 * 2 + 1] +
                                 *(float *)((int)in_ECX + 0x1a8));
            if (((iVar4 != 0) && (0 < *(int *)(*(int *)((int)in_ECX + 0x78) + 0x80))) &&
               (-1 < *(int *)(iVar4 + 0x38))) {
              FUN_00409120(&local_164,
                           *(undefined4 *)
                            (*(int *)((int)in_ECX + 0x80) + *(int *)(iVar4 + 0x38) * 4),
                           &DAT_00c7b640,&DAT_00c7b640,*(undefined4 *)((int)in_ECX + 0x78));
            }
            local_158 = (float)((int)local_158 + 1);
          } while ((int)local_158 < 5);
        }
        goto LAB_0060ab8d;
      }
    }
    else {
      if (iVar4 == 0xbf) {
        local_190 = (float)__RTDynamicCast(*(undefined4 *)((int)in_ECX + 0x4b4),0,
                                           &IsaacRepentancePlus::Entity_Effect::ExtraData::
                                            RTTI_Type_Descriptor,
                                           &IsaacRepentancePlus::PickupGhostData::
                                            RTTI_Type_Descriptor,0);
        if ((local_190 == 0.0) || (*(int *)((int)local_190 + 0x454) < 1)) goto LAB_0060ab8d;
        iVar4 = *(int *)((int)in_ECX + 0x3bc);
        local_170 = DAT_00c3793c;
        local_15c = DAT_00c37940;
        local_158 = DAT_00c7b640;
        local_18c = DAT_00c7b644;
        if ((iVar4 == 0) || ((*(char *)(iVar4 + 0x151) == '\0' || (*(int *)(iVar4 + 0x7c) == 0)))) {
          local_164 = *(float *)((int)in_ECX + 0x33c) + *(float *)((int)in_ECX + 0x34c);
          local_160 = (float *)(*(float *)((int)in_ECX + 0x340) + *(float *)((int)in_ECX + 0x350));
          pfVar3 = (float *)FUN_0067f310();
          fVar10 = pfVar3[1];
          fVar12 = local_188[1];
          *pfVar6 = *pfVar3 + *local_188;
          *(float *)((int)in_ECX + 0x1a8) = fVar10 + fVar12;
        }
        else {
          local_154 = (float)FUN_0040a220();
          if ((local_154 == 0.0) || (*(char *)((int)local_154 + 0x2c) == '\0')) {
            iVar4 = *(int *)((int)in_ECX + 0x3bc);
            local_19d = '\0';
            local_170 = *(float *)(iVar4 + 0xe4);
            local_15c = *(float *)(iVar4 + 0xe8);
            if (local_154 != 0.0) goto LAB_00609482;
          }
          else {
            iVar4 = *(int *)((int)in_ECX + 0x3bc);
            local_19d = '\x01';
            local_170 = *(float *)(iVar4 + 0xe4);
            local_15c = *(float *)(iVar4 + 0xe8);
LAB_00609482:
            if ((*(int *)(iVar4 + 0x28) == 5) && (*(int *)(iVar4 + 0x2c) == 0x45)) {
              iVar4 = FUN_0040b220();
              local_158 = local_158 + *(float *)(iVar4 + 0x40) + *(float *)((int)local_154 + 0x10);
              local_18c = local_18c + *(float *)(iVar4 + 0x44) + *(float *)((int)local_154 + 0x14);
            }
            iVar2 = FUN_0040b220();
            iVar4 = *(int *)((int)in_ECX + 0x3bc);
            local_170 = local_170 * *(float *)(iVar2 + 0x34) * *(float *)((int)local_154 + 0x18);
            local_15c = local_15c * *(float *)(iVar2 + 0x38) * *(float *)((int)local_154 + 0x1c);
          }
          local_164 = *(float *)(iVar4 + 0x33c) + *(float *)(iVar4 + 0x34c);
          local_160 = (float *)(*(float *)(iVar4 + 0x340) + *(float *)(iVar4 + 0x350));
          pfVar3 = (float *)FUN_0067f310();
          fVar10 = pfVar3[1];
          fVar12 = local_188[1];
          *pfVar6 = *pfVar3 + *local_188;
          *(float *)((int)in_ECX + 0x1a8) = fVar10 + fVar12;
          if (local_19d == '\0') goto LAB_0060ab8d;
        }
        local_154 = 0.0;
        iVar4 = *(int *)((int)local_190 + 0x454);
        if (0 < iVar4) {
          local_17c = (float *)(&DAT_00c5c928 + (((iVar4 + -1) * iVar4) / 2) * 8);
          local_160 = (float *)(local_170 * 0.5);
          local_174 = local_15c * 0.5;
          pfVar3 = (float *)((int)local_190 + 0xa4);
          do {
            pfVar3[-3] = local_158;
            pfVar3[-2] = local_18c;
            pfVar3[-1] = (float)local_160;
            *pfVar3 = local_174;
            local_184 = local_170 * *local_17c * 0.65 + *pfVar6;
            local_180 = local_15c * local_17c[1] * 0.65 + *(float *)((int)in_ECX + 0x1a8);
            FUN_0040a0d0(&local_184,&DAT_00c7b640,&DAT_00c7b640);
            pfVar3 = pfVar3 + 0x45;
            local_154 = (float)((int)local_154 + 1);
            local_17c = local_17c + 2;
            fVar9 = local_1b8;
          } while ((int)local_154 < *(int *)((int)local_190 + 0x454));
        }
        goto LAB_0060ab8d;
      }
      if (iVar4 == 0x32) {
        fVar10 = 1.0;
        local_154 = 1.0;
        if (*(int *)((int)in_ECX + 0x3bc) != 0) {
          uVar5 = FUN_006b7250(0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                               &IsaacRepentancePlus::Entity_Player::RTTI_Type_Descriptor,0);
          iVar4 = __RTDynamicCast(uVar5);
          if ((iVar4 != 0) && (cVar1 = FUN_007cf8c0(), cVar1 == '\0')) {
            FUN_00925df0();
            local_154 = fVar10;
          }
        }
        FUN_004071c0();
        iVar4 = DAT_00c71678;
        *(float *)((int)in_ECX + 0xfc) = local_154 * *(float *)((int)in_ECX + 0xfc);
        if (*(int *)(*(int *)(iVar4 + 0x18300) + 0x12bc) == 5) {
          *(bool *)((int)in_ECX + 0x149) = *(char *)((int)in_ECX + 0x149) == '\0';
          FUN_0040a0d0((int)in_ECX + 0x1a4,&DAT_00c7b640,&DAT_00c7b640);
          *(bool *)((int)in_ECX + 0x149) = *(char *)((int)in_ECX + 0x149) == '\0';
          FUN_004073d0();
        }
        else {
          FUN_0040a0d0((int)in_ECX + 0x1a4,&DAT_00c7b640,&DAT_00c7b640);
          FUN_004073d0();
        }
        goto LAB_0060ab8d;
      }
    }
  }
  FUN_0040a0d0(pfVar6,&DAT_00c7b640,&DAT_00c7b640);
  iVar4 = *(int *)((int)in_ECX + 0x2c);
  if (((iVar4 == 0x1e) || (iVar4 == 0x99)) && (*(int *)((int)in_ECX + 0x9c) != 0)) {
    iVar4 = FUN_0040a220();
    if (iVar4 != 0) {
      FUN_0040bbf0();
      FUN_0040c1e0();
      local_148 = *(float *)((int)in_ECX + 0x478) * 0.65;
      local_168 = local_150;
      local_164 = 1.4013e-45;
      local_16c = 1;
      local_160 = (float *)CONCAT31(local_160._1_3_,1);
      local_124 = 1;
      FUN_00409120(pfVar6,0,&DAT_00c7b640,&DAT_00c7b640,(int)in_ECX + 0x48);
    }
  }
  else if (iVar4 == 0xa0) {
    if (((*(int *)((int)in_ECX + 0x3c4) != 0) && (*(int *)((int)in_ECX + 0x3bc) != 0)) &&
       (cVar1 = FUN_00a10630(), cVar1 != '\0')) {
      local_180 = *(float *)(*(int *)((int)in_ECX + 0x3bc) + 0x340) +
                  *(float *)((int)in_ECX + 0x46c);
      local_184 = *(float *)(*(int *)((int)in_ECX + 0x3bc) + 0x33c) +
                  *(float *)((int)in_ECX + 0x468);
      local_160 = (float *)(*(float *)(*(int *)((int)in_ECX + 0x3c4) + 0x33c) +
                           *(float *)((int)in_ECX + 0x34c));
      local_154 = *(float *)((int)in_ECX + 0x34c) + *extraout_ECX;
      local_174 = *(float *)(*(int *)((int)in_ECX + 0x3c4) + 0x340) +
                  *(float *)((int)in_ECX + 0x350);
      local_17c = (float *)(*(float *)((int)in_ECX + 0x350) + extraout_ECX[1]);
      fVar10 = local_184 - (float)local_160;
      fVar12 = local_180 - local_174;
      if (900.0 <= fVar12 * fVar12 + fVar10 * fVar10) {
        local_19c = fVar10;
        local_198 = fVar12;
        pfVar6 = (float *)FUN_00a10100(&local_1b4,0x41f00000);
        local_164 = (float)local_160 + *pfVar6;
        local_160 = (float *)(local_174 + pfVar6[1]);
        pfVar6 = (float *)FUN_0067f310();
        local_170 = *local_188;
        local_15c = local_188[1];
        local_1b8 = local_170 + *pfVar6;
        local_18c = local_15c + pfVar6[1];
        local_164 = local_184 - local_154;
        local_160 = (float *)(local_180 - (float)local_17c);
        pfVar6 = (float *)FUN_00a10100(&local_178,0x41f00000);
        local_164 = local_154 + *pfVar6;
        local_160 = (float *)((float)local_17c + pfVar6[1]);
        pfVar6 = (float *)FUN_0067f310();
        local_194 = local_170 + *pfVar6;
        local_158 = local_15c + pfVar6[1];
        pfVar6 = (float *)FUN_0067f310(1);
        local_170 = local_170 + *pfVar6;
        local_15c = local_15c + pfVar6[1];
        local_154 = 1.0;
        iVar4 = FUN_00738470();
        if (iVar4 == 0x1e) {
          local_154 = 0.35;
        }
        FUN_0041e480((int)in_ECX + 0x48,0,0,0);
        local_160 = (float *)0x0;
        local_1b8 = local_1b8 - local_170;
        local_190 = 0.0;
        local_194 = local_194 - local_170;
        local_164 = 0.0;
        local_18c = local_18c - local_15c;
        local_17c = (float *)0x0;
        local_158 = local_158 - local_15c;
        do {
          fVar11 = (float)((double)(int)local_17c +
                          (double)(&DAT_00bacb00)[-((int)local_17c >> 0x1f)]) / 10.0;
          fVar10 = local_194 * fVar11 + local_170;
          fVar12 = local_158 * fVar11 + local_15c;
          fVar10 = ((local_1b8 * fVar11 + local_170) - fVar10) * fVar11 + fVar10;
          pfVar6 = (float *)(((local_18c * fVar11 + local_15c) - fVar12) * fVar11 + fVar12);
          if (local_17c != (float *)0x0) {
            fVar12 = ((float)pfVar6 - (float)local_160) * ((float)pfVar6 - (float)local_160) +
                     (fVar10 - local_164) * (fVar10 - local_164);
            local_164 = fVar10;
            local_160 = pfVar6;
            FUN_00435a50();
            local_190 = fVar12 + local_190;
            fVar10 = local_164;
            pfVar6 = local_160;
          }
          local_160 = pfVar6;
          local_164 = fVar10;
          FUN_00682ed0();
          local_8c = 0x3f800000;
          fStack_88 = 1.0;
          uStack_84 = 0x3f800000;
          fStack_80 = local_154;
          FUN_0041e720(&local_164,&local_8c);
          local_17c = (float *)((int)local_17c + 1);
        } while (local_17c < &DAT_0000000b);
        FUN_0041e960();
      }
    }
  }
  else if (iVar4 == 0x7e) {
    if ((*(int *)((int)in_ECX + 0x30) == 1) && (cVar1 = FUN_00a10630(), cVar1 != '\0')) {
      local_160 = (float *)(float)*(int *)((int)in_ECX + 0x45c);
      if (*(int *)((int)in_ECX + 0x45c) < 6) {
        fVar10 = ((float)local_160 - 0.0) / 5.0;
        if (fVar10 <= 0.0) {
          fVar10 = 0.0;
        }
        if (1.0 <= fVar10) {
          fVar10 = 1.0;
        }
        local_158 = 2.0 - (fVar10 * 0.8 + 0.2);
      }
      else {
        local_174 = (float)*(int *)((int)in_ECX + 0x460);
        if (local_174 == 5.0) {
          FUN_00a112c0(0x10,"Start and End parameters cannot be the same!");
        }
        FUN_004e4690();
        local_158 = 1.0;
      }
      FUN_0041e480((int)in_ECX + 0x48,1,0,1);
      uVar5 = FUN_004238f0();
      local_164 = *(float *)((int)in_ECX + 0x33c) + *(float *)((int)in_ECX + 0x34c);
      local_160 = (float *)(*(float *)((int)in_ECX + 0x340) + *(float *)((int)in_ECX + 0x350));
      pfVar6 = (float *)FUN_0067f310();
      local_164 = *local_188 + *pfVar6;
      local_160 = (float *)(pfVar6[1] + local_188[1]);
      FUN_0041e720(&local_164,uVar5);
      uVar5 = FUN_004238f0();
      local_164 = *(float *)((int)in_ECX + 0x33c) + *(float *)((int)in_ECX + 0x34c) +
                  *(float *)((int)in_ECX + 0x334) * 700.0;
      local_160 = (float *)(*(float *)((int)in_ECX + 0x350) + *(float *)((int)in_ECX + 0x340) +
                           *(float *)((int)in_ECX + 0x338) * 700.0);
      pfVar6 = (float *)FUN_0067f310();
LAB_0060a8db:
      local_164 = *pfVar6 + *local_188;
LAB_0060a8e9:
      local_160 = (float *)(pfVar6[1] + local_188[1]);
      FUN_0041e720(&local_164,uVar5);
      FUN_0041e960();
    }
  }
  else if (iVar4 == 0xac) {
    if ((*(int *)((int)in_ECX + 0x30) == 1) && (cVar1 = FUN_00a10630(), cVar1 != '\0')) {
      local_184 = *extraout_ECX_00;
      local_18c = extraout_ECX_00[1];
      local_180 = local_18c;
      local_158 = local_184;
      if ((*(byte *)(DAT_00c7169c + 0x4abbc) & 1) == 0) {
        fVar10 = *(float *)((int)in_ECX + 0x474) * *(float *)((int)in_ECX + 0x39c) * 0.5 *
                 0.017453292;
        local_160 = (float *)fVar10;
        FUN_0041d540();
        local_174 = fVar10;
        FUN_0041d520();
        local_180 = local_158 * (float)local_160;
        local_158 = local_158 * local_174 - local_18c * (float)local_160;
        local_180 = local_18c * local_174 + local_180;
      }
      local_160 = (float *)(float)*(int *)((int)in_ECX + 0x45c);
      local_18c = local_180;
      local_184 = local_158;
      if (*(int *)((int)in_ECX + 0x45c) < 6) {
        fVar10 = ((float)local_160 - 0.0) / 5.0;
        if (fVar10 <= 0.0) {
          fVar10 = 0.0;
        }
        if (1.0 <= fVar10) {
          fVar10 = 1.0;
        }
        local_154 = fVar10 * 0.8 + 0.2;
        fVar12 = 2.0 - local_154;
        local_154 = local_154 * local_154;
      }
      else {
        iVar4 = *(int *)((int)in_ECX + 0x460);
        local_174 = (float)iVar4;
        if (local_174 == 5.0) {
          FUN_00a112c0(0x10,"Start and End parameters cannot be the same!");
          iVar4 = *(int *)((int)in_ECX + 0x460);
        }
        fVar10 = ((float)local_160 - 5.0) / (local_174 - 5.0);
        if (fVar10 <= 0.0) {
          fVar10 = 0.0;
        }
        if (1.0 <= fVar10) {
          fVar10 = 1.0;
        }
        fVar10 = 1.0 - fVar10;
        FUN_004e4690();
        fVar12 = 1.0;
        local_154 = (float)(iVar4 - *(int *)((int)in_ECX + 0x45c)) / 15.0;
        if (1.0 <= local_154) {
          local_154 = 1.0;
        }
        local_154 = local_154 * fVar10 * fVar10;
      }
      local_160 = *(float **)((int)in_ECX + 0xe4);
      local_17c = (float *)((float)local_160 * fVar12);
      FUN_0041e480((int)in_ECX + 0x48,1,0,1);
      uVar5 = FUN_004238f0();
      local_178 = *(float *)((int)in_ECX + 0x34c) + *(float *)((int)in_ECX + 0x33c) + local_158;
      local_174 = *(float *)((int)in_ECX + 0x350) + *(float *)((int)in_ECX + 0x340) + local_18c;
      pfVar6 = (float *)FUN_0067f310();
      local_178 = *local_188 + *pfVar6;
      local_174 = pfVar6[1] + local_188[1];
      FUN_0041e720(&local_178,uVar5);
      uVar5 = FUN_004238f0();
      pfVar6 = (float *)FUN_00a10100(&local_178,(local_154 * 250.0 + 40.0) * (float)local_160);
      local_164 = *(float *)((int)in_ECX + 0x33c) + *(float *)((int)in_ECX + 0x34c) + *pfVar6;
      local_160 = (float *)(*(float *)((int)in_ECX + 0x350) + *(float *)((int)in_ECX + 0x340) +
                           pfVar6[1]);
      pfVar6 = (float *)FUN_0067f310();
      local_164 = *local_188 + *pfVar6;
      goto LAB_0060a8e9;
    }
  }
  else if (iVar4 == 0xc6) {
    local_178 = *(float *)((int)in_ECX + 0x334);
    local_174 = *(float *)((int)in_ECX + 0x338);
    local_158 = *(float *)((int)in_ECX + 0xe4);
    iVar4 = *(int *)(DAT_00c71678 + 0x18300);
    if (ABS(local_178) <= ABS(local_174)) {
      local_154 = *(float *)(iVar4 + 0x20) - *(float *)(iVar4 + 0x18);
    }
    else {
      local_154 = *(float *)(iVar4 + 0x1c) - *(float *)(iVar4 + 0x14);
    }
    local_154 = local_154 * 0.8;
    FUN_0040b220();
    FUN_004071c0((int)in_ECX + 0xf0);
    FUN_004072e0();
    FUN_004071c0();
    fStack_80 = 0.0;
    FUN_0041e480((int)in_ECX + 0x48,1,0,1);
    local_164 = *(float *)((int)in_ECX + 0x33c) + *(float *)((int)in_ECX + 0x34c);
    local_160 = (float *)(*(float *)((int)in_ECX + 0x350) + *(float *)((int)in_ECX + 0x340));
    pfVar6 = (float *)FUN_0067f310();
    local_164 = *pfVar6 + *local_188;
    local_160 = (float *)(pfVar6[1] + local_188[1]);
    FUN_0041e720(&local_164,&local_8c);
    fVar10 = 60.0;
    if (local_154 * 0.5 <= 60.0) {
      fVar10 = local_154 * 0.5;
    }
    pfVar6 = (float *)FUN_00a10100(&local_184,fVar10);
    local_164 = *(float *)((int)in_ECX + 0x34c) + *(float *)((int)in_ECX + 0x33c) + *pfVar6;
    local_160 = (float *)(*(float *)((int)in_ECX + 0x350) + *(float *)((int)in_ECX + 0x340) +
                         pfVar6[1]);
    pfVar6 = (float *)FUN_0067f310();
    local_164 = *pfVar6 + *local_188;
    local_160 = (float *)(pfVar6[1] + local_188[1]);
    FUN_0041e720(&local_164,&local_60);
    pfVar6 = (float *)FUN_00a10100(&local_184,local_154);
    local_164 = *(float *)((int)in_ECX + 0x34c) + *(float *)((int)in_ECX + 0x33c) + *pfVar6;
    local_160 = (float *)(*(float *)((int)in_ECX + 0x350) + *(float *)((int)in_ECX + 0x340) +
                         pfVar6[1]);
    pfVar6 = (float *)FUN_0067f310();
    local_164 = *pfVar6 + *local_188;
    local_160 = (float *)(pfVar6[1] + local_188[1]);
    FUN_0041e720(&local_164,&local_8c);
    FUN_0041e960();
  }
  else if ((iVar4 == 0xbe) && (*(int *)((int)in_ECX + 0x450) != 3)) {
    fVar10 = *(float *)((int)in_ECX + 0x334);
    fVar12 = *(float *)((int)in_ECX + 0x338);
    iVar4 = *(int *)(DAT_00c71678 + 0x18300);
    if (ABS(fVar10) <= ABS(fVar12)) {
      local_154 = *(float *)(iVar4 + 0x20) - *(float *)(iVar4 + 0x18);
    }
    else {
      local_154 = *(float *)(iVar4 + 0x1c) - *(float *)(iVar4 + 0x14);
    }
    local_178 = fVar10;
    local_174 = fVar12;
    FUN_0041e480((int)in_ECX + 0x48,1,0,1);
    uVar5 = FUN_004238f0();
    local_164 = *(float *)((int)in_ECX + 0x34c) + *(float *)((int)in_ECX + 0x33c) + fVar10;
    local_160 = (float *)(*(float *)((int)in_ECX + 0x340) + *(float *)((int)in_ECX + 0x350) + fVar12
                         );
    pfVar6 = (float *)FUN_0067f310();
    local_164 = *local_188 + *pfVar6;
    local_160 = (float *)(pfVar6[1] + local_188[1]);
    FUN_0041e720(&local_164,uVar5);
    uVar5 = FUN_004238f0();
    pfVar6 = (float *)FUN_00a10100(&local_184,local_154 * 0.8);
    local_164 = *(float *)((int)in_ECX + 0x34c) + *(float *)((int)in_ECX + 0x33c) + *pfVar6;
    local_160 = (float *)(*(float *)((int)in_ECX + 0x340) + *(float *)((int)in_ECX + 0x350) +
                         pfVar6[1]);
    pfVar6 = (float *)FUN_0067f310();
    goto LAB_0060a8db;
  }
  if ((((*(int *)((int)in_ECX + 0x2c) == 0x6c) && (*(int *)((int)in_ECX + 0x450) == 2)) &&
      ((local_160 = (float *)__RTDynamicCast(*(undefined4 *)((int)in_ECX + 0x4b4),0,
                                             &IsaacRepentancePlus::Entity_Effect::ExtraData::
                                              RTTI_Type_Descriptor,
                                             &IsaacRepentancePlus::MrMeData::RTTI_Type_Descriptor,0)
       , *(int *)((int)in_ECX + 0x3c0) != 0 &&
       ((local_160 != (float *)0x0 && (*(char *)((int)local_160 + 0x111) != '\0')))))) &&
     (pfVar6 = (float *)FUN_0040b1d0(), pfVar6 != (float *)0x0)) {
    local_178 = *pfVar6 + *(float *)((int)in_ECX + 0x1a4);
    local_174 = *(float *)((int)in_ECX + 0x1a8) + pfVar6[1];
    FUN_0040a0d0(&local_178,&DAT_00c7b640,&DAT_00c7b640);
  }
LAB_0060ab8d:
  FUN_008614f0(fVar9,local_188);
  return;
}

