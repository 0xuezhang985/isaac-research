/* Static decompiler output; not original source. Address 0x00476860 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00476860(void)

{
  short sVar1;
  code *pcVar2;
  int iVar3;
  float fVar4;
  float *pfVar5;
  char cVar6;
  undefined2 uVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  int *piVar11;
  char *pcVar12;
  float **ppfVar13;
  float *in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  float **ppfVar14;
  float fVar15;
  uint uVar16;
  float *pfVar17;
  float *pfVar18;
  float *pfVar19;
  float fVar20;
  undefined1 *puVar21;
  float *pfVar22;
  undefined4 in_stack_fffffc1c;
  undefined4 uVar23;
  TypeDescriptor *pTVar24;
  TypeDescriptor *pTVar25;
  undefined4 uVar26;
  undefined1 local_3bc [40];
  undefined1 local_394 [4];
  undefined1 local_390 [8];
  undefined1 local_388 [8];
  float *local_380;
  float *local_37c;
  float *local_378;
  float *local_374;
  float *local_370;
  undefined4 local_36c;
  float *local_368;
  float local_364;
  float *local_360;
  float *local_35c;
  float *local_358;
  float local_354;
  float *local_350;
  char local_349;
  float *local_348;
  float *local_344;
  float *local_340;
  float *local_33c;
  undefined1 local_338 [4];
  undefined4 local_334;
  undefined1 local_290 [12];
  undefined4 local_284;
  uint local_238;
  float local_228;
  float *local_224;
  undefined1 local_1e8 [4];
  undefined4 local_1e4;
  undefined4 local_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 local_19c;
  undefined4 local_198;
  undefined4 local_194;
  uint local_190;
  undefined1 local_140 [4];
  undefined4 local_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 local_12c;
  float local_128;
  undefined4 local_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 local_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 local_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  ulonglong local_e8;
  char *local_e0;
  float local_dc;
  char *local_d8;
  float local_d4;
  char *local_d0;
  float local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined8 local_c0;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined1 local_a8;
  undefined1 *local_a4;
  undefined4 local_a0;
  undefined1 local_9c;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  char *local_80;
  float local_7c;
  char *local_78;
  float local_74;
  undefined4 local_70;
  undefined4 local_6c;
  int local_68 [3];
  float local_5c;
  undefined4 local_58;
  float local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  float local_44;
  undefined4 local_40;
  char *local_3c;
  float local_38;
  char *local_34;
  float local_30;
  int local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = -1;
  puStack_18 = &LAB_00af2ab5;
  local_1c = ExceptionList;
  uVar8 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_24 = uVar8;
  if (in_ECX[0xb] == 4.2039e-45) {
    FUN_005af800();
    ExceptionList = local_1c;
    return;
  }
  local_350 = (float *)in_ECX[0xc];
  local_340 = (float *)0x0;
  local_364 = (float)((int)in_ECX[0xe9] - (int)in_ECX[0xe8]);
  fVar20 = in_ECX[0xef];
  pfVar17 = in_ECX + 0xef;
  local_380 = in_ECX;
  local_37c = pfVar17;
  pfVar18 = local_340;
  puStack_20 = &stack0xfffffffc;
  if (fVar20 != 0.0) {
    pfVar18 = (float *)0x0;
    puStack_20 = &stack0xfffffffc;
    do {
      in_stack_fffffc1c = 0x476914;
      iVar9 = __RTDynamicCast(fVar20,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                              &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0,uVar8);
      if (iVar9 == 0) {
        FUN_00a112c0(0x10,"m_Parent invalid downcast\n");
      }
      pfVar18 = (float *)((int)pfVar18 + 1);
      pfVar17 = (float *)((int)*pfVar17 + 0x3bc);
      fVar20 = *pfVar17;
    } while (fVar20 != 0.0);
  }
  local_340 = pfVar18;
  pfVar17 = local_380;
  local_380[0xd5] = (float)((int)local_340 * 5);
  if (local_380[0xd9] <= 0.0 && local_380[0xd9] != 0.0) {
    local_380[0xd5] = (float)((int)local_340 * -5);
  }
  if ((local_380[0x2d9] == 0.0) && (local_340 == (float *)0x0)) {
    local_33c = (float *)local_380[0xb];
    if (local_33c == (float *)0x2) {
      local_380[0x5a] = (float)((uint)local_380[0x5a] | 0x10000);
      local_380[0x5b] = local_380[0x5b];
      local_380[0xe0] = local_380[0xe0] * 0.5;
      local_348 = (float *)0x0;
      local_380[0xe1] = local_380[0xe1] * 0.5;
      FUN_0044bcc0(1,&local_348);
      local_33c = (float *)pfVar17[0xb];
    }
    pfVar17[0x5b] = pfVar17[0x5b];
    pfVar17[0x5a] = (float)((uint)pfVar17[0x5a] & 0xfffffffb | 0x40000);
    local_368 = (float *)&DAT_00000006;
    pfVar17[0x62] = 0.0;
    pfVar17[0x2d9] = 4.2039e-45;
    if (local_33c == (float *)0x1) {
      local_368 = (float *)&DAT_00000009;
    }
    pfVar17[0x2f0] = 0.0;
    local_358 = (float *)0x0;
    local_370 = (float *)&DAT_00000008;
    local_344 = pfVar17;
    do {
      uVar10 = FUN_006eef60();
      uVar26 = 0;
      pTVar25 = &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor;
      pTVar24 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
      uVar23 = 0;
      uVar10 = FUN_00428b20(0x3e,pfVar17[0xb],pfVar17 + 0xcf,&DAT_00c7b640,pfVar17,0,uVar10);
      in_stack_fffffc1c = 0x476aa0;
      pfVar18 = (float *)__RTDynamicCast(uVar10,uVar23,pTVar24,pTVar25,uVar26);
      pfVar18[0x5a] = (float)((uint)pfVar18[0x5a] & 0xfffffffb);
      pfVar18[0x5b] = pfVar18[0x5b];
      *(undefined1 *)((int)pfVar18 + 0x171) = 0;
      if (pfVar18[0xef] != 0.0) {
        local_348 = pfVar18 + 0xef;
        FUN_004cf210(&local_348);
      }
      pfVar18[0xef] = (float)local_344;
      if (local_344 != (float *)0x0) {
        FUN_004cdcf0(pfVar18 + 0xef);
      }
      pfVar18[0xe1] = pfVar17[0xe1];
      pfVar18[0xe0] = pfVar17[0xe0];
      local_344 = local_344 + 0xf0;
      if (*local_344 != 0.0) {
        local_348 = local_344;
        FUN_004cf210(&local_348);
      }
      *local_344 = (float)pfVar18;
      FUN_004cdcf0(local_344);
      pfVar18[0x2d9] = 4.2039e-45;
      pfVar18[0x62] = 0.0;
      local_344 = pfVar18;
      if (pfVar17[0xb] == 1.4013e-45) {
        iVar9 = 1;
        if (local_33c == (float *)0x1) {
          iVar9 = 4;
        }
        if (iVar9 <= (int)local_358) {
          pfVar19 = (float *)&DAT_00000005;
          if (local_33c == (float *)0x1) {
            pfVar19 = local_370;
          }
          if ((int)local_358 < (int)pfVar19) {
            iVar9 = 4;
            pfVar22 = (float *)(DAT_00c3793c ^ 0x80000000);
            pfVar19 = (float *)(DAT_00c37940 ^ 0x80000000);
            if (local_33c == (float *)0x1) {
              iVar9 = 7;
            }
            if (local_358 == (float *)iVar9) {
              fVar20 = pfVar18[0xdc] * 1.5;
              local_378 = pfVar22;
              local_374 = pfVar19;
            }
            else {
              fVar20 = pfVar18[0xdc] * 0.7;
              local_360 = pfVar22;
              local_35c = pfVar19;
            }
            FUN_006ac2a0(fVar20,pfVar22,pfVar19,0xffffffff);
          }
        }
      }
      if (pfVar17[0xb] == 2.8026e-45) {
        pfVar18[0x5a] = (float)((uint)pfVar18[0x5a] | 0x10000);
        pfVar18[0x5b] = pfVar18[0x5b];
      }
      local_358 = (float *)((int)local_358 + 1);
    } while ((int)local_358 < (int)local_368);
    pfVar18[0xd5] = 1.4013e-42;
    iVar9 = FUN_0040b220(0);
    *(char **)(iVar9 + 0x40) = DAT_00c7b640;
    *(float *)(iVar9 + 0x44) = DAT_00c7b644;
    pfVar18[0x5a] = (float)((uint)pfVar18[0x5a] | 0x10000);
    pfVar18[0x5b] = pfVar18[0x5b];
  }
  if (((local_350 == (float *)0x1) && (*(short *)(pfVar17 + 0x2f1) == 0)) &&
     (pfVar17[0xb] == 2.8026e-45)) {
    fVar20 = pfVar17[0xef];
    pfVar18 = pfVar17;
    while (fVar20 != 0.0) {
      in_stack_fffffc1c = 0x476d14;
      iVar9 = __RTDynamicCast(fVar20,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                              &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0,uVar8);
      if (iVar9 == 0) {
        FUN_00a112c0(0x10,"m_Parent invalid downcast\n");
      }
      pfVar18 = (float *)pfVar18[0xef];
      pfVar17 = local_380;
      fVar20 = pfVar18[0xef];
    }
    do {
      fVar20 = *(float *)((int)pfVar17[0xcc] + 0x50);
      pfVar18[0xe1] = fVar20;
      pfVar19 = (float *)((uint)pfVar17[0x5b] & 0x10000000);
      if (pfVar19 != (float *)0x0) {
        fVar20 = 75.0;
        pfVar18[0xe1] = 75.0;
      }
      *(short *)(pfVar18 + 0x2f1) = *(short *)(pfVar18 + 0x2f1) + 1;
      pfVar18[0xe0] = fVar20;
      *(undefined1 *)((int)pfVar18 + 0x173) = 0;
      local_358 = (float *)0x0;
      if (pfVar18[0x32] != 0.0) {
        do {
          piVar11 = (int *)FUN_0040b220(local_358);
          if (*piVar11 == 0) {
            iVar9 = -1;
          }
          else {
            iVar9 = *(int *)(*piVar11 + 4);
          }
          if (iVar9 == 0) {
            local_3c = (char *)FUN_0040cf00();
            local_2c = 0x28;
            local_28 = 0x2f;
            builtin_strncpy(local_3c,"gfx/Bosses/Afterbirth/Boss_TheFrail2.png",0x29);
            local_14 = 0;
            cVar6 = FUN_00417430(0,0x10000000);
            if (cVar6 != '\0') {
              FUN_00499580(4,6,"Bosses/AfterbirthPlus/DeliriumForms",0x23);
            }
            uVar10 = FUN_006ba840(local_68,&local_3c);
            local_14._0_1_ = 1;
            FUN_0040bf30(local_358,uVar10);
            local_14 = (uint)local_14._1_3_ << 8;
            if (0xf < (uint)local_54) {
              uVar16 = (int)local_54 + 1;
              iVar9 = local_68[0];
              if (0xfff < uVar16) {
                iVar9 = *(int *)(local_68[0] + -4);
                uVar16 = (int)local_54 + 0x24;
                if (0x1f < (local_68[0] - iVar9) - 4U) goto LAB_004770e8;
              }
              FUN_00aef15c(iVar9,uVar16);
            }
            local_14 = -1;
            if (0xf < local_28) {
              uVar16 = local_28 + 1;
              pcVar12 = local_3c;
              if (0xfff < uVar16) {
                pcVar12 = *(char **)(local_3c + -4);
                uVar16 = local_28 + 0x24;
                if ((char *)0x1f < local_3c + (-4 - (int)pcVar12)) goto LAB_004770e8;
              }
              FUN_00aef15c(pcVar12,uVar16);
            }
          }
          pfVar19 = pfVar18 + 0x12;
          local_358 = (float *)((int)local_358 + 1);
        } while (local_358 < (float *)pfVar18[0x32]);
      }
      FUN_0040c000(pfVar19);
      if (*(char *)((int)pfVar18 + 0x151) != '\0') {
        FUN_00409030();
        FUN_00409030();
      }
      if (-1 < (int)pfVar17[0x31e]) {
        local_350 = *(float **)((int)pfVar17[0xcc] + 0x68);
        if ((uint)pfVar17[0x31e] <=
            (uint)((*(int *)((int)pfVar17[0xcc] + 0x6c) - (int)local_350) / 0x7c)) {
          in_stack_fffffc1c = 0x476f5c;
          (**(code **)((int)*pfVar18 + 0x3c))
                    (local_350 + (int)pfVar17[0x31e] * 0x1f,0xffffffff,0xff,0,1);
        }
      }
      if (pfVar18[0xf0] != 0.0) {
        in_stack_fffffc1c = 0x476f7a;
        iVar9 = __RTDynamicCast(pfVar18[0xf0],0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0);
        if (iVar9 == 0) {
          FUN_00a112c0(0x10,"m_Child invalid downcast\n");
        }
      }
      pfVar18 = (float *)pfVar18[0xf0];
    } while (pfVar18 != (float *)0x0);
  }
  fVar20 = pfVar17[0xef];
  local_358 = pfVar17;
  while (fVar20 != 0.0) {
    pfVar17 = local_358 + 0xef;
    in_stack_fffffc1c = 0x476fc8;
    iVar9 = __RTDynamicCast(fVar20,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                            &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0,uVar8);
    if (iVar9 == 0) {
      FUN_00a112c0(0x10,"m_Parent invalid downcast\n");
    }
    local_358 = (float *)*pfVar17;
    pfVar17 = local_380;
    fVar20 = local_358[0xef];
  }
  pfVar18 = pfVar17 + 0xf0;
  fVar20 = pfVar17[0xf0];
  pfVar19 = pfVar18;
  pfVar22 = pfVar17;
  pfVar5 = local_340;
  while (local_344 = pfVar17, local_340 = pfVar5, fVar20 != 0.0) {
    in_stack_fffffc1c = 0x477034;
    iVar9 = __RTDynamicCast(fVar20,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                            &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0);
    if (iVar9 == 0) {
      FUN_00a112c0(0x10,"m_Child invalid downcast\n");
    }
    pfVar17 = (float *)*pfVar19;
    pfVar19 = pfVar17 + 0xf0;
    pfVar22 = local_380;
    pfVar5 = local_340;
    fVar20 = *pfVar19;
  }
  if (local_358 == pfVar17) {
    pfVar22[0x5a] = (float)((uint)pfVar22[0x5a] & 0xfffbffff);
    pfVar22[0x5b] = pfVar22[0x5b];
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
    (**(code **)((int)*pfVar22 + 0x24))(&local_90);
    ExceptionList = local_1c;
    return;
  }
  if ((pfVar22[0xb] == 1.4013e-45) && (pfVar22[0x2d9] != 1.12104e-44)) {
    pfVar18 = (float *)*pfVar18;
    uVar8 = 0;
    if (pfVar18 != (float *)0x0) {
      do {
        if (pfVar18 == pfVar17) break;
        pfVar18 = (float *)pfVar18[0xf0];
        uVar8 = uVar8 + 1;
      } while (pfVar18 != (float *)0x0);
      if ((2 < uVar8) && (pfVar18 = (float *)pfVar22[2], pfVar18 != (float *)pfVar22[3])) {
        do {
          if (pfVar18[4] != pfVar22[10]) {
            pfVar22[5] = pfVar22[5] - (*pfVar18 + 0.0001);
            *pfVar18 = 0.0;
          }
          pfVar18 = pfVar18 + 0xe;
        } while (pfVar18 != (float *)pfVar22[3]);
      }
    }
  }
  if (pfVar22 == local_358) {
    pfVar18 = pfVar22;
    pfVar17 = (float *)(pfVar22[0xe0] - pfVar22[5]);
    while( true ) {
      fVar20 = pfVar18[0xf0];
      local_340 = pfVar17;
      if (fVar20 != 0.0) {
        in_stack_fffffc1c = 0x4771a7;
        iVar9 = __RTDynamicCast(fVar20,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0);
        if (iVar9 == 0) {
          FUN_00a112c0(0x10,"m_Child invalid downcast\n");
        }
      }
      pfVar18 = (float *)pfVar18[0xf0];
      pfVar17 = pfVar22;
      if (pfVar18 == (float *)0x0) break;
      pfVar17 = (float *)pfVar18[0xe0];
      if ((float)local_340 <= (float)pfVar17) {
        pfVar17 = local_340;
      }
    }
    do {
      pTVar24 = (TypeDescriptor *)0x4771fe;
      local_33c = pfVar17;
      cVar6 = FUN_00417430(0,0x10000000);
      if (((cVar6 == '\0') || (pfVar22[5] <= 0.0)) ||
         (uVar10 = extraout_ECX, pfVar17[0xe0] - (float)local_340 <= 0.0)) {
        pTVar24 = (TypeDescriptor *)0x477236;
        cVar6 = FUN_00417430(0,0x10000000);
        uVar10 = extraout_ECX_00;
        if ((cVar6 == '\0') && ((float)local_340 < pfVar17[0xe0] - pfVar17[5])) goto LAB_00477254;
      }
      else {
LAB_00477254:
        if (pfVar17 != local_344) {
          pcVar2 = *(code **)((int)*pfVar17 + 0x20);
          pfVar17 = local_340;
          FUN_00431310(pfVar22);
          pTVar24 = (TypeDescriptor *)0x0;
          in_stack_fffffc1c = 0x477297;
          (*pcVar2)(local_33c[0xe0] - (float)pfVar17,0x2000,0,local_3bc,0x1e);
          uVar10 = extraout_ECX_01;
          pfVar17 = local_33c;
        }
      }
      if (pfVar17[0xf0] != 0.0) {
        pTVar24 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
        in_stack_fffffc1c = 0x4772bb;
        iVar9 = __RTDynamicCast(pfVar17[0xf0],0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0);
        uVar10 = extraout_ECX_02;
        if (iVar9 == 0) {
          pTVar24 = (TypeDescriptor *)0x4772ce;
          FUN_00a112c0(0x10,"m_Child invalid downcast\n");
          uVar10 = extraout_ECX_03;
        }
      }
      local_33c = (float *)pfVar17[0xf0];
      pfVar17 = local_33c;
    } while (local_33c != (float *)0x0);
    fVar20 = pfVar22[0x2d9];
    pfVar17 = local_344;
    if (fVar20 == 1.12104e-44) {
      if ((pfVar22[0xb] == 2.8026e-45) && (*(short *)(pfVar22 + 0x2f1) != 0)) {
        if (*(short *)(pfVar22 + 0x2f1) != 1) goto LAB_00479299;
LAB_00477318:
        iVar9 = FUN_006bec40(local_390,0);
        fVar20 = *(float *)(iVar9 + 4) - pfVar22[0xd0];
        FUN_00499d60();
        local_370 = (float *)(fVar20 * 57.295776);
        pfVar17 = pfVar22 + 0x2fb;
        local_348 = local_370;
        if (*pfVar17 != 0.0) {
          iVar9 = __RTDynamicCast(*pfVar17,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                  &IsaacRepentancePlus::Entity_Laser::RTTI_Type_Descriptor,0);
          local_348 = *(float **)(iVar9 + 0x41c);
        }
        if (pfVar22[0x104] == 0.0) {
          FUN_0040a380("Attack3Start",0);
          *(undefined1 *)((int)local_344 + 0x171) = 0;
          pfVar22[0x62] = 5.60519e-45;
          *(undefined1 *)((int)pfVar22 + 0x171) = 1;
          pfVar22[0x57] = 0.0;
          pfVar22[0xd8] = (float)DAT_00c7b640;
          pfVar22[0xd9] = DAT_00c7b644;
          pfVar22[0xd4] = 0.0;
        }
        else if (pfVar22[0x104] == 2.8026e-45) {
          sVar1 = *(short *)((int)pfVar22 + 0xbc6);
          if (pfVar22[0x2d9] == 1.12104e-44) {
            if (0x14 < sVar1) {
              fVar20 = *pfVar17;
              local_349 = '\0';
              if (fVar20 == 0.0) {
                local_368 = (float *)FUN_0096f310(1,pfVar22 + 0xcf,pfVar22[0x2ee],0x3c,&DAT_00c7b640
                                                  ,pfVar22,0);
                if (*pfVar17 != 0.0) {
                  local_350 = pfVar17;
                  FUN_004cf210(&local_350);
                }
                *pfVar17 = (float)local_368;
                fVar20 = 0.0;
                if (local_368 != (float *)0x0) {
                  FUN_004cdcf0(pfVar17);
                  fVar20 = pfVar22[0x2fb];
                }
                local_349 = '\x01';
              }
              pfVar18 = (float *)__RTDynamicCast(fVar20,0,&IsaacRepentancePlus::Entity::
                                                           RTTI_Type_Descriptor,
                                                 &IsaacRepentancePlus::Entity_Laser::
                                                  RTTI_Type_Descriptor,0);
              pfVar17 = (float *)pfVar18[0x107];
              local_33c = pfVar18;
              FUN_006828b0();
              pfVar19 = (float *)((float)pfVar17 - pfVar18[0x107]);
              local_340 = pfVar17;
              FUN_00682740();
              local_368 = pfVar19;
              if (ABS((float)pfVar19) < 1.0) {
                local_350 = (float *)0x3f800000;
                if ((float)pfVar19 <= 0.0) {
                  local_368 = (float *)-(float)pfVar19;
                  ppfVar13 = &local_350;
                  if (-(float)pfVar19 <= 1.0) {
                    ppfVar13 = &local_368;
                  }
                  pfVar17 = (float *)(pfVar18[0x107] - (float)*ppfVar13);
                  FUN_00682740();
                  local_340 = pfVar17;
                }
                else {
                  ppfVar13 = &local_350;
                  if ((float)pfVar19 <= 1.0) {
                    ppfVar13 = &local_368;
                  }
                  pfVar17 = (float *)(pfVar18[0x107] + (float)*ppfVar13);
                  FUN_00682740();
                  local_340 = pfVar17;
                }
              }
              FUN_0096ce90(local_340);
              if (*(int *)(*(int *)((int)pfVar22[0x2fd] +
                                   ((int)pfVar22[0x2fe] - 1U & (uint)pfVar22[0x2ff] >> 2) * 4) +
                          ((uint)pfVar22[0x2ff] & 3) * 4) != 0) {
                pfVar18 = (float *)((float)local_340 * 0.017453292);
                iVar9 = *(int *)(*(int *)((int)pfVar22[0x2fd] +
                                         ((int)pfVar22[0x2fe] - 1U & (uint)pfVar22[0x2ff] >> 2) * 4)
                                + ((uint)pfVar22[0x2ff] & 3) * 4);
                local_340 = pfVar18;
                FUN_0041d520();
                pfVar17 = local_340;
                local_350 = pfVar18;
                FUN_0041d540();
                *(float **)(iVar9 + 0x334) = pfVar17;
                *(float **)(iVar9 + 0x338) = local_350;
                pfVar18 = local_33c;
              }
              pfVar19 = (float *)(pfVar18[0x107] * 0.017453292);
              local_350 = pfVar19;
              FUN_0041d520();
              pfVar17 = local_350;
              local_368 = pfVar19;
              FUN_0041d540();
              local_35c = local_368;
              local_360 = pfVar17;
              iVar9 = FUN_0067f260();
              puVar21 = (undefined1 *)0x0;
              if (iVar9 == 2) {
                puVar21 = (undefined1 *)0x41c80000;
              }
              else if (iVar9 == 0) {
                puVar21 = &DAT_c1c80000;
              }
              pfVar18[0xd4] = -70.0;
              pfVar18[0xd3] = (float)puVar21 - 5.0;
              if (0.0 < pfVar18[0x107] || pfVar18[0x107] == 0.0) {
                fVar20 = 3000.0;
              }
              else {
                fVar20 = -10.0;
              }
              pfVar18[0xd6] = fVar20;
              if (local_349 != '\0') {
                (**(code **)((int)*pfVar18 + 0xc))();
              }
            }
          }
          else {
            if ((sVar1 == 0x3c) || (sVar1 == 0x6e)) {
              iVar9 = FUN_006bec40(local_390,0);
              fVar20 = *(float *)(iVar9 + 4) - pfVar22[0xd0];
              FUN_00499d60();
              fVar20 = fVar20 * 57.295776;
              pfVar22[0x2ee] = fVar20;
              uVar10 = FUN_004238f0(0x3f4ccccd);
              pfVar18 = (float *)(fVar20 * 0.017453292);
              local_350 = pfVar18;
              FUN_0041d520();
              pfVar17 = local_350;
              local_368 = pfVar18;
              FUN_0041d540();
              local_35c = local_368;
              local_378 = (float *)0x0;
              local_374 = (float *)0xc2a00000;
              local_360 = pfVar17;
              FUN_0060b890(&local_360,0x18,uVar10,0x40800000);
            }
            else if ((sVar1 == 0x32) || (sVar1 == 100)) {
              local_33c = (float *)FUN_0096f310(1,pfVar22 + 0xcf,pfVar22[0x2ee],0x14,&DAT_00c7b640,
                                                pfVar22,0);
              if (*pfVar17 != 0.0) {
                local_350 = pfVar17;
                FUN_004cf210(&local_350);
              }
              *pfVar17 = (float)local_33c;
              if (local_33c != (float *)0x0) {
                FUN_004cdcf0(pfVar17);
              }
              if (0.0 < pfVar22[0x2ee] || pfVar22[0x2ee] == 0.0) {
                fVar20 = 3000.0;
              }
              else {
                fVar20 = -10.0;
              }
              local_33c[0xd6] = fVar20;
              pfVar18 = (float *)(local_33c[0x107] * 0.017453292);
              local_350 = pfVar18;
              FUN_0041d520();
              pfVar17 = local_350;
              local_368 = pfVar18;
              FUN_0041d540();
              local_35c = local_368;
              local_360 = pfVar17;
              iVar9 = FUN_0067f260();
              puVar21 = (undefined1 *)0x0;
              if (iVar9 == 2) {
                puVar21 = (undefined1 *)0x41c80000;
              }
              else if (iVar9 == 0) {
                puVar21 = &DAT_c1c80000;
              }
              local_33c[0xd3] = (float)puVar21 - 5.0;
              local_33c[0xd4] = -70.0;
            }
            sVar1 = *(short *)((int)pfVar22 + 0xbc6);
            if (((sVar1 < 0x6f) && (0x59 < sVar1)) || ((ushort)(sVar1 - 0x28U) < 0x15)) {
              local_349 = '\x01';
            }
            else {
              local_349 = '\0';
            }
            iVar9 = FUN_0040b430("Effect1");
            *(char *)(iVar9 + 0x74) = local_349;
            iVar9 = FUN_0040b430("EyesGlow");
            *(char *)(iVar9 + 0x74) = local_349;
          }
          *(short *)((int)pfVar22 + 0xbc6) = *(short *)((int)pfVar22 + 0xbc6) - SUB42(local_364,0);
          if (*(short *)((int)pfVar22 + 0xbc6) < 1) {
            pfVar22[0x104] = (float)((int)pfVar22[0x104] + 1);
            FUN_0040a380("Attack3End",0);
            iVar9 = FUN_0040b430("Effect1");
            *(undefined1 *)(iVar9 + 0x74) = 1;
            iVar9 = FUN_0040b430("EyesGlow");
            *(undefined1 *)(iVar9 + 0x74) = 1;
          }
        }
        if ((pfVar22[0x1f] == 0.0) || (*(char *)(pfVar22 + 0x23) == '\0')) {
          fVar20 = pfVar22[0x104];
          if (fVar20 == 0.0) {
            FUN_0040a380("Attack3Charge",0);
            pfVar22[0x104] = (float)((int)pfVar22[0x104] + 1);
            iVar9 = FUN_006bec40(&local_58,0);
            fVar20 = *(float *)(iVar9 + 4) - pfVar22[0xd0];
            FUN_00499d60();
            pfVar22[0x2ee] = fVar20 * 57.295776;
            FUN_006d6ba0(0x1a8,0x3f800000,2,0,0x3f800000);
          }
          else {
            if (fVar20 == 1.4013e-45) {
              uVar7 = 0x78;
              if (pfVar22[0x2d9] == 1.12104e-44) {
                uVar7 = 0x50;
              }
              *(undefined2 *)((int)pfVar22 + 0xbc6) = uVar7;
              pfVar22[0x104] = 2.8026e-45;
              FUN_006d6ba0(0x75,0x3f800000,2,0,0x3f800000);
            }
            else if (fVar20 != 2.8026e-45) {
              pfVar22[0x2d9] = 4.2039e-45;
              pfVar17 = (float *)FUN_006bec40(&local_58,0);
              pfVar22[0xcd] = *pfVar17;
              pfVar22[0xce] = pfVar17[1];
              pfVar22[0x104] = 0.0;
              *(undefined1 *)((int)pfVar22 + 0x171) = 0;
              pfVar22[0x62] = 0.0;
              goto LAB_00478eb0;
            }
            fVar20 = ((float)local_348 + 45.0) - 22.5;
            if (360.0 < ABS(fVar20)) {
              FUN_00499d20();
            }
            if (fVar20 <= 180.0) {
              if (fVar20 < -180.0) {
                fVar20 = fVar20 + 360.0;
              }
            }
            else {
              fVar20 = fVar20 - 360.0;
            }
            local_368 = (float *)0x0;
            local_370 = (float *)0x167;
            local_350 = (float *)(int)(fVar20 + 180.0);
            ppfVar13 = &local_350;
            if ((int)(fVar20 + 180.0) < 1) {
              ppfVar13 = &local_368;
            }
            ppfVar14 = &local_370;
            if ((int)*ppfVar13 < 0x167) {
              ppfVar14 = ppfVar13;
            }
            cVar6 = FUN_0040a5d0((&PTR_s_Attack3ShootLeft_00b1dc1c)[(int)*ppfVar14 / 0x2d],1);
            if (cVar6 != '\0') {
              FUN_0040a1b0();
              *(undefined1 *)(pfVar22 + 0x23) = 1;
            }
          }
        }
LAB_00478eb0:
        pfVar22[0xd8] = (float)DAT_00c7b640;
        pfVar22[0xd9] = DAT_00c7b644;
        pfVar17 = local_344;
        goto LAB_00479299;
      }
    }
    else if (fVar20 != 1.26117e-44) {
      if (fVar20 == 1.4013e-44) goto LAB_00477318;
      if (fVar20 != 4.2039e-45) {
        if (fVar20 == 5.60519e-45) {
          uVar23 = 0x4781d4;
          pfVar17 = (float *)FUN_00499230(uVar10);
          fVar20 = pfVar22[0xcf] - *pfVar17;
          fVar20 = (pfVar22[0xd0] - pfVar17[1]) * (pfVar22[0xd0] - pfVar17[1]) + fVar20 * fVar20;
          pfVar17 = (float *)0x4781f7;
          FUN_00435a50();
          if ((3.0 < fVar20) || (16.0 < pfVar22[0xd4])) {
            FUN_00499190(pfVar22 + 0xcf);
            pfVar17 = pfVar22 + 0xd3;
            uVar23 = 0x478233;
            FUN_00499190(pfVar17);
          }
          fVar20 = 16.0;
          if (0x3c < (uint)pfVar22[0x305]) {
            local_5c = pfVar22[0x301];
            local_54 = (float)((int)pfVar22[0x304] + 0x1e);
            local_58 = 0;
            uVar10 = FUN_00499270(local_394);
            uVar26 = 0x478280;
            FUN_00479d50(uVar10);
            FUN_00479d50(&local_5c);
            FUN_00498fd0(&local_5c,in_stack_fffffc1c,uVar26,uVar10,pTVar24,uVar23,pfVar17);
            local_5c = pfVar22[0x306];
            local_54 = (float)((int)pfVar22[0x309] + 0x1e);
            local_58 = 0;
            uVar10 = FUN_00499270(local_394);
            uVar26 = 0x4782d8;
            FUN_00479d50(uVar10);
            FUN_00479d50(&local_5c);
            FUN_00498fd0(&local_5c,in_stack_fffffc1c,uVar26,uVar10,pTVar24,uVar23,pfVar17);
          }
          pfVar18 = pfVar22 + 0xcf;
          pfVar22[0x2ed] = pfVar22[0xe7] * 0.4 + pfVar22[0x2ed];
          if (fVar20 < pfVar22[0xd4] || fVar20 == pfVar22[0xd4]) {
            pfVar22[0x62] = 0.0;
            *(undefined1 *)((int)pfVar22 + 0x171) = 0;
            pfVar22[0xdb] = pfVar22[0xdb] * 0.95;
            iVar9 = FUN_006be840();
            local_350 = (float *)(*(float *)(iVar9 + 0x33c) - *pfVar18);
            local_368 = (float *)(*(float *)(iVar9 + 0x340) - pfVar22[0xd0]);
            pfVar17 = (float *)((float)local_350 * (float)local_350 +
                               (float)local_368 * (float)local_368);
            FUN_00435a50();
            local_33c = pfVar17;
            if (1.0 < ABS((float)pfVar17)) {
              local_360 = (float *)(((-(float)local_350 * (250.0 - (float)pfVar17)) / (float)pfVar17
                                    ) * 0.003);
              local_35c = (float *)(((-(float)local_368 * (250.0 - (float)pfVar17)) / (float)pfVar17
                                    ) * 0.003);
              FUN_004314b0(&local_360,0);
            }
            pfVar17 = (float *)FUN_00812d00(local_388);
            local_348 = (float *)(pfVar17[1] - pfVar22[0xd0]);
            local_370 = (float *)(*pfVar17 - *pfVar18);
            pfVar17 = (float *)((float)local_348 * (float)local_348 +
                               (float)local_370 * (float)local_370);
            FUN_00435a50();
            local_350 = pfVar17;
            if (1.0 < ABS((float)pfVar17)) {
              local_368 = (float *)0x43480000;
              ppfVar13 = &local_350;
              if (200.0 <= (float)pfVar17) {
                ppfVar13 = &local_368;
              }
              local_35c = (float *)((((float)*ppfVar13 * (float)local_348) / (float)pfVar17) * 0.002
                                   );
              local_360 = (float *)((((float)*ppfVar13 * (float)local_370) / (float)pfVar17) * 0.002
                                   );
              FUN_004314b0(&local_360,0);
            }
            pfVar17 = local_344;
            if ((15.0 < pfVar22[0x2ed] - (float)local_33c / 20.0) && (100.0 < (float)local_33c)) {
              pfVar17 = (float *)FUN_006bec40(local_390,0);
              pfVar22[0xcd] = *pfVar17;
              pfVar22[0xce] = pfVar17[1];
              pfVar22[0x2d9] = 4.2039e-45;
              pfVar17 = local_344;
            }
          }
          else {
            pfVar22[0x62] = 5.60519e-45;
            if (pfVar22[0xd9] <= 0.0) {
              pcVar12 = "HeadWiggleUp";
              if (pfVar22[0xb] != 2.8026e-45) {
                pcVar12 = "Body1Wiggle";
              }
            }
            else {
              pcVar12 = "HeadWiggle";
            }
            FUN_0040a380(pcVar12,0);
            pfVar17 = local_344;
            fVar20 = pfVar22[0xe7] * pfVar22[0x2ed] + pfVar22[0xd4];
            pfVar22[0xd3] = pfVar22[0xe7] * pfVar22[0x2ec] + pfVar22[0xd3];
            pfVar22[0xd4] = fVar20;
            if ((8.0 < fVar20) && (fVar20 - pfVar22[0x2ed] * pfVar22[0xe7] < 8.0)) {
              fVar20 = pfVar22[0xd9];
              fVar15 = pfVar22[0xd0];
              local_344[0xcf] = pfVar22[0xd8] + *pfVar18;
              local_344[0xd0] = fVar20 + fVar15;
              *(undefined1 *)((int)local_344 + 0x171) = 1;
              local_344[0x104] = 0.0;
              FUN_0040a380("Ground",0);
              if (*(char *)((int)pfVar22 + 0x171) != '\0') {
                if (pfVar22[0xb] == 0.0) {
                  uVar10 = 0x3f333333;
                }
                else {
                  uVar10 = 0x3f800000;
                }
                FUN_006d6ba0(0x42,uVar10,2,0,0x3f800000);
                FUN_006c04b0(1);
              }
              *(undefined1 *)((int)pfVar22 + 0x171) = 0;
            }
          }
        }
        goto LAB_00479299;
      }
      if ((((((uint)pfVar22[0x5b] & 0x10000000) == 0) ||
           ((*(byte *)(*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 4) + 0x44) & 1) == 0)) &&
          (uVar8 = FUN_006eef60(), (uVar8 & 1) == 0)) &&
         (fVar20 = pfVar22[0x2f0], fVar20 != 1.12104e-44)) {
        if (fVar20 == 1.26117e-44) goto LAB_00477c69;
        if (fVar20 == 1.4013e-44) goto LAB_00477edd;
        if (fVar20 == 0.0) goto LAB_00477c5c;
LAB_00477c97:
        if ((((pfVar22[0xb] == 1.4013e-45) ||
             ((pfVar22[0xb] == 2.8026e-45 && (*(short *)(pfVar22 + 0x2f1) == 1)))) &&
            (uVar8 = FUN_006eef60(), (uVar8 & 1) == 0)) && (pfVar22[0x2f0] != 1.26117e-44)) {
          pfVar22[0x2f0] = 1.26117e-44;
          pfVar22[0x2d9] = 1.26117e-44;
          cVar6 = FUN_0040a5d0(&DAT_00b1d2ec,1);
          if (cVar6 != '\0') {
            FUN_0040a1b0();
            *(undefined1 *)(pfVar22 + 0x23) = 1;
          }
        }
        else if ((pfVar22[0xb] == 2.8026e-45) && (*(short *)(pfVar22 + 0x2f1) == 1)) {
          uVar8 = FUN_006eef60();
          fVar20 = (float)((uVar8 & 1) * 2 + 8);
          pfVar22[0x2f0] = fVar20;
          pfVar22[0x2d9] = fVar20;
          cVar6 = FUN_0040a5d0("Attack3Start",1);
          if (cVar6 != '\0') {
            FUN_0040a1b0();
            *(undefined1 *)(pfVar22 + 0x23) = 1;
          }
          if (pfVar22[0x2d9] == 1.12104e-44) {
            iVar9 = FUN_006bec40(local_388,0);
            fVar20 = *(float *)(iVar9 + 4) - pfVar22[0xd0];
            uVar10 = FUN_004238f0(0x3f4ccccd);
            FUN_00499d60();
            pfVar18 = (float *)(fVar20 * 57.295776 * 0.017453292);
            local_350 = pfVar18;
            FUN_0041d520();
            pfVar17 = local_350;
            local_368 = pfVar18;
            FUN_0041d540();
            local_35c = local_368;
            local_378 = (float *)0x0;
            local_374 = (float *)0xc2a00000;
            local_360 = pfVar17;
            local_368 = (float *)FUN_0060b890(&local_360,0x3c,uVar10,0x40800000);
            uVar8 = (uint)pfVar22[0x2ff] & 3;
            iVar9 = *(int *)((int)pfVar22[0x2fd] +
                            ((int)pfVar22[0x2fe] - 1U & (uint)pfVar22[0x2ff] >> 2) * 4);
            pfVar17 = (float *)(iVar9 + uVar8 * 4);
            if (*(int *)(iVar9 + uVar8 * 4) != 0) {
              local_350 = pfVar17;
              FUN_004cf210(&local_350);
            }
            *pfVar17 = (float)local_368;
            if (local_368 != (float *)0x0) {
              FUN_004cdcf0(pfVar17);
            }
          }
        }
        else {
          pfVar22[0x2f0] = 1.12104e-44;
          pfVar22[0x2d9] = 1.12104e-44;
          FUN_0040a380(&DAT_00b1d2cc,1);
        }
        FUN_006c04b0(1);
        pfVar22[0x104] = 0.0;
        pfVar17 = local_344;
      }
      else {
LAB_00477c5c:
        if (pfVar22[0x2f0] == 1.26117e-44) {
LAB_00477c69:
          if (((pfVar22[0xb] == 2.8026e-45) && (*(short *)(pfVar22 + 0x2f1) == 1)) &&
             (uVar8 = FUN_006eef60(), uVar8 % 5 != 0)) goto LAB_00477c97;
        }
LAB_00477edd:
        if (10 < *(int *)(DAT_00c71678 + 0x264f8) - (int)pfVar22[0xca]) {
          if (pfVar22[0xb] == 1.4013e-45) {
            uVar10 = 0x3f800000;
          }
          else {
            uVar10 = 0x3f333333;
          }
          FUN_006d6ba0(0x40,uVar10,2,0,0x3f800000);
        }
        if ((pfVar22[0xcd] == (float)DAT_00c7b640) && (pfVar22[0xce] == DAT_00c7b644)) {
          pfVar17 = (float *)FUN_00812d00(local_388);
          pfVar22[0xcd] = *pfVar17;
          pfVar22[0xce] = pfVar17[1];
          pfVar22[0x57] = 0.0;
          pfVar22[0xd4] = 26.0;
        }
        else {
          *(undefined1 *)((int)local_344 + 0x171) = 1;
          *(undefined1 *)((int)pfVar22 + 0x171) = 1;
          pfVar22[0x57] = *(float *)((int)pfVar22[0xcc] + 0x24);
          pfVar22[0xd4] = 6.0;
          pfVar22[0x2f0] = 5.60519e-45;
        }
        pfVar17 = local_344;
        local_368 = pfVar22 + 0xcf;
        local_364 = pfVar22[0xce] - pfVar22[0xd0];
        local_340 = (float *)(pfVar22[0xcd] - *local_368);
        pfVar18 = (float *)(local_364 * local_364 + (float)local_340 * (float)local_340);
        FUN_00435a50();
        local_350 = pfVar18;
        if (1.0 < ABS((float)pfVar18)) {
          if (pfVar22[0xb] == 2.8026e-45) {
            local_340 = (float *)((float)local_340 / (float)pfVar18);
            local_364 = local_364 / (float)pfVar18;
            uVar8 = FUN_006eef60();
            if ((uVar8 & 1) == 0) {
              fVar20 = 10.0;
            }
            else {
              fVar20 = 6.0;
            }
            pfVar22[0xd9] = fVar20 * local_364;
            pfVar22[0xd8] = fVar20 * (float)local_340;
          }
          else {
            pfVar22[0xd8] = ((float)local_340 / (float)pfVar18) * 8.0;
            pfVar22[0xd9] = (local_364 / (float)pfVar18) * 8.0;
          }
        }
        pfVar22[0x2d9] = 5.60519e-45;
        fVar20 = pfVar22[0xd0];
        fVar15 = pfVar22[0xd9];
        pfVar17[0xcf] = pfVar22[0xcf] + pfVar22[0xd8];
        pfVar17[0xd0] = fVar20 + fVar15;
        FUN_0040a380("Ground",0);
        pfVar17[0x104] = 0.0;
        FUN_006c04b0(1);
        FUN_00499380();
        FUN_00499380();
        local_380[0x2ec] = 0.0;
        local_380[0x2ed] = -2.0 - (float)local_350 * 0.02;
        FUN_00499190(local_368);
        FUN_00499190(local_380 + 0xd3);
        pfVar17 = local_344;
        pfVar22 = local_380;
      }
      goto LAB_00479299;
    }
    *(undefined1 *)((int)local_344 + 0x171) = 0;
    pfVar22[0x62] = 5.60519e-45;
    *(undefined1 *)((int)pfVar22 + 0x171) = 1;
    pfVar22[0x57] = 0.0;
    pfVar22[0xd8] = (float)DAT_00c7b640;
    pfVar22[0xd9] = DAT_00c7b644;
    pfVar22[0xd4] = 0.0;
    if (0 < (int)local_364) {
      fVar20 = pfVar22[0x104];
      do {
        if (pfVar22[0x2d9] == 1.26117e-44) {
          if (fVar20 == 2.8026e-44) {
            if (pfVar22[0xb] == 2.8026e-45) {
LAB_0047749c:
              if ((pfVar22[0x1f] == 0.0) || (*(char *)(pfVar22 + 0x23) == '\0')) goto LAB_004774ab;
              goto LAB_004774bc;
            }
          }
          else if ((pfVar22[0xb] != 2.8026e-45) || (fVar20 != 6.5861e-44)) goto LAB_00477bb4;
          local_33c = (float *)0x3f800000;
          if (pfVar22[0x319] == 2.52234e-44) {
            local_33c = (float *)0x3fc00000;
          }
          else if (pfVar22[0x319] == 2.66247e-44) {
            local_33c = (float *)0x3f000000;
          }
          local_340 = (float *)0xb2;
          FUN_00956780();
          FUN_0092dc30(local_340,0x3f800000,2,0,local_33c,0);
          local_33c = (float *)0x3f800000;
          if (pfVar22[0x319] == 2.52234e-44) {
            local_33c = (float *)0x3fc00000;
          }
          else if (pfVar22[0x319] == 2.66247e-44) {
            local_33c = (float *)0x3f000000;
          }
          local_340 = (float *)0x75;
          FUN_00956780();
          FUN_0092dc30(local_340,0x3f800000,2,0,local_33c,0);
          if (pfVar22[0xb] == 2.8026e-45) {
            FUN_0043ef30();
            local_190 = local_190 | 0x80000008;
            local_1bc = 0x3e99999a;
            uStack_1b8 = 0x3f4ccccd;
            uStack_1b4 = 0x3f4ccccd;
            uStack_1b0 = 0x3f800000;
            local_19c = 0x3f0c8c8d;
            local_198 = 0x3f0c8c8d;
            local_194 = 0x3f0c8c8d;
            local_1e4 = 0xc2200000;
            FUN_006ccdd0(0xc,&DAT_00c7b640,0x40e00000,local_1e8);
          }
          else {
            FUN_0043ef30();
            local_334 = 0xc2200000;
            iVar9 = FUN_006be840();
            local_360 = *(float **)(iVar9 + 0x33c);
            local_35c = *(float **)(iVar9 + 0x340);
            FUN_006ccdd0(0xf,&local_360,0,local_338);
          }
LAB_00477b65:
          local_33c = (float *)0x3a7;
          FUN_00956780();
          FUN_0092dc30(local_33c,0x3f800000,2,0,0x3f800000,0);
        }
        else {
          if (pfVar22[0x2d9] == 1.12104e-44) {
            if (fVar20 != 6.44597e-44) {
              if (fVar20 == 6.5861e-44) {
                fVar20 = pfVar22[0xb];
              }
              else {
                if (fVar20 != 6.72623e-44) goto LAB_00477bb4;
                fVar20 = pfVar22[0xb];
              }
              if (fVar20 != 1.4013e-45) goto LAB_0047749c;
            }
            local_33c = (float *)0x3f800000;
            if (pfVar22[0x319] == 2.52234e-44) {
              local_33c = (float *)0x3fc00000;
            }
            else if (pfVar22[0x319] == 2.66247e-44) {
              local_33c = (float *)0x3f000000;
            }
            local_340 = (float *)0xb2;
            FUN_00956780();
            FUN_0092dc30(local_340,0x3f800000,2,0,local_33c,0);
            fVar20 = pfVar22[0x319];
            local_33c = (float *)0x3f800000;
            if (pfVar22[0xb] == 0.0) {
              if (fVar20 == 2.52234e-44) {
                local_33c = (float *)0x3fc00000;
              }
              else if (fVar20 == 2.66247e-44) {
                local_33c = (float *)0x3f000000;
              }
              local_340 = (float *)0x19;
              FUN_00956780();
              uVar10 = 0x3f4ccccd;
            }
            else {
              if (fVar20 == 2.52234e-44) {
                local_33c = (float *)0x3fc00000;
              }
              else if (fVar20 == 2.66247e-44) {
                local_33c = (float *)0x3f000000;
              }
              local_340 = (float *)&DAT_0000000d;
              FUN_00956780();
              uVar10 = 0x3f800000;
            }
            FUN_0092dc30(local_340,uVar10,2,0,local_33c,0);
            if ((pfVar22[0xb] == 0.0) && (pfVar22[0xc] == 1.4013e-45)) {
              FUN_0043ef30();
              local_354 = pfVar22[0xcf] + 0.0;
              local_350 = (float *)(pfVar22[0xd0] - 20.0);
              local_238 = local_238 | 0x800;
              local_284 = 0xbd75c28f;
              local_378 = (float *)0x41000000;
              local_374 = (float *)0x40c00000;
              local_228 = local_354;
              local_224 = local_350;
              FUN_006cb2e0(&local_354,&local_378,9,local_290);
            }
            else {
              local_140[0] = 1;
              local_13c = 0;
              uStack_138 = 0;
              uStack_134 = 0;
              uStack_130 = 0x3f800000;
              local_12c = 0x3f800000;
              iVar9 = FUN_006eef60();
              local_f4 = 0;
              local_f0 = 0;
              local_ec = 0;
              local_c8 = 0xc47a0000;
              local_c4 = 0;
              local_b8 = 0;
              local_e0 = DAT_00c7b640;
              local_d8 = DAT_00c7b640;
              local_d0 = DAT_00c7b640;
              local_b4 = 0x1e;
              local_b0 = 0;
              local_ac = 0;
              local_a8 = 0;
              local_a4 = &DAT_bf800000;
              local_a0 = 0;
              local_9c = 0;
              local_128 = (float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) *
                          2.3283064e-10 * 3.1415927;
              local_124 = 0x3f800000;
              uStack_120 = 0x3ba3d70a;
              uStack_11c = 0x3f8147ae;
              uStack_118 = 0x3f800000;
              local_114 = 0x3f800000;
              uStack_110 = 0x3f800000;
              uStack_10c = 0x3f800000;
              uStack_108 = 0x3f800000;
              local_104 = 0;
              uStack_100 = 0;
              uStack_fc = 0;
              uStack_f8 = 0;
              local_e8 = 0;
              local_dc = DAT_00c7b644;
              local_d4 = DAT_00c7b644;
              local_cc = DAT_00c7b644;
              local_c0 = 0;
              iVar9 = FUN_006be840();
              local_36c = *(undefined4 *)(iVar9 + 0x33c);
              local_368 = *(float **)(iVar9 + 0x340);
              iVar9 = FUN_006ccdd0(1,&local_36c,0x41200000,local_140);
              *(uint *)(iVar9 + 0x438) = *(uint *)(iVar9 + 0x438) | 2;
              *(float *)(iVar9 + 0x418) = *(float *)(iVar9 + 0x418) - 0.3;
              *(undefined4 *)(iVar9 + 0x43c) = *(undefined4 *)(iVar9 + 0x43c);
              *(undefined4 *)(iVar9 + 0x420) = 0x3fcccccd;
              *(float *)(iVar9 + 0x414) = *(float *)(iVar9 + 0x414) * 0.7 - 13.0;
              *(float *)(iVar9 + 0x410) = *(float *)(iVar9 + 0x410) - 40.0;
              *(float *)(iVar9 + 0x364) = *(float *)(iVar9 + 0x364) * 0.55;
              *(float *)(iVar9 + 0x360) = *(float *)(iVar9 + 0x360) * 0.55;
            }
            goto LAB_00477b65;
          }
LAB_00477bb4:
          if ((int)fVar20 < 0x69) goto LAB_0047749c;
          pfVar22[0x2d9] = 4.2039e-45;
          pfVar17 = (float *)FUN_006bec40(local_388,0);
          pfVar22[0xcd] = *pfVar17;
          pfVar22[0xce] = pfVar17[1];
          pfVar22[0x104] = 0.0;
LAB_004774ab:
          pfVar22[0x62] = 0.0;
          *(undefined1 *)((int)pfVar22 + 0x171) = 0;
        }
LAB_004774bc:
        pfVar22[0x104] = (float)((int)pfVar22[0x104] + 1);
        local_364 = (float)((int)local_364 + -1);
        fVar20 = pfVar22[0x104];
      } while (local_364 != 0.0);
      local_364 = 0.0;
      pfVar17 = local_344;
    }
    goto LAB_00479299;
  }
  if (pfVar22 == pfVar17) {
    fVar20 = pfVar22[0xb];
    fVar15 = (float)((int)pfVar22[0x104] + 1);
    pfVar22[0x62] = 0.0;
    pfVar22[0x57] = 0.0;
    pfVar22[0x104] = fVar15;
    if (((fVar15 == 2.10195e-44) && ((fVar20 == 0.0 || (fVar20 == 2.8026e-45)))) ||
       ((fVar15 == 3.50325e-44 && (fVar20 == 1.4013e-45)))) {
      cVar6 = FUN_0040a5d0("HoleClose",1);
      if (cVar6 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(pfVar22 + 0x23) = 1;
      }
      FUN_006c04b0(1);
    }
    if ((pfVar22[0x1f] == 0.0) || (*(char *)(pfVar22 + 0x23) == '\0')) {
      *(undefined1 *)((int)pfVar22 + 0x171) = 0;
    }
    pfVar17 = local_344;
    if (pfVar22[0xef] != 0.0) {
      pfVar22[0xe0] = *(float *)((int)pfVar22[0xef] + 0x380);
    }
    goto LAB_00479299;
  }
  if (*(char *)((int)pfVar22 + 0x171) != '\0') {
    pfVar22[0x57] = *(float *)((int)pfVar22[0xcc] + 0x24);
  }
  if (local_358[0x2d9] != 5.60519e-45) {
    *(undefined1 *)((int)pfVar22 + 0x171) = 0;
    pfVar22[0x62] = 0.0;
    goto LAB_00479299;
  }
  fVar20 = pfVar22[0xb];
  pcVar12 = "";
  if (fVar20 == 0.0) {
    pcVar12 = "Body2Wiggle";
  }
  else if (fVar20 == 1.4013e-45) {
    switch(pfVar5) {
    case (float *)0x1:
    case (float *)0x3:
    case (float *)0x4:
    case (float *)0x5:
    case (float *)0x6:
      goto switchD_00478fe8_caseD_1;
    case (float *)0x2:
    case (float *)0x7:
      goto switchD_00478fe8_caseD_2;
    case (float *)0x8:
      pcVar12 = "TailWiggle";
    }
  }
  else if (fVar20 == 2.8026e-45) {
    puVar21 = (undefined1 *)((int)pfVar5 + -1);
    if (puVar21 < (undefined1 *)0x5) {
      if (*(short *)(pfVar22 + 0x2f1) == 0) {
        switch(puVar21) {
        case (undefined1 *)0x0:
        case (undefined1 *)0x2:
switchD_00478fe8_caseD_1:
          pcVar12 = "Body2Wiggle";
          break;
        default:
switchD_00478fe8_caseD_2:
          pcVar12 = "Body3Wiggle";
        }
      }
      else {
        switch(puVar21) {
        default:
          pcVar12 = "Body1Wiggle";
          break;
        case (undefined1 *)0x1:
          goto switchD_00478fe8_caseD_1;
        case (undefined1 *)0x3:
          goto switchD_00478fe8_caseD_2;
        case (undefined1 *)0x4:
          pcVar12 = "TailWiggleUp";
        }
      }
    }
  }
  FUN_0040a380(pcVar12,0);
  if (pfVar22[0xb] == 1.4013e-45) {
    iVar9 = *(int *)(&DAT_00b1dc48 + (int)pfVar5 * 4);
  }
  else {
    iVar9 = *(int *)(&DAT_00b1dc04 + (int)pfVar5 * 4);
  }
  pfVar17 = local_344;
  if ((int)local_358[0x305] <= iVar9) goto LAB_00479299;
  uVar8 = (int)local_358[0x304] + iVar9 & 1;
  iVar3 = *(int *)((int)local_358[0x302] +
                  ((int)local_358[0x303] - 1U & (uint)((int)local_358[0x304] + iVar9) >> 1) * 4);
  pfVar22[0xcf] = *(float *)(iVar3 + uVar8 * 8);
  pfVar22[0xd0] = *(float *)(iVar3 + 4 + uVar8 * 8);
  pfVar22[0xd8] = (float)DAT_00c7b640;
  pfVar22[0xd9] = DAT_00c7b644;
  local_54 = local_358[0x309];
  uVar8 = (int)local_54 + iVar9 & 1;
  iVar9 = *(int *)((int)local_358[0x307] +
                  ((int)local_358[0x308] - 1U & (uint)((int)local_54 + iVar9) >> 1) * 4);
  pfVar22[0xd3] = *(float *)(iVar9 + uVar8 * 8);
  pfVar22[0xd4] = *(float *)(iVar9 + 4 + uVar8 * 8);
  fVar20 = pfVar22[0xd4];
  if (16.0 <= fVar20) {
    fVar15 = 0.0;
  }
  else {
    fVar15 = 5.60519e-45;
  }
  pfVar22[0x62] = fVar15;
  *(bool *)((int)pfVar22 + 0x171) = 16.0 > fVar20 && fVar20 < 24.0;
  if ((((pfVar22[0xb] != 0.0) && (pfVar22[0xb] != 2.8026e-45)) ||
      (local_340 != (float *)&DAT_00000004)) ||
     ((cVar6 = FUN_00417430(0,0x10000000), cVar6 != '\0' &&
      (pfVar17 = local_344,
      (*(byte *)(*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 4) + 0x44) & 1) != 0))))
  goto LAB_00479299;
  if (0 < (int)pfVar22[0x2e8]) {
    pfVar22[0x2e8] = (float)((int)pfVar22[0x2e8] + -1);
  }
  uVar8 = FUN_006eef60();
  pfVar17 = local_344;
  if ((((uVar8 & 1) != 0) || (-20.0 < pfVar22[0xd4] || pfVar22[0xd4] == -20.0)) ||
     (0 < (int)pfVar22[0x2e8])) goto LAB_00479299;
  pfVar22[0x2e8] = 4.2039e-44;
  FUN_0043ef30();
  if (pfVar22[0xb] == 2.8026e-45) {
    if (*(short *)(pfVar22 + 0x2f1) == 1) {
      local_e8 = local_e8 | 0x10000;
    }
LAB_00479201:
    local_378 = (float *)0x40a00000;
    local_374 = (float *)0x0;
    ppfVar13 = &local_378;
    uVar10 = 7;
  }
  else {
    if ((pfVar22[0xb] != 0.0) || (pfVar22[0xc] != 1.4013e-45)) goto LAB_00479201;
    local_360 = (float *)0x41000000;
    local_35c = (float *)0x40c00000;
    ppfVar13 = &local_360;
    uVar10 = 9;
  }
  FUN_006cb2e0(pfVar22 + 0xcf,ppfVar13,uVar10,local_140);
  FUN_009568e0(0x3a7,2,0,0x3f800000);
  pfVar17 = local_344;
LAB_00479299:
  fVar20 = pfVar22[0xb];
  if (fVar20 == 2.8026e-45) {
    if (*(char *)((int)pfVar22 + 0x173) != '\0') {
      if (*(short *)(pfVar22 + 0x2f1) == 0) {
        FUN_006d6ba0(0x1c,0x3f800000,2,0,0x3f800000);
        fVar20 = pfVar22[0xef];
        local_340 = pfVar22;
        pfVar17 = local_37c;
        while (fVar20 != 0.0) {
          iVar9 = __RTDynamicCast(fVar20,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                  &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0);
          if (iVar9 == 0) {
            FUN_00a112c0(0x10,"m_Parent invalid downcast\n");
          }
          local_340 = (float *)*pfVar17;
          pfVar17 = local_340 + 0xef;
          pfVar22 = local_380;
          fVar20 = local_340[0xef];
        }
        do {
          pfVar18 = local_340;
          pfVar17 = (float *)((uint)local_340[0x5b] & 0x10000000);
          if (pfVar17 == (float *)0x0) {
            fVar20 = *(float *)((int)pfVar22[0xcc] + 0x50);
            local_340[0xe1] = fVar20;
          }
          else {
            fVar20 = local_340[0xe1];
          }
          *(short *)(local_340 + 0x2f1) = *(short *)(local_340 + 0x2f1) + 1;
          local_340[0xe0] = fVar20;
          *(undefined1 *)((int)local_340 + 0x173) = 0;
          local_33c = (float *)0x0;
          if (local_340[0x32] != 0.0) {
            do {
              piVar11 = (int *)FUN_0040b220(local_33c);
              if (*piVar11 == 0) {
                iVar9 = -1;
              }
              else {
                iVar9 = *(int *)(*piVar11 + 4);
              }
              if (iVar9 == 0) {
                local_28 = 0xf;
                local_3c = (char *)0x0;
                local_2c = iVar9;
                FUN_0040ccd0("gfx/Bosses/Afterbirth/Boss_TheFrail2.png",0x28);
                local_14 = 2;
                cVar6 = FUN_00417430(0,0x10000000);
                if (cVar6 != '\0') {
                  FUN_00499580(4,6,"Bosses/AfterbirthPlus/DeliriumForms",0x23);
                }
                uVar10 = FUN_006ba840(&local_80,&local_3c);
                local_14 = CONCAT31(local_14._1_3_,3);
                FUN_0040bf30(local_33c,uVar10);
                FUN_0040d040();
                local_14 = -1;
                if (0xf < local_28) {
                  uVar8 = local_28 + 1;
                  pcVar12 = local_3c;
                  if (0xfff < uVar8) {
                    pcVar12 = *(char **)(local_3c + -4);
                    uVar8 = local_28 + 0x24;
                    if ((char *)0x1f < local_3c + (-4 - (int)pcVar12)) {
LAB_004770e8:
                    /* WARNING: Subroutine does not return */
                      _invalid_parameter_noinfo_noreturn();
                    }
                  }
                  FUN_00aef15c(pcVar12,uVar8);
                }
              }
              pfVar17 = pfVar18 + 0x12;
              local_33c = (float *)((int)local_33c + 1);
            } while (local_33c < (float *)pfVar18[0x32]);
          }
          FUN_0040c000(pfVar17);
          if (*(char *)((int)pfVar18 + 0x151) != '\0') {
            FUN_00409030();
            FUN_00409030();
          }
          pfVar18[3] = pfVar18[2];
          local_350 = pfVar18 + 0x79;
          pfVar18[5] = 0.0;
          pfVar18[6] = 0.0;
          pfVar18[7] = 0.0;
          local_364 = 4.2039e-45;
          do {
            iVar9 = FUN_006eef60();
            local_348 = (float *)((float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)])
                                  * 2.3283064e-10 * 4.0 + 2.0);
            uVar8 = FUN_006eef60();
            local_33c = *(float **)(&DAT_00b1dc3c + (uVar8 % 3) * 4);
            if ((local_33c == (float *)0x3) && (pfVar18 != local_358)) {
              uVar8 = FUN_006eef60();
              local_33c = *(float **)(&DAT_00b1dc3c + (uVar8 & 1) * 4);
            }
            uVar10 = FUN_006eef60();
            iVar9 = FUN_006eef60();
            fVar20 = (float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) *
                     2.3283064e-10 * 3.14;
            fVar20 = fVar20 + fVar20;
            local_37c = (float *)fVar20;
            FUN_0041d540();
            local_360 = (float *)(fVar20 * (float)local_348);
            pfVar17 = local_37c;
            FUN_0041d520();
            local_35c = (float *)((float)pfVar17 * 0.5 * (float)local_348);
            iVar9 = FUN_006eef60();
            fVar20 = (float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) *
                     2.3283064e-10 * 3.14;
            pfVar17 = (float *)(fVar20 + fVar20);
            local_37c = pfVar17;
            FUN_0041d540();
            local_378 = (float *)((float)pfVar17 * 0.5 * local_340[0xdc] + local_340[0xcf]);
            pfVar17 = local_37c;
            FUN_0041d520();
            uVar26 = 0;
            pTVar25 = &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor;
            pTVar24 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
            uVar23 = 0;
            local_374 = (float *)((float)pfVar17 * 0.5 * local_340[0xdc] + local_340[0xd0]);
            uVar10 = FUN_00428b20(1000,5,&local_378,&local_360,pfVar22,local_33c,uVar10);
            iVar9 = __RTDynamicCast(uVar10,uVar23,pTVar24,pTVar25,uVar26);
            pfVar17 = local_340;
            if ((float *)(iVar9 + 0x1e4) != local_350) {
              fVar20 = local_350[1];
              fVar15 = local_350[2];
              fVar4 = local_350[3];
              *(float *)(iVar9 + 0x1e4) = *local_350;
              *(float *)(iVar9 + 0x1e8) = fVar20;
              *(float *)(iVar9 + 0x1ec) = fVar15;
              *(float *)(iVar9 + 0x1f0) = fVar4;
              fVar20 = local_340[0x7e];
              fVar15 = local_340[0x7f];
              fVar4 = local_340[0x80];
              *(float *)(iVar9 + 500) = local_340[0x7d];
              *(float *)(iVar9 + 0x1f8) = fVar20;
              *(float *)(iVar9 + 0x1fc) = fVar15;
              *(float *)(iVar9 + 0x200) = fVar4;
              *(undefined8 *)(iVar9 + 0x204) = *(undefined8 *)(local_340 + 0x81);
              *(float *)(iVar9 + 0x20c) = local_340[0x83];
            }
            local_364 = (float)((int)local_364 + -1);
            pfVar18 = local_340;
          } while (local_364 != 0.0);
          uVar10 = FUN_006eef60();
          uVar26 = 0;
          pTVar25 = &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor;
          pTVar24 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
          uVar23 = 0;
          uVar10 = FUN_00428b20(1000,0x4d,pfVar17 + 0xcf,&DAT_00c7b640,pfVar22,0,uVar10);
          piVar11 = (int *)__RTDynamicCast(uVar10,uVar23,pTVar24,pTVar25,uVar26);
          (**(code **)(*piVar11 + 0x3c))(pfVar22 + 0x79,0xffffffff,0xff,0,1);
          if ((pfVar17[0xf0] != 0.0) &&
             (iVar9 = __RTDynamicCast(pfVar17[0xf0],0,
                                      &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                      &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0),
             iVar9 == 0)) {
            FUN_00a112c0(0x10,"m_Child invalid downcast\n");
          }
          local_340 = (float *)pfVar17[0xf0];
        } while (local_340 != (float *)0x0);
        local_340 = (float *)0x0;
      }
      else {
        uVar8 = FUN_006eef60();
        local_364 = (float)((uVar8 & 3) + 3);
        if (local_364 != 0.0) {
          do {
            iVar9 = FUN_006eef60();
            fVar20 = (float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) *
                     2.3283064e-10 * 3.14;
            local_348 = (float *)(fVar20 + fVar20);
            iVar9 = FUN_006eef60();
            local_33c = (float *)((float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)])
                                  * 2.3283064e-10 * 5.0);
            pfVar17 = local_348;
            FUN_0041d540();
            local_368 = (float *)((float)pfVar17 * (float)local_33c);
            pfVar17 = local_348;
            local_360 = local_368;
            FUN_0041d520();
            local_370 = (float *)((float)pfVar17 * (float)local_33c);
            local_35c = local_370;
            uVar10 = FUN_006eef60();
            local_37c = (float *)pfVar22[0xcf];
            local_350 = (float *)pfVar22[0xd0];
            iVar9 = FUN_006eef60();
            fVar20 = (float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) *
                     2.3283064e-10 * 3.14;
            local_348 = (float *)(fVar20 + fVar20);
            iVar9 = FUN_006eef60();
            local_33c = (float *)((float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)])
                                  * 2.3283064e-10 * 20.0);
            pfVar17 = local_348;
            FUN_0041d540();
            local_378 = (float *)((float)pfVar17 * (float)local_33c + (float)local_37c);
            pfVar17 = local_348;
            FUN_0041d520();
            uVar26 = 0;
            pTVar25 = &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor;
            local_374 = (float *)((float)pfVar17 * (float)local_33c + (float)local_350);
            pTVar24 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
            uVar23 = 0;
            uVar10 = FUN_00428b20(1000,0x3b,&local_378,&local_360,pfVar22,0,uVar10);
            pfVar17 = (float *)__RTDynamicCast(uVar10,uVar23,pTVar24,pTVar25,uVar26);
            local_348 = (float *)0x3f800000;
            if ((pfVar17[0xd0] - pfVar22[0xd0]) * -(float)local_368 +
                (pfVar17[0xcf] - pfVar22[0xcf]) * (float)local_370 < 0.0) {
              local_348 = (float *)&DAT_bf800000;
            }
            local_33c = pfVar17;
            iVar9 = FUN_006eef60();
            pfVar17[0x11d] =
                 ((float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) * 2.3283064e-10
                  * 10.0 + 2.0) * (float)local_348;
            uVar8 = FUN_006eef60();
            fVar20 = (float)(uVar8 % 0xf + 0xf);
            pfVar17[0x117] = fVar20;
            pfVar17[0x118] = fVar20;
            pcVar2 = *(code **)((int)*pfVar17 + 0x3c);
            iVar9 = FUN_006eef60();
            local_37c = (float *)((float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)])
                                 * 2.3283064e-10);
            FUN_00682ed0();
            local_44 = (float)local_37c * 0.5 + 0.2;
            local_50 = 0x3f800000;
            local_4c = 0x3f800000;
            local_48 = 0x3f800000;
            local_30 = 0.0;
            local_2c = 0;
            local_28 = 0;
            (*pcVar2)(&local_50,0xffffffff,0xff,0,1);
            (**(code **)((int)*local_33c + 0xc))();
            cVar6 = FUN_00417430(0,0x10000000);
            pfVar17 = local_344;
            if (cVar6 != '\0') {
              do {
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
                (**(code **)((int)*pfVar17 + 0x24))(&local_90);
                pfVar18 = pfVar17 + 0xef;
                pfVar17 = (float *)*pfVar18;
              } while ((float *)*pfVar18 != (float *)0x0);
            }
            local_364 = (float)((int)local_364 + -1);
          } while (local_364 != 0.0);
          local_364 = 0.0;
        }
      }
    }
  }
  else if (((fVar20 == 0.0) || (fVar20 == 1.4013e-45)) && (*(char *)((int)pfVar22 + 0x173) != '\0'))
  {
    pfVar18 = (float *)((uint)pfVar22[0x5b] & 0x10000000);
    while (pfVar18 != (float *)0x0) {
      local_4c = 0;
      local_48 = 0;
      local_44 = 0.0;
      local_40 = 0;
      local_2c = 0;
      local_28 = 0;
      local_3c = DAT_00c7b640;
      local_38 = DAT_00c7b644;
      local_34 = DAT_00c7b640;
      local_30 = DAT_00c7b644;
      (**(code **)((int)*pfVar17 + 0x24))(&local_4c);
      pfVar17 = (float *)pfVar17[0xef];
      pfVar18 = pfVar17;
    }
  }
  if (pfVar22[0x1f] != 0.0) {
    cVar6 = FUN_0040add0(&DAT_00b1d33c);
    if (cVar6 != '\0') {
      local_348 = (float *)0x3a4;
      FUN_00956780();
      FUN_0092dc30(local_348,0x3f800000,2,0,0x3f800000,0);
    }
    if ((pfVar22[0x1f] != 0.0) && (cVar6 = FUN_0040add0("Popup"), cVar6 != '\0')) {
      local_348 = (float *)0x3a5;
      FUN_00956780();
      FUN_0092dc30(local_348,0x3f800000,2,0,0x3f800000,0);
    }
  }
  ExceptionList = local_1c;
  return;
}

