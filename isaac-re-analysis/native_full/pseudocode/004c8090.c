/* Static decompiler output; not original source. Address 0x004c8090 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004c8090(void)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint uVar9;
  int iVar10;
  undefined3 uVar13;
  float *pfVar11;
  undefined4 uVar12;
  code cVar14;
  code *in_ECX;
  int *piVar15;
  byte *pbVar16;
  uint extraout_ECX;
  uint *puVar17;
  code *pcVar18;
  int iVar19;
  char *pcVar20;
  code *pcVar21;
  uint extraout_EDX;
  code *pcVar22;
  undefined4 *puVar23;
  bool bVar24;
  float fVar25;
  float fVar26;
  double dVar27;
  undefined4 uVar28;
  TypeDescriptor *pTVar29;
  undefined8 uVar30;
  char local_2e0 [16];
  char local_2d0 [4];
  int local_2cc;
  uint local_2c4;
  float local_2c0;
  float local_2bc;
  float local_2b8;
  float local_2b4;
  char local_2b0 [4];
  int local_2ac;
  uint local_2a4;
  undefined1 local_2a0;
  undefined4 *local_29c;
  undefined4 local_298;
  int local_294;
  float local_290;
  int *local_28c;
  int *local_288;
  undefined1 local_284 [4];
  float local_280;
  int local_27c;
  int local_278;
  float local_274;
  float local_270;
  float local_26c;
  float local_268;
  float local_264;
  code *local_260;
  undefined4 *local_25c;
  int local_258;
  code *local_254;
  code *local_250;
  code *local_24c;
  undefined1 local_245;
  code *local_244;
  undefined1 local_23d;
  code *local_23c;
  undefined1 local_238 [4];
  undefined4 local_234;
  undefined4 local_228;
  undefined4 local_224;
  uint local_1e0;
  undefined1 local_190 [4];
  undefined4 local_18c;
  undefined4 local_188;
  undefined4 local_184;
  undefined4 local_17c;
  float local_178;
  code *local_170;
  undefined4 local_154;
  float fStack_150;
  undefined4 uStack_14c;
  float fStack_148;
  code *local_138;
  code *local_134;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  int local_fc;
  undefined1 local_ec;
  code *local_e8 [16];
  int local_a8 [6];
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined8 local_68;
  undefined4 local_60;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined4 local_30;
  undefined4 local_2c;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  puStack_20 = &stack0xfffffffc;
  puStack_18 = &LAB_00af36db;
  local_1c = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  if (*(int *)(in_ECX + 0xb64) == 0) {
    *(uint *)(in_ECX + 0x168) = *(uint *)(in_ECX + 0x168) | 0x40000;
    *(undefined4 *)(in_ECX + 0xdc) = 0;
    *(undefined4 *)(in_ECX + 0xe0) = 0x421c0000;
    *(undefined4 *)(in_ECX + 0x33c) = 0x43a00000;
    *(undefined4 *)(in_ECX + 0x340) = 0x43820000;
    *(undefined4 *)(in_ECX + 0x334) = 0x43a00000;
    *(undefined4 *)(in_ECX + 0x338) = 0x43820000;
    *(undefined4 *)(in_ECX + 0x184) = 3;
    *(undefined4 *)(in_ECX + 0x410) = 1;
    *(undefined4 *)(in_ECX + 0xbc0) = 0;
    *(undefined4 *)(in_ECX + 0xbc4) = 0xffffffff;
    *(undefined4 *)(in_ECX + 3000) = 0xffffffff;
    *(uint *)(in_ECX + 0x168) = *(uint *)(in_ECX + 0x168) & 0xfffffffb;
    *(undefined4 *)(in_ECX + 0x16c) = *(undefined4 *)(in_ECX + 0x16c);
    *(undefined4 *)(in_ECX + 0xb64) = 2;
    in_ECX[0x171] = (code)0x0;
  }
  local_28c = (int *)0x0;
  local_288 = (int *)0x0;
  local_2a0 = 0;
  local_29c = (undefined4 *)0x0;
  local_298 = 0;
  local_294 = 0;
  local_14 = 0;
  local_24c = in_ECX;
  local_24 = uVar3;
  iVar4 = FUN_0041af60(local_2b0,0x112,1,0xffffffff,0,0);
  local_2a0 = 1;
  local_29c = *(undefined4 **)(iVar4 + 4);
  local_298 = *(undefined4 *)(iVar4 + 8);
  iVar4 = *(int *)(iVar4 + 0xc);
  local_294 = iVar4;
  local_25c = local_29c;
  if (local_2b0[0] == '\0') {
    local_14._0_1_ = 1;
    FUN_00a648b0(0,0,uVar3);
    local_14 = (uint)local_14._1_3_ << 8;
  }
  if (iVar4 != 0) {
    local_28c = (int *)__RTDynamicCast(*local_25c,0,
                                       &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                       &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor);
  }
  iVar4 = FUN_0041af60(local_2e0,0x112,2,0xffffffff,0,0);
  local_2a0 = 1;
  local_29c = *(undefined4 **)(iVar4 + 4);
  local_298 = *(undefined4 *)(iVar4 + 8);
  iVar4 = *(int *)(iVar4 + 0xc);
  local_294 = iVar4;
  local_25c = local_29c;
  if (local_2e0[0] == '\0') {
    local_14._0_1_ = 2;
    FUN_00a648b0(0,0,uVar3);
    local_14 = (uint)local_14._1_3_ << 8;
  }
  if (iVar4 == 0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)__RTDynamicCast(*local_25c,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                    &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor);
    local_288 = piVar5;
  }
  local_14 = 0xffffffff;
  local_25c = (undefined4 *)0x1e;
  if (*(int *)(in_ECX + 0x28) == 0x112) {
    bVar24 = false;
    if (in_ECX[0x173] == (code)0x0) {
      if (*(int *)(in_ECX + 0xb64) != 0x10) {
        if (local_28c == (int *)0x0) {
          cVar14 = in_ECX[0xbc2];
          if (*(int *)(DAT_00c71678 + 0x264f8) % 0x1e == 0) {
            cVar14 = (code)((char)cVar14 + 1);
            in_ECX[0xbc2] = cVar14;
          }
          if (0x1d < (byte)cVar14) {
            uVar12 = FUN_006eef60();
            local_264 = *(float *)(in_ECX + 0x33c) - 120.0;
            local_260 = (code *)(*(float *)(in_ECX + 0x340) + 100.0);
            uVar30 = 0xc5d6ac;
            pTVar29 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
            uVar28 = 0;
            uVar12 = FUN_00428b20(0x112,1,&local_264,&DAT_00c7b640,in_ECX,0,uVar12);
            local_28c = (int *)__RTDynamicCast(uVar12,uVar28,pTVar29,uVar30);
            (**(code **)(*local_28c + 0xc))();
          }
        }
        else {
          in_ECX[0xbc2] = (code)0x0;
        }
        if (piVar5 == (int *)0x0) {
          cVar14 = in_ECX[0xbc3];
          if (*(int *)(DAT_00c71678 + 0x264f8) % 0x1e == 0) {
            cVar14 = (code)((char)cVar14 + 1);
            in_ECX[0xbc3] = cVar14;
          }
          if (0x1d < (byte)cVar14) {
            uVar12 = FUN_006eef60();
            local_274 = *(float *)(in_ECX + 0x33c) + 120.0;
            local_270 = *(float *)(in_ECX + 0x340) + 100.0;
            uVar30 = 0xc5d6ac;
            pTVar29 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
            uVar28 = 0;
            uVar12 = FUN_00428b20(0x112,2,&local_274,&DAT_00c7b640,in_ECX,0,uVar12);
            local_288 = (int *)__RTDynamicCast(uVar12,uVar28,pTVar29,uVar30);
            (**(code **)(*local_288 + 0xc))();
          }
        }
        else {
          in_ECX[0xbc3] = (code)0x0;
        }
      }
      goto LAB_004c84af;
    }
  }
  else {
LAB_004c84af:
    bVar24 = in_ECX[0x173] == (code)0x0;
  }
  local_250 = free_exref;
  if (!bVar24) {
    if (local_28c != (int *)0x0) {
      local_90 = 0;
      local_8c = 0;
      local_88 = 0;
      local_84 = 0;
      local_80 = DAT_00c7b640;
      local_7c = DAT_00c7b644;
      local_78 = DAT_00c7b640;
      local_74 = DAT_00c7b644;
      local_70 = 0;
      local_6c = 0;
      (**(code **)(*local_28c + 0x24))();
    }
    if (local_288 != (int *)0x0) {
      local_50 = 0;
      local_4c = 0;
      local_48 = 0;
      local_44 = 0;
      local_40 = DAT_00c7b640;
      local_3c = DAT_00c7b644;
      local_38 = DAT_00c7b640;
      local_34 = DAT_00c7b644;
      local_30 = 0;
      local_2c = 0;
      (**(code **)(*local_288 + 0x24))();
    }
    *(undefined4 *)(in_ECX + 0xb64) = 0x10;
    *(undefined4 *)(in_ECX + 0x334) = *(undefined4 *)(in_ECX + 0x33c);
    *(undefined4 *)(in_ECX + 0x338) = *(undefined4 *)(in_ECX + 0x340);
    in_ECX[0x173] = (code)0x0;
    FUN_0041a790(local_2d0,in_ECX + 0x33c,2);
    uVar3 = 0;
    local_14 = 4;
    if (local_2c4 != 0) {
      do {
        iVar4 = uVar3 * 4;
        uVar3 = uVar3 + 1;
        *(undefined1 *)(*(int *)(local_2cc + iVar4) + 0x173) = 1;
      } while (uVar3 < local_2c4);
    }
    FUN_0092acb0(*(undefined4 *)(in_ECX + 0x28),*(undefined4 *)(in_ECX + 0x2c));
    local_14 = 0xffffffff;
    if (local_2d0[0] == '\0') {
      if (DAT_00c7de78 == 0) {
        puVar17 = &DAT_00c7f618;
      }
      else {
        puVar17 = (uint *)(DAT_00c7de78 + 0x30);
      }
      if (local_2cc != 0) {
        uVar9 = *(uint *)(local_2cc + -4);
        uVar3 = *puVar17;
        *puVar17 = *puVar17 - uVar9;
        puVar17[1] = puVar17[1] - (uint)(uVar3 < uVar9);
        free((void *)(local_2cc + -4));
      }
      local_14 = 0xffffffff;
    }
  }
  pcVar18 = (code *)&DAT_00000008;
  local_25c = (undefined4 *)0x0;
  local_254 = (code *)&DAT_00000008;
  local_23c = *(code **)(DAT_00c71678 + 0x18300);
  if (*(int *)(local_23c + 0x1264) != 0) {
    uVar3 = 0;
    do {
      local_244 = *(code **)(*(int *)(local_23c + 0x125c) + uVar3 * 4);
      pcVar21 = local_244 + 0x28;
      if ((((1 < *(int *)(DAT_00c71678 + 0x26614)) && (*(int *)pcVar21 == 1)) ||
          (*(int *)pcVar21 - 10U < 0x3de)) &&
         (((cVar2 = (**(code **)(*(int *)local_244 + 0x48))(), pcVar18 = local_254, cVar2 != '\0' &&
           (iVar4 = *(int *)pcVar21, iVar4 != 0x362)) &&
          (((*(uint *)(local_244 + 0x168) & 0x20000000) == 0 &&
           ((iVar4 != 0x112 && (iVar4 != 0x113)))))))) {
        local_25c = (undefined4 *)((int)local_25c + 1);
        if (iVar4 == 0x13) {
          local_254 = local_254 + -1;
          pcVar18 = local_254;
        }
        else {
          local_254 = local_254 + -4;
          pcVar18 = local_254;
        }
      }
      uVar3 = uVar3 + 1;
      in_ECX = local_24c;
    } while (uVar3 < *(uint *)(local_23c + 0x1264));
  }
  if ((int)pcVar18 < 0) {
    pcVar18 = (code *)0x0;
  }
  local_254 = pcVar18;
  if ((*(int *)(in_ECX + 0xb64) != 0xd) && (*(int *)(in_ECX + 0x28) == 0x112)) {
    cVar14 = in_ECX[0xbc0];
    if (cVar14 == (code)0x0) {
      fVar25 = *(float *)(in_ECX + 900) * 0.8;
      if (fVar25 < *(float *)(in_ECX + 0x380) || fVar25 == *(float *)(in_ECX + 0x380)) {
LAB_004c87f9:
        if ((cVar14 != (code)0x2) ||
           (fVar25 = *(float *)(in_ECX + 900) * 0.4,
           fVar25 < *(float *)(in_ECX + 0x380) || fVar25 == *(float *)(in_ECX + 0x380)))
        goto LAB_004c8988;
        fVar25 = *(float *)(in_ECX + 900) * 0.25;
      }
      else {
        fVar25 = *(float *)(in_ECX + 900) * 0.75;
      }
LAB_004c8825:
      *(float *)(in_ECX + 0x380) = fVar25;
      *(undefined4 *)(in_ECX + 0xb64) = 0xd;
      *(undefined4 *)(in_ECX + 0x410) = 0;
      in_ECX[0xbc1] = (code)0x0;
      local_244 = (code *)0x3f800000;
      if (*(int *)(in_ECX + 0xc64) == 0x12) {
        local_244 = (code *)0x3fc00000;
      }
      else if (*(int *)(in_ECX + 0xc64) == 0x13) {
        local_244 = (code *)0x3f000000;
      }
      local_23c = (code *)0xf2;
      FUN_00956780();
      FUN_0092dc30(local_23c,0x3f800000,0x78,0,local_244,0);
      local_244 = (code *)0x3f800000;
      if (*(int *)(in_ECX + 0xc64) == 0x12) {
        local_244 = (code *)0x3fc00000;
      }
      else if (*(int *)(in_ECX + 0xc64) == 0x13) {
        local_244 = (code *)0x3f000000;
      }
      local_23c = (code *)0xf3;
      FUN_00956780();
      FUN_0092dc30(local_23c,0x3f800000,0x78,0,local_244,0);
      if (local_28c != (int *)0x0) {
        local_28c[0x2d9] = 0xd;
        local_28c[0x104] = 0;
      }
      if (local_288 != (int *)0x0) {
        local_288[0x2d9] = 0xd;
        local_288[0x104] = 0;
      }
    }
    else {
      if (cVar14 != (code)0x1) goto LAB_004c87f9;
      fVar25 = *(float *)(in_ECX + 900) * 0.6;
      if (*(float *)(in_ECX + 0x380) <= fVar25 && fVar25 != *(float *)(in_ECX + 0x380)) {
        fVar25 = *(float *)(in_ECX + 900) * 0.5;
        goto LAB_004c8825;
      }
    }
  }
LAB_004c8988:
  iVar4 = *(int *)(in_ECX + 0xb64);
  if (iVar4 == 2) {
    in_ECX[0x3b0] = (code)0x1;
    *(undefined4 *)(in_ECX + 0x188) = 0;
    if (*(int *)(in_ECX + 0x28) == 0x113) {
      iVar4 = *(int *)(in_ECX + 0x7c);
      if (iVar4 == 0) {
        iVar6 = -1;
        iVar4 = 0;
      }
      else {
        local_244 = *(code **)(in_ECX + 0x88);
        dVar27 = floor((double)(float)local_244);
        iVar4 = *(int *)(iVar4 + 0x30);
        iVar6 = (int)dVar27;
      }
      local_23c = (code *)(float)iVar4;
      local_244 = (code *)((float)local_23c - 15.0);
      local_24c = (code *)(float)iVar6;
      if ((float)local_244 == (float)local_23c) {
        FUN_00a112c0(0x10,"Start and End parameters cannot be the same!");
      }
      fVar25 = ((float)local_24c - (float)local_244) / ((float)local_23c - (float)local_244);
      if (fVar25 <= 0.0) {
        fVar25 = 0.0;
      }
      if (1.0 <= fVar25) {
        fVar25 = 1.0;
      }
      fVar26 = (3.0 - (fVar25 + fVar25)) * fVar25 * fVar25;
      *(float *)(in_ECX + 0x33c) = (*(float *)(in_ECX + 0x334) - 320.0) * fVar26 + 320.0;
      *(float *)(in_ECX + 0x340) = (*(float *)(in_ECX + 0x338) - 210.0) * fVar26 + 210.0;
      fVar25 = fVar25 * -6.0 * (fVar25 - 1.0);
      *(float *)(in_ECX + 0x360) = ((*(float *)(in_ECX + 0x334) - 320.0) / 15.0) * fVar25;
      *(float *)(in_ECX + 0x364) = ((*(float *)(in_ECX + 0x338) - 210.0) / 15.0) * fVar25;
      if (*(int *)(in_ECX + 0x7c) == 0) {
        iVar4 = -1;
      }
      else {
        local_23c = *(code **)(in_ECX + 0x88);
        dVar27 = floor((double)(float)local_23c);
        local_23c = (code *)(float)dVar27;
        iVar4 = (int)dVar27;
      }
      if ((float)iVar4 < (float)local_244) {
        FUN_00703670();
        iVar4 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x11f8);
        if (*(char *)(iVar4 + 0x8c) == '\0') {
          local_23c = *(code **)(iVar4 + 0x54);
          iVar6 = *(int *)(iVar4 + 0x58);
          if ((code *)iVar6 == local_23c) {
            if (iVar6 < 1) {
              FUN_00a112c0(0x10,"Cannot erase from empty buffer");
              local_23c = *(code **)(iVar4 + 0x54);
              iVar6 = *(int *)(iVar4 + 0x58);
            }
            iVar19 = (*(int *)(iVar4 + 0x5c) + 1) % (int)local_23c;
            iVar6 = iVar6 + -1;
            *(int *)(iVar4 + 0x5c) = iVar19;
            *(int *)(iVar4 + 0x58) = iVar6;
          }
          else {
            iVar19 = *(int *)(iVar4 + 0x5c);
          }
          iVar19 = (iVar19 + iVar6) % (int)local_23c;
          iVar6 = *(int *)(iVar4 + 0x50);
          *(undefined4 *)(iVar6 + iVar19 * 8) = 0x43a00000;
          *(undefined4 *)(iVar6 + 4 + iVar19 * 8) = 0x43520000;
          *(int *)(iVar4 + 0x58) = *(int *)(iVar4 + 0x58) + 1;
          *(undefined1 *)(iVar4 + 0x8c) = 1;
        }
      }
    }
    iVar4 = *(int *)(DAT_00c71678 + 0x18300);
    local_24c = *(code **)(iVar4 + 0x1c38);
    local_23c = (code *)(iVar4 + 0x1c04);
    if (local_24c != (code *)0x0) {
      if (*(char *)(iVar4 + 0x1c48) == '\0') {
        pcVar18 = local_24c;
        if (0xf < *(uint *)(local_24c + 0x14)) {
          pcVar18 = *(code **)local_24c;
        }
        pcVar20 = "Intro";
        do {
          local_245 = *pcVar18;
          bVar24 = (byte)local_245 < (byte)*pcVar20;
          if (local_245 != (code)*pcVar20) {
LAB_004c8cb4:
            uVar3 = -(uint)bVar24 | 1;
            goto LAB_004c8cb9;
          }
          if (local_245 == (code)0x0) break;
          local_245 = pcVar18[1];
          bVar24 = (byte)local_245 < (byte)pcVar20[1];
          if (local_245 != (code)pcVar20[1]) goto LAB_004c8cb4;
          pcVar18 = pcVar18 + 2;
          pcVar20 = pcVar20 + 2;
        } while (local_245 != (code)0x0);
        uVar3 = 0;
LAB_004c8cb9:
        if (uVar3 == 0) {
          pcVar18 = local_24c;
          if (0xf < *(uint *)(local_24c + 0x14)) {
            pcVar18 = *(code **)local_24c;
          }
          pcVar21 = (code *)&DAT_00b1d428;
          do {
            local_245 = *pcVar18;
            bVar24 = (byte)local_245 < (byte)*pcVar21;
            if (local_245 != *pcVar21) {
LAB_004c8d12:
              uVar3 = -(uint)bVar24 | 1;
              goto LAB_004c8d17;
            }
            if (local_245 == (code)0x0) break;
            local_245 = pcVar18[1];
            bVar24 = (byte)local_245 < (byte)pcVar21[1];
            if (local_245 != pcVar21[1]) goto LAB_004c8d12;
            pcVar18 = pcVar18 + 2;
            pcVar21 = pcVar21 + 2;
          } while (local_245 != (code)0x0);
          uVar3 = 0;
LAB_004c8d17:
          if (((uVar3 != 0) || (local_24c[0x34] != (code)0x0)) &&
             (cVar2 = FUN_0040a5d0(&DAT_00b1d428,1), cVar2 != '\0')) {
            FUN_0040a1b0();
            *(undefined1 *)(iVar4 + 0x1c48) = 1;
          }
          iVar4 = DAT_00c71678;
          piVar5 = *(int **)(DAT_00c71678 + 0x1baa8);
          if (piVar5 != *(int **)(DAT_00c71678 + 0x1baac)) {
            do {
              iVar6 = *piVar5;
              piVar5 = piVar5 + 1;
              *(undefined1 *)(iVar6 + 0x410) = 1;
            } while (piVar5 != *(int **)(iVar4 + 0x1baac));
          }
          pbVar8 = *(byte **)(in_ECX + 0x7c);
          if (pbVar8 == (byte *)0x0) {
LAB_004c8dce:
            cVar2 = FUN_0040a5d0("Appear",1);
            if (cVar2 != '\0') {
              FUN_0040a1b0();
              in_ECX[0x8c] = (code)0x1;
            }
          }
          else {
            pbVar7 = pbVar8;
            if (0xf < *(uint *)(pbVar8 + 0x14)) {
              pbVar7 = *(byte **)pbVar8;
            }
            pcVar20 = "Appear";
            do {
              bVar1 = *pbVar7;
              bVar24 = bVar1 < (byte)*pcVar20;
              if (bVar1 != *pcVar20) {
LAB_004c8db0:
                uVar3 = -(uint)bVar24 | 1;
                goto LAB_004c8db5;
              }
              if (bVar1 == 0) break;
              bVar1 = pbVar7[1];
              bVar24 = bVar1 < (byte)pcVar20[1];
              if (bVar1 != pcVar20[1]) goto LAB_004c8db0;
              pbVar7 = pbVar7 + 2;
              pcVar20 = pcVar20 + 2;
            } while (bVar1 != 0);
            uVar3 = 0;
LAB_004c8db5:
            if ((uVar3 != 0) || ((pbVar8[0x34] != 0 && (in_ECX[0x8c] == (code)0x0))))
            goto LAB_004c8dce;
          }
          in_ECX[0x171] = (code)0x1;
          local_244 = (code *)0x3f800000;
          if (*(int *)(in_ECX + 0xc64) == 0x12) {
            local_244 = (code *)0x3fc00000;
          }
          else if (*(int *)(in_ECX + 0xc64) == 0x13) {
            local_244 = (code *)0x3f000000;
          }
          local_23c = (code *)0xf1;
          FUN_00956780();
          FUN_0092dc30(local_23c,0x3f800000,2,0,local_244,0);
        }
        else {
          if (*(char *)(iVar4 + 0x1c48) != '\0') goto LAB_004c8e92;
LAB_004c8f34:
          pcVar18 = local_24c;
          if (0xf < *(uint *)(local_24c + 0x14)) {
            pcVar18 = *(code **)local_24c;
          }
          pcVar21 = (code *)&DAT_00b601c4;
          do {
            cVar14 = *pcVar18;
            bVar24 = (byte)cVar14 < (byte)*pcVar21;
            if (cVar14 != *pcVar21) {
LAB_004c8f61:
              uVar3 = -(uint)bVar24 | 1;
              goto LAB_004c8f66;
            }
            if (cVar14 == (code)0x0) break;
            cVar14 = pcVar18[1];
            bVar24 = (byte)cVar14 < (byte)pcVar21[1];
            if (cVar14 != pcVar21[1]) goto LAB_004c8f61;
            pcVar18 = pcVar18 + 2;
            pcVar21 = pcVar21 + 2;
          } while (cVar14 != (code)0x0);
          uVar3 = 0;
LAB_004c8f66:
          if (uVar3 == 0) {
            piVar5 = (int *)(DAT_00c71678 + 0x1baa8);
            local_244 = (code *)0x0;
            if (*(int *)(DAT_00c71678 + 0x1baac) - *piVar5 >> 2 != 0) {
              do {
                iVar4 = piVar5[1];
                if (iVar4 - *piVar5 >> 2 == 0) {
                  FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
                  iVar4 = piVar5[1];
                }
                piVar5 = (int *)*piVar5;
                if (local_244 < (code *)(iVar4 - (int)piVar5 >> 2)) {
                  piVar5 = piVar5 + (int)local_244;
                }
                if ((*(int *)(*piVar5 + 0x2c) == 0) &&
                   (pfVar11 = (float *)(*piVar5 + 0x340), *pfVar11 <= 540.0 && *pfVar11 != 540.0)) {
                  pbVar8 = *(byte **)(local_23c + 0x34);
                  if (pbVar8 == (byte *)0x0) goto LAB_004c9061;
                  pbVar7 = pbVar8;
                  if (0xf < *(uint *)(pbVar8 + 0x14)) {
                    pbVar7 = *(byte **)pbVar8;
                  }
                  pcVar20 = "Intro";
                  goto LAB_004c9020;
                }
                local_244 = local_244 + 1;
                piVar5 = (int *)(DAT_00c71678 + 0x1baa8);
              } while (local_244 < (code *)(*(int *)(DAT_00c71678 + 0x1baac) - *piVar5 >> 2));
            }
          }
        }
      }
      else {
LAB_004c8e92:
        pcVar18 = local_24c;
        if (0xf < *(uint *)(local_24c + 0x14)) {
          pcVar18 = *(code **)local_24c;
        }
        pcVar20 = "Intro";
        do {
          local_245 = *pcVar18;
          bVar24 = (byte)local_245 < (byte)*pcVar20;
          if (local_245 != (code)*pcVar20) {
LAB_004c8ee3:
            uVar3 = -(uint)bVar24 | 1;
            goto LAB_004c8ee8;
          }
          if (local_245 == (code)0x0) break;
          local_245 = pcVar18[1];
          bVar24 = (byte)local_245 < (byte)pcVar20[1];
          if (local_245 != (code)pcVar20[1]) goto LAB_004c8ee3;
          pcVar18 = pcVar18 + 2;
          pcVar20 = pcVar20 + 2;
        } while (local_245 != (code)0x0);
        uVar3 = 0;
LAB_004c8ee8:
        if (uVar3 == 0) {
          FUN_00703670();
          iVar4 = DAT_00c71678;
          piVar5 = *(int **)(DAT_00c71678 + 0x1baa8);
          if (piVar5 != *(int **)(DAT_00c71678 + 0x1baac)) {
            do {
              iVar6 = *piVar5;
              piVar5 = piVar5 + 1;
              *(undefined1 *)(iVar6 + 0x410) = 0;
            } while (piVar5 != *(int **)(iVar4 + 0x1baac));
          }
        }
        else if (*(char *)(iVar4 + 0x1c48) == '\0') goto LAB_004c8f34;
      }
    }
LAB_004c9128:
    if (*(int *)(in_ECX + 0x28) == 0x112) {
      if (*(int *)(in_ECX + 0x7c) != 0) {
        if (in_ECX[0x8c] != (code)0x0) {
          pbVar8 = *(byte **)(in_ECX + 0x7c);
          if (0xf < *(uint *)(pbVar8 + 0x14)) {
            pbVar8 = *(byte **)pbVar8;
          }
          pcVar20 = "Appear";
          do {
            bVar1 = *pbVar8;
            bVar24 = bVar1 < (byte)*pcVar20;
            if (bVar1 != *pcVar20) {
LAB_004c9180:
              uVar3 = -(uint)bVar24 | 1;
              goto LAB_004c9185;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar8[1];
            bVar24 = bVar1 < (byte)pcVar20[1];
            if (bVar1 != pcVar20[1]) goto LAB_004c9180;
            pbVar8 = pbVar8 + 2;
            pcVar20 = pcVar20 + 2;
          } while (bVar1 != 0);
          uVar3 = 0;
LAB_004c9185:
          if ((uVar3 == 0) &&
             (iVar4 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x11f8),
             *(char *)(iVar4 + 0x8c) == '\0')) {
            local_23c = *(code **)(iVar4 + 0x54);
            pcVar18 = *(code **)(iVar4 + 0x58);
            if (pcVar18 == local_23c) {
              if ((int)pcVar18 < 1) {
                FUN_00a112c0(0x10,"Cannot erase from empty buffer");
                local_23c = *(code **)(iVar4 + 0x54);
                pcVar18 = *(code **)(iVar4 + 0x58);
              }
              iVar6 = (*(int *)(iVar4 + 0x5c) + 1) % (int)local_23c;
              pcVar18 = pcVar18 + -1;
              *(int *)(iVar4 + 0x5c) = iVar6;
              *(code **)(iVar4 + 0x58) = pcVar18;
            }
            else {
              iVar6 = *(int *)(iVar4 + 0x5c);
            }
            iVar19 = *(int *)(iVar4 + 0x50);
            *(undefined4 *)(iVar19 + ((int)(pcVar18 + iVar6) % (int)local_23c) * 8) = 0x43a00000;
            *(undefined4 *)(iVar19 + 4 + ((int)(pcVar18 + iVar6) % (int)local_23c) * 8) = 0x43520000
            ;
            *(int *)(iVar4 + 0x58) = *(int *)(iVar4 + 0x58) + 1;
            *(undefined1 *)(iVar4 + 0x8c) = 1;
          }
        }
        goto LAB_004c921d;
      }
LAB_004c9285:
      iVar4 = *(int *)(in_ECX + 0xb64);
      goto LAB_004c928b;
    }
LAB_004c921d:
    if ((*(int *)(in_ECX + 0x7c) == 0) || (in_ECX[0x8c] != (code)0x0)) goto LAB_004c9285;
    pbVar8 = *(byte **)(in_ECX + 0x7c);
    if (0xf < *(uint *)(pbVar8 + 0x14)) {
      pbVar8 = *(byte **)pbVar8;
    }
    pcVar20 = "Appear";
    do {
      bVar1 = *pbVar8;
      bVar24 = bVar1 < (byte)*pcVar20;
      if (bVar1 != *pcVar20) {
LAB_004c9260:
        uVar3 = -(uint)bVar24 | 1;
        goto LAB_004c9265;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar8[1];
      bVar24 = bVar1 < (byte)pcVar20[1];
      if (bVar1 != pcVar20[1]) goto LAB_004c9260;
      pbVar8 = pbVar8 + 2;
      pcVar20 = pcVar20 + 2;
    } while (bVar1 != 0);
    uVar3 = 0;
LAB_004c9265:
    if (uVar3 != 0) goto LAB_004c9285;
    *(undefined4 *)(in_ECX + 0xb64) = 3;
    in_ECX[0x3b0] = (code)0x0;
    *(undefined4 *)(in_ECX + 0x188) = 4;
LAB_004c9294:
    uVar3 = 10;
    if (*(float *)(in_ECX + 0x380) <= *(float *)(in_ECX + 900) * 0.5 &&
        *(float *)(in_ECX + 900) * 0.5 != *(float *)(in_ECX + 0x380)) {
      uVar3 = 2;
    }
    if (*(int *)(in_ECX + 0x7c) == 0) {
LAB_004c942d:
      pbVar8 = *(byte **)(in_ECX + 0x7c);
      if (*(int *)(in_ECX + 0x28) == 0x112) {
        if (pbVar8 != (byte *)0x0) {
          if (0xf < *(uint *)(pbVar8 + 0x14)) {
            pbVar8 = *(byte **)pbVar8;
          }
          pbVar7 = &DAT_00b1bc54;
          do {
            bVar1 = *pbVar8;
            bVar24 = bVar1 < *pbVar7;
            if (bVar1 != *pbVar7) {
LAB_004c9470:
              uVar3 = -(uint)bVar24 | 1;
              goto LAB_004c9475;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar8[1];
            bVar24 = bVar1 < pbVar7[1];
            if (bVar1 != pbVar7[1]) goto LAB_004c9470;
            pbVar8 = pbVar8 + 2;
            pbVar7 = pbVar7 + 2;
          } while (bVar1 != 0);
          uVar3 = 0;
LAB_004c9475:
          if ((uVar3 == 0) &&
             ((*(char *)(*(int *)(in_ECX + 0x7c) + 0x34) == '\0' || (in_ECX[0x8c] != (code)0x0))))
          goto LAB_004c960d;
        }
        uVar30 = 0x100b1bc54;
      }
      else {
        fVar25 = *(float *)(in_ECX + 900);
        if (*(float *)(in_ECX + 0x380) <= (fVar25 + fVar25) / 3.0) {
          if (*(float *)(in_ECX + 0x380) <= fVar25 / 3.0) {
            if (pbVar8 != (byte *)0x0) {
              if (0xf < *(uint *)(pbVar8 + 0x14)) {
                pbVar8 = *(byte **)pbVar8;
              }
              pbVar7 = &DAT_00b1d43c;
              do {
                bVar1 = *pbVar8;
                bVar24 = bVar1 < *pbVar7;
                if (bVar1 != *pbVar7) {
LAB_004c95d0:
                  uVar3 = -(uint)bVar24 | 1;
                  goto LAB_004c95d5;
                }
                if (bVar1 == 0) break;
                bVar1 = pbVar8[1];
                bVar24 = bVar1 < pbVar7[1];
                if (bVar1 != pbVar7[1]) goto LAB_004c95d0;
                pbVar8 = pbVar8 + 2;
                pbVar7 = pbVar7 + 2;
              } while (bVar1 != 0);
              uVar3 = 0;
LAB_004c95d5:
              if ((uVar3 == 0) &&
                 ((*(char *)(*(int *)(in_ECX + 0x7c) + 0x34) == '\0' || (in_ECX[0x8c] != (code)0x0))
                 )) goto LAB_004c960d;
            }
            uVar30 = 0x100b1d43c;
          }
          else {
            if (pbVar8 != (byte *)0x0) {
              if (0xf < *(uint *)(pbVar8 + 0x14)) {
                pbVar8 = *(byte **)pbVar8;
              }
              pbVar7 = &DAT_00b1d428;
              do {
                bVar1 = *pbVar8;
                bVar24 = bVar1 < *pbVar7;
                if (bVar1 != *pbVar7) {
LAB_004c9570:
                  uVar3 = -(uint)bVar24 | 1;
                  goto LAB_004c9575;
                }
                if (bVar1 == 0) break;
                bVar1 = pbVar8[1];
                bVar24 = bVar1 < pbVar7[1];
                if (bVar1 != pbVar7[1]) goto LAB_004c9570;
                pbVar8 = pbVar8 + 2;
                pbVar7 = pbVar7 + 2;
              } while (bVar1 != 0);
              uVar3 = 0;
LAB_004c9575:
              if ((uVar3 == 0) &&
                 ((*(char *)(*(int *)(in_ECX + 0x7c) + 0x34) == '\0' || (in_ECX[0x8c] != (code)0x0))
                 )) goto LAB_004c960d;
            }
            uVar30 = 0x100b1d428;
          }
        }
        else {
          if (pbVar8 != (byte *)0x0) {
            if (0xf < *(uint *)(pbVar8 + 0x14)) {
              pbVar8 = *(byte **)pbVar8;
            }
            pbVar7 = &DAT_00b601c4;
            do {
              bVar1 = *pbVar8;
              bVar24 = bVar1 < *pbVar7;
              if (bVar1 != *pbVar7) {
LAB_004c9500:
                uVar3 = -(uint)bVar24 | 1;
                goto LAB_004c9505;
              }
              if (bVar1 == 0) break;
              bVar1 = pbVar8[1];
              bVar24 = bVar1 < pbVar7[1];
              if (bVar1 != pbVar7[1]) goto LAB_004c9500;
              pbVar8 = pbVar8 + 2;
              pbVar7 = pbVar7 + 2;
            } while (bVar1 != 0);
            uVar3 = 0;
LAB_004c9505:
            if ((uVar3 == 0) &&
               ((*(char *)(*(int *)(in_ECX + 0x7c) + 0x34) == '\0' || (in_ECX[0x8c] != (code)0x0))))
            goto LAB_004c960d;
          }
          uVar30 = 0x100b601c4;
        }
      }
      cVar2 = FUN_0040a5d0(uVar30);
      if (cVar2 != '\0') {
        FUN_0040a1b0();
        in_ECX[0x8c] = (code)0x1;
      }
    }
    else {
      if (in_ECX[0x8c] != (code)0x0) {
        pbVar8 = *(byte **)(in_ECX + 0x7c);
        if (0xf < *(uint *)(pbVar8 + 0x14)) {
          pbVar8 = *(byte **)pbVar8;
        }
        pbVar7 = &DAT_00b1bc54;
        do {
          bVar1 = *pbVar8;
          bVar24 = bVar1 < *pbVar7;
          if (bVar1 != *pbVar7) {
LAB_004c9300:
            uVar9 = -(uint)bVar24 | 1;
            goto LAB_004c9305;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar8[1];
          bVar24 = bVar1 < pbVar7[1];
          if (bVar1 != pbVar7[1]) goto LAB_004c9300;
          pbVar8 = pbVar8 + 2;
          pbVar7 = pbVar7 + 2;
        } while (bVar1 != 0);
        uVar9 = 0;
LAB_004c9305:
        if (uVar9 == 0) {
          local_244 = *(code **)(in_ECX + 0x88);
          dVar27 = floor((double)(float)local_244);
          local_244 = (code *)(float)dVar27;
          if ((((int)dVar27 == 0) && (uVar9 = FUN_006eef60(), uVar9 % uVar3 == 0)) &&
             (*(int *)(in_ECX + 0x28) == 0x112)) {
            pbVar8 = *(byte **)(in_ECX + 0x7c);
            if (pbVar8 != (byte *)0x0) {
              pbVar7 = pbVar8;
              if (0xf < *(uint *)(pbVar8 + 0x14)) {
                pbVar7 = *(byte **)pbVar8;
              }
              pcVar20 = "NoseBlow";
              do {
                bVar1 = *pbVar7;
                bVar24 = bVar1 < (byte)*pcVar20;
                if (bVar1 != *pcVar20) {
LAB_004c93a0:
                  uVar3 = -(uint)bVar24 | 1;
                  goto LAB_004c93a5;
                }
                if (bVar1 == 0) break;
                bVar1 = pbVar7[1];
                bVar24 = bVar1 < (byte)pcVar20[1];
                if (bVar1 != pcVar20[1]) goto LAB_004c93a0;
                pbVar7 = pbVar7 + 2;
                pcVar20 = pcVar20 + 2;
              } while (bVar1 != 0);
              uVar3 = 0;
LAB_004c93a5:
              if ((uVar3 == 0) && ((pbVar8[0x34] == 0 || (in_ECX[0x8c] != (code)0x0))))
              goto LAB_004c93dc;
            }
            cVar2 = FUN_0040a5d0("NoseBlow",1);
            if (cVar2 != '\0') {
              FUN_0040a1b0();
              in_ECX[0x8c] = (code)0x1;
            }
          }
        }
      }
LAB_004c93dc:
      if ((*(int *)(in_ECX + 0x7c) == 0) || (in_ECX[0x8c] == (code)0x0)) goto LAB_004c942d;
      pbVar8 = *(byte **)(in_ECX + 0x7c);
      if (0xf < *(uint *)(pbVar8 + 0x14)) {
        pbVar8 = *(byte **)pbVar8;
      }
      pcVar20 = "NoseBlow";
      do {
        bVar1 = *pbVar8;
        bVar24 = bVar1 < (byte)*pcVar20;
        if (bVar1 != *pcVar20) {
LAB_004c9420:
          uVar3 = -(uint)bVar24 | 1;
          goto LAB_004c9425;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar8[1];
        bVar24 = bVar1 < (byte)pcVar20[1];
        if (bVar1 != pcVar20[1]) goto LAB_004c9420;
        pbVar8 = pbVar8 + 2;
        pcVar20 = pcVar20 + 2;
      } while (bVar1 != 0);
      uVar3 = 0;
LAB_004c9425:
      if (uVar3 != 0) goto LAB_004c942d;
    }
LAB_004c960d:
    local_23c = (code *)0x1;
    if ((local_288 != (int *)0x0) && (local_288[0x2d9] != 3)) {
      local_23c = (code *)(uint)(local_288[0x2d9] == 0xd);
    }
    if (((local_28c != (int *)0x0) && (local_28c[0x2d9] != 3)) && (local_28c[0x2d9] != 0xd)) {
      local_23c = (code *)0x0;
    }
    local_244 = (code *)0x1;
    if (*(int *)(in_ECX + 0x28) == 0x113) {
      FUN_0041a790(local_2b0,in_ECX + 0x33c,2);
      local_244 = (code *)((uint)local_244 & 0xff);
      if (5 < local_2a4) {
        local_244 = (code *)0x0;
      }
      if (local_2b0[0] == '\0') {
        if (DAT_00c7de78 == 0) {
          puVar17 = &DAT_00c7f618;
        }
        else {
          puVar17 = (uint *)(DAT_00c7de78 + 0x30);
        }
        if (local_2ac != 0) {
          uVar9 = *(uint *)(local_2ac + -4);
          uVar3 = *puVar17;
          *puVar17 = *puVar17 - uVar9;
          puVar17[1] = puVar17[1] - (uint)(uVar3 < uVar9);
          (*local_250)();
        }
        local_14 = 0xffffffff;
      }
    }
    if (((char)local_23c != '\0') && ((char)local_244 != '\0')) {
      if ((*(int *)(in_ECX + 0x410) < 1) ||
         ((*(int *)(in_ECX + 0x410) % 0x1e != 0 || (uVar3 = FUN_006eef60(), 0x45 < uVar3 % 100)))) {
        *(int *)(in_ECX + 0x410) = *(int *)(in_ECX + 0x410) + 1;
      }
      else {
        iVar4 = 0;
        iVar6 = FUN_006be840();
        if (ABS(*(float *)(iVar6 + 0x33c) - *(float *)(in_ECX + 0x33c)) < 120.0) {
          iVar6 = 0x14;
          iVar4 = FUN_006be840();
          fVar25 = *(float *)(in_ECX + 0x340) - *(float *)(iVar4 + 0x340);
          fVar26 = *(float *)(in_ECX + 0x33c) - *(float *)(iVar4 + 0x33c);
          fVar25 = fVar25 * fVar25 + fVar26 * fVar26;
          FUN_00435a50();
          if (300.0 < fVar25) {
            iVar6 = 0x28;
          }
          iVar4 = FUN_006be840();
          fVar25 = *(float *)(in_ECX + 0x340) - *(float *)(iVar4 + 0x340);
          fVar26 = *(float *)(in_ECX + 0x33c) - *(float *)(iVar4 + 0x33c);
          fVar25 = fVar25 * fVar25 + fVar26 * fVar26;
          FUN_00435a50();
          iVar19 = *(int *)(in_ECX + 0xbc4);
          iVar4 = iVar6 + 0x14;
          if (180.0 <= fVar25) {
            iVar4 = iVar6;
          }
          iVar6 = iVar4 + 0x32;
          if (iVar19 != 0x1000) {
            iVar6 = iVar4;
          }
          iVar4 = iVar6 + 0x1e;
          if (iVar19 != 7) {
            iVar4 = iVar6;
          }
          if (iVar19 == 8) {
            iVar4 = (int)((float)iVar4 * 0.1);
          }
          if (*(int *)(in_ECX + 3000) == 8) {
            iVar4 = (int)((float)iVar4 * 0.6);
          }
          if (iVar19 == -1) {
            iVar4 = 0;
          }
        }
        iVar6 = *(int *)(in_ECX + 0xbc4);
        iVar19 = 0xaf;
        if (iVar6 != -1) {
          iVar19 = 0x19;
        }
        iVar10 = iVar19 + 0x1e;
        if (iVar6 != 8) {
          iVar10 = iVar19;
        }
        local_24c = (code *)(iVar10 + 0x1e);
        if (iVar6 != 7) {
          local_24c = (code *)iVar10;
        }
        if (iVar6 == 9) {
          local_24c = (code *)(int)((float)(int)local_24c * 0.1);
        }
        if (*(int *)(in_ECX + 3000) == 9) {
          local_24c = (code *)(int)((float)(int)local_24c * 0.1);
        }
        pcVar18 = (code *)(-(uint)(local_288 != (int *)0x0) & 0xc);
        local_244 = pcVar18 + 9;
        if (local_28c == (int *)0x0) {
          local_244 = pcVar18;
        }
        if ((local_288 != (int *)0x0) || (local_23c = local_244, local_28c != (int *)0x0)) {
          iVar6 = FUN_006be840();
          fVar25 = *(float *)(in_ECX + 0x340) - *(float *)(iVar6 + 0x340);
          fVar26 = *(float *)(in_ECX + 0x33c) - *(float *)(iVar6 + 0x33c);
          local_23c = local_244;
          fVar25 = fVar25 * fVar25 + fVar26 * fVar26;
          FUN_00435a50();
          if (fVar25 < 260.0) {
            local_244 = local_244 + 0x14;
            local_23c = local_244;
          }
        }
        if ((*(int *)(in_ECX + 3000) == 0x1001) && (*(int *)(in_ECX + 0xbc4) == 0x1001)) {
          fVar25 = (float)(int)local_244;
          local_244 = (code *)0x14;
          local_23c = (code *)(int)(fVar25 * 0.25);
        }
        else {
          local_244 = (code *)0x28;
          if (*(int *)(in_ECX + 0xbc4) != 8) {
            local_244 = (code *)0x14;
          }
          if (*(int *)(in_ECX + 0xbc4) == 7) {
            local_244 = (code *)(int)((float)(int)local_244 * 0.1);
          }
        }
        iVar6 = FUN_006be840();
        fVar25 = *(float *)(in_ECX + 0x340) - *(float *)(iVar6 + 0x340);
        fVar26 = *(float *)(in_ECX + 0x33c) - *(float *)(iVar6 + 0x33c);
        fVar25 = fVar25 * fVar25 + fVar26 * fVar26;
        FUN_00435a50();
        if (300.0 < fVar25) {
          local_254 = (code *)(int)((float)(int)local_254 * 1.5);
        }
        iVar6 = 0;
        if (((local_288 != (int *)0x0) && (local_28c != (int *)0x0)) &&
           (iVar6 = 0xf, *(int *)(in_ECX + 0xbc4) == 9)) {
          iVar6 = 0x1e;
        }
        if (*(int *)(in_ECX + 0x28) == 0x113) {
          iVar4 = 0;
          local_24c = (code *)0x186a0;
          local_23c = (code *)0x186a0;
          local_250 = (code *)0x186a0;
          local_254 = (code *)0x186a0;
          local_244 = (code *)0x186a0;
LAB_004c9aae:
          uVar3 = FUN_006eef60();
          uVar3 = uVar3 % (uint)local_244;
        }
        else {
          local_24c = (code *)((int)local_24c + iVar4);
          local_23c = local_24c + (int)local_23c;
          local_250 = local_23c + (int)local_244;
          local_254 = local_250 + (int)local_254;
          local_244 = local_254 + iVar6;
          if (local_244 != (code *)0x0) goto LAB_004c9aae;
          uVar3 = 0;
        }
        *(undefined4 *)(in_ECX + 3000) = *(undefined4 *)(in_ECX + 0xbc4);
        if ((int)uVar3 < iVar4) {
          *(undefined4 *)(in_ECX + 0xb64) = 8;
          *(undefined4 *)(in_ECX + 0x410) = 0;
          in_ECX[0xbc1] = (code)0x0;
          *(undefined4 *)(in_ECX + 0xbc4) = 8;
        }
        else if ((int)uVar3 < (int)local_24c) {
          *(undefined4 *)(in_ECX + 0xb64) = 9;
          *(undefined4 *)(in_ECX + 0x410) = 0;
          in_ECX[0xbc1] = (code)0x0;
          *(undefined4 *)(in_ECX + 0xbc4) = 9;
          if (*(int *)(in_ECX + 0x28) == 0x113) {
            in_ECX[0xbc1] = (code)0x1;
          }
        }
        else if ((int)uVar3 < (int)local_23c) {
          uVar3 = FUN_006eef60();
          piVar5 = local_28c;
          if (uVar3 % 10 < 6) {
            piVar5 = local_288;
          }
          piVar15 = local_288;
          if (piVar5 != (int *)0x0) {
            piVar15 = piVar5;
          }
          piVar5 = local_28c;
          if (piVar15 != (int *)0x0) {
            piVar5 = piVar15;
          }
          if (piVar5 != (int *)0x0) {
            piVar5[0x2d9] = 8;
            piVar5[0x104] = 0;
            FUN_006d6ba0(0xef,0x3f19999a,2,0,0x3f800000);
          }
          *(undefined4 *)(in_ECX + 0xbc4) = 0x1001;
        }
        else if ((int)uVar3 < (int)local_250) {
          *(undefined4 *)(in_ECX + 0xb64) = 7;
          uVar3 = FUN_006eef60();
          in_ECX[0xbc1] = (code)((char)((ulonglong)uVar3 % 3) * '\x02' + 1);
          *(undefined4 *)(in_ECX + 0x410) = 0;
          *(undefined4 *)(in_ECX + 0xbc4) = *(undefined4 *)(in_ECX + 0xb64);
        }
        else if ((int)uVar3 < (int)local_254) {
          *(undefined4 *)(in_ECX + 0xb64) = 0xe;
          *(undefined4 *)(in_ECX + 0x410) = 0;
          in_ECX[0xbc1] = (code)0x0;
          if (local_288 != (int *)0x0) {
            local_288[0x2d9] = 0xe;
          }
          if (local_28c != (int *)0x0) {
            local_28c[0x2d9] = 0xe;
          }
          *(undefined4 *)(in_ECX + 0xbc4) = *(undefined4 *)(in_ECX + 0xb64);
        }
        else if ((int)uVar3 < (int)local_244) {
          if (local_288 != (int *)0x0) {
            local_288[0x104] = 0;
            local_288[0x2d9] = 9;
          }
          if (local_28c != (int *)0x0) {
            local_28c[0x104] = -0x12;
            local_28c[0x2d9] = 9;
          }
          FUN_006d6ba0(0xf1,0x3f800000,2,0,0x3f800000);
          *(undefined4 *)(in_ECX + 0xbc4) = 0x1000;
        }
      }
    }
  }
  else {
LAB_004c928b:
    if (iVar4 == 3) goto LAB_004c9294;
  }
  if (*(int *)(in_ECX + 0xb64) == 8) {
    if (in_ECX[0xbc1] == (code)0x0) {
      pbVar8 = *(byte **)(in_ECX + 0x7c);
      if (pbVar8 == (byte *)0x0) {
LAB_004c9d85:
        cVar2 = FUN_0040a5d0("Charging",1);
        if (cVar2 != '\0') {
          FUN_0040a1b0();
          in_ECX[0x8c] = (code)0x1;
        }
      }
      else {
        pbVar7 = pbVar8;
        if (0xf < *(uint *)(pbVar8 + 0x14)) {
          pbVar7 = *(byte **)pbVar8;
        }
        pcVar20 = "Charging";
        do {
          bVar1 = *pbVar7;
          bVar24 = bVar1 < (byte)*pcVar20;
          if (bVar1 != *pcVar20) {
LAB_004c9d67:
            uVar3 = -(uint)bVar24 | 1;
            goto LAB_004c9d6c;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar7[1];
          bVar24 = bVar1 < (byte)pcVar20[1];
          if (bVar1 != pcVar20[1]) goto LAB_004c9d67;
          pbVar7 = pbVar7 + 2;
          pcVar20 = pcVar20 + 2;
        } while (bVar1 != 0);
        uVar3 = 0;
LAB_004c9d6c:
        if ((uVar3 != 0) || ((pbVar8[0x34] != 0 && (in_ECX[0x8c] == (code)0x0)))) goto LAB_004c9d85;
      }
      local_244 = (code *)0x3f800000;
      if (*(int *)(in_ECX + 0xc64) == 0x12) {
        local_244 = (code *)0x3fc00000;
      }
      else if (*(int *)(in_ECX + 0xc64) == 0x13) {
        local_244 = (code *)0x3f000000;
      }
      local_23c = (code *)0xf0;
      FUN_00956780();
      FUN_0092dc30(local_23c,0x3f99999a,0x3c,0,local_244,0);
      if ((*(int *)(in_ECX + 0x7c) == 0) || (in_ECX[0x8c] == (code)0x0)) {
        in_ECX[0xbc1] = (code)0x1;
      }
    }
    else {
      if (in_ECX[0xbc1] != (code)0x1) goto LAB_004c9f50;
      pbVar8 = *(byte **)(in_ECX + 0x7c);
      if (pbVar8 == (byte *)0x0) {
LAB_004c9eae:
        cVar2 = FUN_0040a5d0("Shoot1",1);
        if (cVar2 != '\0') {
          FUN_0040a1b0();
          in_ECX[0x8c] = (code)0x1;
        }
      }
      else {
        pbVar7 = pbVar8;
        if (0xf < *(uint *)(pbVar8 + 0x14)) {
          pbVar7 = *(byte **)pbVar8;
        }
        pcVar20 = "Shoot1";
        do {
          bVar1 = *pbVar7;
          bVar24 = bVar1 < (byte)*pcVar20;
          if (bVar1 != *pcVar20) {
LAB_004c9e90:
            uVar3 = -(uint)bVar24 | 1;
            goto LAB_004c9e95;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar7[1];
          bVar24 = bVar1 < (byte)pcVar20[1];
          if (bVar1 != pcVar20[1]) goto LAB_004c9e90;
          pbVar7 = pbVar7 + 2;
          pcVar20 = pcVar20 + 2;
        } while (bVar1 != 0);
        uVar3 = 0;
LAB_004c9e95:
        if ((uVar3 != 0) || ((pbVar8[0x34] != 0 && (in_ECX[0x8c] == (code)0x0)))) goto LAB_004c9eae;
      }
      if (*(int *)(in_ECX + 0x7c) != 0) {
        cVar2 = FUN_0040add0();
        if (cVar2 != '\0') {
          local_264 = 0.0;
          local_260 = (code *)0x42200000;
          iVar4 = FUN_0096f310(6,in_ECX + 0x33c,0x42b40000,0x28,&local_264,in_ECX,0);
          *(undefined4 *)(iVar4 + 0x358) = 0x461c4000;
        }
        if ((*(int *)(in_ECX + 0x7c) != 0) && (in_ECX[0x8c] != (code)0x0)) goto LAB_004c9f50;
      }
      *(undefined4 *)(in_ECX + 0xb64) = 3;
      in_ECX[0xbc1] = (code)0x0;
      *(undefined4 *)(in_ECX + 0x410) = 0;
    }
  }
LAB_004c9f50:
  iVar4 = 5;
  if (*(int *)(in_ECX + 0xb64) == 9) {
    cVar14 = in_ECX[0xbc1];
    local_24c = (code *)0x96;
    if (cVar14 == (code)0x0) {
      pbVar8 = *(byte **)(in_ECX + 0x7c);
      if (pbVar8 == (byte *)0x0) {
LAB_004c9fce:
        cVar2 = FUN_0040a5d0("Charging",1);
        if (cVar2 != '\0') {
          FUN_0040a1b0();
          in_ECX[0x8c] = (code)0x1;
        }
      }
      else {
        pbVar7 = pbVar8;
        if (0xf < *(uint *)(pbVar8 + 0x14)) {
          pbVar7 = *(byte **)pbVar8;
        }
        pcVar20 = "Charging";
        do {
          bVar1 = *pbVar7;
          bVar24 = bVar1 < (byte)*pcVar20;
          if (bVar1 != *pcVar20) {
LAB_004c9fb0:
            uVar3 = -(uint)bVar24 | 1;
            goto LAB_004c9fb5;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar7[1];
          bVar24 = bVar1 < (byte)pcVar20[1];
          if (bVar1 != pcVar20[1]) goto LAB_004c9fb0;
          pbVar7 = pbVar7 + 2;
          pcVar20 = pcVar20 + 2;
        } while (bVar1 != 0);
        uVar3 = 0;
LAB_004c9fb5:
        if ((uVar3 != 0) || ((pbVar8[0x34] != 0 && (in_ECX[0x8c] == (code)0x0)))) goto LAB_004c9fce;
      }
      if ((*(int *)(in_ECX + 0x7c) == 0) || (in_ECX[0x8c] == (code)0x0)) {
        in_ECX[0xbc1] = (code)0x1;
      }
      local_244 = (code *)0x3f800000;
      if (*(int *)(in_ECX + 0xc64) == 0x12) {
        local_244 = (code *)0x3fc00000;
      }
      else if (*(int *)(in_ECX + 0xc64) == 0x13) {
        local_244 = (code *)0x3f000000;
      }
      local_23c = (code *)0xf0;
      FUN_00956780();
      FUN_0092dc30(local_23c,0x3f000000,0x3c,0,local_244,0);
    }
    else if (cVar14 == (code)0x1) {
      if (*(int *)(in_ECX + 0x28) == 0x112) {
        pbVar8 = *(byte **)(in_ECX + 0x7c);
        if (pbVar8 != (byte *)0x0) {
          if (0xf < *(uint *)(pbVar8 + 0x14)) {
            pbVar8 = *(byte **)pbVar8;
          }
          pcVar20 = "Shoot2Start";
          do {
            bVar1 = *pbVar8;
            bVar24 = bVar1 < (byte)*pcVar20;
            if (bVar1 != *pcVar20) {
LAB_004ca0e0:
              uVar3 = -(uint)bVar24 | 1;
              goto LAB_004ca0e5;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar8[1];
            bVar24 = bVar1 < (byte)pcVar20[1];
            if (bVar1 != pcVar20[1]) goto LAB_004ca0e0;
            pbVar8 = pbVar8 + 2;
            pcVar20 = pcVar20 + 2;
          } while (bVar1 != 0);
          uVar3 = 0;
LAB_004ca0e5:
          if ((uVar3 == 0) &&
             ((*(char *)(*(int *)(in_ECX + 0x7c) + 0x34) == '\0' || (in_ECX[0x8c] != (code)0x0))))
          goto LAB_004ca16d;
        }
        cVar2 = FUN_0040a5d0("Shoot2Start",1);
        if (cVar2 != '\0') {
          FUN_0040a1b0();
          in_ECX[0x8c] = (code)0x1;
        }
      }
      else {
        fVar25 = *(float *)(in_ECX + 900);
        if (*(float *)(in_ECX + 0x380) <= (fVar25 + fVar25) / 3.0) {
          if (*(float *)(in_ECX + 0x380) <= fVar25 / 3.0) {
            uVar30 = 0xb60210;
          }
          else {
            uVar30 = 0xb601cc;
          }
        }
        else {
          uVar30 = 0xb601d8;
        }
        FUN_0040a380(uVar30);
      }
LAB_004ca16d:
      iVar4 = *(int *)(in_ECX + 0x28);
      if (iVar4 == 0x112) {
        if ((*(int *)(in_ECX + 0x7c) != 0) && (in_ECX[0x8c] != (code)0x0)) goto LAB_004cb4df;
        uVar3 = FUN_006eef60();
        in_ECX[0xbc1] = (code)((char)((ulonglong)uVar3 % 9) + 2);
        iVar4 = *(int *)(in_ECX + 0x28);
      }
      if ((iVar4 == 0x113) && ((*(int *)(in_ECX + 0x7c) == 0 || (in_ECX[0x8c] == (code)0x0)))) {
        uVar3 = FUN_006eef60();
        in_ECX[0xbc1] = (code)((char)((ulonglong)uVar3 % 0x1a) + 2);
      }
    }
    else {
      if (0x61 < (byte)((char)cVar14 - 2U)) {
        if (cVar14 == (code)0x64) {
          if (*(int *)(in_ECX + 0x28) == 0x112) {
            pcVar20 = "Shoot2End";
          }
          else {
            fVar25 = *(float *)(in_ECX + 900);
            if (*(float *)(in_ECX + 0x380) <= (fVar25 + fVar25) / 3.0) {
              pcVar20 = "Shoot2End";
              if (*(float *)(in_ECX + 0x380) <= fVar25 / 3.0) {
                pcVar20 = "Shoot3End";
              }
            }
            else {
              pcVar20 = "Shoot1End";
            }
          }
          FUN_0040a380(pcVar20,0);
          if ((*(int *)(in_ECX + 0x7c) == 0) || (in_ECX[0x8c] == (code)0x0)) {
            *(undefined4 *)(in_ECX + 0xb64) = 3;
            in_ECX[0xbc1] = (code)0x0;
            *(undefined4 *)(in_ECX + 0x410) = 0;
          }
        }
        goto LAB_004cb4df;
      }
      if (*(int *)(in_ECX + 0x28) == 0x112) {
        pcVar20 = "Shoot2Loop";
      }
      else {
        fVar25 = *(float *)(in_ECX + 900);
        if (*(float *)(in_ECX + 0x380) <= (fVar25 + fVar25) / 3.0) {
          pcVar20 = "Shoot2Loop";
          if (*(float *)(in_ECX + 0x380) <= fVar25 / 3.0) {
            pcVar20 = "Shoot3Loop";
          }
        }
        else {
          pcVar20 = "Shoot1Loop";
        }
      }
      FUN_0040a380(pcVar20,0);
      uVar3 = FUN_006eef60();
      FUN_006d6ba0(0xf5,0x3f800000,uVar3 % 0x28 + 0x1e,0,0x3f800000);
      cVar14 = in_ECX[0xbc1];
      local_280 = 6.0;
      local_254 = (code *)&DAT_0000003c;
      if (cVar14 == (code)0x2) {
        local_268 = 8.40779e-45;
        local_280 = 6.0;
        local_270 = 2.8026e-45;
        local_68 = 0x3c2b92a63cab92a6;
        local_a8[0] = 0;
        local_a8[1] = 5;
        if (*(int *)(in_ECX + 0x28) == 0x113) {
          local_280 = 9.0;
          local_a8[1] = 6;
        }
        iVar4 = (uint)(*(int *)(in_ECX + 0x28) == 0x113) * 2 + 10;
        local_278 = iVar4;
      }
      else if (cVar14 == (code)0x3) {
        local_268 = 7.00649e-45;
        local_280 = 6.0;
        local_270 = 2.8026e-45;
        local_68 = 0xbc80adfd3c80adfd;
        local_a8[0] = 0;
        local_a8[1] = 4;
        if (*(int *)(in_ECX + 0x28) == 0x113) {
          local_280 = 9.0;
          local_a8[1] = 5;
        }
        iVar4 = (uint)(*(int *)(in_ECX + 0x28) == 0x113) * 2 + 8;
        local_278 = iVar4;
      }
      else if (cVar14 == (code)0x4) {
        local_268 = 4.2039e-45;
        local_280 = 6.0;
        local_270 = 1.4013e-45;
        local_68 = CONCAT44(local_68._4_4_,0x3e162051);
        local_a8[0] = 0;
        if (*(int *)(in_ECX + 0x28) == 0x113) {
          local_280 = 9.0;
        }
        iVar4 = 2;
        local_278 = iVar4;
      }
      else {
        if (cVar14 == (code)0x5) {
          iVar4 = *(int *)(in_ECX + 0x28);
          local_268 = 8.40779e-45;
          local_280 = 12.0;
          local_254 = (code *)&DAT_0000003c;
          local_68 = CONCAT44(local_68._4_4_,0x3f20d97c);
          local_a8[0] = 0;
          if (iVar4 == 0x113) {
            local_280 = 14.400001;
            local_68 = CONCAT44(local_68._4_4_,0x3ed67750);
          }
        }
        else if (cVar14 == (code)0x6) {
          iVar4 = *(int *)(in_ECX + 0x28);
          local_268 = 1.12104e-44;
          local_280 = 9.0;
          local_254 = (code *)0x5a;
          local_68 = CONCAT44(local_68._4_4_,0x3f20d97c);
          local_a8[0] = 0;
          if (iVar4 == 0x113) {
            local_280 = 10.8;
            local_68 = CONCAT44(local_68._4_4_,0x3f060a92);
          }
        }
        else if (cVar14 == (code)0x7) {
          iVar4 = *(int *)(in_ECX + 0x28);
          local_268 = 1.26117e-44;
          local_280 = 8.0;
          local_254 = (code *)0x78;
          local_68 = CONCAT44(local_68._4_4_,0x3f060a92);
          local_a8[0] = 0;
          if (iVar4 == 0x113) {
            local_280 = 9.6;
            local_68 = CONCAT44(local_68._4_4_,0x3f20d97c);
          }
        }
        else {
          if (cVar14 != (code)0x8) {
            if (cVar14 == (code)0x9) {
              iVar4 = 0x14;
              local_278 = 0x14;
              local_268 = 4.2039e-44;
              local_280 = 8.0;
              local_270 = 4.2039e-45;
              local_68 = 0x3b16fbef3b16fbef;
              local_60 = 0x3b16fbef;
              local_a8[0] = 0;
              local_a8[1] = 3;
              local_a8[2] = 6;
              if (*(int *)(in_ECX + 0x28) == 0x113) {
                iVar4 = 0x1e;
                local_280 = 12.0;
                local_268 = 2.8026e-44;
                local_a8[1] = 5;
                local_a8[2] = 10;
                local_278 = iVar4;
              }
            }
            else {
              if (cVar14 == (code)0xa) {
                iVar4 = 0x19;
                local_268 = 1.4013e-44;
                if (*(int *)(in_ECX + 0x28) != 0x113) {
                  iVar4 = 0x1e;
                }
                local_280 = 4.0;
                local_68 = CONCAT44(local_68._4_4_,0x3c4de32e);
                local_a8[0] = 0;
                goto LAB_004cad12;
              }
              if (cVar14 == (code)0xb) {
                iVar4 = 0x14;
                local_268 = 2.8026e-44;
                local_280 = 3.0;
                local_270 = 2.8026e-45;
                local_24c = (code *)0xf0;
                local_a8[0] = 0;
                local_e8[0] = (code *)0x3b03126f;
                local_68 = 0x3a89421f3a89421f;
                local_a8[1] = 10;
                local_e8[1] = (code *)0x3b03126f;
                local_278 = iVar4;
              }
              else if (cVar14 == (code)0xc) {
                iVar4 = 0x14;
                local_268 = 1.96182e-44;
                local_280 = 3.0;
                local_270 = 2.8026e-45;
                local_24c = (code *)0xf0;
                local_a8[0] = 0;
                local_e8[0] = (code *)0x3b449ba6;
                local_68 = 0x3bab92a6bbab92a6;
                local_a8[1] = 0;
                local_e8[1] = (code *)0x3b449ba6;
                local_278 = iVar4;
              }
              else if (cVar14 == (code)0xd) {
                iVar4 = 0xc;
                local_268 = 2.8026e-44;
                local_280 = 3.0;
                local_270 = 2.8026e-45;
                local_24c = (code *)0xf0;
                local_a8[0] = 0;
                local_e8[0] = (code *)0x3b656042;
                local_68 = 0xbb09421fbb09421f;
                local_a8[1] = 10;
                local_e8[1] = (code *)0x3b656042;
                local_278 = iVar4;
              }
              else {
                if (cVar14 == (code)0x12) {
                  iVar4 = 0xc;
                  local_268 = 1.4013e-44;
                  local_280 = 3.0;
                  local_68 = CONCAT44(local_68._4_4_,0x3bcde32e);
                  local_a8[0] = 0;
                }
                else if (cVar14 == (code)0x13) {
                  iVar4 = 3;
                  local_268 = 8.40779e-45;
                  local_280 = 5.0;
                  local_254 = (code *)0x78;
                  local_24c = (code *)0xf0;
                  local_68 = CONCAT44(local_68._4_4_,0x3f00adfd);
                  local_a8[0] = 0;
                }
                else if (cVar14 == (code)0x14) {
                  iVar4 = 0x32;
                  local_268 = 3.50325e-44;
                  local_280 = 3.0;
                  local_68 = (ulonglong)local_68._4_4_ << 0x20;
                  local_a8[0] = 0;
                }
                else if (cVar14 == (code)0x15) {
                  local_268 = 4.2039e-45;
                  local_280 = 6.0;
                  local_68 = CONCAT44(local_68._4_4_,0x3d0ef68c);
                  local_a8[0] = 0;
                }
                else {
                  if (cVar14 != (code)0x16) {
                    if (cVar14 == (code)0x17) {
                      iVar4 = 0x14;
                      local_268 = 7.00649e-45;
                      local_280 = 9.0;
                      local_270 = 2.8026e-45;
                      local_254 = (code *)0x78;
                      local_a8[0] = 0;
                      local_68 = 0;
                      local_a8[1] = 10;
                      local_278 = iVar4;
                    }
                    else {
                      if (cVar14 == (code)0x18) {
                        iVar4 = 2;
                        local_268 = 5.60519e-45;
                        local_280 = 5.0;
                        local_254 = (code *)0x3d;
                        local_68 = CONCAT44(local_68._4_4_,0x3fc90fdb);
                        local_a8[0] = 0;
                        goto LAB_004cad12;
                      }
                      if (cVar14 == (code)0xe) {
                        iVar4 = 10;
                        local_268 = 1.4013e-44;
                        local_280 = 4.0;
                        local_270 = 2.8026e-45;
                        local_a8[0] = 0;
                        local_e8[0] = (code *)0x3b656042;
                        local_68 = 0;
                        local_a8[1] = 5;
                        local_e8[1] = (code *)0x3b656042;
                        local_278 = iVar4;
                      }
                      else if (cVar14 == (code)0xf) {
                        iVar4 = 6;
                        local_268 = 1.4013e-44;
                        local_270 = 2.8026e-45;
                        local_24c = (code *)0xf0;
                        local_280 = 7.0;
                        local_a8[0] = 0;
                        local_68 = 0;
                        local_a8[1] = 3;
                        fVar25 = ((float)*(int *)(in_ECX + 0x410) - 0.0) / 240.0;
                        if (fVar25 <= 0.0) {
                          fVar25 = 0.0;
                        }
                        if (1.0 <= fVar25) {
                          fVar25 = 1.0;
                        }
                        local_e8[0] = (code *)(0.0035 / (1.0 - fVar25 * 0.6));
                        local_e8[1] = local_e8[0];
                        local_278 = iVar4;
                      }
                      else if (cVar14 == (code)0x10) {
                        iVar4 = 10;
                        local_268 = 1.12104e-44;
                        local_278 = 10;
                        local_270 = 2.8026e-45;
                        local_24c = (code *)0xf0;
                        local_280 = 5.0;
                        fVar25 = ((float)*(int *)(in_ECX + 0x410) - 0.0) / 240.0;
                        if (fVar25 <= 0.0) {
                          fVar25 = 0.0;
                        }
                        if (1.0 <= fVar25) {
                          fVar25 = 1.0;
                        }
                        fVar25 = fVar25 * 12.566371 + 0.0;
                        FUN_0041d540();
                        local_244 = (code *)(fVar25 * 0.0035);
                        iVar19 = 0;
                        local_e8[0] = local_244;
                        local_e8[1] = local_244;
                        iVar6 = 0;
                        local_68 = 0;
                        do {
                          *(int *)((int)local_a8 + iVar6) = iVar19;
                          iVar6 = iVar6 + 4;
                          iVar19 = iVar19 + 5;
                        } while (iVar19 < 10);
                      }
                      else if (cVar14 == (code)0x11) {
                        local_268 = 8.40779e-45;
                        local_270 = 1.4013e-45;
                        iVar4 = 2;
                        local_278 = 2;
                        local_24c = (code *)0xf0;
                        fVar25 = ((float)*(int *)(in_ECX + 0x410) - 0.0) / 240.0;
                        if (fVar25 <= 0.0) {
                          fVar25 = 0.0;
                        }
                        if (1.0 <= fVar25) {
                          fVar25 = 1.0;
                        }
                        pcVar18 = (code *)(fVar25 * 6.2831855 + 0.0);
                        local_244 = pcVar18;
                        FUN_0041d540();
                        local_68 = local_68 & 0xffffffff00000000;
                        local_a8[0] = 0;
                        local_280 = ((float)pcVar18 * (float)pcVar18 * 0.19999999 + 0.8) * 8.0;
                        pcVar18 = local_244;
                        FUN_0041d520();
                        local_e8[0] = (code *)((float)pcVar18 * 0.007);
                      }
                      else {
                        if (cVar14 != (code)0x19) {
                          if (cVar14 == (code)0x1a) {
                            iVar4 = 10;
                            local_268 = 2.10195e-44;
                            local_280 = 5.0;
                            local_a8[0] = 0;
                          }
                          else {
                            if (cVar14 == (code)0x1b) {
                              local_280 = 5.0;
                              local_68 = (ulonglong)local_68._4_4_ << 0x20;
                              local_a8[0] = 0;
                            }
                            else {
                              iVar4 = 10;
                            }
                            local_268 = (float)((uint)(cVar14 == (code)0x1b) * 4 + 6);
                            local_254 = (code *)0x96;
                            if (cVar14 != (code)0x1b) {
                              local_254 = (code *)&DAT_0000003c;
                            }
                          }
                          goto LAB_004cad12;
                        }
                        iVar4 = 0x24;
                        local_268 = 2.8026e-44;
                        local_270 = 2.8026e-45;
                        local_280 = 5.0;
                        local_254 = (code *)0x24;
                        local_a8[0] = 0;
                        local_68 = 0x3ec90fdb3ec90fdb;
                        local_a8[1] = 0x12;
                        local_278 = iVar4;
                      }
                    }
                    goto LAB_004cad22;
                  }
                  local_268 = 8.40779e-45;
                  local_280 = 9.0;
                  local_254 = (code *)0x78;
                  local_24c = (code *)0x78;
                  local_68 = CONCAT44(local_68._4_4_,0x3ec90fdb);
                  local_a8[0] = 0;
                }
LAB_004cad12:
                local_270 = 1.4013e-45;
                local_278 = iVar4;
              }
            }
            goto LAB_004cad22;
          }
          iVar4 = *(int *)(in_ECX + 0x28);
          local_268 = 1.68156e-44;
          local_280 = 7.0;
          local_254 = (code *)0x78;
          local_68 = CONCAT44(local_68._4_4_,0x3ed67750);
          local_a8[0] = 0;
          if (iVar4 == 0x113) {
            local_280 = 8.400001;
            local_68 = CONCAT44(local_68._4_4_,0x3f3ba866);
          }
        }
        local_a8[0] = 0;
        local_270 = 1.4013e-45;
        iVar4 = (uint)(iVar4 == 0x113) * 2 + 2;
        local_278 = iVar4;
      }
LAB_004cad22:
      local_250 = (code *)0x0;
      do {
        pcVar18 = *(code **)(in_ECX + 0x410);
        local_260 = pcVar18;
        if (((int)pcVar18 - local_a8[(int)local_250]) % iVar4 == 0) {
          FUN_0043ef30();
          pcVar18 = local_138;
          cVar14 = in_ECX[0xbc1];
          pcVar22 = (code *)((uint)local_138 | 0x80);
          local_18c = 0x40a00000;
          local_17c = 0x3fe66666;
          local_184 = 0xbd75c28f;
          local_188 = 0xc0000000;
          local_120 = 0;
          local_11c = 0x3f800000;
          local_118 = 0x3e4ccccd;
          local_23c = local_134;
          local_260 = local_134;
          local_244 = pcVar22;
          pcVar21 = local_134;
          if ((byte)((char)cVar14 - 2U) < 3) {
            local_178 = (float)*(int *)(in_ECX + 0x410) *
                        *(float *)((int)&local_68 + (int)local_250 * 4);
            local_138 = pcVar22;
          }
          else if ((byte)((char)cVar14 - 5U) < 4) {
            uVar3 = *(int *)(in_ECX + 0x410) % (int)local_254 - (int)local_254 / 2;
            uVar9 = (int)uVar3 >> 0x1f;
            local_178 = ((float)(int)((uVar3 ^ uVar9) - uVar9) *
                        *(float *)((int)&local_68 + (int)local_250 * 4)) /
                        (float)((int)local_254 / 2);
            local_138 = pcVar22;
          }
          else if (cVar14 == (code)0x9) {
            local_178 = (float)(*(int *)(in_ECX + 0x410) - *(int *)(in_ECX + 0x410) % local_278) *
                        *(float *)((int)&local_68 + (int)local_250 * 4);
            local_138 = pcVar22;
          }
          else if (cVar14 == (code)0xa) {
            local_178 = (float)*(int *)(in_ECX + 0x410) *
                        *(float *)((int)&local_68 + (int)local_250 * 4);
            pcVar22 = (code *)((uint)local_138 | 0x10080);
            local_138 = (code *)((uint)local_138 | 0x10080);
          }
          else if ((byte)((char)cVar14 - 0xbU) < 7) {
            local_23c = (code *)0x40000;
            local_178 = (float)*(int *)(in_ECX + 0x410) *
                        *(float *)((int)&local_68 + (int)local_250 * 4);
            if (((uint)local_250 & 1) == 0) {
              local_23c = (code *)0x80000;
            }
            local_244 = local_134;
            local_23c = (code *)((uint)local_23c | (uint)pcVar22);
            local_170 = local_e8[(int)local_250];
            if (cVar14 == (code)0xe) {
              local_184 = 0xbdae147b;
              pcVar22 = (code *)((uint)local_23c | 0x400000);
              local_138 = (code *)((uint)local_23c | 0x400000);
            }
            else {
              pcVar22 = local_23c;
              local_138 = local_23c;
              if ((cVar14 != (code)0xf) && (local_138 = local_23c, cVar14 != (code)0x11)) {
                local_184 = 0xbdae147b;
                local_138 = local_23c;
              }
            }
          }
          else if ((byte)((char)cVar14 - 0x12U) < 3) {
            local_178 = *(float *)((int)&local_68 + (int)local_250 * 4) *
                        (float)*(int *)(in_ECX + 0x410);
            if (cVar14 == (code)0x13) {
              fVar25 = ((float)*(int *)(in_ECX + 0x410) * 6.2831855) / (float)(int)local_254;
              local_138 = pcVar22;
              FUN_0041d540();
              local_178 = fVar25 * *(float *)((int)&local_68 + (int)local_250 * 4);
            }
            local_184 = 0xbdae147b;
            pcVar21 = local_23c;
            pcVar22 = (code *)((uint)pcVar18 | 0x400080);
            local_138 = (code *)((uint)pcVar18 | 0x400080);
            local_134 = local_23c;
          }
          else if ((byte)((char)cVar14 - 0x15U) < 3) {
            local_178 = *(float *)((int)&local_68 + (int)local_250 * 4) *
                        (float)*(int *)(in_ECX + 0x410);
            if ((cVar14 == (code)0x16) || (cVar14 == (code)0x17)) {
              fVar25 = ((float)*(int *)(in_ECX + 0x410) * 6.2831855) / (float)(int)local_254;
              local_138 = pcVar22;
              FUN_0041d540();
              local_178 = fVar25 * *(float *)((int)&local_68 + (int)local_250 * 4);
              if (((uint)local_250 & 1) == 0) {
                local_178 = 3.1415927 / (float)(int)local_268 + local_178;
              }
            }
            local_184 = 0xbdae147b;
            pcVar21 = local_23c;
            pcVar22 = (code *)((uint)pcVar18 | 0x800080);
            local_138 = (code *)((uint)pcVar18 | 0x800080);
            local_134 = local_23c;
          }
          else if (cVar14 == (code)0x18) {
            fVar25 = ((float)*(int *)(in_ECX + 0x410) * 6.2831855) / (float)(int)local_254;
            local_138 = pcVar22;
            FUN_0041d540();
            local_184 = 0xbdae147b;
            local_178 = fVar25 * *(float *)((int)&local_68 + (int)local_250 * 4);
            pcVar21 = local_23c;
          }
          else {
            local_138 = pcVar22;
            if ((byte)((char)cVar14 - 0x19U) < 3) {
              if (cVar14 == (code)0x19) {
                fVar25 = ((float)*(int *)(in_ECX + 0x410) * 6.2831855) / (float)(int)local_254;
                FUN_0041d540();
                local_178 = fVar25 * *(float *)((int)&local_68 + (int)local_250 * 4);
                pcVar21 = local_23c;
                if (local_250 == (code *)0x1) goto LAB_004cae59;
                cVar14 = in_ECX[0xbc1];
              }
              pcVar21 = local_23c;
              pcVar22 = (code *)((uint)pcVar18 | 0x200080);
              local_138 = (code *)((uint)pcVar18 | 0x200080);
              local_134 = local_23c;
              if (cVar14 == (code)0x1b) {
                local_134 = local_260;
                pcVar21 = local_260;
                pcVar22 = (code *)((uint)local_244 | 0x600000);
                local_138 = (code *)((uint)local_244 | 0x600000);
              }
            }
          }
LAB_004cae59:
          if (((uint)pcVar22 & 0x10000) != 0) {
            local_154 = 0x3f800000;
            fStack_150 = 0.4;
            uStack_14c = 0;
            fStack_148 = 1.0;
          }
          if (((uint)pcVar22 & 0x400000) != 0) {
            local_154 = 0x40000000;
            fStack_150 = 2.0;
            uStack_14c = 0x40000000;
            fStack_148 = 1.0;
          }
          if (((uint)pcVar22 & 0x200000) != 0) {
            local_154 = 0x3f19999a;
            fStack_150 = 0.6;
            uStack_14c = 0x3f19999a;
            fStack_148 = 1.0;
          }
          if (((uint)pcVar22 & 0x800000) != 0) {
            local_154 = 0x40000000;
            fStack_150 = 2.0;
            uStack_14c = 0x40000000;
            fStack_148 = 1.0;
          }
          if ((((uint)pcVar22 & 0x40000) != 0) || (((uint)pcVar22 & 0x80000) != 0)) {
            pcVar18 = local_170;
            if (((uint)pcVar22 & 0x80000) != 0) {
              pcVar18 = (code *)((float)local_170 * -1.0);
            }
            local_154 = 0x3f19999a;
            fStack_150 = 0.6;
            uStack_14c = 0x3f19999a;
            fStack_148 = ((float)pcVar18 - -0.002) / 0.004;
            if (fStack_148 <= 0.0) {
              fStack_148 = 0.0;
            }
            if (1.0 <= fStack_148) {
              fStack_148 = 1.0;
            }
            fStack_148 = fStack_148 + 0.0;
          }
          cVar14 = in_ECX[0xbc1];
          iVar4 = local_fc;
          if (((*(int *)(in_ECX + 0x28) == 0x113) && (pcVar22 == (code *)0x80)) &&
             (pcVar21 == (code *)0x0)) {
            if ((cVar14 != (code)0x19) && (cVar14 != (code)0x3)) {
              if (cVar14 == (code)0x2) goto LAB_004caf6d;
              goto LAB_004caf75;
            }
          }
          else {
LAB_004caf6d:
            if (cVar14 == (code)0x11) {
LAB_004caf75:
              local_fc = 2;
              local_154 = 0x3f800000;
              fVar25 = (float)*(int *)(in_ECX + 0x410) * 0.1;
              FUN_0041d520();
              uStack_14c = 0;
              fStack_148 = 0.8;
              fStack_150 = fVar25 * 0.75 + 0.5;
              iVar4 = 2;
            }
          }
          local_2bc = 0.0;
          if (*(int *)(in_ECX + 0x28) == 0x113) {
            local_2bc = 12.0;
            if (iVar4 == 2) {
              local_2bc = 24.0;
              local_ec = 1;
            }
            local_2bc = local_2bc * 1.5384616;
          }
          local_2bc = local_2bc + *(float *)(in_ECX + 0x340);
          local_2b8 = local_280;
          local_2b4 = (float)(int)local_268;
          local_2c0 = *(float *)(in_ECX + 0x33c) + 0.0;
          FUN_006cb2e0(&local_2c0,&local_2b8,9,local_190);
          pcVar18 = *(code **)(in_ECX + 0x410);
          iVar4 = local_278;
        }
        local_250 = local_250 + 1;
      } while ((int)local_250 < (int)local_270);
      if ((int)local_24c < (int)pcVar18) {
        in_ECX[0xbc1] = (code)0x64;
      }
      if (((*(uint *)(in_ECX + 0x168) & 0x80) != 0) && (*(int *)(in_ECX + 0x220) < 3)) {
        *(undefined4 *)(in_ECX + 0x220) = 3;
      }
      *(code **)(in_ECX + 0x410) = pcVar18 + 1;
    }
  }
LAB_004cb4df:
  if (*(int *)(in_ECX + 0xb64) == 0xd) {
    in_ECX[0x3b0] = (code)0x1;
    *(undefined4 *)(in_ECX + 0x188) = 0;
    if (in_ECX[0xbc1] == (code)0x0) {
      pbVar8 = *(byte **)(in_ECX + 0x7c);
      if (pbVar8 == (byte *)0x0) {
LAB_004cb563:
        cVar2 = FUN_0040a5d0(&DAT_00b1d5b0,1);
        if (cVar2 != '\0') {
          FUN_0040a1b0();
          in_ECX[0x8c] = (code)0x1;
        }
      }
      else {
        pbVar7 = pbVar8;
        if (0xf < *(uint *)(pbVar8 + 0x14)) {
          pbVar7 = *(byte **)pbVar8;
        }
        pbVar16 = &DAT_00b1d5b0;
        do {
          bVar1 = *pbVar7;
          bVar24 = bVar1 < *pbVar16;
          if (bVar1 != *pbVar16) {
LAB_004cb545:
            uVar3 = -(uint)bVar24 | 1;
            goto LAB_004cb54a;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar7[1];
          bVar24 = bVar1 < pbVar16[1];
          if (bVar1 != pbVar16[1]) goto LAB_004cb545;
          pbVar7 = pbVar7 + 2;
          pbVar16 = pbVar16 + 2;
        } while (bVar1 != 0);
        uVar3 = 0;
LAB_004cb54a:
        if ((uVar3 != 0) || ((pbVar8[0x34] != 0 && (in_ECX[0x8c] == (code)0x0)))) goto LAB_004cb563;
      }
      if ((*(int *)(in_ECX + 0x7c) == 0) || (in_ECX[0x8c] == (code)0x0)) {
        in_ECX[0xbc1] = (code)0x1;
      }
    }
    if (((byte)((char)in_ECX[0xbc1] - 1U) < 9) &&
       (FUN_0040a380("Hiding",0), local_25c == (undefined4 *)0x0)) {
      fVar25 = (float)(extraout_ECX & 0xffffff00);
      pcVar18 = (code *)(extraout_EDX & 0xffffff00);
      local_24c = (code *)0x0;
      local_270 = fVar25;
      local_254 = pcVar18;
      do {
        local_245 = in_ECX[0xbc0];
        local_250 = (code *)0x0;
        if (local_245 == (code)0x0) {
          local_23d = in_ECX[0xbc1];
          if (local_23d == (code)0x1) {
            local_260 = (code *)0x0;
            local_23c = (code *)0x2;
            iVar4 = 0x3f;
            if (local_24c != (code *)0x0) {
              iVar4 = 0;
            }
            if (local_24c == (code *)0x1) {
              iVar4 = 0x40;
              fVar25 = 1.4013e-45;
              local_270 = fVar25;
            }
          }
          else {
            if (local_23d != (code)0x2) {
              if ((byte)local_23d < 3) goto LAB_004cb6ab;
              local_254 = (code *)0x1;
              pcVar18 = (code *)0x1;
              goto LAB_004cbacb;
            }
            local_260 = (code *)0x0;
            local_23c = (code *)0x2;
            iVar4 = 0x41;
            if (local_24c != (code *)0x0) {
              iVar4 = 0;
            }
            if (local_24c == (code *)0x1) {
              iVar4 = 0x42;
LAB_004cb78e:
              fVar25 = (float)CONCAT31((int3)((uint)fVar25 >> 8),1);
              local_270 = fVar25;
            }
          }
LAB_004cb796:
          if (iVar4 != 0) {
LAB_004cb856:
            local_268 = 0.0;
            local_26c = 0.0;
            local_260 = (code *)(*(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1c) - 60.0);
            local_25c = (undefined4 *)(*(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x14) + 60.0);
            pcVar18 = local_23c + -1;
            if ((int)pcVar18 < 1) {
              pcVar18 = (code *)0x1;
            }
            local_244 = (code *)(float)(int)pcVar18;
            if ((float)local_244 == 0.0) {
              FUN_00a112c0(0x10,"Start and End parameters cannot be the same!");
            }
            fVar25 = ((float)(int)local_24c - 0.0) / ((float)local_244 - 0.0);
            if (fVar25 <= 0.0) {
              fVar25 = 0.0;
            }
            if (1.0 <= fVar25) {
              fVar25 = 1.0;
            }
            local_26c = ((float)local_260 - (float)local_25c) * fVar25 + (float)local_25c;
            local_268 = *(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x20) - 60.0;
            pfVar11 = (float *)FUN_00813520(local_284,&local_26c,0,0,0,0);
            local_26c = *pfVar11;
            local_268 = pfVar11[1];
            local_260 = (code *)FUN_00703950();
            iVar6 = FUN_00694fb0(iVar4,local_250,0);
            pfVar11 = (float *)(iVar6 + 0x3c);
            if (*(float *)(iVar6 + 0x3c) <= *(float *)(iVar6 + 0x40) &&
                *(float *)(iVar6 + 0x40) != *(float *)(iVar6 + 0x3c)) {
              pfVar11 = (float *)(iVar6 + 0x40);
            }
            fVar25 = *pfVar11 * *(float *)(iVar6 + 0x38) + *(float *)(local_260 + 0x370) + 40.0;
            if ((local_268 - *(float *)(local_260 + 0x340)) *
                (local_268 - *(float *)(local_260 + 0x340)) +
                (local_26c - *(float *)(local_260 + 0x33c)) *
                (local_26c - *(float *)(local_260 + 0x33c)) < fVar25 * fVar25) {
              local_27c = *(int *)(local_260 + 0x33c);
              local_278 = *(int *)(local_260 + 0x340);
              pfVar11 = (float *)FUN_00813520(&local_298,&local_27c,fVar25,0,0,0);
              local_26c = *pfVar11;
              local_268 = pfVar11[1];
            }
            uVar12 = FUN_006eef60();
            piVar5 = (int *)FUN_00428b20(iVar4,local_250,&local_26c,&DAT_00c7b640,in_ECX,0,uVar12);
            fVar25 = local_270;
            pcVar18 = local_254;
            if (piVar5 != (int *)0x0) {
              (**(code **)(*piVar5 + 0xc))();
              fVar25 = local_270;
              pcVar18 = local_254;
            }
          }
        }
        else {
LAB_004cb6ab:
          local_23d = SUB41(pcVar18,0);
          if (local_245 != (code)0x1) {
            local_254 = pcVar18;
            if (local_245 == (code)0x2) {
              local_245 = in_ECX[0xbc1];
              if (local_245 == (code)0x1) {
                local_23c = (code *)0x1;
                if (local_24c == (code *)0x0) {
                  iVar4 = 0x10f;
LAB_004cb838:
                  local_23c = (code *)0x1;
                  uVar13 = (undefined3)((uint)local_24c >> 8);
                  local_270 = (float)CONCAT31(uVar13,1);
                  local_254 = (code *)CONCAT31(uVar13,local_23d);
                  goto LAB_004cb84c;
                }
              }
              else if (local_245 == (code)0x2) {
                local_23c = (code *)0x1;
                if (local_24c == (code *)0x0) {
                  iVar4 = 0x110;
                  goto LAB_004cb838;
                }
              }
              else {
                local_254 = (code *)((uint)pcVar18 & 0xff);
                pcVar18 = local_254;
                if (2 < (byte)local_245) {
                  local_254 = (code *)0x1;
                  pcVar18 = local_254;
                }
              }
            }
            goto LAB_004cbacb;
          }
          local_23d = in_ECX[0xbc1];
          if (local_23d == (code)0x1) {
            fVar25 = (float)((uint)fVar25 & 0xff);
            local_23c = (code *)0x1;
            if (local_24c == (code *)0x0) {
              fVar25 = 1.4013e-45;
            }
            iVar4 = 0x33;
            local_250 = (code *)(uint)(local_24c == (code *)0x0);
            local_270 = fVar25;
            if (local_24c != (code *)0x0) {
              iVar4 = 0;
            }
            goto LAB_004cb796;
          }
          if (local_23d == (code)0x2) {
            local_23c = (code *)0x2;
            if (local_24c == (code *)0x0) {
              iVar4 = 0x2f;
LAB_004cb84c:
              local_250 = (code *)0x1;
              goto LAB_004cb856;
            }
            if (local_24c == (code *)0x1) {
              iVar4 = 0x30;
LAB_004cb784:
              local_250 = (code *)0x1;
              goto LAB_004cb78e;
            }
          }
          else {
            if (local_23d == (code)0x3) {
              local_23c = (code *)&DAT_00000004;
              if (local_24c == (code *)0x0) {
                iVar4 = 0x32;
              }
              else if (local_24c == (code *)0x1) {
                iVar4 = 0x2e;
              }
              else {
                if (local_24c != (code *)0x2) {
                  if (local_24c == (code *)0x3) {
                    iVar4 = 0x31;
                    goto LAB_004cb784;
                  }
                  goto LAB_004cbacb;
                }
                iVar4 = 0x34;
              }
              goto LAB_004cb84c;
            }
            if (3 < (byte)local_23d) {
              pcVar18 = (code *)CONCAT31((int3)((uint)pcVar18 >> 8),1);
              local_254 = pcVar18;
            }
          }
        }
LAB_004cbacb:
        local_24c = local_24c + 1;
      } while ((SUB41(fVar25,0) == '\0') && ((char)pcVar18 == '\0'));
      in_ECX[0xbc1] = (code)((char)in_ECX[0xbc1] + 1);
      if ((char)pcVar18 != '\0') {
        in_ECX[0xbc1] = (code)0xa;
        if (local_28c != (int *)0x0) {
          local_28c[0x104] = 2;
        }
        if (local_288 != (int *)0x0) {
          local_288[0x104] = 2;
        }
      }
    }
    if (in_ECX[0xbc1] == (code)0xa) {
      pbVar8 = *(byte **)(in_ECX + 0x7c);
      if (pbVar8 == (byte *)0x0) {
LAB_004cbb9a:
        cVar2 = FUN_0040a5d0("Reveal",1);
        if (cVar2 != '\0') {
          FUN_0040a1b0();
          in_ECX[0x8c] = (code)0x1;
        }
      }
      else {
        pbVar7 = pbVar8;
        if (0xf < *(uint *)(pbVar8 + 0x14)) {
          pbVar7 = *(byte **)pbVar8;
        }
        pcVar20 = "Reveal";
        do {
          bVar1 = *pbVar7;
          bVar24 = bVar1 < (byte)*pcVar20;
          if (bVar1 != *pcVar20) {
LAB_004cbb7c:
            uVar3 = -(uint)bVar24 | 1;
            goto LAB_004cbb81;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar7[1];
          bVar24 = bVar1 < (byte)pcVar20[1];
          if (bVar1 != pcVar20[1]) goto LAB_004cbb7c;
          pbVar7 = pbVar7 + 2;
          pcVar20 = pcVar20 + 2;
        } while (bVar1 != 0);
        uVar3 = 0;
LAB_004cbb81:
        if ((uVar3 != 0) || ((pbVar8[0x34] != 0 && (in_ECX[0x8c] == (code)0x0)))) goto LAB_004cbb9a;
      }
      if ((*(int *)(in_ECX + 0x7c) == 0) || (in_ECX[0x8c] == (code)0x0)) {
        *(undefined4 *)(in_ECX + 0xb64) = 3;
        in_ECX[0xbc0] = (code)((char)in_ECX[0xbc0] + 1);
        in_ECX[0x3b0] = (code)0x0;
        *(undefined4 *)(in_ECX + 0x188) = 4;
      }
    }
  }
  iVar4 = *(int *)(in_ECX + 0xb64);
  if (iVar4 == 0xe) {
    pbVar8 = *(byte **)(in_ECX + 0x7c);
    if (pbVar8 == (byte *)0x0) {
LAB_004cbc4e:
      cVar2 = FUN_0040a5d0("Summon",1);
      if (cVar2 != '\0') {
        FUN_0040a1b0();
        in_ECX[0x8c] = (code)0x1;
      }
    }
    else {
      pbVar7 = pbVar8;
      if (0xf < *(uint *)(pbVar8 + 0x14)) {
        pbVar7 = *(byte **)pbVar8;
      }
      pcVar20 = "Summon";
      do {
        bVar1 = *pbVar7;
        bVar24 = bVar1 < (byte)*pcVar20;
        if (bVar1 != *pcVar20) {
LAB_004cbc30:
          uVar3 = -(uint)bVar24 | 1;
          goto LAB_004cbc35;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar7[1];
        bVar24 = bVar1 < (byte)pcVar20[1];
        if (bVar1 != pcVar20[1]) goto LAB_004cbc30;
        pbVar7 = pbVar7 + 2;
        pcVar20 = pcVar20 + 2;
      } while (bVar1 != 0);
      uVar3 = 0;
LAB_004cbc35:
      if ((uVar3 != 0) || ((pbVar8[0x34] != 0 && (in_ECX[0x8c] == (code)0x0)))) goto LAB_004cbc4e;
    }
    if (*(int *)(in_ECX + 0x7c) != 0) {
      uVar3 = FUN_0040add0();
      if ((char)uVar3 != '\0') {
        local_23c = (code *)(uVar3 & 0xffffff00);
        FUN_006d6ba0(0xf3,0x3f800000,0x78,0,0x3f800000);
        uVar3 = FUN_006eef60();
        pcVar21 = (code *)(uVar3 % 5);
        local_24c = (code *)0x0;
        pcVar18 = local_23c;
        local_244 = pcVar21;
        do {
          local_25c = (undefined4 *)0x0;
          if (pcVar21 == (code *)0x0) {
            iVar4 = 1;
            pcVar18 = (code *)((uint)pcVar18 & 0xff);
            if (local_24c == (code *)0x0) {
              pcVar18 = (code *)0x1;
            }
            iVar6 = 0x2f;
            local_23c = pcVar18;
            if (local_24c != (code *)0x0) {
              iVar6 = 0;
            }
LAB_004cbd19:
            local_260 = (code *)0x0;
            pcVar21 = local_244;
            if (iVar6 != 0) goto LAB_004cbddb;
          }
          else {
            if (pcVar21 == (code *)0x1) {
              iVar4 = 2;
              iVar6 = 0x2e;
              if (local_24c != (code *)0x0) {
                iVar6 = 0;
              }
              if (local_24c != (code *)0x1) goto LAB_004cbd19;
              iVar6 = 0x34;
              local_23c = (code *)CONCAT31(local_23c._1_3_,1);
            }
            else if (pcVar21 == (code *)0x2) {
              iVar6 = 0x31;
              if (local_24c != (code *)0x0) {
                iVar6 = 0;
              }
              iVar4 = 2;
              if (local_24c != (code *)0x1) goto LAB_004cbd19;
              iVar6 = 0x33;
              iVar4 = 2;
              local_23c = local_24c;
            }
            else if (pcVar21 == (code *)0x3) {
              iVar4 = 2;
              iVar6 = 0x32;
              if (local_24c != (code *)0x0) {
                iVar6 = 0;
              }
              if (local_24c != (code *)0x1) goto LAB_004cbd19;
              iVar6 = 0x30;
              local_23c = local_24c;
            }
            else {
              if ((pcVar21 != (code *)&DAT_00000004) ||
                 (iVar4 = 1, pcVar21 = local_244, local_24c != (code *)0x0)) goto LAB_004cc074;
              iVar6 = 0x13;
              local_25c = (undefined4 *)0x1;
              local_23c = (code *)0x1;
            }
LAB_004cbddb:
            local_28c = (int *)0x0;
            local_290 = 0.0;
            iVar4 = iVar4 + -1;
            local_260 = (code *)(*(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1c) - 60.0);
            local_288 = (int *)(*(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x14) + 60.0);
            if (iVar4 < 1) {
              iVar4 = 1;
            }
            local_250 = (code *)(float)iVar4;
            if ((float)local_250 == 0.0) {
              FUN_00a112c0(0x10,"Start and End parameters cannot be the same!");
            }
            fVar25 = ((float)(int)local_24c - 0.0) / ((float)local_250 - 0.0);
            if (fVar25 <= 0.0) {
              fVar25 = 0.0;
            }
            if (1.0 <= fVar25) {
              fVar25 = 1.0;
            }
            local_290 = ((float)local_260 - (float)local_288) * fVar25 + (float)local_288;
            local_288 = (int *)0x4;
            local_28c = (int *)(*(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x20) - 60.0);
            if (iVar6 != 0x13) {
              local_288 = (int *)0x1;
            }
            do {
              pfVar11 = (float *)FUN_00813520(&local_298,&local_290,0,0,0,0);
              local_290 = *pfVar11;
              local_28c = (int *)pfVar11[1];
              if (iVar6 != 0x13) {
                local_260 = (code *)FUN_00703950();
                iVar4 = FUN_00694fb0(iVar6,local_25c,0);
                pfVar11 = (float *)(iVar4 + 0x3c);
                if (*(float *)(iVar4 + 0x3c) <= *(float *)(iVar4 + 0x40) &&
                    *(float *)(iVar4 + 0x40) != *(float *)(iVar4 + 0x3c)) {
                  pfVar11 = (float *)(iVar4 + 0x40);
                }
                fVar25 = *pfVar11 * *(float *)(iVar4 + 0x38) + *(float *)(local_260 + 0x370) + 40.0;
                if (((float)local_28c - *(float *)(local_260 + 0x340)) *
                    ((float)local_28c - *(float *)(local_260 + 0x340)) +
                    (local_290 - *(float *)(local_260 + 0x33c)) *
                    (local_290 - *(float *)(local_260 + 0x33c)) < fVar25 * fVar25) {
                  local_258 = *(int *)(local_260 + 0x33c);
                  local_254 = *(code **)(local_260 + 0x340);
                  pfVar11 = (float *)FUN_00813520(&local_274,&local_258,fVar25,0,0,0);
                  local_290 = *pfVar11;
                  local_28c = (int *)pfVar11[1];
                }
              }
              uVar12 = FUN_006eef60();
              FUN_00428b20(iVar6,local_25c,&local_290,&DAT_00c7b640,in_ECX,0,uVar12);
              local_288 = (int *)((int)local_288 + -1);
            } while (local_288 != (int *)0x0);
            local_288 = (int *)0x0;
            pcVar18 = local_23c;
            pcVar21 = local_244;
          }
LAB_004cc074:
          local_24c = local_24c + 1;
        } while ((char)pcVar18 == '\0');
      }
      if ((*(int *)(in_ECX + 0x7c) != 0) && (in_ECX[0x8c] != (code)0x0)) {
        iVar4 = *(int *)(in_ECX + 0xb64);
        goto LAB_004cc0a0;
      }
    }
  }
  else {
LAB_004cc0a0:
    if (iVar4 != 7) {
LAB_004cc2f4:
      if (iVar4 != 0x10) goto LAB_004cc7d5;
      pbVar8 = *(byte **)(in_ECX + 0x7c);
      if (pbVar8 == (byte *)0x0) {
LAB_004cc367:
        cVar2 = FUN_0040a5d0("Death",1);
        if (cVar2 != '\0') {
          FUN_0040a1b0();
          in_ECX[0x8c] = (code)0x1;
        }
      }
      else {
        if (0xf < *(uint *)(pbVar8 + 0x14)) {
          pbVar8 = *(byte **)pbVar8;
        }
        pcVar20 = "Death";
        do {
          bVar1 = *pbVar8;
          bVar24 = bVar1 < (byte)*pcVar20;
          if (bVar1 != *pcVar20) {
LAB_004cc34c:
            uVar3 = -(uint)bVar24 | 1;
            goto LAB_004cc351;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar8[1];
          bVar24 = bVar1 < (byte)pcVar20[1];
          if (bVar1 != pcVar20[1]) goto LAB_004cc34c;
          pbVar8 = pbVar8 + 2;
          pcVar20 = pcVar20 + 2;
        } while (bVar1 != 0);
        uVar3 = 0;
LAB_004cc351:
        if ((uVar3 != 0) ||
           ((*(char *)(*(int *)(in_ECX + 0x7c) + 0x34) != '\0' && (in_ECX[0x8c] == (code)0x0))))
        goto LAB_004cc367;
      }
      if (*(int *)(in_ECX + 0x7c) == 0) {
        iVar4 = -1;
      }
      else {
        dVar27 = floor((double)*(float *)(in_ECX + 0x88));
        iVar4 = (int)dVar27;
      }
      local_264 = 320.0;
      local_260 = (code *)0x43520000;
      local_23c = (code *)(((float)iVar4 - 0.0) / 15.0);
      if ((float)local_23c <= 0.0) {
        local_23c = (code *)0x0;
      }
      if (1.0 <= (float)local_23c) {
        local_23c = (code *)0x3f800000;
      }
      FUN_006d6ba0(0xef,0x3f800000,100,0,0x3f000000);
      FUN_00703670();
      iVar4 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x11f8);
      if (*(char *)(iVar4 + 0x8c) == '\0') {
        FUN_00945130();
        *(undefined1 *)(iVar4 + 0x8c) = 1;
      }
      local_25c = (undefined4 *)0x0;
      local_244 = *(code **)(DAT_00c71678 + 0x18300);
      if (*(int *)(local_244 + 0x1264) != 0) {
        do {
          puVar23 = local_25c;
          cVar2 = FUN_006a8f20();
          if (cVar2 != '\0') {
            local_260 = *(code **)(*(int *)(local_244 + 0x125c) + (int)puVar23 * 4);
            if ((*(int *)(local_260 + 0x28) != 0x112) && (*(int *)(local_260 + 0x28) != 0x113)) {
              pcVar18 = *(code **)(*(int *)local_260 + 0x24);
              FUN_00431310();
              (*pcVar18)();
              puVar23 = local_25c;
            }
          }
          local_25c = (undefined4 *)((int)puVar23 + 1);
        } while (local_25c < (uint)*(float *)(local_244 + 0x1264));
      }
      fVar25 = (3.0 - ((float)local_23c + (float)local_23c)) * (float)local_23c * (float)local_23c;
      *(float *)(in_ECX + 0x33c) =
           (320.0 - *(float *)(in_ECX + 0x334)) * fVar25 + *(float *)(in_ECX + 0x334);
      *(float *)(in_ECX + 0x340) =
           (210.0 - *(float *)(in_ECX + 0x338)) * fVar25 + *(float *)(in_ECX + 0x338);
      fVar25 = (float)local_23c * -6.0 * ((float)local_23c - 1.0);
      *(float *)(in_ECX + 0x360) = ((320.0 - *(float *)(in_ECX + 0x334)) / 15.0) * fVar25;
      *(float *)(in_ECX + 0x364) = ((210.0 - *(float *)(in_ECX + 0x338)) / 15.0) * fVar25;
      iVar4 = *(int *)(in_ECX + 0x28);
      if (iVar4 == 0x112) {
        *(uint *)(in_ECX + 0x168) = *(uint *)(in_ECX + 0x168) | 1;
        in_ECX[0x3b0] = (code)0x1;
        *(undefined4 *)(in_ECX + 0x188) = 0;
        *(undefined4 *)(in_ECX + 0x16c) = *(undefined4 *)(in_ECX + 0x16c);
        FUN_006ae630();
        if ((*(int *)(in_ECX + 0x7c) != 0) && (in_ECX[0x8c] == (code)0x0)) {
          pbVar8 = *(byte **)(in_ECX + 0x7c);
          if (0xf < *(uint *)(pbVar8 + 0x14)) {
            pbVar8 = *(byte **)pbVar8;
          }
          pcVar20 = "Death";
          do {
            bVar1 = *pbVar8;
            bVar24 = bVar1 < (byte)*pcVar20;
            if (bVar1 != *pcVar20) {
LAB_004cc633:
              uVar3 = -(uint)bVar24 | 1;
              goto LAB_004cc638;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar8[1];
            bVar24 = bVar1 < (byte)pcVar20[1];
            if (bVar1 != pcVar20[1]) goto LAB_004cc633;
            pbVar8 = pbVar8 + 2;
            pcVar20 = pcVar20 + 2;
          } while (bVar1 != 0);
          uVar3 = 0;
LAB_004cc638:
          if (uVar3 == 0) {
            *(float *)(in_ECX + 0x360) = DAT_00c7b640;
            *(float *)(in_ECX + 0x364) = DAT_00c7b644;
            FUN_006c0f30(0x113,*(undefined4 *)(in_ECX + 0x2c),0,0xffffffff);
            *(uint *)(in_ECX + 0x168) = *(uint *)(in_ECX + 0x168) & 0xfffffffe;
            *(undefined4 *)(in_ECX + 0x380) = *(undefined4 *)(in_ECX + 900);
            *(undefined4 *)(in_ECX + 0xb64) = 2;
            *(undefined4 *)(in_ECX + 0x16c) = *(undefined4 *)(in_ECX + 0x16c);
            local_260 = *(code **)(in_ECX + 0x7c);
            if (local_260 != (code *)0x0) {
              pbVar8 = (byte *)local_260;
              if (0xf < *(uint *)(local_260 + 0x14)) {
                pbVar8 = *(byte **)local_260;
              }
              pcVar20 = "Appear";
              do {
                bVar1 = *pbVar8;
                bVar24 = bVar1 < (byte)*pcVar20;
                if (bVar1 != *pcVar20) {
LAB_004cc6e0:
                  uVar3 = -(uint)bVar24 | 1;
                  goto LAB_004cc6e5;
                }
                if (bVar1 == 0) break;
                bVar1 = pbVar8[1];
                bVar24 = bVar1 < (byte)pcVar20[1];
                if (bVar1 != pcVar20[1]) goto LAB_004cc6e0;
                pbVar8 = pbVar8 + 2;
                pcVar20 = pcVar20 + 2;
              } while (bVar1 != 0);
              uVar3 = 0;
LAB_004cc6e5:
              if ((uVar3 == 0) && ((local_260[0x34] == (code)0x0 || (in_ECX[0x8c] != (code)0x0))))
              goto LAB_004cc71c;
            }
            cVar2 = FUN_0040a5d0("Appear",1);
            if (cVar2 != '\0') {
              FUN_0040a1b0();
              in_ECX[0x8c] = (code)0x1;
            }
LAB_004cc71c:
            FUN_006d6ba0(0xf1,0x3f800000,2,0,0x3f4ccccd);
            iVar4 = FUN_0040b220();
            *(uint *)(iVar4 + 0x8c) = *(uint *)(iVar4 + 0x8c) | 1;
            ExceptionList = local_1c;
            return;
          }
        }
        iVar4 = *(int *)(in_ECX + 0x28);
      }
      if (iVar4 == 0x113) {
        *(uint *)(in_ECX + 0x168) = *(uint *)(in_ECX + 0x168) | 1;
        in_ECX[0x3b0] = (code)0x1;
        *(undefined4 *)(in_ECX + 0x188) = 0;
        *(undefined4 *)(in_ECX + 0x16c) = *(undefined4 *)(in_ECX + 0x16c);
        FUN_006ae630();
        if ((*(int *)(in_ECX + 0x7c) != 0) && (in_ECX[0x8c] == (code)0x0)) {
          pbVar8 = *(byte **)(in_ECX + 0x7c);
          if (0xf < *(uint *)(pbVar8 + 0x14)) {
            pbVar8 = *(byte **)pbVar8;
          }
          pcVar20 = "Death";
          do {
            bVar1 = *pbVar8;
            bVar24 = bVar1 < (byte)*pcVar20;
            if (bVar1 != *pcVar20) {
LAB_004cc7c5:
              uVar3 = -(uint)bVar24 | 1;
              goto LAB_004cc7ca;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar8[1];
            bVar24 = bVar1 < (byte)pcVar20[1];
            if (bVar1 != pcVar20[1]) goto LAB_004cc7c5;
            pbVar8 = pbVar8 + 2;
            pcVar20 = pcVar20 + 2;
          } while (bVar1 != 0);
          uVar3 = 0;
LAB_004cc7ca:
          if (uVar3 == 0) {
            FUN_006d5400();
          }
        }
      }
      goto LAB_004cc7d5;
    }
    if (in_ECX[0xbc1] == (code)0x1) {
      pbVar8 = *(byte **)(in_ECX + 0x7c);
      if (pbVar8 != (byte *)0x0) {
        pbVar7 = pbVar8;
        if (0xf < *(uint *)(pbVar8 + 0x14)) {
          pbVar7 = *(byte **)pbVar8;
        }
        pcVar20 = "SmashHead";
        do {
          bVar1 = *pbVar7;
          bVar24 = bVar1 < (byte)*pcVar20;
          if (bVar1 != *pcVar20) {
LAB_004cc0e8:
            uVar3 = -(uint)bVar24 | 1;
            goto LAB_004cc0ed;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar7[1];
          bVar24 = bVar1 < (byte)pcVar20[1];
          if (bVar1 != pcVar20[1]) goto LAB_004cc0e8;
          pbVar7 = pbVar7 + 2;
          pcVar20 = pcVar20 + 2;
        } while (bVar1 != 0);
        uVar3 = 0;
LAB_004cc0ed:
        if ((uVar3 == 0) && ((pbVar8[0x34] == 0 || (in_ECX[0x8c] != (code)0x0)))) goto LAB_004cc124;
      }
      cVar2 = FUN_0040a5d0("SmashHead",1);
      if (cVar2 != '\0') {
        FUN_0040a1b0();
        in_ECX[0x8c] = (code)0x1;
      }
    }
LAB_004cc124:
    if (in_ECX[0xbc1] == (code)0x3) {
      pbVar8 = *(byte **)(in_ECX + 0x7c);
      if (pbVar8 != (byte *)0x0) {
        pbVar7 = pbVar8;
        if (0xf < *(uint *)(pbVar8 + 0x14)) {
          pbVar7 = *(byte **)pbVar8;
        }
        pcVar20 = "SmashHead3";
        do {
          bVar1 = *pbVar7;
          bVar24 = bVar1 < (byte)*pcVar20;
          if (bVar1 != *pcVar20) {
LAB_004cc163:
            uVar3 = -(uint)bVar24 | 1;
            goto LAB_004cc168;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar7[1];
          bVar24 = bVar1 < (byte)pcVar20[1];
          if (bVar1 != pcVar20[1]) goto LAB_004cc163;
          pbVar7 = pbVar7 + 2;
          pcVar20 = pcVar20 + 2;
        } while (bVar1 != 0);
        uVar3 = 0;
LAB_004cc168:
        if ((uVar3 == 0) && ((pbVar8[0x34] == 0 || (in_ECX[0x8c] != (code)0x0)))) goto LAB_004cc19f;
      }
      cVar2 = FUN_0040a5d0("SmashHead3",1);
      if (cVar2 != '\0') {
        FUN_0040a1b0();
        in_ECX[0x8c] = (code)0x1;
      }
    }
LAB_004cc19f:
    if (in_ECX[0xbc1] == (code)0x5) {
      pbVar8 = *(byte **)(in_ECX + 0x7c);
      if (pbVar8 != (byte *)0x0) {
        pbVar7 = pbVar8;
        if (0xf < *(uint *)(pbVar8 + 0x14)) {
          pbVar7 = *(byte **)pbVar8;
        }
        pcVar20 = "SmashHead5";
        do {
          bVar1 = *pbVar7;
          bVar24 = bVar1 < (byte)*pcVar20;
          if (bVar1 != *pcVar20) {
LAB_004cc1e0:
            uVar3 = -(uint)bVar24 | 1;
            goto LAB_004cc1e5;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar7[1];
          bVar24 = bVar1 < (byte)pcVar20[1];
          if (bVar1 != pcVar20[1]) goto LAB_004cc1e0;
          pbVar7 = pbVar7 + 2;
          pcVar20 = pcVar20 + 2;
        } while (bVar1 != 0);
        uVar3 = 0;
LAB_004cc1e5:
        if ((uVar3 == 0) && ((pbVar8[0x34] == 0 || (in_ECX[0x8c] != (code)0x0)))) goto LAB_004cc21c;
      }
      cVar2 = FUN_0040a5d0("SmashHead5",1);
      if (cVar2 != '\0') {
        FUN_0040a1b0();
        in_ECX[0x8c] = (code)0x1;
      }
    }
LAB_004cc21c:
    if (*(int *)(in_ECX + 0x7c) != 0) {
      cVar2 = FUN_0040add0();
      if (cVar2 != '\0') {
        FUN_00703670();
        FUN_006d6ba0(0x34,0x3ecccccd,2,0,0x3f800000);
        FUN_0043ef30();
        local_1e0 = local_1e0 | 0x80;
        uVar12 = 0x19;
        local_234 = 0x41200000;
        local_224 = 0x3fc00000;
        if (in_ECX[0xbc1] != (code)0x3) {
          uVar12 = 0x32;
        }
        local_228 = 0x3f99999a;
        if (in_ECX[0xbc1] == (code)0x5) {
          uVar12 = 0x14;
        }
        FUN_006ccdd0(uVar12,&DAT_00c7b640,0,local_238);
      }
      if ((*(int *)(in_ECX + 0x7c) != 0) && (in_ECX[0x8c] != (code)0x0)) {
        iVar4 = *(int *)(in_ECX + 0xb64);
        goto LAB_004cc2f4;
      }
    }
  }
  *(undefined4 *)(in_ECX + 0xb64) = 3;
  *(undefined4 *)(in_ECX + 0x410) = 0;
LAB_004cc7d5:
  if (*(int *)(DAT_00c71678 + 0x264f8) % 0x3c == 0) {
    *(undefined4 *)(in_ECX + 0x334) = 0x43a00000;
    *(undefined4 *)(in_ECX + 0x338) = 0x43820000;
    iVar4 = FUN_006be840();
    *(undefined4 *)(in_ECX + 0x334) = *(undefined4 *)(iVar4 + 0x33c);
    iVar4 = FUN_006eef60();
    fVar25 = ((float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) * 2.3283064e-10 *
              180.0 - 90.0) + *(float *)(in_ECX + 0x334);
    if (fVar25 <= 220.0) {
      fVar25 = 220.0;
    }
    if (420.0 <= fVar25) {
      fVar25 = 420.0;
    }
    *(float *)(in_ECX + 0x334) = fVar25;
  }
  if (*(int *)(in_ECX + 0xb64) == 0xd) {
    *(undefined4 *)(in_ECX + 0x334) = 0x43a00000;
    *(undefined4 *)(in_ECX + 0x338) = 0x43820000;
  }
  local_260 = (code *)(*(float *)(in_ECX + 0x36c) * 0.8);
  *(code **)(in_ECX + 0x36c) = local_260;
  if ((((*(float *)(in_ECX + 0x334) != DAT_00c7b640) || (*(float *)(in_ECX + 0x338) != DAT_00c7b644)
       ) && (*(int *)(in_ECX + 0xb64) != 0x10)) && (*(int *)(in_ECX + 0xb64) != 2)) {
    local_23c = *(code **)(in_ECX + 0x338);
    local_25c = (undefined4 *)(*(float *)(in_ECX + 0x334) - *(float *)(in_ECX + 0x33c));
    local_244 = (code *)((float)local_23c - *(float *)(in_ECX + 0x340));
    fVar25 = (float)local_244 * (float)local_244 + (float)local_25c * (float)local_25c;
    FUN_00435a50();
    if (20.0 < fVar25) {
      if ((1.2 < fVar25) && (0.0 < fVar25)) {
        local_25c = (undefined4 *)((float)local_25c * (1.2 / fVar25));
        local_244 = (code *)((float)local_244 * (1.2 / fVar25));
      }
      *(float *)(in_ECX + 0x360) =
           ((float)local_25c / (float)local_260 - *(float *)(in_ECX + 0x360)) * 0.1 +
           *(float *)(in_ECX + 0x360);
      *(float *)(in_ECX + 0x364) =
           ((float)local_244 / (float)local_260 - *(float *)(in_ECX + 0x364)) * 0.1 +
           *(float *)(in_ECX + 0x364);
      local_23c = *(code **)(in_ECX + 0x338);
    }
    *(code **)(in_ECX + 0x340) = local_23c;
  }
  ExceptionList = local_1c;
  return;
  while( true ) {
    bVar1 = pbVar7[1];
    bVar24 = bVar1 < (byte)pcVar20[1];
    if (bVar1 != pcVar20[1]) goto LAB_004c9040;
    pbVar7 = pbVar7 + 2;
    pcVar20 = pcVar20 + 2;
    if (bVar1 == 0) break;
LAB_004c9020:
    bVar1 = *pbVar7;
    bVar24 = bVar1 < (byte)*pcVar20;
    if (bVar1 != *pcVar20) {
LAB_004c9040:
      uVar3 = -(uint)bVar24 | 1;
      goto LAB_004c9045;
    }
    if (bVar1 == 0) break;
  }
  uVar3 = 0;
LAB_004c9045:
  if ((uVar3 != 0) || ((pbVar8[0x34] != 0 && (local_23c[0x44] == (code)0x0)))) {
LAB_004c9061:
    cVar2 = FUN_0040a5d0("Intro",1);
    pcVar18 = local_23c;
    if (cVar2 != '\0') {
      FUN_0040a1b0();
      pcVar18[0x44] = (code)0x1;
    }
  }
  local_244 = (code *)0x3f800000;
  if (*(int *)(in_ECX + 0xc64) == 0x12) {
    local_244 = (code *)0x3fc00000;
  }
  else if (*(int *)(in_ECX + 0xc64) == 0x13) {
    local_244 = (code *)0x3f000000;
  }
  local_23c = (code *)0xee;
  FUN_00956780();
  FUN_0092dc30(local_23c,0x3f800000,2,0,local_244,0);
  FUN_007e1e70(0x17,0x3da3d70a);
  goto LAB_004c9128;
}

