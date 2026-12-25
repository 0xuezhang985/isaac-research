/* Static decompiler output; not original source. Address 0x0059edb0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0059edb0(void)

{
  byte bVar1;
  code *pcVar2;
  char cVar3;
  undefined4 uVar4;
  int *piVar5;
  float *pfVar6;
  int iVar7;
  undefined4 *puVar8;
  float *in_ECX;
  char *pcVar9;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 extraout_ECX_07;
  undefined4 extraout_ECX_08;
  undefined4 extraout_ECX_09;
  float *extraout_ECX_10;
  float *extraout_ECX_11;
  float *extraout_ECX_12;
  float *extraout_ECX_13;
  byte *pbVar10;
  float *extraout_ECX_14;
  float *extraout_ECX_15;
  float *extraout_ECX_16;
  float *extraout_ECX_17;
  undefined4 extraout_EDX;
  uint3 uVar14;
  uint3 extraout_var;
  undefined4 extraout_EDX_00;
  int iVar11;
  int iVar12;
  uint uVar13;
  float fVar15;
  uint uVar16;
  float fVar17;
  bool bVar18;
  float10 fVar19;
  float *pfVar20;
  undefined1 *puVar21;
  float fVar22;
  float fVar23;
  undefined8 uVar24;
  double dVar25;
  undefined4 uVar26;
  TypeDescriptor *pTVar27;
  undefined1 local_25c [40];
  char local_234 [12];
  int local_228;
  char local_224 [12];
  uint local_218;
  char local_214 [12];
  uint local_208;
  char local_204 [4];
  int local_200;
  float local_1f8;
  char local_1f4 [4];
  int local_1f0;
  float local_1e8;
  float local_1d8;
  float local_1d4;
  uint local_1cc;
  undefined8 uStack_1c8;
  float fStack_1c0;
  undefined1 local_1bc [8];
  float local_1b4;
  float *local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  float *local_1a0;
  float local_19c;
  float *local_198;
  float local_194;
  uint local_190;
  float local_18c;
  float local_188;
  float local_184;
  float *local_180;
  float local_17c;
  float local_178;
  float *local_174;
  float local_170;
  float *local_16c;
  float *local_168;
  float local_164;
  int local_160;
  undefined4 *local_15c;
  undefined4 *local_158;
  float local_154;
  float *local_150;
  float local_14c;
  float local_148;
  byte local_142;
  byte local_141;
  float *local_140;
  float *local_13c;
  float *local_138;
  float *local_134;
  float *local_130;
  float *local_12c;
  undefined1 local_128 [4];
  undefined4 local_124;
  float local_120;
  undefined4 local_11c;
  undefined4 local_114;
  float local_100;
  uint local_d0;
  undefined4 local_cc;
  undefined4 local_94;
  undefined1 local_7c [32];
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  float local_50 [8];
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af589d;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_130 = in_ECX;
  puVar21 = &stack0xfffffffc;
  if ((in_ECX[0xb] == 1.4013e-45) && (puVar21 = &stack0xfffffffc, 0.0 < in_ECX[5])) {
    FUN_005a6fb0(local_24);
    FUN_00aefca0();
    FUN_0059e4c0();
    puVar21 = puStack_20;
  }
  puStack_20 = puVar21;
  FUN_0041af60(local_1f4,5,0x14,0xffffffff,1,0);
  local_14 = 0;
  FUN_0041af60(local_224,0x125,0xffffffff,0xffffffff,1,0);
  local_14._0_1_ = 1;
  FUN_0041af60(local_234,299,0xffffffff,0xffffffff,1,0);
  local_14._0_1_ = 2;
  FUN_0041af60(local_214,0x56,0xffffffff,0xffffffff,1,0);
  local_14._0_1_ = 3;
  FUN_0041af60(local_204,0x126,0xffffffff,0xffffffff,1,0);
  local_14 = CONCAT31(local_14._1_3_,4);
  fVar15 = 0.0;
  local_148 = 0.0;
  uVar4 = extraout_EDX;
  fVar17 = local_148;
  if (local_1e8 != 0.0) {
    fVar17 = 0.0;
    do {
      uVar24 = __RTDynamicCast(*(undefined4 *)(local_1f0 + (int)fVar15 * 4),0,
                               &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                               &IsaacRepentancePlus::Entity_Pickup::RTTI_Type_Descriptor,0);
      uVar4 = (undefined4)((ulonglong)uVar24 >> 0x20);
      iVar7 = (int)uVar24;
      if (iVar7 != 0) {
        if ((*(int *)(iVar7 + 0x2c) == 0x14) && (*(int *)(iVar7 + 0x30) - 1U < 7)) {
          iVar7 = *(int *)(&DAT_00b67e34 + *(int *)(iVar7 + 0x30) * 4);
        }
        else {
          iVar7 = 0;
        }
        fVar17 = (float)((int)fVar17 + iVar7);
      }
      fVar15 = (float)((int)fVar15 + 1);
      in_ECX = local_130;
    } while ((uint)fVar15 < (uint)local_1e8);
  }
  local_148 = fVar17;
  iVar7 = DAT_00c7169c;
  local_14c = (float)((local_218 >> 1) + local_228 + local_208);
  uVar14 = (uint3)((uint)uVar4 >> 8);
  local_178 = 65.0;
  fVar17 = 45.0;
  local_194 = 45.0;
  if ((*(char *)(DAT_00c7169c + 0x142) != '\0') ||
     (((*(int *)(DAT_00c7169c + 8) == 2 && (DAT_00c71678 != 0)) &&
      ((*(int *)(DAT_00c71678 + 0x26630) != 0 || (*(char *)(DAT_00c71678 + 0x26589) != '\0')))))) {
    local_178 = 85.0;
    fVar17 = 60.0;
    local_194 = 60.0;
  }
  if (in_ECX[0xb] == 1.4013e-45) {
    local_178 = fVar17;
  }
  fVar17 = in_ECX[0x2d9];
  if (fVar17 == 0.0) {
    if ((*(char *)(DAT_00c7169c + 0x142) != '\0') ||
       (((*(int *)(DAT_00c7169c + 8) == 2 && (DAT_00c71678 != 0)) &&
        ((*(int *)(DAT_00c71678 + 0x26630) != 0 || (*(char *)(DAT_00c71678 + 0x26589) != '\0'))))))
    {
      in_ECX[0xe1] = in_ECX[0xe1] * 1.15;
      in_ECX[0xe0] = in_ECX[0xe0] * 1.15;
    }
    local_134 = (float *)0x3f800000;
    local_138 = (float *)0x40000000;
    FUN_006ac2a0(in_ECX[0xdc],0x40000000,0x3f800000,*(undefined4 *)((int)in_ECX[0xcc] + 0x48));
    *(undefined1 *)(in_ECX + 0x2d3) = 1;
    fVar17 = in_ECX[0x5a];
    fVar15 = in_ECX[0x5b];
    if ((((uint)fVar17 & 0x20000000) == 0) && (local_1f8 == 0.0)) {
      uVar16 = 0;
      local_13c = (float *)0x1;
      local_130 = (float *)0x744;
      do {
        local_194 = *(float *)(DAT_00c71678 + 0x18300);
        if ((uVar16 < 8) &&
           ((*(uint *)(*(int *)(*(int *)((int)local_194 + 4) + 0x10) + 0x38 + (uVar16 >> 5) * 4) &
            (uint)local_13c) != 0)) {
          local_138 = (float *)((float)(*(int *)((int)local_130 + (int)local_194) %
                                       *(int *)((int)local_194 + 0xc)) * 40.0 + 40.0);
          local_134 = (float *)((float)(*(int *)((int)local_130 + (int)local_194) /
                                       *(int *)((int)local_194 + 0xc)) * 40.0 + 120.0);
          uVar4 = FUN_006eef60();
          uVar24 = 0xc5d6ac;
          pTVar27 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
          uVar26 = 0;
          uVar4 = FUN_00428b20(0x126,0,&local_138,&DAT_00c7b640,in_ECX,0,uVar4);
          piVar5 = (int *)__RTDynamicCast(uVar4,uVar26,pTVar27,uVar24);
          if (piVar5 != (int *)0x0) {
            piVar5[0x2f0] = uVar16;
            (**(code **)(*piVar5 + 0xc))();
          }
        }
        uVar16 = uVar16 + 1;
        local_130 = local_130 + 1;
        local_13c = (float *)((int)local_13c << 1 | (uint)((int)local_13c < 0));
      } while ((int)local_130 < 0x764);
      fVar17 = in_ECX[0x5a];
      fVar15 = in_ECX[0x5b];
    }
    in_ECX[0x310] = local_178;
    in_ECX[0x311] = 1.68156e-43;
    in_ECX[0x2ed] = 0.0;
    in_ECX[0x2d9] = 2.8026e-45;
    in_ECX[0x5a] = (float)((uint)fVar17 & 0xfffffffb);
    in_ECX[0x5b] = fVar15;
    pfVar20 = (float *)in_ECX[0x1f];
    if (pfVar20 != (float *)0x0) {
      pfVar6 = pfVar20;
      if (0xf < (uint)pfVar20[5]) {
        pfVar6 = (float *)*pfVar20;
      }
      pcVar9 = "Hanging";
      do {
        bVar1 = *(byte *)pfVar6;
        bVar18 = bVar1 < (byte)*pcVar9;
        if (bVar1 != *pcVar9) {
LAB_0059f295:
          uVar16 = -(uint)bVar18 | 1;
          goto LAB_0059f29a;
        }
        if (bVar1 == 0) break;
        bVar1 = *(byte *)((int)pfVar6 + 1);
        bVar18 = bVar1 < (byte)pcVar9[1];
        if (bVar1 != pcVar9[1]) goto LAB_0059f295;
        pfVar6 = (float *)((int)pfVar6 + 2);
        pcVar9 = pcVar9 + 2;
      } while (bVar1 != 0);
      uVar16 = 0;
LAB_0059f29a:
      if ((uVar16 == 0) &&
         ((*(char *)(pfVar20 + 0xd) == '\0' || (*(char *)(in_ECX + 0x23) != '\0'))))
      goto LAB_005a472a;
    }
    cVar3 = FUN_0040a5d0("Hanging",1);
    if (cVar3 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x23) = 1;
    }
    goto LAB_005a472a;
  }
  uVar16 = DAT_00c71678;
  if (((*(char *)((int)in_ECX + 0x173) != '\0') && (fVar17 != 1.26117e-41)) &&
     (fVar17 != 1.26131e-41)) {
    if (*(int *)(DAT_00c7169c + 0x4b3d8) != *(int *)(DAT_00c7169c + 0x4b3dc)) {
      uVar4 = FUN_006ef1f0();
      FUN_00a112c0(1,"[Frame %d] Greed State Set: = STATE_TURN_GOLD ( Global Seed = %08x )\n",
                   *(undefined4 *)(iVar7 + 0x4b3e4),uVar4);
    }
    uVar16 = DAT_00c71678;
    in_ECX[0x2d9] = 1.26117e-41;
    in_ECX[0xcd] = in_ECX[0xcf];
    in_ECX[0xce] = in_ECX[0xd0];
    in_ECX[0x5a] = (float)((uint)in_ECX[0x5a] | 0x80000000);
    in_ECX[0x104] = 0.0;
    *(undefined1 *)((int)in_ECX + 0x173) = 0;
    in_ECX[0x5b] = in_ECX[0x5b];
    local_140 = *(float **)(uVar16 + 0x18300);
    local_13c = (float *)0x0;
    if (local_140[0x499] != 0.0) {
      do {
        pfVar20 = *(float **)((int)local_140[0x497] + (int)local_13c * 4);
        local_12c = pfVar20;
        if (pfVar20[10] != 5.68927e-43) {
          if (pfVar20[10] == 1.26117e-44) {
            *(undefined1 *)((int)pfVar20 + 0x173) = 1;
          }
          else {
            cVar3 = FUN_006a8f20();
            if (cVar3 == '\0') {
              if ((pfVar20[10] == 4.11982e-43) &&
                 (iVar7 = __RTDynamicCast(pfVar20,0,
                                          &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                          &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0),
                 iVar7 != 0)) {
                *(undefined4 *)(iVar7 + 0xb64) = 3;
              }
            }
            else {
              pcVar2 = *(code **)((int)*pfVar20 + 0x24);
              FUN_00431310();
              (*pcVar2)();
            }
          }
        }
        local_13c = (float *)((int)local_13c + 1);
      } while (local_13c < (float *)local_140[0x499]);
    }
    FUN_0092acb0(in_ECX[10],in_ECX[0xb]);
    uVar16 = extraout_ECX;
    uVar14 = extraout_var;
  }
  if (in_ECX[0x1f] == 0.0) {
    local_190 = (uint)uVar14 << 8;
    local_142 = 0;
  }
  else {
    local_142 = FUN_0040add0();
    local_190 = CONCAT31((int3)((uint)extraout_EDX_00 >> 8),local_142);
    uVar16 = extraout_ECX_00;
    local_141 = local_142;
    if (in_ECX[0x1f] != 0.0) {
      cVar3 = FUN_0040add0();
      uVar16 = (uint)local_141;
      local_142 = local_141;
      local_190 = CONCAT31(local_190._1_3_,local_141);
      if (cVar3 != '\0') {
        local_142 = 1;
        local_190 = CONCAT31(local_190._1_3_,local_141);
      }
    }
  }
  if (in_ECX[0x1f] != 0.0) {
    cVar3 = FUN_0040add0();
    local_190 = local_190 & 0xff;
    uVar16 = extraout_ECX_01;
    if (cVar3 != '\0') {
      local_190 = 1;
    }
  }
  local_164 = in_ECX[0x3c7];
  fVar17 = 0.0;
  local_13c = (float *)0x0;
  local_134 = (float *)0x0;
  local_180 = (float *)0x0;
  local_138 = (float *)0x0;
  if (local_164 != -NAN) {
    FUN_009562d0(0,local_164,in_ECX,uVar16);
    local_180 = (float *)(0.0 - fVar17);
    if (in_ECX[0x3c7] == -NAN) {
      local_138 = (float *)((float)local_180 + 0.0);
      uVar4 = extraout_ECX_02;
LAB_0059f5e9:
      local_13c = (float *)0x0;
      local_180 = local_138;
      local_150 = local_138;
LAB_0059f5f6:
      pfVar20 = (float *)0x0;
      fVar17 = -NAN;
    }
    else {
      FUN_009562d0(1,in_ECX[0x3c7],in_ECX,extraout_ECX_02);
      pfVar20 = (float *)(fVar17 + (float)local_180);
      uVar4 = extraout_ECX_03;
      local_138 = pfVar20;
      if (in_ECX[0x3c7] == -NAN) goto LAB_0059f5e9;
      local_180 = pfVar20;
      local_150 = pfVar20;
      FUN_009562d0(2,in_ECX[0x3c7],in_ECX,extraout_ECX_03);
      local_13c = (float *)(0.0 - (float)pfVar20);
      uVar4 = extraout_ECX_04;
      if (in_ECX[0x3c7] == -NAN) goto LAB_0059f5f6;
      FUN_009562d0(3,in_ECX[0x3c7],in_ECX,extraout_ECX_04);
      fVar17 = in_ECX[0x3c7];
      uVar4 = extraout_ECX_05;
    }
    local_13c = (float *)((float)pfVar20 + (float)local_13c);
    fVar15 = (float)local_13c * (float)local_13c + (float)local_150 * (float)local_150;
    local_134 = local_13c;
    if ((1.0 < fVar15) && (FUN_00435a50(), uVar4 = extraout_ECX_06, 0.0 < fVar15)) {
      local_180 = (float *)((float)local_150 * (1.0 / fVar15));
      local_13c = (float *)((float)local_13c * (1.0 / fVar15));
      local_138 = local_180;
      local_134 = local_13c;
    }
    if (fVar17 != -NAN) {
      FUN_009562d0(4,fVar17,in_ECX,uVar4);
      if (in_ECX[0x3c7] != -NAN) {
        FUN_009562d0(5,in_ECX[0x3c7],in_ECX,extraout_ECX_07);
        if (in_ECX[0x3c7] != -NAN) {
          FUN_009562d0(6,in_ECX[0x3c7],in_ECX,extraout_ECX_08);
          if (in_ECX[0x3c7] != -NAN) {
            FUN_009562d0(7,in_ECX[0x3c7],in_ECX,extraout_ECX_09);
          }
        }
      }
    }
  }
  fVar17 = in_ECX[0x2d9];
  if (((fVar17 == 5.60519e-43) || (fVar17 == 1.4013e-43)) || (fVar17 == 7.14662e-43)) {
    in_ECX[0x310] = local_178 + local_178;
  }
  else {
    if (in_ECX[0xb] != 1.4013e-45) {
      in_ECX[0x310] = local_178;
    }
    fVar17 = in_ECX[0x2f1];
    if ((0 < (int)fVar17) && (cVar3 = FUN_006ac710(0x1e,in_ECX[8]), cVar3 != '\0')) {
      in_ECX[0x2f1] = (float)((int)fVar17 + -1);
    }
  }
  local_140 = (float *)in_ECX[0xe1];
  local_12c = (float *)in_ECX[0xe0];
  if ((float)local_140 == 0.0) {
    FUN_00a112c0(0x10,"Start and End parameters cannot be the same!");
  }
  fVar17 = ((float)local_12c - 0.0) / ((float)local_140 - 0.0);
  if (fVar17 <= 0.0) {
    fVar17 = 0.0;
  }
  if (1.0 <= fVar17) {
    fVar17 = 1.0;
  }
  local_188 = (((float)(int)in_ECX[0x2f1] + (15.0 - fVar17 * 15.0)) - 0.0) / 25.0;
  if (local_188 <= 0.0) {
    local_188 = 0.0;
  }
  if (1.0 <= local_188) {
    local_188 = 1.0;
  }
  local_188 = local_188 + 0.0;
  if (in_ECX[0x2d9] == 1.26117e-41) {
    if (in_ECX[0x1f] == 0.0) {
      iVar7 = -1;
    }
    else {
      local_12c = (float *)in_ECX[0x22];
      dVar25 = floor((double)(float)local_12c);
      local_12c = (float *)(float)dVar25;
      iVar7 = (int)dVar25;
    }
    fVar17 = ((float)iVar7 - 0.0) / 10.0;
    if (fVar17 <= 0.0) {
      fVar17 = 0.0;
    }
    if (1.0 <= fVar17) {
      fVar17 = 1.0;
    }
    local_188 = local_188 + (0.0 - local_188) * fVar17;
  }
  else if (in_ECX[0x2d9] == 1.26131e-41) {
    local_188 = 0.0;
  }
  local_30 = 0;
  uStack_2c = 0;
  local_28 = 0;
  local_50[4] = 1.0;
  local_50[5] = 0.2;
  local_50[6] = 0.2;
  local_50[0] = 1.0;
  local_50[1] = 1.0;
  local_50[2] = 1.0;
  local_50[3] = 1.0;
  if (in_ECX + 0x6e != local_50) {
    in_ECX[0x6e] = 1.0;
    in_ECX[0x6f] = 1.0;
    in_ECX[0x70] = 1.0;
    in_ECX[0x71] = 1.0;
    in_ECX[0x72] = 1.0;
    in_ECX[0x73] = 0.2;
    in_ECX[0x74] = 0.2;
    in_ECX[0x75] = local_188;
    in_ECX[0x76] = 0.0;
    in_ECX[0x77] = 0.0;
    in_ECX[0x78] = 0.0;
  }
  local_50[7] = local_188;
  (**(code **)((int)*in_ECX + 0x3c))(local_50,1,0,0,1);
  local_178 = in_ECX[0x2d9];
  if (local_178 == 2.8026e-45) {
    local_12c = (float *)(in_ECX[0xcf] + 0.0);
    local_140 = (float *)(in_ECX[0xd0] - 100.0);
    iVar7 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x11f8);
    if (*(char *)(iVar7 + 0x8c) == '\0') {
      local_130 = *(float **)(iVar7 + 0x54);
      pfVar20 = *(float **)(iVar7 + 0x58);
      if (pfVar20 == local_130) {
        if ((int)pfVar20 < 1) {
          FUN_00a112c0(0x10,"Cannot erase from empty buffer");
          local_130 = *(float **)(iVar7 + 0x54);
          pfVar20 = *(float **)(iVar7 + 0x58);
        }
        iVar11 = (*(int *)(iVar7 + 0x5c) + 1) % (int)local_130;
        pfVar20 = (float *)((int)pfVar20 + -1);
        *(int *)(iVar7 + 0x5c) = iVar11;
        *(float **)(iVar7 + 0x58) = pfVar20;
      }
      else {
        iVar11 = *(int *)(iVar7 + 0x5c);
      }
      iVar12 = (int)(iVar11 + (int)pfVar20) % (int)local_130;
      iVar11 = *(int *)(iVar7 + 0x50);
      *(float **)(iVar11 + iVar12 * 8) = local_12c;
      *(float **)(iVar11 + 4 + iVar12 * 8) = local_140;
      *(int *)(iVar7 + 0x58) = *(int *)(iVar7 + 0x58) + 1;
      *(undefined1 *)(iVar7 + 0x8c) = 1;
    }
    in_ECX[0xdb] = 0.01;
    in_ECX[0x62] = 0.0;
    if ((in_ECX[0x1f] != 0.0) && (cVar3 = FUN_0040add0(), cVar3 != '\0')) {
      FUN_00703670();
      local_130 = (float *)0x3f800000;
      if (in_ECX[0x319] == 2.52234e-44) {
        local_130 = (float *)0x3fc00000;
      }
      else if (in_ECX[0x319] == 2.66247e-44) {
        local_130 = (float *)0x3f000000;
      }
      local_148 = 6.05361e-43;
      FUN_00956780();
      FUN_0092dc30(local_148,0x3f800000,2,0,local_130,0);
    }
    if ((local_142 != 0) || ((byte)local_190 != '\0')) {
      FUN_00703670();
      iVar7 = FUN_006eef60();
      local_130 = (float *)((float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                            2.3283064e-10 * 0.2 + 0.9);
      if (in_ECX[0x319] == 2.52234e-44) {
        local_130 = (float *)((float)local_130 + 0.5);
      }
      else if (in_ECX[0x319] == 2.66247e-44) {
        local_130 = (float *)((float)local_130 * 0.5);
      }
      local_148 = 6.72623e-44;
      FUN_00956780();
      FUN_0092dc30(local_148,0x3f800000,2,0,local_130,0);
    }
    if ((in_ECX[0x1f] != 0.0) && (*(char *)(in_ECX + 0x23) != '\0')) {
      pfVar20 = (float *)in_ECX[0x1f];
      if (0xf < (uint)pfVar20[5]) {
        pfVar20 = (float *)*pfVar20;
      }
      pcVar9 = "Hanging";
      do {
        bVar1 = *(byte *)pfVar20;
        bVar18 = bVar1 < (byte)*pcVar9;
        if (bVar1 != *pcVar9) {
LAB_0059fbc1:
          uVar16 = -(uint)bVar18 | 1;
          goto LAB_0059fbc6;
        }
        if (bVar1 == 0) break;
        bVar1 = *(byte *)((int)pfVar20 + 1);
        bVar18 = bVar1 < (byte)pcVar9[1];
        if (bVar1 != pcVar9[1]) goto LAB_0059fbc1;
        pfVar20 = (float *)((int)pfVar20 + 2);
        pcVar9 = pcVar9 + 2;
      } while (bVar1 != 0);
      uVar16 = 0;
LAB_0059fbc6:
      if ((uVar16 == 0) && (0x3c < (int)in_ECX[0x104])) {
        pfVar20 = (float *)in_ECX[0x1f];
        if (pfVar20 != (float *)0x0) {
          pfVar6 = pfVar20;
          if (0xf < (uint)pfVar20[5]) {
            pfVar6 = (float *)*pfVar20;
          }
          pcVar9 = "Appearing";
          do {
            bVar1 = *(byte *)pfVar6;
            bVar18 = bVar1 < (byte)*pcVar9;
            if (bVar1 != *pcVar9) {
LAB_0059fc10:
              uVar16 = -(uint)bVar18 | 1;
              goto LAB_0059fc15;
            }
            if (bVar1 == 0) break;
            bVar1 = *(byte *)((int)pfVar6 + 1);
            bVar18 = bVar1 < (byte)pcVar9[1];
            if (bVar1 != pcVar9[1]) goto LAB_0059fc10;
            pfVar6 = (float *)((int)pfVar6 + 2);
            pcVar9 = pcVar9 + 2;
          } while (bVar1 != 0);
          uVar16 = 0;
LAB_0059fc15:
          if ((uVar16 == 0) &&
             ((*(char *)(pfVar20 + 0xd) == '\0' || (*(char *)(in_ECX + 0x23) != '\0'))))
          goto LAB_0059fc4c;
        }
        cVar3 = FUN_0040a5d0("Appearing",1);
        if (cVar3 != '\0') {
          FUN_0040a1b0();
          *(undefined1 *)(in_ECX + 0x23) = 1;
        }
      }
    }
LAB_0059fc4c:
    in_ECX[0x104] = (float)((int)in_ECX[0x104] + 1);
    if ((in_ECX[0x1f] != 0.0) && (*(char *)(in_ECX + 0x23) == '\0')) {
      pfVar20 = (float *)in_ECX[0x1f];
      if (0xf < (uint)pfVar20[5]) {
        pfVar20 = (float *)*pfVar20;
      }
      pcVar9 = "Appearing";
      do {
        bVar1 = *(byte *)pfVar20;
        bVar18 = bVar1 < (byte)*pcVar9;
        if (bVar1 != *pcVar9) {
LAB_0059fca0:
          uVar16 = -(uint)bVar18 | 1;
          goto LAB_0059fca5;
        }
        if (bVar1 == 0) break;
        bVar1 = *(byte *)((int)pfVar20 + 1);
        bVar18 = bVar1 < (byte)pcVar9[1];
        if (bVar1 != pcVar9[1]) goto LAB_0059fca0;
        pfVar20 = (float *)((int)pfVar20 + 2);
        pcVar9 = pcVar9 + 2;
      } while (bVar1 != 0);
      uVar16 = 0;
LAB_0059fca5:
      if (uVar16 == 0) {
        in_ECX[0x62] = 5.60519e-45;
        in_ECX[0x2d9] = 5.60519e-45;
        in_ECX[0x104] = 0.0;
      }
    }
    goto LAB_005a3586;
  }
  if (((local_178 != 5.60519e-45) && (local_178 != 4.2039e-45)) && (local_178 != 4.34403e-43)) {
    if (local_178 == 4.2039e-43) {
      FUN_009568e0(0x1b0,0x1e,0,0x3f800000);
      FUN_0040a380("Tantrum",0);
      iVar7 = FUN_0040a780();
      if (iVar7 == 0xc) {
        in_ECX[0x2d9] = 4.34403e-43;
        in_ECX[0x104] = 0.0;
        in_ECX[0x2e9] = 0.0;
        in_ECX[0x2f0] = 0.0;
      }
LAB_005a09ef:
      in_ECX[0xdb] = in_ECX[0xdb] * 0.4;
    }
    else {
      if ((local_178 == 9.80909e-43) || (local_178 == 9.94922e-43)) {
        if (in_ECX[0x2f0] == 0.0) {
          FUN_009568e0(0x1b1,0x2d,0,0x3f800000);
        }
        FUN_0040a380("Smash",0);
        cVar3 = FUN_0040b030();
        if (cVar3 != '\0') {
          local_134 = (float *)(in_ECX[0xd0] + 60.0);
          local_138 = (float *)(in_ECX[0xcf] + 0.0);
          FUN_0059e730(local_138,local_134);
        }
        if ((in_ECX[0x1f] == 0.0) || (*(char *)(in_ECX + 0x23) == '\0')) {
          if (in_ECX[0x2d9] == 9.80909e-43) {
LAB_005a1af9:
            in_ECX[0x2d9] = 4.2039e-45;
            in_ECX[0x104] = 0.0;
            in_ECX[0x2f0] = 0.0;
          }
          else if (in_ECX[0x2d9] == 9.94922e-43) {
            if (1 < (int)in_ECX[0x2f0]) goto LAB_005a1af9;
            FUN_0040a380("Smash",1);
            *(bool *)(in_ECX + 0x52) = *(char *)(in_ECX + 0x52) == '\0';
            in_ECX[0x104] = 0.0;
            in_ECX[0x2f0] = (float)((int)in_ECX[0x2f0] + 1);
          }
        }
        goto LAB_005a09ef;
      }
      if (local_178 == 5.60519e-43) {
        fVar17 = in_ECX[0x2f0];
        if (fVar17 == 0.0) {
          FUN_0040a380("GuardStart",0);
          cVar3 = FUN_0040a550();
          if (cVar3 != '\0') {
            in_ECX[0x2f0] = 1.4013e-45;
          }
        }
        else if (fVar17 == 1.4013e-45) {
          in_ECX[0x5a] = (float)((uint)in_ECX[0x5a] | 0x2000000);
          in_ECX[0x5b] = in_ECX[0x5b];
          cVar3 = FUN_0040a550();
          if ((cVar3 != '\0') || (cVar3 = FUN_0040a550(), cVar3 != '\0')) {
            FUN_0040a380("Guarding",0);
          }
          if (0.0 < in_ECX[5]) {
            FUN_0040a380("GuardFlashSlow",1);
          }
          if (local_164 == -NAN) {
            if ((int)local_14c < 5) {
LAB_0059fe46:
              in_ECX[0x2f0] = 2.8026e-45;
              in_ECX[0x5a] = (float)((uint)in_ECX[0x5a] & 0xfdffffff);
              in_ECX[0x5b] = in_ECX[0x5b];
            }
          }
          else {
            cVar3 = FUN_006d8260();
            if (cVar3 == '\0') goto LAB_0059fe46;
          }
        }
        else if (fVar17 == 2.8026e-45) {
          FUN_0040a380("GuardEnd",0);
          cVar3 = FUN_0040a550();
          if (cVar3 != '\0') {
            in_ECX[0x2d9] = 5.60519e-45;
            in_ECX[0x104] = 0.0;
            in_ECX[0x2f0] = 0.0;
          }
        }
        in_ECX[0x104] = (float)((int)in_ECX[0x104] + 1);
        in_ECX[0xdb] = in_ECX[0xdb] * 0.4;
        goto LAB_005a3586;
      }
      if ((local_178 == 7.00649e-43) || (local_178 == 7.14662e-43)) {
        local_130 = (float *)((uint)local_130 & 0xffffff00);
        in_ECX[0xdb] = in_ECX[0xdb] * 0.8;
        if (local_178 == 7.14662e-43) {
          fVar17 = in_ECX[0x2f0];
          if (fVar17 == 0.0) {
            FUN_0040a380("SpinStart",0);
            FUN_009568e0(0x1b1,0x1e,0,0x3f800000);
            cVar3 = FUN_0040a550();
            if (cVar3 != '\0') {
              in_ECX[0x2f0] = 1.4013e-45;
            }
          }
          else if (fVar17 == 1.4013e-45) {
            if ((in_ECX[0x104] == 0.0) || (cVar3 = FUN_006ac710(0x1e,in_ECX[8]), cVar3 != '\0')) {
              pfVar20 = (float *)FUN_0081e9d0(local_1bc,0);
              in_ECX[0xcd] = *pfVar20;
              in_ECX[0xce] = pfVar20[1];
            }
            FUN_0040a380("SpinConstant",0);
            local_130 = (float *)CONCAT31(local_130._1_3_,1);
            fVar17 = (float)(int)in_ECX[0x104] / 240.0;
            if (((uint)in_ECX[8] & 1) == 0) {
              fVar17 = fVar17 * -1.0;
            }
            pfVar20 = (float *)(fVar17 * 6.2831855);
            local_12c = pfVar20;
            FUN_0041d540();
            local_140 = (float *)((float)pfVar20 * 0.7);
            pfVar20 = local_12c;
            FUN_0041d520();
            local_134 = (float *)((float)pfVar20 * 0.7);
            local_138 = local_140;
            FUN_004314b0(&local_138,0);
            local_138 = (float *)(in_ECX[0xcd] - in_ECX[0xcf]);
            local_134 = (float *)(in_ECX[0xce] - in_ECX[0xd0]);
            FUN_00a100b0();
            if (local_164 != -NAN) {
              local_138 = local_180;
              local_134 = local_13c;
            }
            FUN_004314b0(&local_138,0);
            if (*(char *)(in_ECX + 100) != '\0') {
              local_12c = (float *)(-in_ECX[0x67] * 20.0);
              local_140 = (float *)(-in_ECX[0x68] * 20.0);
              iVar7 = FUN_006eef60();
              fVar17 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                       2.3283064e-10;
              local_138 = (float *)((float)local_12c * fVar17);
              local_134 = (float *)((float)local_140 * fVar17);
              FUN_004314b0(&local_138,0);
            }
            fVar17 = in_ECX[0x104];
            uVar16 = (uint)fVar17 & 0x80000007;
            bVar18 = uVar16 == 0;
            if ((int)uVar16 < 0) {
              bVar18 = (uVar16 - 1 | 0xfffffff8) == 0xffffffff;
            }
            if (bVar18) {
              FUN_0043ef30();
              local_94 = 7;
              local_124 = 0xc2a00000;
              local_114 = 0x3fcccccd;
              local_11c = 0x3d75c28f;
              local_120 = 10.0;
              pfVar6 = (float *)((float)(int)in_ECX[0x104] * 12.0 * 0.707 * 0.017453292);
              local_12c = pfVar6;
              FUN_0041d520();
              pfVar20 = local_12c;
              local_140 = pfVar6;
              FUN_0041d540();
              local_1b4 = (float)pfVar20 * 10.0 + in_ECX[0xd8];
              local_1b0 = (float *)((float)local_140 * 10.0 + in_ECX[0xd9]);
              FUN_006cb2e0(in_ECX + 0xcf,&local_1b4,0,local_128);
              fVar17 = in_ECX[0x104];
            }
            if (local_164 == -NAN) {
              if ((int)(120.0 - local_188 * 60.0) < (int)fVar17) goto LAB_005a15ba;
            }
            else {
              cVar3 = FUN_006d8260();
              if (cVar3 != '\0') {
                in_ECX[0x104] = (float)((int)in_ECX[0x104] + 1);
                goto LAB_005a1634;
              }
LAB_005a15ba:
              in_ECX[0x2f0] = 2.8026e-45;
              fVar17 = 0.0;
            }
            in_ECX[0x104] = (float)((int)fVar17 + 1);
          }
          else if (fVar17 == 2.8026e-45) {
            FUN_0040a380("SpinEnd",0);
            cVar3 = FUN_0040a550();
            if (cVar3 != '\0') {
              in_ECX[0x2d9] = 5.60519e-45;
              in_ECX[0x104] = 0.0;
              in_ECX[0x2f0] = 0.0;
              in_ECX[0xcd] = DAT_00c7b640;
              in_ECX[0xce] = DAT_00c7b644;
            }
          }
        }
LAB_005a1634:
        if (in_ECX[0x2d9] == 7.00649e-43) {
          FUN_0040a380("SpinOnce",0);
          FUN_009568e0(0x1b1,0x1e,0,0x3f800000);
          iVar7 = FUN_0040a780();
          local_130 = (float *)((uint)local_130 & 0xff);
          if (3 < iVar7) {
            local_130 = (float *)0x1;
          }
          cVar3 = FUN_0040a550();
          if (cVar3 != '\0') {
            in_ECX[0x2d9] = 5.60519e-45;
            in_ECX[0x104] = 0.0;
            in_ECX[0x2f0] = 0.0;
          }
        }
        if ((char)local_130 != '\0') {
          FUN_0041a790(&local_1cc,in_ECX + 0xcf,0xffffffff);
          local_14._0_1_ = 6;
          local_164 = 0.0;
          if (fStack_1c0 != 0.0) {
            do {
              piVar5 = *(int **)((int)uStack_1c8 + (int)local_164 * 4);
              if (((piVar5 != (int *)0x0) && (piVar5[0x62] != 0)) &&
                 ((((iVar7 = piVar5[10], iVar7 == 1 || (iVar7 == 3)) &&
                   (((uint)in_ECX[0x5a] & 0x20000000) == 0)) ||
                  ((((1 < *(int *)(DAT_00c71678 + 0x26614) && (iVar7 == 1)) || (iVar7 - 10U < 0x3de)
                    ) && (((uint)in_ECX[0x5a] & 0x100) != 0)))))) {
                local_13c = (float *)piVar5[0xcf];
                local_14c = (float)piVar5[0xd0];
                fVar17 = (in_ECX[0xd0] - local_14c) * (in_ECX[0xd0] - local_14c) +
                         (in_ECX[0xcf] - (float)local_13c) * (in_ECX[0xcf] - (float)local_13c);
                FUN_00435a50();
                if (fVar17 < in_ECX[0xdc] * in_ECX[0xdd] * 2.4) {
                  local_13c = (float *)((float)local_13c - in_ECX[0xcf]);
                  local_14c = local_14c - in_ECX[0xd0];
                  fVar17 = -70.0;
                  if (*(char *)(in_ECX + 0x52) != '\0') {
                    fVar17 = 70.0;
                  }
                  fVar17 = fVar17 * 0.017453292;
                  local_12c = (float *)fVar17;
                  FUN_0041d540();
                  pfVar20 = local_12c;
                  local_130 = (float *)fVar17;
                  FUN_0041d520();
                  local_148 = (float)local_130 * (float)local_13c - (float)pfVar20 * local_14c;
                  local_130 = (float *)((float)local_130 * local_14c +
                                       (float)pfVar20 * (float)local_13c);
                  fVar15 = local_148 * local_148 + (float)local_130 * (float)local_130;
                  FUN_00435a50();
                  pfVar20 = local_130;
                  fVar17 = local_148;
                  if (0.0 < fVar15) {
                    fVar17 = local_148 * (5.0 / fVar15);
                    pfVar20 = (float *)((float)local_130 * (5.0 / fVar15));
                  }
                  fVar15 = (float)piVar5[0xdb];
                  if (fVar15 != 0.0) {
                    piVar5[0xd9] = (int)(((float)piVar5[0xe7] * (float)pfVar20) / fVar15 +
                                        (float)piVar5[0xd9]);
                    piVar5[0xd8] = (int)(((float)piVar5[0xe7] * fVar17) / fVar15 +
                                        (float)piVar5[0xd8]);
                  }
                  local_12c = *(float **)(*piVar5 + 0x20);
                  FUN_00431310();
                  if (((*(int *)(DAT_00c71678 + 0x26614) < 2) || (piVar5[10] != 1)) &&
                     (0x3dd < piVar5[10] - 10U)) {
                    uVar4 = 0x40000000;
                  }
                  else {
                    uVar4 = 0x41f00000;
                  }
                  (*(code *)local_12c)(uVar4,0x40,0,local_25c,0x1e);
                }
              }
              local_164 = (float)((int)local_164 + 1);
            } while ((uint)local_164 < (uint)fStack_1c0);
          }
          FUN_0092e620(0x1b8,0x3f800000,0x3f800000);
          local_14 = CONCAT31(local_14._1_3_,4);
          FUN_004175b0();
        }
        goto LAB_005a3586;
      }
      if (local_178 != 8.40779e-43) {
        if (local_178 != 1.4013e-43) {
          if (local_178 == 2.8026e-43) {
            FUN_0040a380("Tantrum",0);
            fVar17 = in_ECX[0x104];
            if (fVar17 == 0.0) {
              FUN_009568e0(0x1b0,2,0,0x3f800000);
              fVar17 = in_ECX[0x104];
            }
            local_188 = local_188 + 1.0;
            in_ECX[0x104] = (float)((int)fVar17 + 1);
            in_ECX[0x53] = local_188;
            if ((local_142 != 0) || ((byte)local_190 != '\0')) {
              FUN_00703670();
              iVar7 = FUN_006eef60();
              FUN_006d6ba0(0x30,0x3f800000,2,0,
                           (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                           2.3283064e-10 * 0.2 + 0.9);
              if (in_ECX[0xb] == 0.0) {
                if (local_208 < 4) {
                  local_138 = (float *)(in_ECX[0xcf] + 0.0);
                  local_134 = (float *)(in_ECX[0xdc] * 1.3 + in_ECX[0xd0]);
                  uVar4 = FUN_006eef60();
                  FUN_00428b20(0x56,0,&local_138,&DAT_00c7b640,in_ECX,0,uVar4);
                }
              }
              else if (in_ECX[0xb] == 1.4013e-45) {
                local_148 = 2.8026e-45;
                do {
                  uVar4 = FUN_0081e9d0(&local_1ac,0);
                  FUN_00813520(local_1bc,uVar4,0,0,0,0);
                  uVar4 = FUN_006eef60();
                  iVar7 = FUN_006eef60();
                  fVar17 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                           2.3283064e-10 * 3.14;
                  pfVar6 = (float *)(fVar17 + fVar17);
                  local_12c = pfVar6;
                  FUN_0041d520();
                  pfVar20 = local_12c;
                  local_140 = pfVar6;
                  FUN_0041d540();
                  pTVar27 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
                  uVar26 = 0;
                  local_134 = local_140;
                  local_138 = pfVar20;
                  uVar4 = FUN_00428b20(0x125,2,local_1bc,&local_138,in_ECX,0,uVar4);
                  piVar5 = (int *)__RTDynamicCast(uVar4,uVar26,pTVar27);
                  piVar5[0xc] = 1;
                  (**(code **)(*piVar5 + 0xc))();
                  local_148 = (float)((int)local_148 - 1);
                } while (local_148 != 0.0);
              }
              FUN_00456570();
              local_1d8 = in_ECX[0xcf];
              local_1d4 = in_ECX[0xd0];
              fStack_1c0 = 3.50325e-44;
              uStack_1c8 = CONCAT44(uStack_1c8._4_4_,0x3ccccccd);
              local_1cc = 0x3ccccccd;
              uVar4 = FUN_0081e220();
              FUN_0081df10(uVar4,&local_1d8);
            }
            if (local_164 == -NAN) {
              if ((int)(75.0 / local_188) < (int)in_ECX[0x104]) {
                if (in_ECX[0x1f] == 0.0) {
                  puVar21 = &DAT_bf800000;
                }
                else {
                  puVar21 = (undefined1 *)in_ECX[0x22];
                }
                if ((float)puVar21 < local_188) goto LAB_005a09d1;
              }
            }
            else {
              cVar3 = FUN_006d8260();
              if (cVar3 == '\0') {
LAB_005a09d1:
                in_ECX[0x2d9] = 5.60519e-45;
                in_ECX[0x104] = 0.0;
                in_ECX[0x53] = 1.0;
              }
            }
            goto LAB_005a09ef;
          }
          if (local_178 == 8.40779e-45) {
            fVar17 = in_ECX[0x2f0];
            if (fVar17 == 0.0) {
              FUN_0040a380(&DAT_00b1e0e4,0);
              if (in_ECX[0x104] == 0.0) {
                iVar7 = FUN_006be840();
                fVar17 = *(float *)(iVar7 + 0x340);
                in_ECX[0xcd] = *(float *)(iVar7 + 0x33c);
                in_ECX[0xce] = fVar17;
              }
              cVar3 = FUN_0040b030();
              if (cVar3 != '\0') {
                in_ECX[0x62] = 0.0;
                in_ECX[0x61] = 0.0;
                FUN_009568e0(0xe,2,0,0x3f800000);
                FUN_0059e4c0();
                FUN_00703670();
              }
              cVar3 = FUN_0040a550();
              if (cVar3 == '\0') {
                fVar17 = in_ECX[0x2f0];
              }
              else {
                in_ECX[0x2f0] = 1.4013e-45;
                fVar17 = 1.4013e-45;
              }
              in_ECX[0x104] = (float)((int)in_ECX[0x104] + 1);
            }
            if (fVar17 == 1.4013e-45) {
              local_138 = (float *)(in_ECX[0xcd] - in_ECX[0xcf]);
              local_134 = (float *)(in_ECX[0xce] - in_ECX[0xd0]);
              FUN_00a0ffc0();
              local_138 = (float *)((float)local_138 * 2.0);
              local_134 = (float *)((float)local_134 * 2.0);
              FUN_00431450(&local_138,0);
              cVar3 = FUN_006ac710(5,0);
              if (cVar3 != '\0') {
                fVar17 = ((float)(int)in_ECX[0x104] - 0.0) / 60.0;
                if (fVar17 <= 0.0) {
                  fVar17 = 0.0;
                }
                if (1.0 <= fVar17) {
                  fVar17 = 1.0;
                }
                local_12c = (float *)(fVar17 + fVar17 + 3.0);
                FUN_0043ef30();
                local_124 = 0xc4480000;
                iVar7 = FUN_006eef60();
                local_11c = 0x40000000;
                local_114 = 0x3fcccccd;
                local_94 = 7;
                local_d0 = 2;
                local_cc = 0;
                local_120 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                            2.3283064e-10 * 5.0 + 30.0;
                pfVar20 = (float *)FUN_0067f070();
                iVar7 = FUN_006eef60();
                fVar17 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                         2.3283064e-10;
                local_134 = (float *)((float)local_12c * fVar17 * pfVar20[1]);
                local_138 = (float *)((float)local_12c * fVar17 * *pfVar20);
                FUN_006cb2e0(in_ECX + 0xcf,&local_138,0,local_128);
              }
              cVar3 = FUN_006ac710(1,0);
              if (cVar3 != '\0') {
                uVar4 = FUN_00407170();
                FUN_00703330(in_ECX + 0xcf,0x5f,2,0x40400000,uVar4,0xc4480000,0);
              }
              fVar17 = in_ECX[0xcf] - in_ECX[0xcd];
              fVar17 = (in_ECX[0xd0] - in_ECX[0xce]) * (in_ECX[0xd0] - in_ECX[0xce]) +
                       fVar17 * fVar17;
              FUN_00435a50();
              if (in_ECX[0xdc] <= fVar17) {
                fVar17 = in_ECX[0x2f0];
              }
              else {
                in_ECX[0x2f0] = 2.8026e-45;
                fVar17 = 2.8026e-45;
              }
              in_ECX[0x104] = (float)((int)in_ECX[0x104] + 1);
            }
            if (fVar17 == 2.8026e-45) {
              FUN_0040a380("JumpDown",0);
              cVar3 = FUN_0040b030();
              if (cVar3 != '\0') {
                in_ECX[0x62] = 5.60519e-45;
                in_ECX[0x61] = 7.00649e-45;
                FUN_0059e4c0();
                FUN_009568e0(0x8a,2,0,0x3f800000);
                iVar7 = FUN_006eef60();
                FUN_009568e0(0x30,2,0,(float)((double)iVar7 +
                                             (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                                      2.3283064e-10 * 0.2 + 0.9);
                FUN_00456570();
                local_1d8 = in_ECX[0xcf];
                local_1d4 = in_ECX[0xd0];
                fStack_1c0 = 3.50325e-44;
                uStack_1c8 = CONCAT44(uStack_1c8._4_4_,0x3ccccccd);
                local_1cc = 0x3ccccccd;
                uVar4 = FUN_0081e220();
                FUN_0081df10(uVar4,&local_1d8);
                FUN_00703670();
                local_148 = 0.0;
                do {
                  uVar4 = FUN_006eef60();
                  uVar24 = 0xc5d5ac;
                  pTVar27 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
                  uVar26 = 0;
                  uVar4 = FUN_00428b20(1000,0x48,in_ECX + 0xcf,&DAT_00c7b640,in_ECX,0,uVar4);
                  local_140 = (float *)__RTDynamicCast(uVar4,uVar26,pTVar27,uVar24);
                  pfVar20 = local_140 + 0xef;
                  if (local_140[0xef] != 0.0) {
                    local_12c = pfVar20;
                    FUN_004cf210();
                  }
                  *pfVar20 = (float)in_ECX;
                  FUN_004cdcf0();
                  fVar17 = (float)((int)local_148 + 1);
                  local_140[0x11d] = ((float)(int)local_148 * 360.0) / 5.0;
                  local_148 = fVar17;
                } while ((int)fVar17 < 5);
              }
              in_ECX[0x104] = (float)((int)in_ECX[0x104] + 1);
              cVar3 = FUN_0040a550();
              if (cVar3 != '\0') {
                in_ECX[0x2f0] = 0.0;
                in_ECX[0x104] = 0.0;
                in_ECX[0x2d9] = 4.2039e-45;
              }
            }
            in_ECX[0xdb] = in_ECX[0xdb] * 0.8;
          }
          else if (local_178 == 1.26117e-41) {
            FUN_0040a380("Death",0);
            in_ECX[0x53] = 1.0;
            FUN_0059e390();
            cVar3 = FUN_0040a550();
            if (cVar3 != '\0') {
              in_ECX[0x2d9] = 1.26131e-41;
            }
            cVar3 = FUN_0040b030();
            if (cVar3 != '\0') {
              FUN_009568e0(0x1af,2,0,0x3f800000);
              FUN_009568e0(0x1ab,2,0,0x3f800000);
              in_ECX[0x62] = 0.0;
              in_ECX[0x57] = 0.0;
              local_130 = (float *)0x0;
              do {
                uVar4 = FUN_00407170();
                iVar7 = FUN_006eef60();
                fVar17 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                         2.3283064e-10 * 3.14;
                pfVar20 = (float *)(fVar17 + fVar17);
                local_12c = pfVar20;
                FUN_0041d520();
                local_1b0 = pfVar20;
                iVar7 = FUN_006eef60();
                local_140 = (float *)((float)((double)iVar7 +
                                             (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                                     2.3283064e-10);
                pfVar20 = local_12c;
                FUN_0041d540();
                fVar17 = in_ECX[0xdc] * (float)pfVar20 * (float)local_140;
                fVar15 = in_ECX[0xdc] * (float)local_140 * (float)local_1b0;
                local_138 = (float *)(fVar17 + fVar17 + in_ECX[0xcf]);
                local_134 = (float *)(fVar15 + fVar15 + in_ECX[0xd0]);
                FUN_00703330(&local_138,0x5f,4,0x41200000,uVar4,(float)(int)local_130 * -2.0,0);
                local_130 = (float *)((int)local_130 + 1);
              } while ((int)local_130 < 100);
              uVar4 = FUN_006eef60();
              local_138 = (float *)0x0;
              local_134 = (float *)0xc0400000;
              FUN_00428b20(5,0x14,in_ECX + 0xcf,&local_138,in_ECX,1,uVar4);
              FUN_00820ac0();
            }
          }
          else if (local_178 == 1.26131e-41) {
            FUN_0040a380("Final",0);
            *(undefined1 *)(in_ECX + 0x30f) = 0;
            FUN_0059e390();
          }
          goto LAB_005a3586;
        }
        fVar17 = in_ECX[0x2f0];
        fVar15 = 1.4013e-43;
        if (fVar17 == 0.0) {
          FUN_0040a380("SlotStart",0);
          FUN_009568e0(0x1b3,0x3c,0,0x3f800000);
          cVar3 = FUN_0040a550();
          if (cVar3 != '\0') {
            in_ECX[0x2f0] = 1.4013e-45;
            in_ECX[0x104] = 0.0;
          }
        }
        else if (fVar17 == 1.4013e-45) {
          FUN_0040a380("SlotSpinningFast",0);
          FUN_0092e620(0x1b4,0x3f800000,0x3f800000);
          in_ECX[0x104] = (float)((int)in_ECX[0x104] + 1);
          if ((int)(51.0 - local_188 * 21.0) < (int)in_ECX[0x104]) {
            FUN_0092e230();
            FUN_009568e0(0x1b5,0x5a,0,0x3f800000);
            in_ECX[0x2f0] = 2.8026e-45;
            uVar16 = FUN_006eef60();
            FUN_0040a6e0("SlotSpinningOutcomes",uVar16 & 3);
            in_ECX[0x104] = 0.0;
          }
        }
        else if (fVar17 == 2.8026e-45) {
          local_130 = (float *)0x1;
          iVar7 = FUN_0040a780();
          if (iVar7 == 0) {
            local_14c = local_1f8;
            local_180 = (float *)0x1;
            local_178 = 1.12104e-44;
            local_130 = (float *)0x1;
            if (in_ECX[0xe0] <= in_ECX[0xe1] * 0.2 && in_ECX[0xe1] * 0.2 != in_ECX[0xe0]) {
              local_130 = (float *)0x2;
            }
LAB_005a0396:
            local_13c = (float *)(int)(60.0 - local_188 * 40.0);
            if (0x3b < (int)in_ECX[0x104]) goto LAB_005a044d;
            FUN_0092e620(0x1b7,0x3f800000,0x3f800000);
          }
          else {
            iVar7 = FUN_0040a780();
            if (iVar7 == 1) {
              local_180 = (float *)0x2;
              local_14c = 1.68156e-44;
              local_178 = 2.8026e-45;
              goto LAB_005a0396;
            }
            iVar7 = FUN_0040a780();
            if (iVar7 == 2) {
              local_180 = (float *)0x3;
              local_14c = 9.80909e-45;
              local_178 = 9.80909e-45;
              goto LAB_005a0396;
            }
            iVar7 = FUN_0040a780();
            if (iVar7 == 3) {
              local_180 = (float *)0x0;
              local_14c = 9.80909e-45;
              local_178 = 9.80909e-45;
            }
            else {
              local_178 = 4.2039e-44;
              local_14c = 1.4013e-45;
              local_180 = (float *)0xffffffff;
            }
            local_13c = (float *)0x0;
            local_130 = (float *)0x1;
LAB_005a044d:
            FUN_0092e230();
            FUN_009568e0(0x1b6,0x5a,0,0x3f800000);
          }
          fVar17 = in_ECX[0x104];
          if (fVar17 == 0.0) {
            FUN_009568e0(0x1ac,0x5a,0,0x3f800000);
            fVar17 = in_ECX[0x104];
          }
          pfVar20 = (float *)((int)fVar17 + 1);
          in_ECX[0x104] = (float)pfVar20;
          if (((local_180 != (float *)0xffffffff) &&
              (local_12c = pfVar20, (int)pfVar20 % (int)local_178 == 0)) &&
             ((int)pfVar20 <= (int)local_14c * (int)local_178)) {
            do {
              uVar4 = FUN_0081e9d0(&local_1ac,0);
              FUN_00813520(local_1bc,uVar4,0,0,0,0);
              uVar4 = FUN_006eef60();
              iVar7 = FUN_006eef60();
              fVar17 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                       2.3283064e-10 * 3.14;
              pfVar6 = (float *)(fVar17 + fVar17);
              local_12c = pfVar6;
              FUN_0041d520();
              pfVar20 = local_12c;
              local_140 = pfVar6;
              FUN_0041d540();
              pTVar27 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
              uVar26 = 0;
              local_134 = local_140;
              local_138 = pfVar20;
              uVar4 = FUN_00428b20(0x125,local_180,local_1bc,&local_138,in_ECX,0,uVar4);
              piVar5 = (int *)__RTDynamicCast(uVar4,uVar26,pTVar27);
              if (piVar5 != (int *)0x0) {
                if (((local_180 == (float *)0x1) &&
                    (iVar7 = (int)in_ECX[0x104] / (int)local_178 + -1, iVar7 < (int)local_1f8)) &&
                   (iVar7 = __RTDynamicCast(*(undefined4 *)(local_200 + iVar7 * 4),0,
                                            &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor),
                   iVar7 != 0)) {
                  piVar5[0x2f0] = *(int *)(iVar7 + 0xbc0);
                }
                (**(code **)(*piVar5 + 0xc))();
              }
              local_130 = (float *)((int)local_130 + -1);
            } while (local_130 != (float *)0x0);
            pfVar20 = (float *)in_ECX[0x104];
            local_130 = (float *)0x0;
          }
          fVar15 = 1.4013e-43;
          if (((int)local_14c * (int)local_178 < (int)pfVar20) && ((int)local_13c < (int)pfVar20)) {
            fVar15 = 5.60519e-45;
          }
        }
        if (fVar15 != in_ECX[0x2d9]) {
          in_ECX[0x2d9] = fVar15;
          in_ECX[0x104] = 0.0;
          in_ECX[0x2f0] = 0.0;
        }
        goto LAB_005a09ef;
      }
      local_134 = (float *)(in_ECX[0xce] - in_ECX[0xd0]);
      local_138 = (float *)(in_ECX[0xcd] - in_ECX[0xcf]);
      uVar4 = FUN_0067f260();
      switch(uVar4) {
      case 0:
        uVar24 = 0xb60d0c;
        break;
      case 1:
        uVar24 = 0xb60d04;
        break;
      case 2:
        uVar24 = 0xb60cf8;
        break;
      case 3:
        uVar24 = 0xb60cec;
        break;
      default:
        goto switchD_0059ff31_default;
      }
      FUN_0040a380(uVar24);
switchD_0059ff31_default:
      fVar17 = in_ECX[0x2f0];
      if (fVar17 == 0.0) {
        uVar16 = FUN_006eef60();
        fVar17 = (float)(uVar16 | 1);
        in_ECX[0x2f0] = fVar17;
      }
      FUN_007e8f90(fVar17,0x23);
      local_160 = 0;
      local_15c = (undefined4 *)0x0;
      local_158 = (undefined4 *)0x0;
      local_14 = CONCAT31(local_14._1_3_,7);
      FUN_0049cb60(3,100,0);
      FUN_0049cb60(4,100,0);
      FUN_0049cb60(5,100,0);
      FUN_0049cb60(0x32,100,0);
      local_148 = (float)FUN_0049cbf0(local_1cc,(int)uStack_1c8,uStack_1c8._4_4_,fStack_1c0);
      cVar3 = FUN_0040b090();
      if (cVar3 != '\0') {
        if (in_ECX[0x104] == 0.0) {
          FUN_009568e0(0x1b2,2,0,0x3f800000);
        }
        FUN_0043ef30();
        local_94 = 7;
        local_124 = 0xc2a00000;
        local_114 = 0x3fcccccd;
        if (in_ECX[0xb] == 1.4013e-45) {
          local_100 = local_100 * 1.6;
          local_d0 = local_d0 | 2;
        }
        if (in_ECX[0x104] == 0.0) {
          if (local_148 == 7.00649e-44) {
            FUN_006ccdd0(6,in_ECX + 0xcd,0,local_128);
          }
          else {
            local_11c = 0x3d75c28f;
            local_120 = 10.0;
            FUN_00a10100(&local_1ac,0x41300000);
            FUN_006cb2e0(in_ECX + 0xcf,&local_1ac,local_148,local_128);
          }
        }
        in_ECX[0x104] = (float)((int)in_ECX[0x104] + 1);
      }
      cVar3 = FUN_0040a550();
      if (cVar3 != '\0') {
        in_ECX[0x2d9] = 4.2039e-45;
        in_ECX[0x2f0] = 0.0;
        in_ECX[0x104] = 0.0;
      }
      local_14 = CONCAT31(local_14._1_3_,4);
      in_ECX[0xdb] = in_ECX[0xdb] * 0.4;
      if (local_160 != 0) {
        deallocate(local_160,(int)local_158 - local_160 >> 3);
      }
    }
    goto LAB_005a3586;
  }
  if ((local_142 != 0) || ((byte)local_190 != '\0')) {
    FUN_00703670();
    iVar7 = FUN_006eef60();
    local_150 = (float *)((float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                          2.3283064e-10 * 0.2 + 0.9);
    if (in_ECX[0x319] == 2.52234e-44) {
      local_150 = (float *)((float)local_150 + 0.5);
    }
    else if (in_ECX[0x319] == 2.66247e-44) {
      local_150 = (float *)((float)local_150 * 0.5);
    }
    local_16c = (float *)0x30;
    FUN_00956780();
    FUN_0092dc30(local_16c,0x3f800000,2,0,local_150,0);
  }
  local_150 = (float *)((uint)local_150 & 0xffffff00);
  if (in_ECX[0x1f] != 0.0) {
    local_12c = (float *)in_ECX[0x22];
    dVar25 = floor((double)(float)local_12c);
    local_12c = (float *)(float)dVar25;
    iVar7 = (int)dVar25;
    if ((iVar7 < 0) || (4 < iVar7)) {
      local_150 = (float *)0x0;
      if (0xd < iVar7) {
        local_150 = (float *)(uint)(iVar7 < 0x13);
      }
    }
    else {
      local_150 = (float *)0x1;
    }
    if (0x1b < iVar7) {
      local_150 = (float *)0x1;
    }
  }
  pfVar20 = (float *)((float)local_13c * (float)local_13c + (float)local_180 * (float)local_180);
  FUN_00435a50();
  fVar17 = (float)pfVar20 * 10.0;
  if (local_164 == -NAN) {
    fVar17 = 10.0;
  }
  fVar15 = in_ECX[0x2d9];
  if (fVar15 == 4.34403e-43) {
    fVar17 = 10.0;
  }
  fVar22 = 1.0;
  local_12c = (float *)0x3f800000;
  if (in_ECX[0xb] == 1.4013e-45) {
    fVar22 = 0.6;
    local_12c = (float *)0x3f19999a;
  }
  local_140 = (float *)(fVar22 * 4.0);
  if ((char)local_150 == '\0') {
    local_140 = (float *)((float)local_140 * 0.7);
    fVar17 = fVar17 * 0.6;
    fVar22 = in_ECX[0xdb] * 0.6;
  }
  else {
    fVar22 = in_ECX[0xdb] * 0.8;
  }
  in_ECX[0xdb] = fVar22;
  local_168 = (float *)(local_188 * 0.70000005 + 1.0);
  local_174 = local_168;
  if (fVar15 == 4.34403e-43) {
    local_174 = (float *)0x40400000;
  }
  local_174 = (float *)((float)local_174 * fVar17);
  local_198 = in_ECX + 0xcf;
  local_141 = 0;
  local_1ac = *local_198;
  local_1a8 = in_ECX[0xd0];
  local_1b0 = (float *)0x4cbebc20;
  local_1a0 = pfVar20;
  if (fVar15 == 5.60519e-45) {
    local_150 = (float *)0x0;
    do {
      iVar7 = local_1f0;
      if ((uint)local_1e8 <= local_150) break;
      iVar11 = *(int *)(local_1f0 + (int)local_150 * 4);
      fVar15 = in_ECX[0xd0] - *(float *)(iVar11 + 0x340);
      fVar17 = in_ECX[0xcf] - *(float *)(iVar11 + 0x33c);
      local_16c = (float *)(fVar15 * fVar15 + fVar17 * fVar17);
      iVar11 = __RTDynamicCast(iVar11,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                               &IsaacRepentancePlus::Entity_Pickup::RTTI_Type_Descriptor,0);
      pfVar20 = local_16c;
      if (iVar11 != 0) {
        if ((*(int *)(iVar11 + 0x2c) == 0x14) && (*(int *)(iVar11 + 0x30) - 1U < 7)) {
          iVar12 = *(int *)(&DAT_00b67e34 + *(int *)(iVar11 + 0x30) * 4);
        }
        else {
          iVar12 = 0;
        }
        pfVar20 = (float *)((float)local_16c / (float)iVar12);
      }
      if ((((float)pfVar20 < (float)local_1b0) && (*(int *)(iVar11 + 0x188) != 0)) &&
         (*(char *)(iVar11 + 0x173) == '\0')) {
        local_141 = 1;
        iVar7 = *(int *)(iVar7 + (int)local_150 * 4);
        local_1ac = *(float *)(iVar7 + 0x33c);
        local_1a8 = *(float *)(iVar7 + 0x340);
        in_ECX[0xcd] = DAT_00c7b640;
        in_ECX[0xce] = DAT_00c7b644;
        local_1b0 = pfVar20;
      }
      fVar15 = in_ECX[0x2d9];
      local_150 = (float *)((int)local_150 + 1);
    } while (fVar15 == 5.60519e-45);
    if (local_141 == 0) {
      if ((in_ECX[0xcd] == DAT_00c7b640) && (in_ECX[0xce] == DAT_00c7b644)) {
        pfVar20 = (float *)FUN_0081e9d0(local_1bc,in_ECX[0xdc] * in_ECX[0xdd]);
        iVar7 = 0;
        in_ECX[0xcd] = *pfVar20;
        in_ECX[0xce] = pfVar20[1];
        do {
          FUN_0081e9d0(&local_154,in_ECX[0xdc] * in_ECX[0xdd]);
          pfVar20 = (float *)(((float)local_150 - in_ECX[0xd0]) * ((float)local_150 - in_ECX[0xd0])
                             + (local_154 - in_ECX[0xcf]) * (local_154 - in_ECX[0xcf]));
          FUN_00435a50();
          fVar17 = (in_ECX[0xce] - in_ECX[0xd0]) * (in_ECX[0xce] - in_ECX[0xd0]) +
                   (in_ECX[0xcd] - in_ECX[0xcf]) * (in_ECX[0xcd] - in_ECX[0xcf]);
          local_1b0 = pfVar20;
          FUN_00435a50();
          if (fVar17 < (float)local_1b0) {
            in_ECX[0xcd] = local_154;
            in_ECX[0xce] = (float)local_150;
            if (180.0 < (float)local_1b0) break;
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < 0x14);
      }
      local_1ac = in_ECX[0xcd];
      fVar15 = in_ECX[0x2d9];
      local_1a8 = in_ECX[0xce];
    }
  }
  local_150 = (float *)0x0;
  local_16c = (float *)0x0;
  if (local_164 == -NAN) {
    fVar22 = (local_1ac - in_ECX[0xcf]) / in_ECX[0xdd];
    fVar17 = (local_1a8 - in_ECX[0xd0]) / in_ECX[0xde];
    fVar17 = fVar17 * fVar17 + fVar22 * fVar22;
    FUN_00435a50();
    if (fVar17 < in_ECX[0xdc] || fVar17 == in_ECX[0xdc]) {
      if ((local_141 == 0) && (fVar15 == 5.60519e-45)) {
        in_ECX[0xcd] = DAT_00c7b640;
        local_178 = 4.2039e-45;
        in_ECX[0xce] = DAT_00c7b644;
      }
    }
    else {
      local_1b0 = (float *)in_ECX[0xd8];
      local_13c = (float *)in_ECX[0xd9];
      local_180 = (float *)in_ECX[0xdb];
      FUN_007e33c0(&local_1ac,0x3f800000,900,1);
      local_150 = (float *)(in_ECX[0xd9] - (float)local_13c);
      local_16c = (float *)(in_ECX[0xd8] - (float)local_1b0);
      in_ECX[0xd8] = (float)local_1b0;
      in_ECX[0xd9] = (float)local_13c;
      in_ECX[0xdb] = (float)local_180;
      fVar17 = (float)local_150 * (float)local_150 + (float)local_16c * (float)local_16c;
      FUN_00435a50();
      if (0.0 < fVar17) {
        fVar15 = in_ECX[0x2d9];
        local_16c = (float *)((float)local_16c * (1.0 / fVar17));
        local_150 = (float *)((float)local_150 * (1.0 / fVar17));
        goto LAB_005a2262;
      }
    }
    fVar15 = in_ECX[0x2d9];
  }
  else {
    local_16c = local_180;
    local_150 = local_13c;
  }
LAB_005a2262:
  if (fVar15 == 4.34403e-43) {
    local_16c = (float *)in_ECX[0xcd];
    local_150 = (float *)in_ECX[0xce];
    fVar17 = (float)local_16c * (float)local_16c + (float)local_150 * (float)local_150;
    FUN_00435a50();
    if (0.0 < fVar17) {
      local_16c = (float *)((float)local_16c * (1.0 / fVar17));
      local_150 = (float *)((float)local_150 * (1.0 / fVar17));
    }
  }
  fVar17 = in_ECX[0xdb];
  if (fVar17 != 0.0) {
    in_ECX[0xd9] = (in_ECX[0xe7] * (float)local_140 * (float)local_150) / fVar17 + in_ECX[0xd9];
    in_ECX[0xd8] = (in_ECX[0xe7] * (float)local_140 * (float)local_16c) / fVar17 + in_ECX[0xd8];
  }
  local_140 = (float *)in_ECX[0xd9];
  fVar17 = in_ECX[0xd8] * in_ECX[0xd8] + (float)local_140 * (float)local_140;
  FUN_00435a50();
  if (((float)local_174 < fVar17) && (0.0 < fVar17)) {
    in_ECX[0xd8] = ((float)local_174 / fVar17) * in_ECX[0xd8];
    in_ECX[0xd9] = (float)local_140 * ((float)local_174 / fVar17);
  }
  local_13c = (float *)0x0;
  if ((in_ECX[0x1f] != 0.0) && (*(char *)(in_ECX + 0x23) != '\0')) {
    pfVar20 = (float *)in_ECX[0x1f];
    if (0xf < (uint)pfVar20[5]) {
      pfVar20 = (float *)*pfVar20;
    }
    pcVar9 = "Walking";
    do {
      bVar1 = *(byte *)pfVar20;
      bVar18 = bVar1 < (byte)*pcVar9;
      if (bVar1 != *pcVar9) {
LAB_005a2402:
        uVar16 = -(uint)bVar18 | 1;
        goto LAB_005a2407;
      }
      if (bVar1 == 0) break;
      bVar1 = *(byte *)((int)pfVar20 + 1);
      bVar18 = bVar1 < (byte)pcVar9[1];
      if (bVar1 != pcVar9[1]) goto LAB_005a2402;
      pfVar20 = (float *)((int)pfVar20 + 2);
      pcVar9 = pcVar9 + 2;
    } while (bVar1 != 0);
    uVar16 = 0;
LAB_005a2407:
    if (uVar16 != 0) {
      pfVar20 = (float *)in_ECX[0x1f];
      if (0xf < (uint)pfVar20[5]) {
        pfVar20 = (float *)*pfVar20;
      }
      pcVar9 = "WalkingUp";
      do {
        bVar1 = *(byte *)pfVar20;
        bVar18 = bVar1 < (byte)*pcVar9;
        if (bVar1 != *pcVar9) {
LAB_005a2440:
          uVar16 = -(uint)bVar18 | 1;
          goto LAB_005a2445;
        }
        if (bVar1 == 0) break;
        bVar1 = *(byte *)((int)pfVar20 + 1);
        bVar18 = bVar1 < (byte)pcVar9[1];
        if (bVar1 != pcVar9[1]) goto LAB_005a2440;
        pfVar20 = (float *)((int)pfVar20 + 2);
        pcVar9 = pcVar9 + 2;
      } while (bVar1 != 0);
      uVar16 = 0;
LAB_005a2445:
      if (uVar16 != 0) {
        pfVar20 = (float *)in_ECX[0x1f];
        if (0xf < (uint)pfVar20[5]) {
          pfVar20 = (float *)*pfVar20;
        }
        pcVar9 = "WalkingDown";
        do {
          bVar1 = *(byte *)pfVar20;
          bVar18 = bVar1 < (byte)*pcVar9;
          if (bVar1 != *pcVar9) {
LAB_005a2480:
            uVar16 = -(uint)bVar18 | 1;
            goto LAB_005a2485;
          }
          if (bVar1 == 0) break;
          bVar1 = *(byte *)((int)pfVar20 + 1);
          bVar18 = bVar1 < (byte)pcVar9[1];
          if (bVar1 != pcVar9[1]) goto LAB_005a2480;
          pfVar20 = (float *)((int)pfVar20 + 2);
          pcVar9 = pcVar9 + 2;
        } while (bVar1 != 0);
        uVar16 = 0;
LAB_005a2485:
        if (uVar16 != 0) goto LAB_005a2499;
      }
    }
    local_13c = (float *)in_ECX[0x22];
  }
LAB_005a2499:
  if (ABS((float)local_16c) <= ABS((float)local_150)) {
    pfVar20 = (float *)((uint)(0.0 <= (float)local_150) * 2 + 1);
  }
  else {
    pfVar20 = (float *)0x2;
    if ((float)local_16c < 0.0) {
      pfVar20 = (float *)0x0;
    }
  }
  pfVar6 = (float *)((float)local_16c * (float)local_16c + (float)local_150 * (float)local_150);
  local_180 = pfVar20;
  FUN_00435a50();
  if ((float)pfVar6 == 0.0) {
    pfVar20 = (float *)0xffffffff;
    local_180 = (float *)0xffffffff;
  }
  local_174 = pfVar6;
  if ((in_ECX[0x1f] != 0.0) && (*(char *)(in_ECX + 0x23) != '\0')) {
    pfVar6 = (float *)in_ECX[0x1f];
    if (0xf < (uint)pfVar6[5]) {
      pfVar6 = (float *)*pfVar6;
    }
    pcVar9 = "DashStop";
    do {
      bVar1 = *(byte *)pfVar6;
      bVar18 = bVar1 < (byte)*pcVar9;
      if (bVar1 != *pcVar9) {
LAB_005a2560:
        uVar16 = -(uint)bVar18 | 1;
        goto LAB_005a2565;
      }
      if (bVar1 == 0) break;
      bVar1 = *(byte *)((int)pfVar6 + 1);
      bVar18 = bVar1 < *(byte *)((int)pcVar9 + 1);
      if (bVar1 != *(byte *)((int)pcVar9 + 1)) goto LAB_005a2560;
      pfVar6 = (float *)((int)pfVar6 + 2);
      pcVar9 = (char *)((int)pcVar9 + 2);
    } while (bVar1 != 0);
    uVar16 = 0;
LAB_005a2565:
    if (uVar16 != 0) goto switchD_005a2583_switchD;
    in_ECX[0x53] = 1.0;
    goto LAB_005a26c2;
  }
switchD_005a2583_switchD:
  switch(pfVar20) {
  case (float *)0x0:
  case (float *)0x2:
    FUN_0040a380("Walking",0);
    pcVar9 = (char *)extraout_ECX_10;
    if (in_ECX[0x1f] != 0.0) {
      FUN_00408e00();
      pcVar9 = (char *)extraout_ECX_11;
    }
    break;
  case (float *)0x1:
    uVar24 = 0xb62654;
    goto LAB_005a25bc;
  case (float *)0x3:
    uVar24 = 0xb62648;
LAB_005a25bc:
    FUN_0040a380(uVar24);
    pcVar9 = (char *)extraout_ECX_12;
    if (in_ECX[0x1f] != 0.0) {
      FUN_00408e00();
      pcVar9 = (char *)extraout_ECX_13;
    }
    goto LAB_005a2696;
  default:
    in_ECX[0x53] = 1.0;
    pfVar6 = (float *)in_ECX[0x1f];
    if (pfVar6 != (float *)0x0) {
      if (0xf < (uint)pfVar6[5]) {
        pfVar6 = (float *)*pfVar6;
      }
      pbVar10 = &DAT_00b1bc54;
      do {
        bVar1 = *(byte *)pfVar6;
        bVar18 = bVar1 < *pbVar10;
        if (bVar1 != *pbVar10) {
LAB_005a2630:
          uVar16 = -(uint)bVar18 | 1;
          goto LAB_005a2635;
        }
        if (bVar1 == 0) break;
        bVar1 = *(byte *)((int)pfVar6 + 1);
        bVar18 = bVar1 < pbVar10[1];
        if (bVar1 != pbVar10[1]) goto LAB_005a2630;
        pfVar6 = (float *)((int)pfVar6 + 2);
        pbVar10 = pbVar10 + 2;
      } while (bVar1 != 0);
      uVar16 = 0;
LAB_005a2635:
      pcVar9 = (char *)(in_ECX + 0x12);
      if ((uVar16 == 0) &&
         ((*(char *)((int)in_ECX[0x1f] + 0x34) == '\0' || (*(char *)(in_ECX + 0x23) != '\0'))))
      break;
    }
    cVar3 = FUN_0040a5d0(&DAT_00b1bc54,1);
    pcVar9 = (char *)extraout_ECX_14;
    if (cVar3 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x23) = 1;
      pcVar9 = (char *)extraout_ECX_15;
      pfVar20 = local_180;
    }
  }
  if ((pfVar20 == (float *)0x0) || (pfVar20 == (float *)0x2)) {
    *(bool *)(in_ECX + 0x52) = (float)local_16c < 0.0;
  }
  if (pfVar20 != (float *)0xffffffff) {
LAB_005a2696:
    in_ECX[0x53] = (float)local_174 * (float)local_168 * 0.8 * (float)local_12c;
  }
LAB_005a26c2:
  fVar17 = in_ECX[0x2d9];
  local_150 = (float *)0x0;
  local_16c = (float *)0x0;
  fVar15 = local_178;
  if (local_164 == -NAN) {
    if ((fVar17 == 5.60519e-45) || (fVar17 == 4.2039e-45)) {
      cVar3 = FUN_006ac710(0xf,0);
      if (cVar3 != '\0') {
        local_160 = 0;
        local_15c = (undefined4 *)0x0;
        local_158 = (undefined4 *)0x0;
        local_14 = CONCAT31(local_14._1_3_,5);
        iVar7 = 0;
        if (in_ECX[0xb] == 0.0) {
          local_12c = (float *)(local_188 * 20.0);
          local_13c = (float *)(int)((float)local_12c + 30.0);
          pfVar6 = (float *)(-(uint)(local_218 < 3) & (uint)local_13c);
          pfVar20 = (float *)((int)pfVar6 + 0x1e);
          if (1 < (int)local_14c) {
            pfVar20 = pfVar6;
          }
          if (0 < (int)pfVar20) {
            local_138 = (float *)&DAT_00000064;
            local_134 = pfVar20;
            FUN_004a11c0(0,&local_138);
          }
          pfVar20 = (float *)FUN_006bec40(local_1bc,0);
          iVar7 = FUN_006be840();
          local_168 = *(float **)(iVar7 + 0x360);
          local_174 = *(float **)(iVar7 + 0x364);
          iVar7 = FUN_006eef60();
          fVar17 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                   2.3283064e-10;
          local_134 = (float *)(fVar17 * (float)local_174 * 16.0 + pfVar20[1]);
          local_138 = (float *)(fVar17 * (float)local_168 * 16.0 + *pfVar20);
          FUN_00812f50(&local_1a4,&local_138,0x41a00000,0x41a00000,0x41a00000);
          in_ECX = local_130;
          local_138 = (float *)(local_1a4 - *local_198);
          local_134 = (float *)((float)local_1a0 - local_198[1]);
          if ((ABS((float)local_138) < local_130[0xdc] * local_130[0xdd]) ||
             (ABS((float)local_134) < local_130[0xdc] * local_130[0xde])) {
            puVar8 = (undefined4 *)FUN_0067f170();
            local_16c = (float *)*puVar8;
            local_150 = (float *)puVar8[1];
          }
          else {
            local_13c = (float *)0x0;
          }
          uVar16 = 0;
          uVar13 = (int)local_15c - local_160 >> 3;
          if (uVar13 != 0) {
            do {
              if (*(int *)(local_160 + uVar16 * 8) == 300) {
                piVar5 = (int *)(local_160 + 4 + uVar16 * 8);
                *piVar5 = (int)(*piVar5 + (int)local_13c);
                if (*piVar5 < 0) {
                  *(undefined4 *)(local_160 + 4 + uVar16 * 8) = 0;
                }
                goto LAB_005a29aa;
              }
              uVar16 = uVar16 + 1;
            } while (uVar16 < uVar13);
          }
          if (0 < (int)local_13c) {
            local_138 = (float *)0x12c;
            local_134 = local_13c;
            if (local_15c == local_158) {
              FUN_004a11c0(local_15c,&local_138);
            }
            else {
              *local_15c = 300;
              local_15c[1] = local_13c;
              local_15c = local_15c + 2;
            }
          }
LAB_005a29aa:
          iVar7 = local_160;
          local_13c = (float *)0x0;
          iVar11 = FUN_006be840();
          fVar15 = in_ECX[0xcf] / in_ECX[0xdd] - *(float *)(iVar11 + 0x33c) / in_ECX[0xdd];
          fVar17 = in_ECX[0xd0] / in_ECX[0xde] - *(float *)(iVar11 + 0x340) / in_ECX[0xde];
          fVar17 = fVar17 * fVar17 + fVar15 * fVar15;
          FUN_00435a50();
          if (fVar17 < in_ECX[0xdc] * 3.0) {
            local_13c = (float *)(int)(local_188 * 130.0 + 70.0);
          }
          uVar16 = 0;
          uVar13 = (int)local_15c - iVar7 >> 3;
          if (uVar13 != 0) {
            do {
              if (*(int *)(iVar7 + uVar16 * 8) == 500) {
                piVar5 = (int *)(iVar7 + 4 + uVar16 * 8);
                *piVar5 = (int)(*piVar5 + (int)local_13c);
                if (*piVar5 < 0) {
                  *(undefined4 *)(iVar7 + 4 + uVar16 * 8) = 0;
                }
                goto LAB_005a2ada;
              }
              uVar16 = uVar16 + 1;
            } while (uVar16 < uVar13);
          }
          if (0 < (int)local_13c) {
            local_138 = (float *)0x1f4;
            local_134 = local_13c;
            if (local_15c == local_158) {
              FUN_004a11c0(local_15c,&local_138);
              iVar7 = local_160;
            }
            else {
              *local_15c = 500;
              local_15c[1] = local_13c;
              local_15c = local_15c + 2;
            }
          }
LAB_005a2ada:
          uVar16 = 0;
          uVar13 = (int)local_15c - iVar7 >> 3;
          if (uVar13 != 0) {
            do {
              if (*(int *)(iVar7 + uVar16 * 8) == 0x1fe) {
                piVar5 = (int *)(iVar7 + 4 + uVar16 * 8);
                *piVar5 = *piVar5 + (int)((float)local_12c + 15.0);
                if (*piVar5 < 0) {
                  *(undefined4 *)(iVar7 + 4 + uVar16 * 8) = 0;
                }
                goto LAB_005a2b66;
              }
              uVar16 = uVar16 + 1;
            } while (uVar16 < uVar13);
          }
          pfVar20 = (float *)(int)((float)local_12c + 15.0);
          if (0 < (int)pfVar20) {
            local_138 = (float *)0x1fe;
            local_134 = pfVar20;
            if (local_15c == local_158) {
              FUN_004a11c0(local_15c,&local_138);
              iVar7 = local_160;
            }
            else {
              *local_15c = 0x1fe;
              local_15c[1] = pfVar20;
              local_15c = local_15c + 2;
            }
          }
        }
LAB_005a2b66:
        iVar11 = FUN_006be840();
        local_13c = (float *)0x0;
        fVar17 = *(float *)(iVar11 + 0x33c) - in_ECX[0xcf];
        fVar15 = *(float *)(iVar11 + 0x340) - in_ECX[0xd0];
        fVar17 = fVar17 * fVar17 + fVar15 * fVar15;
        FUN_00435a50();
        if ((200.0 < fVar17) && (fVar17 < 320.0)) {
          if (in_ECX[0xb] == 0.0) {
            fVar15 = local_188 * 30.0 + 50.0;
          }
          else {
            if (in_ECX[0xb] != 1.4013e-45) goto LAB_005a2c0e;
            fVar15 = local_188 * 40.0 + 80.0;
          }
          local_13c = (float *)(int)fVar15;
        }
LAB_005a2c0e:
        uVar16 = 0;
        uVar13 = (int)local_15c - iVar7 >> 3;
        local_164 = fVar17;
        if (uVar13 != 0) {
          do {
            if (*(int *)(iVar7 + uVar16 * 8) == 600) {
              piVar5 = (int *)(iVar7 + 4 + uVar16 * 8);
              *piVar5 = (int)(*piVar5 + (int)local_13c);
              if (*piVar5 < 0) {
                *(undefined4 *)(iVar7 + 4 + uVar16 * 8) = 0;
              }
              goto LAB_005a2c9a;
            }
            uVar16 = uVar16 + 1;
          } while (uVar16 < uVar13);
        }
        if (0 < (int)local_13c) {
          local_138 = (float *)0x258;
          local_134 = local_13c;
          if (local_15c == local_158) {
            FUN_004a11c0(local_15c,&local_138);
            iVar7 = local_160;
          }
          else {
            *local_15c = 600;
            local_15c[1] = local_13c;
            local_15c = local_15c + 2;
          }
        }
LAB_005a2c9a:
        if (in_ECX[0xb] == 0.0) {
          pfVar20 = (float *)(int)(local_188 * 20.0 + 20.0);
          local_12c = (float *)((int)pfVar20 + 0x1e);
          if (1 < (int)local_14c) {
            local_12c = pfVar20;
          }
          uVar16 = 0;
          uVar13 = (int)local_15c - iVar7 >> 3;
          if (uVar13 != 0) {
            do {
              if (*(int *)(iVar7 + uVar16 * 8) == 200) {
                piVar5 = (int *)(iVar7 + 4 + uVar16 * 8);
                *piVar5 = (int)(*piVar5 + (int)local_12c);
                if (*piVar5 < 0) {
                  *(undefined4 *)(iVar7 + 4 + uVar16 * 8) = 0;
                }
                goto LAB_005a2d64;
              }
              uVar16 = uVar16 + 1;
            } while (uVar16 < uVar13);
          }
          if (0 < (int)local_12c) {
            local_138 = (float *)0xc8;
            local_134 = local_12c;
            if (local_15c == local_158) {
              FUN_004a11c0(local_15c,&local_138);
              iVar7 = local_160;
            }
            else {
              *local_15c = 200;
              local_15c[1] = local_12c;
              local_15c = local_15c + 2;
            }
          }
LAB_005a2d64:
          pfVar6 = (float *)(int)(100.0 - local_188 * 40.0);
          pfVar20 = pfVar6 + -0xf;
          if (1 < (int)local_14c) {
            pfVar20 = pfVar6;
          }
          local_12c = pfVar20 + 0x7d;
          if ((int)local_148 < 6) {
            local_12c = pfVar20;
          }
          local_140 = (float *)in_ECX[0x2d9];
          uVar16 = 0;
          uVar13 = (int)local_15c - iVar7 >> 3;
          if (uVar13 != 0) {
            do {
              in_ECX = local_130;
              if (*(float **)(iVar7 + uVar16 * 8) == local_140) {
                piVar5 = (int *)(iVar7 + 4 + uVar16 * 8);
                *piVar5 = (int)(*piVar5 + (int)local_12c);
                if (*piVar5 < 0) {
                  *(undefined4 *)(iVar7 + 4 + uVar16 * 8) = 0;
                }
                goto LAB_005a2e3b;
              }
              uVar16 = uVar16 + 1;
            } while (uVar16 < uVar13);
          }
          if (0 < (int)local_12c) {
            local_138 = local_140;
            local_134 = local_12c;
            if (local_15c == local_158) {
              FUN_004a11c0(local_15c,&local_138);
            }
            else {
              *local_15c = local_140;
              local_15c[1] = local_12c;
              local_15c = local_15c + 2;
            }
          }
        }
LAB_005a2e3b:
        if (in_ECX[0xb] == 1.4013e-45) {
          pfVar20 = (float *)(int)(local_188 * 5.0 + 10.0);
          local_12c = (float *)((int)pfVar20 + 0x1e);
          if (1 < (int)local_14c) {
            local_12c = pfVar20;
          }
          uVar16 = 0;
          uVar13 = (int)local_15c - local_160 >> 3;
          if (uVar13 != 0) {
            do {
              if (*(int *)(local_160 + uVar16 * 8) == 200) {
                piVar5 = (int *)(local_160 + 4 + uVar16 * 8);
                *piVar5 = (int)(*piVar5 + (int)local_12c);
                if (*piVar5 < 0) {
                  *(undefined4 *)(local_160 + 4 + uVar16 * 8) = 0;
                }
                goto LAB_005a2f11;
              }
              uVar16 = uVar16 + 1;
            } while (uVar16 < uVar13);
          }
          if (0 < (int)local_12c) {
            local_138 = (float *)0xc8;
            local_134 = local_12c;
            if (local_15c == local_158) {
              FUN_004a11c0(local_15c,&local_138);
            }
            else {
              *local_15c = 200;
              local_15c[1] = local_12c;
              local_15c = local_15c + 2;
            }
          }
LAB_005a2f11:
          pfVar20 = (float *)(int)(100.0 - local_188 * 70.0);
          local_12c = pfVar20 + 0x7d;
          if ((int)local_148 < 6) {
            local_12c = pfVar20;
          }
          local_140 = (float *)in_ECX[0x2d9];
          uVar13 = (int)local_15c - local_160 >> 3;
          uVar16 = 0;
          if (uVar13 != 0) {
            do {
              in_ECX = local_130;
              if (*(float **)(local_160 + uVar16 * 8) == local_140) {
                piVar5 = (int *)(local_160 + 4 + uVar16 * 8);
                *piVar5 = (int)(*piVar5 + (int)local_12c);
                if (*piVar5 < 0) {
                  *(undefined4 *)(local_160 + 4 + uVar16 * 8) = 0;
                }
                goto LAB_005a2fd3;
              }
              uVar16 = uVar16 + 1;
            } while (uVar16 < uVar13);
          }
          if (0 < (int)local_12c) {
            local_138 = local_140;
            local_134 = local_12c;
            if (local_15c == local_158) {
              FUN_004a11c0(local_15c,&local_138);
            }
            else {
              *local_15c = local_140;
              local_15c[1] = local_12c;
              local_15c = local_15c + 2;
            }
          }
LAB_005a2fd3:
          fVar17 = in_ECX[0xdc];
          fVar15 = in_ECX[0xdd];
          local_198 = (float *)(fVar17 * fVar15);
          local_168 = (float *)((float)local_198 + 100.0);
          if ((float)local_198 == (float)local_168) {
            FUN_00a112c0(0x10,"Start and End parameters cannot be the same!");
            fVar15 = in_ECX[0xdd];
            fVar17 = in_ECX[0xdc];
          }
          fVar23 = (float)local_168 - (float)local_198;
          fVar22 = local_164 - (float)local_198;
          local_198 = (float *)(fVar15 * fVar17);
          fVar22 = fVar22 / fVar23;
          if (fVar22 <= 0.0) {
            fVar22 = 0.0;
          }
          if (1.0 <= fVar22) {
            fVar22 = 1.0;
          }
          local_168 = (float *)((float)local_198 + 100.0);
          local_174 = (float *)(int)(20.0 - fVar22 * 10.0);
          if ((float)local_198 == (float)local_168) {
            FUN_00a112c0(0x10,"Start and End parameters cannot be the same!");
          }
          fVar17 = (local_164 - (float)local_198) / ((float)local_168 - (float)local_198);
          if (fVar17 <= 0.0) {
            fVar17 = 0.0;
          }
          if (1.0 <= fVar17) {
            fVar17 = 1.0;
          }
          iVar7 = (int)(20.0 - fVar17 * 10.0);
          if (0 < (int)local_14c) {
            iVar7 = iVar7 * 3;
          }
          FUN_0049cb60(700,local_174,0);
          FUN_0049cb60(0x2c6,iVar7,0);
          local_168 = (float *)(in_ECX[0xdc] * in_ECX[0xdd]);
          local_198 = (float *)((float)local_168 + 400.0);
          if ((float)local_168 == (float)local_198) {
            FUN_00a112c0(0x10,"Start and End parameters cannot be the same!");
          }
          fVar17 = (local_164 - (float)local_168) / ((float)local_198 - (float)local_168);
          if (fVar17 <= 0.0) {
            fVar17 = 0.0;
          }
          if (1.0 <= fVar17) {
            fVar17 = 1.0;
          }
          FUN_0049cb60(6,(int)(fVar17 * 40.0 + 10.0),0);
        }
        local_1cc = FUN_006eef60();
        local_1cc = local_1cc | 1;
        uStack_1c8 = 0x900000005;
        fStack_1c0 = 9.80909e-45;
        local_178 = (float)FUN_0049cbf0(local_1cc,5,9,7);
        local_14 = CONCAT31(local_14._1_3_,4);
        if (local_160 != 0) {
          deallocate(local_160,(int)local_158 - local_160 >> 3);
        }
      }
      fVar15 = local_178;
      if (5 < (int)local_14c) {
        fVar15 = 5.60519e-43;
      }
    }
    else {
LAB_005a3277:
      if (fVar17 == 4.34403e-43) {
        iVar7 = 3;
        do {
          local_12c = (float *)FUN_006eef60();
          local_130 = (float *)in_ECX[0xd8];
          local_13c = (float *)in_ECX[0xd9];
          fVar17 = (float)local_130 * (float)local_130 + (float)local_13c * (float)local_13c;
          FUN_00435a50();
          if (0.0 < fVar17) {
            local_13c = (float *)((1.0 / fVar17) * (float)local_13c);
            local_130 = (float *)((1.0 / fVar17) * (float)local_130);
          }
          local_130 = (float *)((float)local_130 * -3.5);
          local_13c = (float *)((float)local_13c * -3.5);
          iVar11 = FUN_006eef60();
          fVar17 = (float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) *
                   2.3283064e-10 * 3.14;
          pfVar20 = (float *)(fVar17 + fVar17);
          local_198 = pfVar20;
          FUN_0041d520();
          local_174 = pfVar20;
          iVar11 = FUN_006eef60();
          local_168 = (float *)((float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)])
                               * 2.3283064e-10);
          pfVar20 = local_198;
          FUN_0041d540();
          local_138 = (float *)((float)pfVar20 * (float)local_168 + (float)local_130);
          uVar24 = 0xc5d5ac;
          local_134 = (float *)((float)local_174 * (float)local_168 + (float)local_13c);
          pTVar27 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
          uVar26 = 0;
          uVar4 = FUN_00428b20(1000,0x58,in_ECX + 0xcf,&local_138,0,0,local_12c);
          local_12c = (float *)__RTDynamicCast(uVar4,uVar26,pTVar27,uVar24);
          (**(code **)((int)*local_12c + 0xc))();
          fVar17 = DAT_00c37940 * 2.0;
          local_12c[0x39] = DAT_00c3793c * 2.0;
          local_12c[0x3a] = fVar17;
          iVar11 = FUN_006eef60();
          dVar25 = (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)];
          local_12c[0x37] = 0.0;
          local_12c[0x38] = -20.0 - (float)((double)iVar11 + dVar25) * 2.3283064e-10 * 40.0;
          if (in_ECX[0xce] <= 0.0 && in_ECX[0xce] != 0.0) {
            local_12c[0xd5] = 2.8026e-42;
          }
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
        fVar17 = (float)((int)in_ECX[0x2e9] + ((int)in_ECX[0xe9] - (int)in_ECX[0xe8]));
        in_ECX[0x2e9] = fVar17;
        if (0x5a < (int)fVar17) {
          in_ECX[0x104] = 1.4013e-43;
        }
        fVar15 = local_178;
        if ((*(char *)(in_ECX + 100) == '\0') && ((int)in_ECX[0x104] < 100)) {
          in_ECX[0x104] = 0.0;
        }
        else {
          fVar17 = in_ECX[0x104];
          in_ECX[0x104] = (float)((int)fVar17 + 1);
          if (5 < (int)fVar17 + 1) {
            in_ECX[0xcd] = DAT_00c7b640;
            in_ECX[0xce] = DAT_00c7b644;
            FUN_0040a380("DashStop",0);
            fVar15 = 4.2039e-45;
          }
        }
      }
    }
  }
  else {
    if ((fVar17 != 5.60519e-45) && (fVar17 != 4.2039e-45)) goto LAB_005a3277;
    if ((in_ECX[0x3c7] != -NAN) &&
       ((cVar3 = FUN_00956110(5,in_ECX[0x3c7],in_ECX,pcVar9), pcVar9 = (char *)extraout_ECX_16,
        fVar15 = local_178, cVar3 != '\0' && (0.5 < (float)local_1a0)))) {
      puVar8 = (undefined4 *)FUN_0067f170();
      local_16c = (float *)*puVar8;
      local_150 = (float *)puVar8[1];
      pcVar9 = (char *)extraout_ECX_17;
      fVar15 = 4.2039e-43;
    }
    if (in_ECX[0x3c7] != -NAN) {
      cVar3 = FUN_00956110(7,in_ECX[0x3c7],in_ECX,pcVar9);
      pcVar9 = (char *)0x1f4;
      if (cVar3 != '\0') {
        fVar15 = 7.00649e-43;
      }
    }
    if (in_ECX[0x3c7] != -NAN) {
      cVar3 = FUN_00956110(4,in_ECX[0x3c7],in_ECX,pcVar9);
      pcVar9 = (char *)0x1fe;
      if (cVar3 != '\0') {
        fVar15 = 7.14662e-43;
      }
    }
    if (in_ECX[0x3c7] != -NAN) {
      cVar3 = FUN_00956110(6,in_ECX[0x3c7],in_ECX,pcVar9);
      pcVar9 = (char *)0x258;
      if (cVar3 != '\0') {
        fVar15 = 8.40779e-43;
      }
    }
    if (in_ECX[0x3c7] != -NAN) {
      cVar3 = FUN_00956110(8,in_ECX[0x3c7],in_ECX,pcVar9);
      pcVar9 = &DAT_00000064;
      if (cVar3 != '\0') {
        fVar15 = 1.4013e-43;
      }
    }
    if (in_ECX[0x3c7] != -NAN) {
      cVar3 = FUN_00956110(10,in_ECX[0x3c7],in_ECX,pcVar9);
      pcVar9 = (char *)0xc8;
      if (cVar3 != '\0') {
        fVar15 = 2.8026e-43;
      }
    }
    if ((in_ECX[0x3c7] != -NAN) &&
       (cVar3 = FUN_00956110(0xb,in_ECX[0x3c7],in_ECX,pcVar9), cVar3 != '\0')) {
      fVar15 = 5.60519e-43;
    }
  }
  if ((in_ECX[0x2d9] == 4.2039e-45) &&
     (fVar17 = in_ECX[0x104], in_ECX[0x104] = (float)((int)fVar17 + 1), 0x1e < (int)fVar17 + 1)) {
    fVar15 = 5.60519e-45;
LAB_005a3562:
    in_ECX[0x2d9] = fVar15;
    in_ECX[0x104] = 0.0;
    in_ECX[0x2f0] = 0.0;
    in_ECX[0x53] = 1.0;
  }
  else if (fVar15 != in_ECX[0x2d9]) {
    if (fVar15 == 4.2039e-43) {
      in_ECX[0xcd] = (float)local_16c;
      in_ECX[0xce] = (float)local_150;
    }
    else if (fVar15 == 8.40779e-43) {
      iVar7 = FUN_006be840();
      fVar17 = *(float *)(iVar7 + 0x340);
      in_ECX[0xcd] = *(float *)(iVar7 + 0x33c);
      in_ECX[0xce] = fVar17;
    }
    else if ((((((fVar15 == 5.60519e-43) || (fVar15 == 4.2039e-45)) || (fVar15 == 5.60519e-45)) ||
              ((fVar15 == 7.00649e-43 || (fVar15 == 7.14662e-43)))) || (fVar15 == 9.80909e-43)) ||
            (fVar15 == 9.94922e-43)) goto LAB_005a3562;
    in_ECX[0x2d9] = fVar15;
    in_ECX[0x104] = 0.0;
    in_ECX[0x2f0] = 0.0;
    in_ECX[0x53] = 1.0;
    *(undefined1 *)(in_ECX + 0x52) = 0;
  }
LAB_005a3586:
  if (in_ECX[0xb] == 1.4013e-45) {
    FUN_0059e390();
    if (in_ECX[0x1f] != 0.0) {
      cVar3 = FUN_0040add0();
      if (cVar3 != '\0') {
        FUN_0059e4c0();
        local_12c = (float *)0x8a;
        FUN_00956780();
        FUN_0092dc30(local_12c,0x3f800000,2,0,0x3f000000,0);
        local_12c = (float *)0x1ae;
        FUN_00956780();
        FUN_0092dc30(local_12c,0x3f800000,2,0,0x3f800000,0);
      }
      if ((in_ECX[0x1f] != 0.0) && (cVar3 = FUN_0040add0(), cVar3 != '\0')) {
        FUN_0059e4c0();
        local_12c = (float *)0x1ab;
        FUN_00956780();
        FUN_0092dc30(local_12c,0x3f800000,2,0,0x3f800000,0);
        local_12c = (float *)0x1b0;
        FUN_00956780();
        FUN_0092dc30(local_12c,0x3f800000,2,0,0x3f000000,0);
        local_134 = (float *)(in_ECX[0xd0] + 60.0);
        local_138 = (float *)(in_ECX[0xcf] + 0.0);
        FUN_0059e730(local_138,local_134);
      }
    }
    if ((in_ECX[0xb] == 1.4013e-45) && (in_ECX[0x2d9] == 2.24208e-44)) {
      in_ECX[0x62] = 5.60519e-45;
      *(undefined1 *)((int)in_ECX + 0x173) = 0;
      FUN_006ae630();
      in_ECX[0x5a] = (float)((uint)in_ECX[0x5a] | 0xc4000001);
      in_ECX[0x5b] = in_ECX[0x5b];
      in_ECX[0xe0] = in_ECX[0xe1];
      *(undefined1 *)(in_ECX + 0xec) = 1;
      in_ECX[0xe2] = 0.0;
      local_134 = (float *)0x3f800000;
      local_138 = (float *)0x40000000;
      FUN_006ac2a0(in_ECX[0xdc],0x40000000,0x3f800000,*(undefined4 *)((int)in_ECX[0xcc] + 0x48));
      in_ECX[0xd8] = DAT_00c7b640;
      in_ECX[0xd9] = DAT_00c7b644;
      in_ECX[0xcf] = in_ECX[0xcd];
      in_ECX[0xd0] = in_ECX[0xce];
      in_ECX[0x104] = (float)((int)in_ECX[0x104] + 1);
      in_ECX[0xdb] = in_ECX[0xdb] * 0.01;
      if ((in_ECX[0x1f] == 0.0) || (*(char *)(in_ECX + 0x23) == '\0')) {
        in_ECX[0x5a] = (float)((uint)in_ECX[0x5a] & 0x39fffffe);
        in_ECX[0x5b] = (float)((uint)in_ECX[0x5b] & 0xfffffff7);
        in_ECX[0xe0] = in_ECX[0xe1];
        *(undefined1 *)(in_ECX + 0xec) = 0;
        in_ECX[0x2d9] = 4.2039e-45;
        in_ECX[0x104] = 0.0;
        iVar7 = FUN_00694fb0(in_ECX[10],in_ECX[0xb],0);
        in_ECX[0xe2] = *(float *)(iVar7 + 0x28);
      }
    }
  }
  if ((in_ECX[0x2d9] == 1.26117e-41) || (in_ECX[0x2d9] == 1.26131e-41)) {
    if (in_ECX[0x104] == 0.0) {
      local_12c = (float *)0x1ad;
      FUN_00956780();
      FUN_0092dc30(local_12c,0x3f800000,2,0,0x3f800000,0);
      local_12c = (float *)0x1ae;
      FUN_00956780();
      FUN_0092dc30(local_12c,0x3f800000,2,0,0x3f800000,0);
      local_12c = (float *)0x1af;
      FUN_00956780();
      FUN_0092dc30(local_12c,0x3f800000,2,0,0x3f800000,0);
      local_12c = (float *)0x1b0;
      FUN_00956780();
      FUN_0092dc30(local_12c,0x3f800000,2,0,0x3f19999a,0);
    }
    if (in_ECX[0xb] == 0.0) {
      in_ECX[0x62] = 5.60519e-45;
    }
    *(undefined1 *)((int)in_ECX + 0x173) = 0;
    FUN_006ae630();
    in_ECX[0x5a] = (float)((uint)in_ECX[0x5a] | 0xc4000001);
    in_ECX[0x5b] = (float)((uint)in_ECX[0x5b] | 8);
    in_ECX[0xe0] = in_ECX[0xe1];
    *(undefined1 *)(in_ECX + 0xec) = 1;
    in_ECX[0xe2] = 0.0;
    local_134 = (float *)0x3f800000;
    local_138 = (float *)0x40000000;
    FUN_006ac2a0(in_ECX[0xdc],0x40000000,0x3f800000,*(undefined4 *)((int)in_ECX[0xcc] + 0x48));
    in_ECX[0xd8] = DAT_00c7b640;
    in_ECX[0xd9] = DAT_00c7b644;
    in_ECX[0xcf] = in_ECX[0xcd];
    in_ECX[0xd0] = in_ECX[0xce];
    in_ECX[0x104] = (float)((int)in_ECX[0x104] + 1);
    in_ECX[0xdb] = in_ECX[0xdb] * 0.01;
    if (((in_ECX[0xb] == 0.0) && ((in_ECX[0x1f] == 0.0 || (*(char *)(in_ECX + 0x23) == '\0')))) &&
       ((*(int *)(DAT_00c71678 + 0x269c8) == 3 || (*(int *)(DAT_00c71678 + 0x269c8) == 1)))) {
      iVar7 = FUN_0092b190(0x196,1);
      in_ECX[0xd8] = DAT_00c7b640;
      in_ECX[0xd9] = DAT_00c7b644;
      FUN_006c0f30(0x196,1,0,0xffffffff);
      in_ECX[0x310] = local_194;
      in_ECX[0x311] = 1.68156e-43;
      in_ECX[0x2d9] = 2.24208e-44;
      in_ECX[0x104] = 0.0;
      if (iVar7 == 0) {
        FUN_00a112c0(1,"First UG+ encounter");
        uVar24 = 0xb6271c;
      }
      else {
        uVar24 = 0xb6270c;
      }
      FUN_0040a380(uVar24);
    }
  }
  fVar17 = in_ECX[0x5e];
  local_148 = 0.0;
  if ((int)in_ECX[0x5f] - (int)fVar17 >> 3 != 0) {
    fVar15 = 40.0;
    do {
      iVar7 = *(int *)(DAT_00c71678 + 0x18300);
      iVar12 = (int)(((*(float *)((int)fVar17 + (int)local_148 * 8) * 1.1 + in_ECX[0xcf]) - fVar15)
                     / fVar15 + 0.5);
      iVar11 = (int)(((*(float *)((int)fVar17 + 4 + (int)local_148 * 8) * 1.1 + in_ECX[0xd0]) -
                     120.0) / fVar15 + 0.5);
      if ((((-1 < iVar12) && (iVar12 < *(int *)(iVar7 + 0xc))) && (-1 < iVar11)) &&
         ((iVar11 < *(int *)(iVar7 + 0x10) &&
          (iVar12 = iVar11 * *(int *)(iVar7 + 0xc) + iVar12, -1 < iVar12)))) {
        if (iVar12 < 0x1c0) {
          pfVar20 = *(float **)(iVar7 + 0x24 + iVar12 * 4);
        }
        else {
          pfVar20 = (float *)0x0;
        }
        local_130 = pfVar20;
        iVar7 = FUN_007f0800();
        if (((iVar7 == 3) || (iVar7 == 2)) &&
           ((pfVar20 != (float *)0x0 && (pfVar20[0xf] == 4.2039e-45)))) {
          pcVar2 = *(code **)((int)*pfVar20 + 0x14);
          FUN_00431310();
          cVar3 = (*pcVar2)(0,local_25c);
          fVar15 = 40.0;
          if (cVar3 != '\0') {
            local_1a0 = *(float **)(DAT_00c71678 + 0x18300);
            fVar17 = local_1a0[3];
            fVar23 = (float)((int)local_130[9] % (int)fVar17) * 40.0 + 40.0;
            fVar22 = (float)((int)local_130[9] / (int)fVar17) * 40.0 + 120.0;
            local_138 = (float *)(fVar23 - in_ECX[0xcf]);
            local_134 = (float *)(fVar22 - in_ECX[0xd0]);
            FUN_0067f170();
            iVar11 = (int)(((fVar23 + local_19c * fVar15) - fVar15) / fVar15 + 0.5);
            iVar7 = (int)((((float)local_198 * fVar15 + fVar22) - 120.0) / fVar15 + 0.5);
            if ((((iVar11 < 0) || ((int)fVar17 <= iVar11)) || (iVar7 < 0)) ||
               (((int)local_1a0[4] <= iVar7 || (iVar11 = (int)fVar17 * iVar7 + iVar11, iVar11 < 0)))
               ) goto LAB_005a4087;
            if (iVar11 < 0x1c0) {
              fVar17 = local_1a0[iVar11 + 9];
            }
            else {
              fVar17 = 0.0;
            }
            FUN_0081e6e0(fVar17,local_130);
          }
        }
        fVar15 = 40.0;
      }
LAB_005a4087:
      fVar17 = in_ECX[0x5e];
      local_148 = (float)((int)local_148 + 1);
    } while ((uint)local_148 < (uint)((int)in_ECX[0x5f] - (int)fVar17 >> 3));
  }
  if ((local_142 != 0) || ((byte)local_190 != '\0')) {
    if (in_ECX[0x1f] == 0.0) {
      local_140 = (float *)0x0;
      local_130 = (float *)0x0;
    }
    else {
      pfVar20 = (float *)FUN_0040ace0();
      local_130 = pfVar20;
      if (in_ECX[0x1f] == 0.0) {
        local_140 = (float *)0x0;
      }
      else {
        local_140 = (float *)FUN_0040ace0();
        local_130 = pfVar20;
      }
    }
    local_164 = 0.0;
    pfVar20 = local_130;
    do {
      pfVar6 = pfVar20;
      bVar1 = local_142;
      if (local_164 == 0.0) {
joined_r0x005a412e:
        if ((bVar1 != 0) && (pfVar6 != (float *)0x0)) {
          local_13c = (float *)pfVar6[1];
          if (*(char *)(in_ECX + 0x52) == '\0') {
            puVar21 = (undefined1 *)0x3f800000;
          }
          else {
            puVar21 = &DAT_bf800000;
          }
          local_194 = (float)puVar21 * *pfVar6;
          local_168 = (float *)(local_194 / 0.65);
          local_174 = (float *)((float)local_13c / 0.65);
          iVar7 = FUN_006eef60();
          fVar17 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                   2.3283064e-10 * 3.14;
          pfVar20 = (float *)(fVar17 + fVar17);
          local_1a0 = pfVar20;
          FUN_0041d520();
          local_198 = pfVar20;
          iVar7 = FUN_006eef60();
          local_14c = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                      2.3283064e-10;
          pfVar20 = local_1a0;
          FUN_0041d540();
          local_12c = (float *)((float)pfVar20 * local_14c * 15.0 + (float)local_168);
          local_14c = local_14c * (float)local_198 * 15.0 + (float)local_174;
          uVar4 = FUN_006eef60();
          local_138 = (float *)(local_194 + in_ECX[0xcf]);
          local_134 = (float *)((float)local_13c + in_ECX[0xd0]);
          FUN_00428b20(1000,0x59,&local_138,&DAT_00c7b640,0,0,uVar4);
          if (in_ECX[0xb] == 1.4013e-45) {
            FUN_00682ed0();
            local_184 = local_194 + in_ECX[0xcf];
            local_180 = (float *)((float)local_13c + in_ECX[0xd0]);
            FUN_00703330(&local_184,0x5f,10,0x41000000,local_7c,0,0);
          }
          local_194 = 2.24208e-44;
          do {
            iVar7 = FUN_006eef60();
            fVar17 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                     2.3283064e-10 * 3.14;
            pfVar20 = (float *)(fVar17 + fVar17);
            local_1a0 = pfVar20;
            FUN_0041d520();
            local_198 = pfVar20;
            iVar7 = FUN_006eef60();
            local_148 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                        2.3283064e-10;
            FUN_0041d540();
            local_1a0 = (float *)((float)local_1a0 * local_148 * 3.0);
            local_148 = ABS(local_148 * (float)local_198 * 3.0);
            uVar4 = FUN_006eef60();
            local_17c = (float)local_1a0 + in_ECX[0xd8] * 0.5;
            uVar24 = 0xc5d5ac;
            pTVar27 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
            uVar26 = 0;
            local_178 = local_148 + in_ECX[0xd9] * 0.5;
            local_150 = (float *)(local_148 + in_ECX[0xd0] + 0.0);
            local_154 = (float)local_12c + (float)local_1a0 + in_ECX[0xcf];
            uVar4 = FUN_00428b20(1000,0x58,&local_154,&local_17c,0,0,uVar4);
            piVar5 = (int *)__RTDynamicCast(uVar4,uVar26,pTVar27,uVar24);
            (**(code **)(*piVar5 + 0xc))();
            piVar5[0xd5] = 1000;
            piVar5[0x37] = 0;
            piVar5[0x38] = (int)local_13c;
            FUN_00682ed0();
            local_5c = 0x3df0f0f2;
            local_58 = 0x3d70f0f2;
            local_54 = 0x3ca0a0a1;
            (**(code **)(*piVar5 + 0x3c))(local_7c,0xffffffff,0xff);
            local_194 = (float)((int)local_194 + -1);
          } while (local_194 != 0.0);
          uVar16 = FUN_006eef60();
          pfVar20 = local_130;
          if ((uVar16 & 1) == 0) {
            uVar4 = FUN_006eef60();
            local_198 = (float *)(in_ECX[0xd8] + 0.0);
            local_174 = (float *)(in_ECX[0xd9] + 2.0);
            iVar7 = FUN_006eef60();
            fVar17 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                     2.3283064e-10 * 3.14;
            pfVar6 = (float *)(fVar17 + fVar17);
            local_1a0 = pfVar6;
            FUN_0041d520();
            pfVar20 = local_1a0;
            local_168 = pfVar6;
            FUN_0041d540();
            local_170 = (float)pfVar20 + (float)local_198;
            local_16c = (float *)((float)local_168 + (float)local_174);
            pTVar27 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
            uVar26 = 0;
            local_188 = local_14c + in_ECX[0xd0];
            local_18c = (float)local_12c + in_ECX[0xcf];
            uVar4 = FUN_00428b20(1000,4,&local_18c,&local_170,0,0,uVar4);
            piVar5 = (int *)__RTDynamicCast(uVar4,uVar26,pTVar27);
            (**(code **)(*piVar5 + 0xc))();
            pfVar20 = local_130;
          }
        }
      }
      else if (local_164 == 1.4013e-45) {
        pfVar6 = local_140;
        bVar1 = (byte)local_190;
        goto joined_r0x005a412e;
      }
      local_164 = (float)((int)local_164 + 1);
    } while ((int)local_164 < 2);
  }
  cVar3 = FUN_0092e560();
  if (((cVar3 != '\0') && (in_ECX[0x2d9] != 7.00649e-43)) && (in_ECX[0x2d9] != 7.14662e-43)) {
    fVar19 = (float10)FUN_0092e6e0();
    local_1a0 = (float *)(float)(fVar19 - (float10)0.15);
    FUN_0092e620(0x1b8,local_1a0,0x3f800000);
  }
  if (in_ECX[0x2d9] != 1.4013e-43) {
    FUN_0092e230();
    FUN_0092e230();
  }
LAB_005a472a:
  if (local_204[0] == '\0') {
    local_14 = CONCAT31(local_14._1_3_,8);
    FUN_00a648b0(0,0);
  }
  if (local_214[0] == '\0') {
    local_14 = CONCAT31(local_14._1_3_,9);
    FUN_00a648b0(0,0);
  }
  if (local_234[0] == '\0') {
    local_14 = CONCAT31(local_14._1_3_,10);
    FUN_00a648b0(0,0);
  }
  if (local_224[0] == '\0') {
    local_14 = CONCAT31(local_14._1_3_,0xb);
    FUN_00a648b0(0,0);
  }
  if (local_1f4[0] == '\0') {
    local_14 = 0xc;
    FUN_00a648b0(0,0);
  }
  ExceptionList = local_1c;
  return;
}

