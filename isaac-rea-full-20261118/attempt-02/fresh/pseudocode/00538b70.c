/* Static decompiler output; not original source. Address 0x00538b70 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00538b70(void)

{
  int iVar1;
  undefined1 *puVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  char *pcVar8;
  float *pfVar9;
  undefined4 *puVar10;
  float **ppfVar11;
  float *pfVar12;
  int in_ECX;
  uint uVar13;
  float fVar14;
  float fVar15;
  undefined4 uVar16;
  TypeDescriptor *pTVar17;
  TypeDescriptor *pTVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  float local_134;
  float local_130;
  float *local_12c;
  float *local_128;
  float *local_124;
  float *local_120;
  float local_11c;
  float *local_118;
  bool local_111;
  undefined1 local_110 [8];
  float local_108;
  undefined4 local_104;
  undefined4 local_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_7c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  int iStack_54;
  char acStack_50 [4];
  uint uStack_4c;
  undefined4 local_48;
  undefined4 local_44;
  uint local_40;
  uint local_3c;
  char local_38 [12];
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = -1;
  puStack_18 = &LAB_00af47cd;
  local_1c = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  iVar7 = *(int *)(in_ECX + 0x28);
  local_24 = uVar4;
  if ((iVar7 == 0xe2) && (*(int *)(in_ECX + 0x2c) == 2)) {
    puStack_20 = &stack0xfffffffc;
    FUN_0054a350();
    ExceptionList = local_1c;
    return;
  }
  iVar1 = *(int *)(in_ECX + 0xb64);
  if (iVar1 == 0) {
    *(undefined4 *)(in_ECX + 0xb64) = 4;
    puStack_20 = &stack0xfffffffc;
    if (iVar7 == 0xe2) {
      puStack_20 = &stack0xfffffffc;
      FUN_0040a940(&DAT_00b5fed4,0);
      iVar7 = *(int *)(in_ECX + 0x28);
    }
    if ((iVar7 != 0xe3) && (iVar7 != 0x115)) {
      ExceptionList = local_1c;
      return;
    }
    *(uint *)(in_ECX + 0x168) = *(uint *)(in_ECX + 0x168) | 0x10000;
    *(undefined4 *)(in_ECX + 0x16c) = *(undefined4 *)(in_ECX + 0x16c);
    if (iVar7 == 0x115) {
      local_48 = 0;
      local_58 = 0;
      iStack_54 = 0;
      acStack_50[0] = '\0';
      acStack_50[1] = '\0';
      acStack_50[2] = '\0';
      acStack_50[3] = '\0';
      uStack_4c = 0;
      local_44 = 0;
      local_40 = 0;
      local_68 = 0x3e99999a;
      uStack_64 = 0x3e99999a;
      uStack_60 = 0x3e99999a;
      uStack_5c = 0x3f800000;
      FUN_004071f0(&local_68);
      iVar7 = *(int *)(in_ECX + 0x28);
    }
    if (iVar7 != 0xe3) {
      ExceptionList = local_1c;
      return;
    }
    if (*(int *)(in_ECX + 0x2c) != 1) {
      ExceptionList = local_1c;
      return;
    }
    *(undefined1 *)(in_ECX + 0xb8) = 1;
    cVar3 = FUN_0040aaf0(&DAT_00b611b0,1);
    if (cVar3 == '\0') {
      ExceptionList = local_1c;
      return;
    }
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0xac) = 1;
    ExceptionList = local_1c;
    return;
  }
  if (iVar1 == 4) {
    if (iVar7 == 0xe2) {
      puStack_20 = &stack0xfffffffc;
      cVar3 = FUN_006ac710(0x14,*(undefined4 *)(in_ECX + 0x20));
      if ((cVar3 != '\0') && (uVar5 = FUN_006eef60(), uVar5 % 3 == 0)) {
        uVar6 = FUN_006be840();
        cVar3 = FUN_006d7d60(uVar6);
        if (cVar3 != '\0') {
          FUN_006d6ba0((*(int *)(in_ECX + 0x2c) == 0) * '\x02' + -0x5b,0x3f4ccccd,0x78,0,0x3f800000)
          ;
        }
      }
      cVar3 = FUN_00417430(0x1000800,0);
      if ((cVar3 == '\0') || (*(int *)(in_ECX + 0xf1c) != -1)) {
        uVar19 = 1;
        uVar20 = 900;
        uVar16 = 0x3f000000;
        uVar6 = FUN_006bec40(&local_11c,0);
        FUN_007e33c0(uVar6,uVar16,uVar20,uVar19);
      }
      else {
        iVar7 = FUN_006be840();
        local_11c = *(float *)(iVar7 + 0x33c);
        local_118 = *(float **)(iVar7 + 0x340);
        FUN_007e4940(&local_11c,0);
        if (0 < *(int *)(in_ECX + 0xb50)) {
          *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.8;
        }
      }
      local_40 = 0xf;
      local_44 = 8;
      iStack_54._0_1_ = 'W';
      iStack_54._1_1_ = 'a';
      iStack_54._2_1_ = 'l';
      iStack_54._3_1_ = 'k';
      builtin_strncpy(acStack_50,"Vert",4);
      uStack_4c = uStack_4c & 0xffffff00;
      local_28 = 0xf;
      local_2c = 8;
      local_3c._0_1_ = 'W';
      local_3c._1_1_ = 'a';
      local_3c._2_1_ = 'l';
      local_3c._3_1_ = 'k';
      builtin_strncpy(local_38,"Hori",5);
      local_14._0_1_ = 1;
      local_14._1_3_ = 0;
      FUN_006c1330(&local_3c,&iStack_54,0x3dcccccd);
      local_14 = (uint)local_14._1_3_ << 8;
      if (0xf < local_28) {
        uVar13 = local_28 + 1;
        uVar5 = local_3c;
        if (0xfff < uVar13) {
          uVar5 = *(uint *)(local_3c - 4);
          uVar13 = local_28 + 0x24;
          if (0x1f < (local_3c - uVar5) - 4) goto LAB_00538eab;
        }
        FUN_00aef15c(uVar5,uVar13);
      }
      local_14 = -1;
      local_2c = 0;
      local_28 = 0xf;
      local_3c = local_3c & 0xffffff00;
      if (0xf < local_40) {
        uVar5 = local_40 + 1;
        iVar7 = iStack_54;
        if (0xfff < uVar5) {
          iVar7 = *(int *)(iStack_54 + -4);
          uVar5 = local_40 + 0x24;
          if (0x1f < (iStack_54 - iVar7) - 4U) {
LAB_00538eab:
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(iVar7,uVar5);
      }
      cVar3 = FUN_006ac710(7,*(undefined4 *)(in_ECX + 0x20));
      puVar2 = puStack_20;
      if ((cVar3 != '\0') && (cVar3 = FUN_00417430(0x1000000,0), puVar2 = puStack_20, cVar3 == '\0')
         ) {
        uVar6 = FUN_006eef60();
        uVar20 = 0;
        pTVar18 = &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor;
        pTVar17 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
        uVar16 = 0;
        uVar6 = FUN_00428b20(1000,0x16,in_ECX + 0x33c,&DAT_00c7b640,in_ECX,0,uVar6);
        iVar7 = __RTDynamicCast(uVar6,uVar16,pTVar17,pTVar18,uVar20);
        fVar15 = DAT_00c37940;
        fVar14 = DAT_00c3793c * 0.1;
        *(undefined4 *)(iVar7 + 0x478) = 0x3f000000;
        *(undefined4 *)(iVar7 + 0x45c) = 0x1e;
        *(float *)(iVar7 + 0xe4) = fVar14;
        *(undefined4 *)(iVar7 + 0x460) = 0x1e;
        *(float *)(iVar7 + 0xe8) = fVar15 * 0.1;
        puVar2 = puStack_20;
      }
    }
    else {
      if ((iVar7 != 0xe3) && (puVar2 = &stack0xfffffffc, iVar7 != 0x115)) goto LAB_00539959;
      puStack_20 = &stack0xfffffffc;
      cVar3 = FUN_006ac710(0x1e,*(undefined4 *)(in_ECX + 0x20));
      if ((cVar3 != '\0') && (uVar5 = FUN_006eef60(), uVar5 % 3 == 0)) {
        FUN_006d6ba0(0x74,0x3f4ccccd,0x78,0,0x3f800000);
      }
      local_118 = (float *)(in_ECX + 0x33c);
      uVar6 = FUN_00812c90(local_118);
      FUN_004565e0(uVar6,900);
      FUN_007e6ff0();
      FUN_007e5340(0x3fa00000,0);
      fVar15 = *(float *)(in_ECX + 0x360);
      if (1.0 <= fVar15 * fVar15 + *(float *)(in_ECX + 0x364) * *(float *)(in_ECX + 0x364)) {
        if (ABS(fVar15) <= ABS(*(float *)(in_ECX + 0x364))) {
          if (*(float *)(in_ECX + 0x364) <= 0.0) {
            pcVar8 = "WalkUp";
          }
          else {
            pcVar8 = "WalkDown";
          }
          FUN_0040a380(pcVar8,0);
        }
        else if ((*(int *)(in_ECX + 0x28) == 0xe3) && (*(int *)(in_ECX + 0x2c) == 1)) {
          pcVar8 = "WalkLeft";
          if (0.0 <= fVar15) {
            pcVar8 = "WalkRight";
          }
          FUN_0040a380(pcVar8,0);
          *(undefined1 *)(in_ECX + 0x148) = 0;
        }
        else {
          FUN_0040a380("WalkHori",0);
          *(bool *)(in_ECX + 0x148) =
               *(float *)(in_ECX + 0x360) <= 0.0 && *(float *)(in_ECX + 0x360) != 0.0;
        }
      }
      else {
        FUN_0040a6e0("WalkDown",0);
      }
      if (*(int *)(in_ECX + 0xf1c) == -1) {
        cVar3 = FUN_006ac710(3,*(undefined4 *)(in_ECX + 0x20));
        puVar2 = puStack_20;
        if ((((cVar3 == '\0') || (*(int *)(in_ECX + 0x34) == 0x38a)) ||
            (cVar3 = FUN_00417430(0x1000a00,0), puVar2 = puStack_20, cVar3 != '\0')) ||
           ((cVar3 = FUN_00417430(0x20000000,0), cVar3 != '\0' &&
            (iVar7 = FUN_006be840(), puVar2 = puStack_20, *(int *)(iVar7 + 0x28) == 1))))
        goto LAB_00539959;
        iVar7 = FUN_006be840();
        local_130 = *(float *)(iVar7 + 0x33c);
        local_120 = *(float **)(iVar7 + 0x340);
        iVar7 = FUN_006be840();
        fVar15 = *(float *)(iVar7 + 0x360);
        local_128 = *(float **)(iVar7 + 0x364);
        iVar7 = FUN_006eef60();
        fVar14 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) * 2.3283064e-10
                 * 16.0;
        local_134 = fVar15 * fVar14 + local_130;
        local_130 = (float)local_128 * fVar14 + (float)local_120;
        FUN_00812f50(&local_124,&local_134,0x41a00000,0x41a00000,0x41a00000);
        iVar7 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc);
        local_12c = (float *)((float)(*(int *)(in_ECX + 0x434) % iVar7) * 40.0 + 40.0);
        local_128 = (float *)((float)(*(int *)(in_ECX + 0x434) / iVar7) * 40.0 + 120.0);
        fVar14 = (float)local_12c - (float)local_124;
        fVar15 = (float)local_128 - (float)local_120;
        if ((20.0 <= ABS(fVar14)) && (puVar2 = puStack_20, 20.0 <= ABS(fVar15))) goto LAB_00539959;
        fVar15 = fVar15 * fVar15 + fVar14 * fVar14;
        FUN_00435a50();
        puVar2 = puStack_20;
        if ((200.0 <= fVar15) ||
           (cVar3 = FUN_007f0df0(&local_12c,&local_124,3,999,0,0,0), puVar2 = puStack_20,
           cVar3 == '\0')) goto LAB_00539959;
        *(undefined4 *)(in_ECX + 0xb64) = 8;
        *(undefined4 *)(in_ECX + 0x410) = 0;
        fVar15 = (float)local_124 - *local_118;
        pfVar12 = (float *)((float)local_120 - local_118[1]);
        if (ABS((float)pfVar12) < ABS(fVar15)) {
          if ((*(int *)(in_ECX + 0x28) == 0xe3) && (*(int *)(in_ECX + 0x2c) == 1)) {
            local_111 = false;
            pcVar8 = "AttackLeft";
            if (0.0 <= fVar15) {
              pcVar8 = "AttackRight";
            }
          }
          else {
            pcVar8 = "AttackHori";
            local_111 = fVar15 < 0.0;
          }
          FUN_0040a380(pcVar8,0);
          *(bool *)(in_ECX + 0x148) = local_111;
          puVar2 = puStack_20;
          goto LAB_00539959;
        }
      }
      else {
        cVar3 = FUN_00417430(0x1000a00,0);
        puVar2 = puStack_20;
        if (cVar3 != '\0') goto LAB_00539959;
        cVar3 = FUN_006cae60(0,7);
        if (cVar3 == '\0') {
          cVar3 = FUN_006d8260(9);
          puVar2 = puStack_20;
          if (cVar3 == '\0') goto LAB_00539959;
          FUN_006d8d30(&local_11c);
          cVar3 = FUN_00a10630(in_ECX + 0x33c);
          puVar2 = puStack_20;
          if (cVar3 == '\0') goto LAB_00539959;
        }
        FUN_006d8b20(0);
        *(undefined4 *)(in_ECX + 0xb64) = 8;
        *(undefined4 *)(in_ECX + 0x410) = 0;
        FUN_006d9050(1);
        FUN_006d8d30(&local_124);
        cVar3 = FUN_00a10630((float *)(in_ECX + 0x33c));
        if (cVar3 == '\0') {
          local_11c = *(float *)(in_ECX + 0xf20);
          local_118 = *(float **)(in_ECX + 0xf24);
        }
        else {
          pfVar12 = (float *)FUN_006d8d30(&local_12c);
          local_11c = *pfVar12 - *(float *)(in_ECX + 0x33c);
          local_118 = (float *)(pfVar12[1] - *(float *)(in_ECX + 0x340));
        }
        pfVar12 = local_118;
        if (ABS((float)local_118) < ABS(local_11c)) {
          if ((*(int *)(in_ECX + 0x28) == 0xe3) && (*(int *)(in_ECX + 0x2c) == 1)) {
            local_111 = false;
            pcVar8 = "AttackLeft";
            if (0.0 <= local_11c) {
              pcVar8 = "AttackRight";
            }
          }
          else {
            pcVar8 = "AttackHori";
            local_111 = local_11c < 0.0;
          }
          FUN_0040a380(pcVar8,0);
          *(bool *)(in_ECX + 0x148) = local_111;
          puVar2 = puStack_20;
          goto LAB_00539959;
        }
      }
      if ((float)pfVar12 <= 0.0) {
        FUN_0040a380("AttackUp",0);
        puVar2 = puStack_20;
      }
      else {
        FUN_0040a380("AttackDown",0);
        puVar2 = puStack_20;
      }
    }
    goto LAB_00539959;
  }
  puVar2 = &stack0xfffffffc;
  if (iVar1 != 8) goto LAB_00539959;
  FUN_006d8b20(0);
  pfVar9 = (float *)FUN_006d8d30(&local_11c);
  pfVar12 = (float *)(in_ECX + 0x33c);
  local_11c = *pfVar9 - *pfVar12;
  local_118 = (float *)(pfVar9[1] - *(float *)(in_ECX + 0x340));
  if ((local_11c != DAT_00c7b640) || ((float)local_118 != DAT_00c7b644)) {
    puVar10 = (undefined4 *)FUN_00a10030(&local_124);
    *(undefined4 *)(in_ECX + 0xf20) = *puVar10;
    *(undefined4 *)(in_ECX + 0xf24) = puVar10[1];
  }
  if (*(int *)(in_ECX + 0x7c) == 0) {
LAB_005398a3:
    if ((*(int *)(in_ECX + 0x28) == 0x115) && (*(int *)(in_ECX + 0x410) < 2)) {
      puVar10 = (undefined4 *)FUN_00452bf0(&iStack_54);
      local_14 = 2;
      if (0xf < (uint)puVar10[5]) {
        puVar10 = (undefined4 *)*puVar10;
      }
      cVar3 = FUN_0040a5d0(puVar10,1);
      if (cVar3 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x8c) = 1;
      }
      local_14 = -1;
      if (0xf < local_40) {
        uVar5 = local_40 + 1;
        iVar7 = iStack_54;
        if (0xfff < uVar5) {
          iVar7 = *(int *)(iStack_54 + -4);
          uVar5 = local_40 + 0x24;
          if (0x1f < (iStack_54 - iVar7) - 4U) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(iVar7,uVar5);
      }
      *(int *)(in_ECX + 0x410) = *(int *)(in_ECX + 0x410) + 1;
    }
    else {
      *(undefined4 *)(in_ECX + 0xb64) = 4;
    }
  }
  else {
    cVar3 = FUN_0040add0("Shoot");
    if (cVar3 != '\0') {
      if ((*(int *)(in_ECX + 0xf1c) == -1) || (cVar3 = FUN_00a10630(&DAT_00c7b640), cVar3 == '\0'))
      {
        iVar7 = FUN_006be840();
        ppfVar11 = &local_12c;
        local_11c = *(float *)(iVar7 + 0x33c) - *pfVar12;
        local_118 = (float *)(*(float *)(iVar7 + 0x340) - *(float *)(in_ECX + 0x340));
      }
      else {
        ppfVar11 = &local_124;
      }
      pfVar9 = (float *)FUN_00a10100(ppfVar11,0x41200000);
      local_134 = *pfVar9;
      local_130 = pfVar9[1];
      FUN_0043ef30();
      local_7c = 1;
      if (*(int *)(in_ECX + 0x28) == 0x115) {
        local_e4 = 0x3ecccccd;
        uStack_e0 = 0x3ecccccd;
        uStack_dc = 0x3ecccccd;
        uStack_d8 = 0x3f800000;
      }
      else if ((*(int *)(in_ECX + 0x28) == 0xe3) && (*(int *)(in_ECX + 0x2c) == 1)) {
        iVar7 = FUN_006be840();
        fVar15 = *(float *)(in_ECX + 0x340) - *(float *)(iVar7 + 0x340);
        fVar14 = *pfVar12 - *(float *)(iVar7 + 0x33c);
        fVar15 = fVar15 * fVar15 + fVar14 * fVar14;
        FUN_00435a50();
        FUN_006d8d30(&local_11c);
        cVar3 = FUN_00a10630(pfVar12);
        if (cVar3 != '\0') {
          pfVar9 = (float *)FUN_006d8d30(&local_11c);
          fVar15 = *(float *)(in_ECX + 0x340) - pfVar9[1];
          fVar15 = fVar15 * fVar15 + (*pfVar12 - *pfVar9) * (*pfVar12 - *pfVar9);
          FUN_00435a50();
          if (fVar15 <= 20.0) {
            fVar15 = 20.0;
          }
          if (240.0 <= fVar15) {
            fVar15 = 240.0;
          }
        }
        local_128 = (float *)(fVar15 / 10.0);
        local_b8 = 0;
        local_b4 = 0x2000;
        fVar15 = 0.9;
        FUN_004e4690();
        local_120 = (float *)0x3c23d70a;
        local_118 = (float *)((fVar15 - 1.0) * -9.491221);
        ppfVar11 = &local_118;
        if ((float)local_118 <= 0.01) {
          ppfVar11 = &local_120;
        }
        iVar7 = FUN_006eef60();
        local_104 = 0x3f800000;
        local_108 = ((float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                     2.3283064e-10 * 0.4 + 0.8) *
                    ((18.0 - ((float)local_128 - (float)*ppfVar11) * 11.0) / (float)*ppfVar11);
      }
      FUN_006d6ba0(0xf9,0x3f800000,2,0,0x3f800000);
      FUN_006cb2e0(in_ECX + 0x33c,&local_134,0,local_110);
    }
    if ((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(in_ECX + 0x8c) == '\0')) goto LAB_005398a3;
  }
  *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.3;
  puVar2 = puStack_20;
LAB_00539959:
  puStack_20 = puVar2;
  if (*(char *)(in_ECX + 0x173) != '\0') {
    if (*(int *)(in_ECX + 0x28) == 0xe2) {
      if (*(int *)(in_ECX + 0x2c) == 1) {
        uVar4 = FUN_006eef60(uVar4);
        if ((uVar4 & 1) == 0) {
          FUN_006d6ba0(0x73,0x3f800000,2,0,0x3f800000);
          FUN_006c0f30(0xe3,0,0,0xffffffff);
          *(undefined4 *)(in_ECX + 0x380) = *(undefined4 *)(in_ECX + 900);
          *(undefined1 *)(in_ECX + 0x173) = 0;
        }
        else if (*(short *)(in_ECX + 0xc76) == 0) {
          pfVar12 = (float *)FUN_0067f070(&local_124);
          local_12c = (float *)(*pfVar12 + *pfVar12);
          local_128 = (float *)(pfVar12[1] + pfVar12[1]);
          local_120 = local_128;
          local_118 = local_12c;
          uVar6 = FUN_006eef60();
          iVar7 = FUN_00428b20(0x12,0,in_ECX + 0x33c,&local_12c,in_ECX,0,uVar6);
          *(uint *)(iVar7 + 0x168) = *(uint *)(iVar7 + 0x168) & 0xfffffffb;
          *(undefined4 *)(iVar7 + 0x16c) = *(undefined4 *)(iVar7 + 0x16c);
          uVar4 = FUN_006eef60();
          if ((uVar4 & 1) == 0) {
            uVar6 = FUN_006eef60();
            local_11c = -(float)local_118;
            local_118 = (float *)((uint)local_120 ^ 0x80000000);
            iVar7 = FUN_00428b20(0x12,0,in_ECX + 0x33c,&local_11c,in_ECX,0,uVar6);
            *(uint *)(iVar7 + 0x168) = *(uint *)(iVar7 + 0x168) & 0xfffffffb;
            *(undefined4 *)(iVar7 + 0x16c) = *(undefined4 *)(iVar7 + 0x16c);
          }
        }
      }
    }
    else if ((*(int *)(in_ECX + 0x28) == 0x115) &&
            (cVar3 = FUN_00417430(0x1000000,0), cVar3 == '\0')) {
      iVar7 = in_ECX + 0x33c;
      FUN_006ff2a0(iVar7,0x42200000,0x42700000,1,in_ECX,DAT_00c79100,DAT_00c79104,DAT_00c79108,
                   DAT_00c7910c,4,0,0);
      FUN_00703190(iVar7,0);
      uVar6 = FUN_006eef60();
      FUN_00428b20(1000,1,iVar7,&DAT_00c7b640,0,0,uVar6);
    }
  }
  *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.8;
  ExceptionList = local_1c;
  return;
}

