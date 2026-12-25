/* Static decompiler output; not original source. Address 0x00483710 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

float * FUN_00483710(void)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  byte *pbVar7;
  byte *pbVar8;
  float *pfVar9;
  char *pcVar10;
  int in_ECX;
  byte *pbVar11;
  float *extraout_ECX;
  int iVar12;
  uint uVar13;
  bool bVar14;
  float fVar15;
  float fVar16;
  undefined4 uVar17;
  TypeDescriptor *pTVar18;
  TypeDescriptor *pTVar19;
  undefined4 uVar20;
  float local_2d4 [11];
  undefined1 local_2a8;
  float *local_2a4;
  float local_2a0;
  float local_29c;
  char local_294 [8];
  float local_28c;
  float *local_288;
  undefined4 local_284;
  float *local_280;
  float local_27c;
  float *local_278;
  float local_274;
  float local_270;
  float local_26c;
  float *local_268;
  char local_261;
  undefined1 local_260 [60];
  char local_224 [8];
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined1 local_1b8 [20];
  undefined4 local_1a4;
  uint local_160;
  undefined1 local_110 [60];
  char local_d4 [8];
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  uint local_b8;
  int local_68 [5];
  uint local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  int aiStack_3c [7];
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  puStack_20 = &stack0xfffffffc;
  puStack_18 = &LAB_00af2c30;
  local_1c = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_278 = (float *)0x0;
  local_268 = (float *)0x0;
  uVar13 = 0;
  local_2a8 = 0;
  local_2a4 = (float *)0x0;
  local_2a0 = 0.0;
  local_29c = 0.0;
  local_14 = 0;
  aiStack_3c[6] = uVar3;
  iVar4 = FUN_0041af60(local_294,0x111,0,0xffffffff,0,0);
  local_2a8 = 1;
  local_2a0 = *(float *)(iVar4 + 8);
  local_2a4 = *(float **)(iVar4 + 4);
  local_29c = *(float *)(iVar4 + 0xc);
  local_280 = local_2a4;
  local_270 = local_29c;
  if (local_294[0] == '\0') {
    local_14._0_1_ = 1;
    FUN_00a648b0(0,0,uVar3);
    local_14 = (uint)local_14._1_3_ << 8;
  }
  if (local_270 != 0.0) {
    local_268 = (float *)__RTDynamicCast(*local_280,0,
                                         &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                         &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0);
  }
  iVar4 = FUN_0041af60(local_294,0x111,10,0xffffffff,0,0);
  local_2a8 = 1;
  local_2a4 = *(float **)(iVar4 + 4);
  local_2a0 = *(float *)(iVar4 + 8);
  local_29c = *(float *)(iVar4 + 0xc);
  local_280 = local_2a4;
  local_270 = local_29c;
  if (local_294[0] == '\0') {
    local_14._0_1_ = 2;
    FUN_00a648b0(0,0,uVar3);
    local_14 = (uint)local_14._1_3_ << 8;
  }
  if (local_270 != 0.0) {
    uVar13 = __RTDynamicCast(*local_280,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                             &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0);
  }
  local_270 = (float)(uVar13 & 0xffffff00);
  local_14 = 0xffffffff;
  if (uVar13 != 0) {
    local_270 = (float)(uint)(5.0 < *(float *)(uVar13 + 0xbbc));
  }
  if (((*(int *)(in_ECX + 0x2c) == 0) && (*(int *)(in_ECX + 0xbc0) == 1)) &&
     (fVar15 = *(float *)(in_ECX + 900) * 0.5,
     *(float *)(in_ECX + 0x380) <= fVar15 && fVar15 != *(float *)(in_ECX + 0x380))) {
    *(undefined4 *)(in_ECX + 0xbc0) = 2;
    *(undefined4 *)(in_ECX + 0xb64) = 0x10;
    cVar2 = FUN_0040a5d0("Death",1);
    if (cVar2 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x8c) = 1;
    }
    uVar5 = FUN_006eef60();
    FUN_00428b20(0x111,10,in_ECX + 0x33c,&DAT_00c7b640,in_ECX,0,uVar5);
    *(undefined1 *)(in_ECX + 0x3b0) = 1;
    FUN_006d6ba0(0x7a,0x3f800000,0x3c,0,0x3f800000);
    *(undefined1 *)(in_ECX + 0x173) = 0;
    fVar15 = *(float *)(in_ECX + 0x380);
    if (fVar15 <= 0.0) {
      fVar15 = 0.0;
    }
    *(float *)(in_ECX + 0x380) = fVar15;
  }
  pfVar9 = *(float **)(in_ECX + 0xb64);
  if (pfVar9 == (float *)0x0) {
    if (*(int *)(in_ECX + 0x2c) == 10) {
      *(undefined4 *)(in_ECX + 0xb64) = 0x10;
      *(undefined4 *)(in_ECX + 0x334) = *(undefined4 *)(in_ECX + 0x33c);
      *(undefined4 *)(in_ECX + 0x338) = *(undefined4 *)(in_ECX + 0x340);
      *(undefined4 *)(in_ECX + 0xdc) = 0xc0800000;
      *(undefined4 *)(in_ECX + 0xe0) = 0;
      uVar5 = FUN_006eef60();
      local_274 = *(float *)(in_ECX + 0x33c) + 4.0;
      uVar20 = 0;
      pTVar19 = &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor;
      pTVar18 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
      uVar17 = 0;
      local_270 = *(float *)(in_ECX + 0x340) + 2.0;
      uVar5 = FUN_00428b20(1000,10,&local_274,&DAT_00c7b640,in_ECX,0,uVar5);
      piVar6 = (int *)__RTDynamicCast(uVar5,uVar17,pTVar18,pTVar19,uVar20);
      aiStack_3c[3] = 0;
      aiStack_3c[4] = 0;
      aiStack_3c[5] = 0x3f800000;
      local_40 = 0;
      aiStack_3c[0] = 0;
      aiStack_3c[1] = 0;
      aiStack_3c[2] = 0;
      local_50 = 0x3f800000;
      uStack_4c = 0x3f800000;
      uStack_48 = 0x3f800000;
      uStack_44 = 0x3f000000;
      (**(code **)(*piVar6 + 0x3c))(&local_50,0xffffffff,0xff,0,1);
      (**(code **)(*piVar6 + 0x40))(0);
      (**(code **)(*piVar6 + 0xc))();
      if (*(int *)(in_ECX + 0x3c0) != 0) {
        local_268 = (float *)(in_ECX + 0x3c0);
        FUN_004cf210(&local_268);
      }
      *(undefined4 *)(in_ECX + 0x3c0) = piVar6;
      FUN_004cdcf0((undefined4 *)(in_ECX + 0x3c0));
      pbVar8 = *(byte **)(in_ECX + 0x7c);
      if (pbVar8 != (byte *)0x0) {
        pbVar7 = pbVar8;
        if (0xf < *(uint *)(pbVar8 + 0x14)) {
          pbVar7 = *(byte **)pbVar8;
        }
        pbVar11 = &DAT_00b1d734;
        do {
          bVar1 = *pbVar7;
          bVar14 = bVar1 < *pbVar11;
          if (bVar1 != *pbVar11) {
LAB_00483b66:
            uVar3 = -(uint)bVar14 | 1;
            goto LAB_00483b6b;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar7[1];
          bVar14 = bVar1 < pbVar11[1];
          if (bVar1 != pbVar11[1]) goto LAB_00483b66;
          pbVar7 = pbVar7 + 2;
          pbVar11 = pbVar11 + 2;
        } while (bVar1 != 0);
        uVar3 = 0;
LAB_00483b6b:
        if ((uVar3 == 0) && ((pbVar8[0x34] == 0 || (*(char *)(in_ECX + 0x8c) != '\0'))))
        goto LAB_00483bd9;
      }
      cVar2 = FUN_0040a5d0(&DAT_00b1d734,1);
      if (cVar2 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x8c) = 1;
      }
    }
    else {
      *(undefined4 *)(in_ECX + 0xb64) = 4;
      *(undefined4 *)(in_ECX + 0xc34) = 0x40000000;
      uVar3 = FUN_006eef60();
      *(undefined4 *)(in_ECX + 0xbc0) = 1;
      *(uint *)(in_ECX + 0x410) = uVar3 % 0x1e + 0x3c;
    }
LAB_00483bd9:
    *(undefined4 *)(in_ECX + 3000) = *(undefined4 *)(in_ECX + 0x380);
    if ((float *)(in_ECX + 0x1e4) == local_2d4) {
      ExceptionList = local_1c;
      return local_2d4;
    }
    *(undefined8 *)(in_ECX + 0x204) = 0x3dcccccd3dcccccd;
    *(float *)(in_ECX + 0x1e4) = 0.0;
    *(undefined4 *)(in_ECX + 0x1e8) = 0;
    *(undefined4 *)(in_ECX + 0x1ec) = 0;
    *(undefined4 *)(in_ECX + 0x1f0) = 0x3f800000;
    *(undefined4 *)(in_ECX + 0x20c) = 0x3e19999a;
    *(undefined4 *)(in_ECX + 500) = 0;
    *(undefined4 *)(in_ECX + 0x1f8) = 0;
    *(undefined4 *)(in_ECX + 0x1fc) = 0;
    *(undefined4 *)(in_ECX + 0x200) = 0;
    ExceptionList = local_1c;
    return (float *)0x3e19999a;
  }
  if (pfVar9 == (float *)&DAT_00000004) {
    pbVar8 = *(byte **)(in_ECX + 0x7c);
    if (*(int *)(in_ECX + 0xbc0) == 1) {
      if (pbVar8 == (byte *)0x0) {
LAB_00483cb5:
        cVar2 = FUN_0040a5d0(&DAT_00b1bc54,1);
        if (cVar2 != '\0') {
          FUN_0040a1b0();
          *(undefined1 *)(in_ECX + 0x8c) = 1;
        }
      }
      else if (*(char *)(in_ECX + 0x8c) == '\0') {
        if (0xf < *(uint *)(pbVar8 + 0x14)) {
          pbVar8 = *(byte **)pbVar8;
        }
        pbVar7 = &DAT_00b1bc54;
        do {
          bVar1 = *pbVar8;
          bVar14 = bVar1 < *pbVar7;
          if (bVar1 != *pbVar7) {
LAB_00483ca3:
            uVar3 = -(uint)bVar14 | 1;
            goto LAB_00483ca8;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar8[1];
          bVar14 = bVar1 < pbVar7[1];
          if (bVar1 != pbVar7[1]) goto LAB_00483ca3;
          pbVar8 = pbVar8 + 2;
          pbVar7 = pbVar7 + 2;
        } while (bVar1 != 0);
        uVar3 = 0;
LAB_00483ca8:
        if ((uVar3 != 0) || (*(char *)(*(int *)(in_ECX + 0x7c) + 0x34) != '\0')) goto LAB_00483cb5;
      }
      pfVar9 = (float *)FUN_006bec40(&local_26c,0);
      local_270 = *pfVar9 - *(float *)(in_ECX + 0x33c);
      local_278 = (float *)(pfVar9[1] - *(float *)(in_ECX + 0x340));
      fVar16 = local_270 * local_270 + (float)local_278 * (float)local_278;
      FUN_00435a50();
      pfVar9 = local_278;
      fVar15 = local_270;
      if (0.0 < fVar16) {
        fVar15 = local_270 * (1.0 / fVar16);
        pfVar9 = (float *)((float)local_278 * (1.0 / fVar16));
      }
      *(float *)(in_ECX + 0x364) = *(float *)(in_ECX + 0xc34) * (float)pfVar9;
      *(float *)(in_ECX + 0x360) = *(float *)(in_ECX + 0xc34) * fVar15;
      iVar4 = *(int *)(in_ECX + 0x410);
      pfVar9 = (float *)(iVar4 + -1);
      *(float **)(in_ECX + 0x410) = pfVar9;
      if (iVar4 < 1) {
        uVar3 = FUN_006eef60();
        if (uVar3 % 100 < 0x32) {
          *(undefined4 *)(in_ECX + 0xb64) = 8;
          pfVar9 = (float *)FUN_0040a380("Charge",0);
        }
        else {
          *(undefined4 *)(in_ECX + 0xb64) = 10;
          *(undefined4 *)(in_ECX + 0x410) = 0;
          pfVar9 = (float *)FUN_0040a380("Charge",0);
        }
      }
      goto LAB_004853d4;
    }
    if (pbVar8 == (byte *)0x0) {
LAB_00483e3a:
      cVar2 = FUN_0040a5d0("HeadIdle",1);
      if (cVar2 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x8c) = 1;
      }
    }
    else if (*(char *)(in_ECX + 0x8c) == '\0') {
      if (0xf < *(uint *)(pbVar8 + 0x14)) {
        pbVar8 = *(byte **)pbVar8;
      }
      pcVar10 = "HeadIdle";
      do {
        bVar1 = *pbVar8;
        bVar14 = bVar1 < (byte)*pcVar10;
        if (bVar1 != *pcVar10) {
LAB_00483e28:
          uVar3 = -(uint)bVar14 | 1;
          goto LAB_00483e2d;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar8[1];
        bVar14 = bVar1 < (byte)pcVar10[1];
        if (bVar1 != pcVar10[1]) goto LAB_00483e28;
        pbVar8 = pbVar8 + 2;
        pcVar10 = pcVar10 + 2;
      } while (bVar1 != 0);
      uVar3 = 0;
LAB_00483e2d:
      if ((uVar3 != 0) || (*(char *)(*(int *)(in_ECX + 0x7c) + 0x34) != '\0')) goto LAB_00483e3a;
    }
    pfVar9 = (float *)FUN_006bec40(&local_26c,0);
    local_288 = (float *)(*pfVar9 - *(float *)(in_ECX + 0x33c));
    local_280 = (float *)(pfVar9[1] - *(float *)(in_ECX + 0x340));
    fVar15 = (float)local_288 * (float)local_288 + (float)local_280 * (float)local_280;
    local_278 = local_288;
    local_268 = local_280;
    FUN_00435a50();
    if (0.0 < fVar15) {
      local_288 = (float *)((float)local_278 * (1.0 / fVar15));
      local_268 = (float *)((float)local_280 * (1.0 / fVar15));
    }
    *(float *)(in_ECX + 0x364) = *(float *)(in_ECX + 0xc34) * (float)local_268;
    *(float *)(in_ECX + 0x360) = *(float *)(in_ECX + 0xc34) * (float)local_288;
    iVar4 = *(int *)(in_ECX + 0x410);
    pfVar9 = (float *)(iVar4 + -1);
    *(float **)(in_ECX + 0x410) = pfVar9;
    if (0 < iVar4) goto LAB_004853d4;
    uVar3 = FUN_006eef60();
    uVar3 = uVar3 % 99;
    if (uVar3 < 0x19) {
      *(undefined4 *)(in_ECX + 0xb64) = 8;
      pfVar9 = (float *)FUN_0040a380("HeadCharge",0);
      goto LAB_004853d4;
    }
    if (uVar3 < 0x32) {
      *(undefined4 *)(in_ECX + 0xb64) = 10;
      *(undefined4 *)(in_ECX + 0x410) = 0;
      pfVar9 = (float *)FUN_0040a380("HeadCharge",0);
      goto LAB_004853d4;
    }
    if (uVar3 < 0x4b) {
      *(undefined4 *)(in_ECX + 0xb64) = 0xb;
      pfVar9 = (float *)FUN_0040a380("HeadCharge",0);
      goto LAB_004853d4;
    }
    pfVar9 = (float *)FUN_00417430(0x1000a00,0);
    if ((char)pfVar9 != '\0') goto LAB_004853d4;
    uVar3 = FUN_006eef60();
    uVar3 = uVar3 % 6;
    if (uVar3 == 0) {
      local_288 = (float *)0x40f00000;
    }
    else if (uVar3 == 1) {
      local_288 = (float *)0x41200000;
    }
    else if (uVar3 == 2) {
      local_288 = (float *)0x41400000;
    }
    else {
      local_288 = local_268;
      if (2 < uVar3) {
        local_288 = (float *)0x0;
      }
    }
    fVar15 = ABS((float)local_278);
    if ((fVar15 < 20.0) || ((SUB41(local_270,0) != '\0' && (fVar15 < ABS((float)local_280))))) {
      *(undefined4 *)(in_ECX + 0xb64) = 9;
      if (0.0 <= (float)local_280) {
        pcVar10 = "HeadDashDown";
      }
      else {
        local_288 = (float *)((uint)local_288 ^ 0x80000000);
        pcVar10 = "HeadDashUp";
      }
      FUN_0040a380(pcVar10,0);
      *(undefined4 *)(in_ECX + 0xbb0) = 0;
      *(float **)(in_ECX + 0xbb4) = local_288;
LAB_0048411d:
      *(undefined4 *)(in_ECX + 0x410) = 0x1e;
    }
    else if ((ABS((float)local_280) < 20.0) ||
            ((SUB41(local_270,0) != '\0' && (ABS((float)local_280) < fVar15)))) {
      *(undefined4 *)(in_ECX + 0xb64) = 9;
      FUN_0040a380("HeadDashSide",0);
      pfVar9 = local_288;
      if ((float)local_278 < 0.0) {
        pfVar9 = (float *)((uint)local_288 ^ 0x80000000);
      }
      *(float **)(in_ECX + 0xbb0) = pfVar9;
      *(undefined4 *)(in_ECX + 0xbb4) = 0;
      goto LAB_0048411d;
    }
    pfVar9 = (float *)FUN_00a10600(&DAT_00c7b640);
    if ((char)pfVar9 != '\0') {
      pfVar9 = (float *)FUN_006be840();
      fVar15 = pfVar9[0xd0];
      *(float *)(in_ECX + 0x334) = (float)local_278 * 0.5 + pfVar9[0xcf];
      *(float *)(in_ECX + 0x338) = (float)local_280 * 0.5 + fVar15;
      *(undefined4 *)(in_ECX + 0x410) = 8;
    }
    goto LAB_004853d4;
  }
  if (pfVar9 == (float *)&DAT_00000008) {
    *(undefined4 *)(in_ECX + 0x360) = DAT_00c7b640;
    *(undefined4 *)(in_ECX + 0x364) = DAT_00c7b644;
    if ((*(int *)(in_ECX + 0x7c) != 0) && (*(char *)(in_ECX + 0x8c) != '\0')) {
      pbVar8 = *(byte **)(in_ECX + 0x7c);
      if (0xf < *(uint *)(pbVar8 + 0x14)) {
        pbVar8 = *(byte **)pbVar8;
      }
      pcVar10 = "Charge";
      do {
        bVar1 = *pbVar8;
        bVar14 = bVar1 < (byte)*pcVar10;
        if (bVar1 != *pcVar10) {
LAB_00484205:
          uVar3 = -(uint)bVar14 | 1;
          goto LAB_0048420a;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar8[1];
        bVar14 = bVar1 < (byte)pcVar10[1];
        if (bVar1 != pcVar10[1]) goto LAB_00484205;
        pbVar8 = pbVar8 + 2;
        pcVar10 = pcVar10 + 2;
      } while (bVar1 != 0);
      uVar3 = 0;
LAB_0048420a:
      if (uVar3 != 0) {
        pbVar8 = *(byte **)(in_ECX + 0x7c);
        if (0xf < *(uint *)(pbVar8 + 0x14)) {
          pbVar8 = *(byte **)pbVar8;
        }
        pcVar10 = "HeadCharge";
        do {
          bVar1 = *pbVar8;
          bVar14 = bVar1 < (byte)*pcVar10;
          if (bVar1 != *pcVar10) {
LAB_00484240:
            pfVar9 = (float *)(-(uint)bVar14 | 1);
            goto LAB_00484245;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar8[1];
          bVar14 = bVar1 < (byte)pcVar10[1];
          if (bVar1 != pcVar10[1]) goto LAB_00484240;
          pbVar8 = pbVar8 + 2;
          pcVar10 = pcVar10 + 2;
        } while (bVar1 != 0);
        pfVar9 = (float *)0x0;
LAB_00484245:
        if (pfVar9 != (float *)0x0) goto LAB_00484266;
      }
      pfVar9 = (float *)FUN_006d6ba0(0x6c,0x3f800000,0x3c,0,0x3f800000);
    }
LAB_00484266:
    if (*(int *)(in_ECX + 0xbc0) == 1) {
      if ((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(in_ECX + 0x8c) == '\0')) {
        FUN_00452bf0(local_68);
        local_278 = (float *)0x1;
        pfVar9 = (float *)FUN_0040cae0("Charge",6);
        local_261 = '\x01';
        if ((char)pfVar9 == '\0') goto LAB_004842bf;
      }
      else {
LAB_004842bf:
        local_261 = '\0';
      }
      if ((((uint)local_278 & 1) != 0) && (0xf < local_54)) {
        uVar3 = local_54 + 1;
        iVar4 = local_68[0];
        if (0xfff < uVar3) {
          iVar4 = *(int *)(local_68[0] + -4);
          uVar3 = local_54 + 0x24;
          if (0x1f < (local_68[0] - iVar4) - 4U) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        pfVar9 = (float *)FUN_00aef15c(iVar4,uVar3);
      }
      if (local_261 != '\0') {
        FUN_0040a380("Swarm",0);
        FUN_0043ef30();
        local_b8 = local_b8 | 2;
        builtin_strncpy(local_d4,"333?333?",8);
        uStack_cc = 0x3f800000;
        uStack_c8 = 0x3f800000;
        FUN_006d6ba0(0xb,0x3f800000,0x3c,0,0x3f800000);
        pfVar9 = (float *)FUN_006ccdd0(0xc,&DAT_00c7b640,0,local_110);
        goto LAB_004853d4;
      }
      if ((*(int *)(in_ECX + 0x7c) != 0) && (*(char *)(in_ECX + 0x8c) != '\0')) goto LAB_004853d4;
      pcVar10 = "Idle";
    }
    else {
      pfVar9 = *(float **)(in_ECX + 0x2c);
      if (pfVar9 != (float *)0x0) {
        if (pfVar9 == (float *)0xa) {
          FUN_0040a380("BodyAttack",0);
          pfVar9 = (float *)FUN_0040b030("Shoot");
          if ((char)pfVar9 != '\0') {
            FUN_0043ef30();
            builtin_strncpy(local_224,"333?333?",8);
            uStack_21c = 0x3f800000;
            uStack_218 = 0x3f800000;
            FUN_006ccdd0(0xc,&DAT_00c7b640,0,local_260);
            FUN_006d6ba0(0xe2,0x3f800000,2,0,0x3f800000);
            uVar3 = FUN_006eef60();
            pfVar9 = (float *)(uVar3 / 5);
            for (local_268 = (float *)(uVar3 % 5); local_268 != (float *)0x0;
                local_268 = (float *)((int)local_268 + -1)) {
              uVar5 = FUN_006eef60();
              iVar4 = FUN_006eef60();
              fVar15 = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) *
                       2.3283064e-10 * 3.14;
              fVar15 = fVar15 + fVar15;
              local_270 = fVar15;
              FUN_0041d540();
              local_27c = fVar15 * 10.0;
              fVar15 = local_270;
              FUN_0041d520();
              local_278 = (float *)(fVar15 * 10.0);
              pfVar9 = (float *)FUN_00428b20(0x12,0,in_ECX + 0x33c,&local_27c,in_ECX,0,uVar5);
            }
          }
          if ((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(in_ECX + 0x8c) == '\0')) {
            *(undefined4 *)(in_ECX + 0xb64) = 0x10;
          }
        }
        goto LAB_004853d4;
      }
      *(undefined4 *)(in_ECX + 0x360) = DAT_00c7b640;
      *(undefined4 *)(in_ECX + 0x364) = DAT_00c7b644;
      if ((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(in_ECX + 0x8c) == '\0')) {
        FUN_00452bf0(aiStack_3c);
        local_278 = (float *)0x2;
        pfVar9 = (float *)FUN_0040cae0("HeadCharge",10);
        local_261 = '\x01';
        if ((char)pfVar9 == '\0') goto LAB_00484420;
      }
      else {
LAB_00484420:
        local_261 = '\0';
      }
      if ((((uint)local_278 & 2) != 0) && (0xf < (uint)aiStack_3c[5])) {
        uVar3 = aiStack_3c[5] + 1;
        iVar4 = aiStack_3c[0];
        if (0xfff < uVar3) {
          iVar4 = *(int *)(aiStack_3c[0] + -4);
          uVar3 = aiStack_3c[5] + 0x24;
          if (0x1f < (aiStack_3c[0] - iVar4) - 4U) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        pfVar9 = (float *)FUN_00aef15c(iVar4,uVar3);
      }
      if (local_261 != '\0') {
        FUN_0040a380("HeadShoot",0);
        FUN_0043ef30();
        local_160 = local_160 | 1;
        local_1a4 = 0x3fc00000;
        FUN_006d6ba0(0xb,0x3f800000,0x3c,0,0x3f800000);
        iVar4 = FUN_006be840();
        local_26c = *(float *)(iVar4 + 0x33c);
        local_268 = *(float **)(iVar4 + 0x340);
        pfVar9 = (float *)FUN_006ccdd0(0xf,&local_26c,0,local_1b8);
        goto LAB_004853d4;
      }
      if ((*(int *)(in_ECX + 0x7c) != 0) && (*(char *)(in_ECX + 0x8c) != '\0')) goto LAB_004853d4;
LAB_00485284:
      pcVar10 = "HeadIdle";
    }
LAB_0048528b:
    *(undefined4 *)(in_ECX + 0xb64) = 4;
    FUN_0040a380(pcVar10,0);
  }
  else {
    if (pfVar9 == (float *)&DAT_00000009) {
      *(undefined4 *)(in_ECX + 0x360) = DAT_00c7b640;
      *(undefined4 *)(in_ECX + 0x364) = DAT_00c7b644;
      if (*(int *)(in_ECX + 0xbc0) == 1) goto LAB_004853d4;
      iVar4 = *(int *)(in_ECX + 0x410);
      *(int *)(in_ECX + 0x410) = iVar4 + -1;
      if ((0 < iVar4) && (cVar2 = FUN_00417430(0x1000a00,0), cVar2 == '\0')) {
        FUN_006d6ba0(0x77,0x3f800000,0x32,0,0x3f800000);
        cVar2 = FUN_00a10630(&DAT_00c7b640);
        if (cVar2 == '\0') {
          *(undefined4 *)(in_ECX + 0x188) = 0;
          bVar14 = *(float *)(in_ECX + 0x360) <= 0.0 && *(float *)(in_ECX + 0x360) != 0.0;
          *(bool *)(in_ECX + 0x148) = bVar14;
          if (*(char *)(in_ECX + 400) != '\0') {
            *(undefined4 *)(in_ECX + 0x410) = 0;
          }
          fVar15 = *(float *)(in_ECX + 0x334) - *(float *)(in_ECX + 0x33c);
          *(float *)(in_ECX + 0x360) = fVar15;
          *(float *)(in_ECX + 0x364) = *(float *)(in_ECX + 0x338) - *(float *)(in_ECX + 0x340);
          fVar16 = (float)*(int *)(in_ECX + 0x410);
          pfVar9 = (float *)(uint)CONCAT11((fVar16 == 0.0) << 6 | NAN(fVar16) << 2 | 2U |
                                           fVar16 < 0.0,bVar14);
          if (fVar16 != 0.0) {
            *(float *)(in_ECX + 0x360) = fVar15 / fVar16;
            *(float *)(in_ECX + 0x364) = *(float *)(in_ECX + 0x364) / fVar16;
          }
        }
        else {
          fVar15 = *extraout_ECX;
          *(float *)(in_ECX + 0x360) = fVar15;
          *(float *)(in_ECX + 0x364) = extraout_ECX[1];
          if (*(char *)(in_ECX + 400) != '\0') {
            *(undefined4 *)(in_ECX + 0x410) = 0;
          }
          *(bool *)(in_ECX + 0x148) = fVar15 < 0.0;
          pfVar9 = (float *)FUN_006bec40(&local_274,0);
          local_26c = *pfVar9 - *(float *)(in_ECX + 0x33c);
          local_268 = (float *)(pfVar9[1] - *(float *)(in_ECX + 0x340));
          pfVar9 = (float *)FUN_00a10030(&local_274);
          fVar15 = *(float *)(in_ECX + 0xc34) * *pfVar9;
          fVar16 = *(float *)(in_ECX + 0xc34) * pfVar9[1];
          *(float *)(in_ECX + 0x360) =
               (fVar15 + fVar15) * *(float *)(in_ECX + 0x39c) + *(float *)(in_ECX + 0x360);
          *(float *)(in_ECX + 0x364) =
               (fVar16 + fVar16) * *(float *)(in_ECX + 0x39c) + *(float *)(in_ECX + 0x364);
        }
        goto LAB_004853d4;
      }
      *(undefined4 *)(in_ECX + 0x188) = 4;
      goto LAB_00485284;
    }
    if (pfVar9 == (float *)0xa) {
      if ((*(int *)(in_ECX + 0x7c) != 0) && (*(char *)(in_ECX + 0x8c) != '\0')) {
        pbVar8 = *(byte **)(in_ECX + 0x7c);
        if (0xf < *(uint *)(pbVar8 + 0x14)) {
          pbVar8 = *(byte **)pbVar8;
        }
        pcVar10 = "Charge";
        do {
          bVar1 = *pbVar8;
          bVar14 = bVar1 < (byte)*pcVar10;
          if (bVar1 != *pcVar10) {
LAB_004848f7:
            uVar3 = -(uint)bVar14 | 1;
            goto LAB_004848fc;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar8[1];
          bVar14 = bVar1 < (byte)pcVar10[1];
          if (bVar1 != pcVar10[1]) goto LAB_004848f7;
          pbVar8 = pbVar8 + 2;
          pcVar10 = pcVar10 + 2;
        } while (bVar1 != 0);
        uVar3 = 0;
LAB_004848fc:
        if (uVar3 != 0) {
          pbVar8 = *(byte **)(in_ECX + 0x7c);
          if (0xf < *(uint *)(pbVar8 + 0x14)) {
            pbVar8 = *(byte **)pbVar8;
          }
          pcVar10 = "HeadCharge";
          do {
            bVar1 = *pbVar8;
            bVar14 = bVar1 < (byte)*pcVar10;
            if (bVar1 != *pcVar10) {
LAB_00484930:
              uVar3 = -(uint)bVar14 | 1;
              goto LAB_00484935;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar8[1];
            bVar14 = bVar1 < (byte)pcVar10[1];
            if (bVar1 != pcVar10[1]) goto LAB_00484930;
            pbVar8 = pbVar8 + 2;
            pcVar10 = pcVar10 + 2;
          } while (bVar1 != 0);
          uVar3 = 0;
LAB_00484935:
          if (uVar3 != 0) goto LAB_00484956;
        }
        FUN_006d6ba0(0x6a,0x3f800000,0x3c,0,0x3f800000);
      }
LAB_00484956:
      *(undefined4 *)(in_ECX + 0x360) = DAT_00c7b640;
      *(undefined4 *)(in_ECX + 0x364) = DAT_00c7b644;
      if (*(int *)(in_ECX + 0x7c) == 0) {
LAB_00484b29:
        pfVar9 = (float *)FUN_0040b090("Shoot");
        if ((char)pfVar9 != '\0') goto LAB_00484b3d;
      }
      else {
        if (*(char *)(in_ECX + 0x8c) == '\0') {
          pbVar8 = *(byte **)(in_ECX + 0x7c);
          if (0xf < *(uint *)(pbVar8 + 0x14)) {
            pbVar8 = *(byte **)pbVar8;
          }
          pcVar10 = "Charge";
          do {
            bVar1 = *pbVar8;
            bVar14 = bVar1 < (byte)*pcVar10;
            if (bVar1 != *pcVar10) {
LAB_004849c0:
              uVar3 = -(uint)bVar14 | 1;
              goto LAB_004849c5;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar8[1];
            bVar14 = bVar1 < (byte)pcVar10[1];
            if (bVar1 != pcVar10[1]) goto LAB_004849c0;
            pbVar8 = pbVar8 + 2;
            pcVar10 = pcVar10 + 2;
          } while (bVar1 != 0);
          uVar3 = 0;
LAB_004849c5:
          if (uVar3 != 0) {
            pbVar8 = *(byte **)(in_ECX + 0x7c);
            if (0xf < *(uint *)(pbVar8 + 0x14)) {
              pbVar8 = *(byte **)pbVar8;
            }
            pcVar10 = "HeadCharge";
            do {
              bVar1 = *pbVar8;
              bVar14 = bVar1 < (byte)*pcVar10;
              if (bVar1 != *pcVar10) {
LAB_00484a00:
                uVar3 = -(uint)bVar14 | 1;
                goto LAB_00484a05;
              }
              if (bVar1 == 0) break;
              bVar1 = pbVar8[1];
              bVar14 = bVar1 < (byte)pcVar10[1];
              if (bVar1 != pcVar10[1]) goto LAB_00484a00;
              pbVar8 = pbVar8 + 2;
              pcVar10 = pcVar10 + 2;
            } while (bVar1 != 0);
            uVar3 = 0;
LAB_00484a05:
            if (uVar3 != 0) {
              pbVar8 = *(byte **)(in_ECX + 0x7c);
              if (0xf < *(uint *)(pbVar8 + 0x14)) {
                pbVar8 = *(byte **)pbVar8;
              }
              pcVar10 = "Swarm2Start";
              do {
                bVar1 = *pbVar8;
                bVar14 = bVar1 < (byte)*pcVar10;
                if (bVar1 != *pcVar10) {
LAB_00484a40:
                  uVar3 = -(uint)bVar14 | 1;
                  goto LAB_00484a45;
                }
                if (bVar1 == 0) break;
                bVar1 = pbVar8[1];
                bVar14 = bVar1 < (byte)pcVar10[1];
                if (bVar1 != pcVar10[1]) goto LAB_00484a40;
                pbVar8 = pbVar8 + 2;
                pcVar10 = pcVar10 + 2;
              } while (bVar1 != 0);
              uVar3 = 0;
LAB_00484a45:
              if (uVar3 == 0) {
                if (*(int *)(in_ECX + 0xbc0) == 1) {
                  FUN_0040a380("Swarm2Loop",0);
                }
                else {
                  FUN_0040a380("HeadShoot2Loop",0);
                }
              }
              goto LAB_00484a9f;
            }
          }
          pcVar10 = "HeadShoot2Start";
          if (*(int *)(in_ECX + 0xbc0) == 1) {
            pcVar10 = "Swarm2Start";
          }
          FUN_0040a380(pcVar10,0);
          uVar3 = FUN_006eef60();
          *(uint *)(in_ECX + 0xbc4) = uVar3 % 10;
        }
LAB_00484a9f:
        if ((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(in_ECX + 0x8c) == '\0')) goto LAB_00484b29;
        pbVar8 = *(byte **)(in_ECX + 0x7c);
        if (0xf < *(uint *)(pbVar8 + 0x14)) {
          pbVar8 = *(byte **)pbVar8;
        }
        pcVar10 = "Swarm2Loop";
        do {
          bVar1 = *pbVar8;
          bVar14 = bVar1 < (byte)*pcVar10;
          if (bVar1 != *pcVar10) {
LAB_00484ae6:
            uVar3 = -(uint)bVar14 | 1;
            goto LAB_00484aeb;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar8[1];
          bVar14 = bVar1 < (byte)pcVar10[1];
          if (bVar1 != pcVar10[1]) goto LAB_00484ae6;
          pbVar8 = pbVar8 + 2;
          pcVar10 = pcVar10 + 2;
        } while (bVar1 != 0);
        uVar3 = 0;
LAB_00484aeb:
        if (uVar3 != 0) {
          pbVar8 = *(byte **)(in_ECX + 0x7c);
          if (0xf < *(uint *)(pbVar8 + 0x14)) {
            pbVar8 = *(byte **)pbVar8;
          }
          pcVar10 = "HeadShoot2Loop";
          do {
            bVar1 = *pbVar8;
            bVar14 = bVar1 < (byte)*pcVar10;
            if (bVar1 != *pcVar10) {
LAB_00484b20:
              uVar3 = -(uint)bVar14 | 1;
              goto LAB_00484b25;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar8[1];
            bVar14 = bVar1 < (byte)pcVar10[1];
            if (bVar1 != pcVar10[1]) goto LAB_00484b20;
            pbVar8 = pbVar8 + 2;
            pcVar10 = pcVar10 + 2;
          } while (bVar1 != 0);
          uVar3 = 0;
LAB_00484b25:
          if (uVar3 != 0) goto LAB_00484b29;
        }
LAB_00484b3d:
        if (*(int *)(in_ECX + 0xbc4) < 4) {
          pfVar9 = (float *)FUN_006bec40(&local_274,0);
          local_26c = *pfVar9 - *(float *)(in_ECX + 0x33c);
          local_268 = (float *)(pfVar9[1] - *(float *)(in_ECX + 0x340));
          pfVar9 = (float *)FUN_00a10030(&local_2a0);
          iVar4 = DAT_00c71678;
          fVar15 = pfVar9[1];
          *(float *)(in_ECX + 0x360) = *(float *)(in_ECX + 0xc34) * *pfVar9 * 0.333;
          *(float *)(in_ECX + 0x364) = *(float *)(in_ECX + 0xc34) * fVar15 * 0.333;
          iVar4 = *(int *)(iVar4 + 0x18300);
          local_268 = (float *)(*(int *)(iVar4 + 0x12c4) + *(int *)(iVar4 + 0x12c0));
          iVar4 = *(int *)(iVar4 + 0x12cc) + *(int *)(iVar4 + 0x12c8);
          if (((*(int *)(in_ECX + 0xbc0) == 1) && (*(int *)(in_ECX + 0x410) % 0x1e == 0)) &&
             (uVar3 = FUN_006eef60(), (uVar3 & 1) == 0)) {
            iVar12 = 0;
            if (0 < iVar4) {
              iVar12 = iVar4;
            }
            pfVar9 = (float *)0x0;
            if (0 < (int)local_268) {
              pfVar9 = local_268;
            }
            if ((int)pfVar9 - iVar12 < 0xf) {
              uVar5 = FUN_006eef60();
              pfVar9 = (float *)FUN_0067f070(&local_274);
              local_26c = *pfVar9 * 10.0 + *(float *)(in_ECX + 0x360);
              local_268 = (float *)(pfVar9[1] * 10.0 + *(float *)(in_ECX + 0x364));
              iVar4 = FUN_00428b20(0x12,0,in_ECX + 0x33c,&local_26c,in_ECX,0,uVar5);
              *(uint *)(iVar4 + 0x168) = *(uint *)(iVar4 + 0x168) & 0xfffffffb;
              *(undefined4 *)(iVar4 + 0x16c) = *(undefined4 *)(iVar4 + 0x16c);
            }
          }
        }
        pfVar9 = (float *)FUN_004830e0(*(undefined4 *)(in_ECX + 0xbc4),
                                       *(undefined4 *)(in_ECX + 0x410));
        if (0x78 < *(int *)(in_ECX + 0x410)) {
          if (*(int *)(in_ECX + 0xbc0) == 1) {
            pcVar10 = "Swarm2End";
          }
          else {
            pcVar10 = "HeadShoot2End";
          }
          pfVar9 = (float *)FUN_0040a380(pcVar10,0);
        }
        *(int *)(in_ECX + 0x410) = *(int *)(in_ECX + 0x410) + 1;
      }
      if ((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(in_ECX + 0x8c) != '\0')) goto LAB_004853d4;
      pbVar8 = *(byte **)(in_ECX + 0x7c);
      if (0xf < *(uint *)(pbVar8 + 0x14)) {
        pbVar8 = *(byte **)pbVar8;
      }
      pcVar10 = "Swarm2End";
      do {
        bVar1 = *pbVar8;
        bVar14 = bVar1 < (byte)*pcVar10;
        if (bVar1 != *pcVar10) {
LAB_00484d54:
          uVar3 = -(uint)bVar14 | 1;
          goto LAB_00484d59;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar8[1];
        bVar14 = bVar1 < (byte)pcVar10[1];
        if (bVar1 != pcVar10[1]) goto LAB_00484d54;
        pbVar8 = pbVar8 + 2;
        pcVar10 = pcVar10 + 2;
      } while (bVar1 != 0);
      uVar3 = 0;
LAB_00484d59:
      if (uVar3 != 0) {
        pbVar8 = *(byte **)(in_ECX + 0x7c);
        if (0xf < *(uint *)(pbVar8 + 0x14)) {
          pbVar8 = *(byte **)pbVar8;
        }
        pcVar10 = "HeadShoot2End";
        do {
          bVar1 = *pbVar8;
          bVar14 = bVar1 < (byte)*pcVar10;
          if (bVar1 != *pcVar10) {
LAB_00484d90:
            pfVar9 = (float *)(-(uint)bVar14 | 1);
            goto LAB_00484d95;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar8[1];
          bVar14 = bVar1 < (byte)pcVar10[1];
          if (bVar1 != pcVar10[1]) goto LAB_00484d90;
          pbVar8 = pbVar8 + 2;
          pcVar10 = pcVar10 + 2;
        } while (bVar1 != 0);
        pfVar9 = (float *)0x0;
LAB_00484d95:
        if (pfVar9 != (float *)0x0) goto LAB_004853d4;
      }
      pcVar10 = "HeadIdle";
      if (*(int *)(in_ECX + 0xbc0) == 1) {
        pcVar10 = "Idle";
      }
      goto LAB_0048528b;
    }
    if (pfVar9 != (float *)&DAT_0000000b) {
      if (pfVar9 != (float *)0x10) goto LAB_004853d4;
      pfVar9 = *(float **)(in_ECX + 0x2c);
      if (pfVar9 != (float *)0x0) {
        if (pfVar9 == (float *)0xa) {
          FUN_0040a380(&DAT_00b1d734,0);
          *(float *)(in_ECX + 0x360) = *(float *)(in_ECX + 0x334) - *(float *)(in_ECX + 0x33c);
          *(float *)(in_ECX + 0x364) = *(float *)(in_ECX + 0x338) - *(float *)(in_ECX + 0x340);
          pfVar9 = *(float **)(in_ECX + 0x3c0);
          if (pfVar9 != (float *)0x0) {
            fVar15 = *(float *)(in_ECX + 0x340);
            pfVar9[0xcf] = *(float *)(in_ECX + 0x33c) + 4.0;
            pfVar9[0xd0] = fVar15 + 2.0;
          }
          if (((((0.0 < *(float *)(in_ECX + 0x380)) &&
                (pfVar9 = (float *)(*(int *)(in_ECX + 0x410) / 0xf),
                *(int *)(in_ECX + 0x410) % 0xf == 0)) &&
               ((pfVar9 = (float *)FUN_006eef60(), ((uint)pfVar9 & 7) == 0 ||
                ((local_270._0_1_ != '\0' &&
                 (pfVar9 = (float *)FUN_006eef60(), ((uint)pfVar9 & 1) == 0)))))) &&
              (pfVar9 = (float *)FUN_00417430(0x1000a00,0), (char)pfVar9 == '\0')) &&
             ((pfVar9 = local_268, local_268 == (float *)0x0 || (local_268[0x2d9] == 5.60519e-45))))
          {
            *(undefined4 *)(in_ECX + 0xb64) = 8;
            if (local_270._0_1_ != '\0') {
              *(float *)(in_ECX + 0xbbc) = *(float *)(in_ECX + 0xbbc) - 4.0;
            }
          }
          *(int *)(in_ECX + 0x410) = *(int *)(in_ECX + 0x410) + 1;
        }
        goto LAB_004853d4;
      }
      if ((*(int *)(in_ECX + 0x7c) != 0) && (*(char *)(in_ECX + 0x8c) != '\0')) goto LAB_004853d4;
      *(undefined1 *)(in_ECX + 0x3b0) = 0;
      goto LAB_00485284;
    }
    *(undefined4 *)(in_ECX + 0x360) = DAT_00c7b640;
    *(undefined4 *)(in_ECX + 0x364) = DAT_00c7b644;
    pbVar8 = *(byte **)(in_ECX + 0x7c);
    if (pbVar8 == (byte *)0x0) {
LAB_00484ea1:
      pbVar8 = *(byte **)(in_ECX + 0x7c);
      if ((pbVar8 != (byte *)0x0) && (*(char *)(in_ECX + 0x8c) == '\0')) {
        if (0xf < *(uint *)(pbVar8 + 0x14)) {
          pbVar8 = *(byte **)pbVar8;
        }
        pcVar10 = "HeadShoot2Start";
        do {
          bVar1 = *pbVar8;
          bVar14 = bVar1 < (byte)*pcVar10;
          if (bVar1 != *pcVar10) {
LAB_00484ee0:
            uVar3 = -(uint)bVar14 | 1;
            goto LAB_00484ee5;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar8[1];
          bVar14 = bVar1 < (byte)pcVar10[1];
          if (bVar1 != pcVar10[1]) goto LAB_00484ee0;
          pbVar8 = pbVar8 + 2;
          pcVar10 = pcVar10 + 2;
        } while (bVar1 != 0);
        uVar3 = 0;
LAB_00484ee5:
        if (uVar3 == 0) {
          pcVar10 = "HeadShoot2Loop";
          goto LAB_00484eef;
        }
      }
    }
    else {
      if (*(char *)(in_ECX + 0x8c) == '\0') {
        pbVar7 = pbVar8;
        if (0xf < *(uint *)(pbVar8 + 0x14)) {
          pbVar7 = *(byte **)pbVar8;
        }
        pcVar10 = "Charge2";
        do {
          bVar1 = *pbVar7;
          bVar14 = bVar1 < (byte)*pcVar10;
          if (bVar1 != *pcVar10) {
LAB_00484e27:
            uVar3 = -(uint)bVar14 | 1;
            goto LAB_00484e2c;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar7[1];
          bVar14 = bVar1 < (byte)pcVar10[1];
          if (bVar1 != pcVar10[1]) goto LAB_00484e27;
          pbVar7 = pbVar7 + 2;
          pcVar10 = pcVar10 + 2;
        } while (bVar1 != 0);
        uVar3 = 0;
LAB_00484e2c:
        if (uVar3 == 0) {
          FUN_0040a380("Blast",0);
          pbVar8 = *(byte **)(in_ECX + 0x7c);
        }
      }
      if ((pbVar8 == (byte *)0x0) || (*(char *)(in_ECX + 0x8c) != '\0')) goto LAB_00484ea1;
      pbVar8 = *(byte **)(in_ECX + 0x7c);
      if (pbVar8 == (byte *)0x0) {
        pbVar8 = &DAT_00b1a4ec;
      }
      else if (0xf < *(uint *)(pbVar8 + 0x14)) {
        pbVar8 = *(byte **)pbVar8;
      }
      pcVar10 = "HeadCharge";
      do {
        bVar1 = *pbVar8;
        bVar14 = bVar1 < (byte)*pcVar10;
        if (bVar1 != *pcVar10) {
LAB_00484e90:
          uVar3 = -(uint)bVar14 | 1;
          goto LAB_00484e95;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar8[1];
        bVar14 = bVar1 < (byte)pcVar10[1];
        if (bVar1 != pcVar10[1]) goto LAB_00484e90;
        pbVar8 = pbVar8 + 2;
        pcVar10 = pcVar10 + 2;
      } while (bVar1 != 0);
      uVar3 = 0;
LAB_00484e95:
      if (uVar3 != 0) goto LAB_00484ea1;
      pcVar10 = "HeadShoot2Start";
LAB_00484eef:
      FUN_0040a380(pcVar10,0);
    }
    pfVar9 = (float *)FUN_0040b030("Shoot");
    if ((char)pfVar9 != '\0') {
      uVar3 = FUN_006eef60();
      local_270 = (float)(uVar3 % 3);
      uVar3 = FUN_006eef60();
      uVar3 = uVar3 % 0x1e;
      cVar2 = FUN_00813360(in_ECX + 0x33c,0x428c0000);
      if (cVar2 == '\0') {
        local_270 = 0.0;
LAB_00484f6c:
        local_278 = (float *)0x5a;
      }
      else {
        local_278 = (float *)(uVar3 + 0x3c);
        if (local_270 == 0.0) goto LAB_00484f6c;
      }
      *(undefined1 **)(in_ECX + 0x410) = (undefined1 *)((int)local_278 + -0xf);
      local_268 = (float *)0x0;
      local_284 = 0;
      local_280 = (float *)0xc1a00000;
      do {
        local_28c = *(float *)(in_ECX + 0x33c) + 0.0;
        local_288 = (float *)(*(float *)(in_ECX + 0x340) - 30.0);
        piVar6 = (int *)FUN_0096f310(1,&local_28c,(float)(int)local_268 * 90.0 - 180.0,local_278,
                                     &local_284);
        piVar6[0xd6] = 0x447a0000;
        if (local_270 == 1.4013e-45) {
          piVar6[0x132] = 0x42b40000;
          piVar6[0x133] = 0x40000000;
          piVar6[0x116] = uVar3 + 0x3d;
LAB_00485061:
          piVar6[0x131] = uVar3 + 0xf;
          *(undefined1 *)(piVar6 + 0x130) = 1;
        }
        else if (local_270 == 2.8026e-45) {
          piVar6[0x132] = -0x3d4c0000;
          piVar6[0x133] = -0x40000000;
          piVar6[0x116] = uVar3 + 0x3d;
          goto LAB_00485061;
        }
        (**(code **)(*piVar6 + 0xc))();
        pfVar9 = (float *)((int)local_268 + 1);
        local_268 = pfVar9;
      } while ((int)pfVar9 < 4);
      goto LAB_004853d4;
    }
    if (*(int *)(in_ECX + 0x7c) == 0) goto LAB_004853d4;
    if (*(char *)(in_ECX + 0x8c) == '\0') {
LAB_0048518c:
      pbVar8 = *(byte **)(in_ECX + 0x7c);
      if (0xf < *(uint *)(pbVar8 + 0x14)) {
        pbVar8 = *(byte **)pbVar8;
      }
      pcVar10 = "HeadShoot2End";
      do {
        bVar1 = *pbVar8;
        bVar14 = bVar1 < (byte)*pcVar10;
        if (bVar1 != *pcVar10) {
LAB_004851c0:
          pfVar9 = (float *)(-(uint)bVar14 | 1);
          goto LAB_004851c5;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar8[1];
        bVar14 = bVar1 < (byte)pcVar10[1];
        if (bVar1 != pcVar10[1]) goto LAB_004851c0;
        pbVar8 = pbVar8 + 2;
        pcVar10 = pcVar10 + 2;
      } while (bVar1 != 0);
      pfVar9 = (float *)0x0;
LAB_004851c5:
      if (pfVar9 != (float *)0x0) goto LAB_004853d4;
    }
    else {
      pbVar8 = *(byte **)(in_ECX + 0x7c);
      if (0xf < *(uint *)(pbVar8 + 0x14)) {
        pbVar8 = *(byte **)pbVar8;
      }
      pcVar10 = "Blast";
      do {
        bVar1 = *pbVar8;
        bVar14 = bVar1 < (byte)*pcVar10;
        if (bVar1 != *pcVar10) {
LAB_004850e0:
          uVar3 = -(uint)bVar14 | 1;
          goto LAB_004850e5;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar8[1];
        bVar14 = bVar1 < (byte)pcVar10[1];
        if (bVar1 != pcVar10[1]) goto LAB_004850e0;
        pbVar8 = pbVar8 + 2;
        pcVar10 = pcVar10 + 2;
      } while (bVar1 != 0);
      uVar3 = 0;
LAB_004850e5:
      if (uVar3 != 0) {
        if (*(char *)(in_ECX + 0x8c) != '\0') {
          pbVar8 = *(byte **)(in_ECX + 0x7c);
          if (0xf < *(uint *)(pbVar8 + 0x14)) {
            pbVar8 = *(byte **)pbVar8;
          }
          pcVar10 = "HeadShoot2Loop";
          do {
            bVar1 = *pbVar8;
            bVar14 = bVar1 < (byte)*pcVar10;
            if (bVar1 != *pcVar10) {
LAB_00485130:
              uVar3 = -(uint)bVar14 | 1;
              goto LAB_00485135;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar8[1];
            bVar14 = bVar1 < (byte)pcVar10[1];
            if (bVar1 != pcVar10[1]) goto LAB_00485130;
            pbVar8 = pbVar8 + 2;
            pcVar10 = pcVar10 + 2;
          } while (bVar1 != 0);
          uVar3 = 0;
LAB_00485135:
          if (uVar3 == 0) goto LAB_004851cd;
          if (*(char *)(in_ECX + 0x8c) != '\0') {
            pbVar8 = *(byte **)(in_ECX + 0x7c);
            if (0xf < *(uint *)(pbVar8 + 0x14)) {
              pbVar8 = *(byte **)pbVar8;
            }
            pcVar10 = "HeadShoot2End";
            do {
              bVar1 = *pbVar8;
              bVar14 = bVar1 < (byte)*pcVar10;
              if (bVar1 != *pcVar10) {
LAB_00485176:
                pfVar9 = (float *)(-(uint)bVar14 | 1);
                goto LAB_0048517b;
              }
              if (bVar1 == 0) break;
              bVar1 = pbVar8[1];
              bVar14 = bVar1 < (byte)pcVar10[1];
              if (bVar1 != pcVar10[1]) goto LAB_00485176;
              pbVar8 = pbVar8 + 2;
              pcVar10 = pcVar10 + 2;
            } while (bVar1 != 0);
            pfVar9 = (float *)0x0;
LAB_0048517b:
            if (pfVar9 == (float *)0x0) goto LAB_004851cd;
            if (*(char *)(in_ECX + 0x8c) != '\0') goto LAB_004853d4;
          }
        }
        goto LAB_0048518c;
      }
    }
LAB_004851cd:
    iVar4 = *(int *)(in_ECX + 0x410);
    pfVar9 = (float *)(iVar4 + -1);
    *(float **)(in_ECX + 0x410) = pfVar9;
    if (0 < iVar4) goto LAB_004853d4;
    if (*(int *)(in_ECX + 0xbc0) != 1) {
      if ((*(int *)(in_ECX + 0x7c) != 0) && (*(char *)(in_ECX + 0x8c) == '\0')) {
        pbVar8 = *(byte **)(in_ECX + 0x7c);
        if (0xf < *(uint *)(pbVar8 + 0x14)) {
          pbVar8 = *(byte **)pbVar8;
        }
        pcVar10 = "HeadShoot2End";
        do {
          bVar1 = *pbVar8;
          bVar14 = bVar1 < (byte)*pcVar10;
          if (bVar1 != *pcVar10) {
LAB_00485230:
            uVar3 = -(uint)bVar14 | 1;
            goto LAB_00485235;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar8[1];
          bVar14 = bVar1 < (byte)pcVar10[1];
          if (bVar1 != pcVar10[1]) goto LAB_00485230;
          pbVar8 = pbVar8 + 2;
          pcVar10 = pcVar10 + 2;
        } while (bVar1 != 0);
        uVar3 = 0;
LAB_00485235:
        if (uVar3 == 0) goto LAB_0048524d;
      }
      pfVar9 = (float *)FUN_0040a380("HeadShoot2End",0);
      goto LAB_004853d4;
    }
LAB_0048524d:
    *(undefined4 *)(in_ECX + 0xb64) = 4;
  }
  uVar3 = FUN_006eef60();
  pfVar9 = (float *)(uVar3 / 0x1e);
  *(uint *)(in_ECX + 0x410) = uVar3 % 0x1e + 0x3c;
LAB_004853d4:
  iVar4 = DAT_00c71678;
  if ((*(int *)(in_ECX + 0x2c) == 10) && (*(char *)(in_ECX + 0x173) != '\0')) {
    *(undefined4 *)(DAT_00c71678 + 0x2651c) = 0x3f800000;
    *(undefined4 *)(iVar4 + 0x26514) = 600;
    *(undefined4 *)(in_ECX + 0x388) = 0;
    *(undefined1 *)(in_ECX + 0x173) = 0;
    *(undefined1 *)(in_ECX + 0x3b0) = 1;
    *(undefined2 *)(in_ECX + 0xc3c) = 0;
    *(undefined4 *)(in_ECX + 0x380) = 0;
    *(undefined4 *)(in_ECX + 0x188) = 1;
    FUN_006ae630();
    local_29c = *(float *)(in_ECX + 0x16c);
    uVar3 = *(uint *)(in_ECX + 0x168);
    *(float *)(in_ECX + 0x16c) = local_29c;
    iVar4 = DAT_00c71678;
    *(uint *)(in_ECX + 0x168) = uVar3 | 1;
    iVar12 = *(int *)(*(int *)(iVar4 + 0x18300) + 0x12cc) +
             *(int *)(*(int *)(iVar4 + 0x18300) + 0x12c8);
    iVar4 = 0;
    if (0 < iVar12) {
      iVar4 = iVar12;
    }
    if ((0 < iVar4) && ((uVar3 & 0x100000) == 0)) {
      FUN_007fec00(in_ECX);
    }
    uVar5 = FUN_006eef60();
    local_2a0 = *(float *)(in_ECX + 0x33c) + 0.0;
    local_29c = *(float *)(in_ECX + 0x340) - 10.0;
    FUN_00428b20(1000,0xf,&local_2a0,&DAT_00c7b640,in_ECX,0,uVar5);
    pfVar9 = (float *)FUN_006d6ba0(0x105,0x3f59999a,2,0,0x3f800000);
    if (*(int **)(in_ECX + 0x3c0) != (int *)0x0) {
      pfVar9 = (float *)(**(code **)(**(int **)(in_ECX + 0x3c0) + 0x28))();
    }
  }
  fVar15 = *(float *)(in_ECX + 0x380);
  if ((fVar15 < *(float *)(in_ECX + 3000)) &&
     (fVar16 = (*(float *)(in_ECX + 3000) - fVar15) + *(float *)(in_ECX + 0xbbc),
     *(float *)(in_ECX + 0xbbc) = fVar16, 35.0 < fVar16)) {
    *(undefined4 *)(in_ECX + 0xbbc) = 0x420c0000;
  }
  fVar16 = *(float *)(in_ECX + 0xbbc) - 0.25;
  *(float *)(in_ECX + 0xbbc) = fVar16;
  if (fVar16 < 0.0) {
    *(undefined4 *)(in_ECX + 0xbbc) = 0;
  }
  *(float *)(in_ECX + 3000) = fVar15;
  ExceptionList = local_1c;
  return pfVar9;
}

