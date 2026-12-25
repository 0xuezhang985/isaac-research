/* Static decompiler output; not original source. Address 0x005a4820 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_005a4820(void)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  int *in_ECX;
  char *pcVar10;
  uint *puVar11;
  bool bVar12;
  int *piVar13;
  undefined1 *puVar14;
  float fVar15;
  float fVar16;
  undefined4 uVar17;
  TypeDescriptor *pTVar18;
  TypeDescriptor *pTVar19;
  undefined4 uVar20;
  int local_110 [11];
  char local_e4 [4];
  int local_e0;
  uint local_d8;
  undefined1 local_d4 [4];
  int local_d0;
  float local_c8;
  float local_c4;
  int *local_c0;
  undefined1 local_bc [4];
  float local_b8;
  char local_b1;
  float local_b0;
  float local_ac;
  undefined4 local_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 local_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af58f6;
  local_1c = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  if (in_ECX[0x2d9] == 0) {
    in_ECX[0x5a] = in_ECX[0x5a] & 0xfffffffb;
    in_ECX[0x5b] = in_ECX[0x5b];
    in_ECX[0x2d9] = 2;
    if (in_ECX + 0x79 != local_110) {
      in_ECX[0x81] = 0;
      in_ECX[0x82] = 0;
      in_ECX[0x79] = 0;
      in_ECX[0x7a] = 0;
      in_ECX[0x7b] = 0;
      in_ECX[0x7c] = 0;
      in_ECX[0x83] = 0;
      in_ECX[0x7d] = 0;
      in_ECX[0x7e] = 0;
      in_ECX[0x7f] = 0;
      in_ECX[0x80] = 0;
    }
    iVar8 = DAT_00c7169c;
    in_ECX[0x62] = 0;
    in_ECX[0x37] = 0x40a00000;
    in_ECX[0x38] = -0x3fc00000;
    if (*(char *)(iVar8 + 0x142) == '\0') {
      if (*(int *)(iVar8 + 8) != 2) {
        return;
      }
      if (DAT_00c71678 == 0) {
        return;
      }
      if ((*(int *)(DAT_00c71678 + 0x26630) == 0) && (*(char *)(DAT_00c71678 + 0x26589) == '\0')) {
        return;
      }
    }
    in_ECX[0xe1] = (int)((float)in_ECX[0xe1] * 1.15);
    in_ECX[0xe0] = (int)((float)in_ECX[0xe0] * 1.15);
    return;
  }
  ExceptionList = &local_1c;
  local_c0 = in_ECX;
  local_24 = uVar3;
  FUN_0041af60(local_e4,0x196,0xffffffff,0xffffffff,0,0);
  local_14._0_1_ = 0;
  local_14._1_3_ = 0;
  uVar4 = 0;
  fVar16 = 0.0;
  fVar15 = 0.0;
  local_b0 = 1.0;
  if (local_d8 != 0) {
    do {
      iVar8 = *(int *)(local_e0 + uVar4 * 4);
      if ((0.0 < *(float *)(iVar8 + 900)) && (*(char *)(iVar8 + 0x173) == '\0')) {
        fVar15 = fVar15 + *(float *)(iVar8 + 0x380);
        fVar16 = fVar16 + *(float *)(iVar8 + 900);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < local_d8);
    local_b8 = fVar15;
    local_ac = fVar16;
    if (0.0 < fVar16) {
      if (fVar16 == 0.0) {
        FUN_00a112c0(0x10,"Start and End parameters cannot be the same!",uVar3);
      }
      fVar15 = (local_b8 - 0.0) / (local_ac - 0.0);
      if (fVar15 <= 0.0) {
        fVar15 = 0.0;
      }
      if (1.0 <= fVar15) {
        fVar15 = 1.0;
      }
      local_b0 = fVar15 * 0.5 + 0.5;
      if ((*(char *)(DAT_00c7169c + 0x142) != '\0') ||
         (((*(int *)(DAT_00c7169c + 8) == 2 && (DAT_00c71678 != 0)) &&
          ((*(int *)(DAT_00c71678 + 0x26630) != 0 || (*(char *)(DAT_00c71678 + 0x26589) != '\0')))))
         ) {
        local_b0 = local_b0 * 0.9;
      }
    }
  }
  iVar8 = in_ECX[0x2d9];
  fVar15 = 0.1;
  if (iVar8 == 2) {
    switch(in_ECX[0xb]) {
    case 0:
      pcVar10 = "AppearNeutral";
      break;
    case 1:
      pcVar10 = "AppearKey";
      break;
    case 2:
      pcVar10 = "AppearBomb";
      break;
    case 3:
      pcVar10 = "AppearHeart";
      break;
    default:
      goto switchD_005a4ae5_default;
    }
    FUN_0040a380(pcVar10,0);
switchD_005a4ae5_default:
    if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
      in_ECX[0x2d9] = 3;
      in_ECX[0x104] = 0;
      in_ECX[0x62] = 4;
      switch(in_ECX[0xb]) {
      case 0:
        pcVar10 = "SpinningNeutral";
        break;
      case 1:
        pcVar10 = "SpinningKey";
        break;
      case 2:
        pcVar10 = "SpinningBomb";
        break;
      case 3:
        pcVar10 = "SpinningHeart";
        break;
      default:
        goto switchD_005a4b56_default;
      }
LAB_005a58d2:
      FUN_0040a380(pcVar10,0);
    }
    goto switchD_005a4b56_default;
  }
  if (iVar8 != 3) {
    if (iVar8 != 4) goto switchD_005a4b56_default;
    if (in_ECX[0xb] != 1) {
      if (in_ECX[0xb] == 3) {
        in_ECX[0x62] = 0;
        in_ECX[0x61] = 0;
        cVar2 = FUN_0040a4d0("HeartChange");
        if (((cVar2 == '\0') && (in_ECX[0x1f] != 0)) && ((char)in_ECX[0x23] != '\0')) {
          cVar2 = FUN_0040a4d0("HeartMove");
          if (cVar2 != '\0') {
            FUN_0041af60(local_d4,0x196,0xffffffff,0xffffffff,0,0);
            uVar20 = 0;
            pTVar19 = &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor;
            pTVar18 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
            uVar17 = 0;
            local_14._0_1_ = 2;
            uVar6 = FUN_004be670(0,in_ECX[0xcf],in_ECX[0xd0]);
            iVar8 = __RTDynamicCast(uVar6,uVar17,pTVar18,pTVar19,uVar20);
            if (iVar8 != 0) {
              local_b0 = *(float *)(iVar8 + 0x33c) - (float)in_ECX[0xcf];
              local_b8 = *(float *)(iVar8 + 0x340) - (float)in_ECX[0xd0];
              fVar15 = local_b0 * local_b0 + local_b8 * local_b8;
              FUN_00435a50();
              if (0.0 < fVar15) {
                local_b0 = (2.0 / fVar15) * local_b0;
                local_b8 = local_b8 * (2.0 / fVar15);
              }
              fVar16 = local_b0 * (float)in_ECX[0xe7] + (float)in_ECX[0xd8];
              fVar15 = local_b8 * (float)in_ECX[0xe7] + (float)in_ECX[0xd9];
              in_ECX[0xd8] = (int)fVar16;
              fVar15 = fVar15 * fVar15 + fVar16 * fVar16;
              FUN_00435a50();
              fVar16 = local_b0 * local_b0 + local_b8 * local_b8;
              local_c0 = (int *)fVar15;
              FUN_00435a50();
              if (0.0 < fVar16) {
                local_b8 = ((float)local_c0 / fVar16) * local_b8;
                local_b0 = ((float)local_c0 / fVar16) * local_b0;
              }
              in_ECX[0xd9] = (int)local_b8;
              in_ECX[0xd8] = (int)local_b0;
              fVar15 = (float)in_ECX[0xd0] - *(float *)(iVar8 + 0x340);
              fVar16 = (float)in_ECX[0xcf] - *(float *)(iVar8 + 0x33c);
              piVar13 = (int *)(fVar15 * fVar15 + fVar16 * fVar16);
              FUN_00435a50();
              fVar15 = local_b8 * local_b8 + local_b0 * local_b0;
              local_c0 = piVar13;
              FUN_00435a50();
              if (fVar15 <= (float)local_c0) {
                local_14._0_1_ = 0;
                FUN_004175b0();
                goto switchD_005a4b56_default;
              }
              FUN_0059e2a0(3);
              local_ac = 3.27904e-43;
              FUN_00956780();
              FUN_0092dc30(local_ac,0x3f800000,2,0,0x3f666666,0);
            }
            (**(code **)(*in_ECX + 0x28))();
            FUN_004175b0();
            goto LAB_005a5acd;
          }
        }
        else {
          in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * fVar15);
          if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
            pcVar10 = "HeartMove";
            goto LAB_005a58af;
          }
        }
      }
      goto switchD_005a4b56_default;
    }
    in_ECX[0x62] = 0;
    in_ECX[0x61] = 0;
    cVar2 = FUN_0040a4d0("KeyChange");
    if (((cVar2 == '\0') && (in_ECX[0x1f] != 0)) && ((char)in_ECX[0x23] != '\0')) {
      cVar2 = FUN_0040a4d0("KeyMove");
      if (cVar2 != '\0') {
        FUN_0041af60(local_d4,0x126,0xffffffff,0xffffffff,0,0);
        local_14._0_1_ = 1;
        iVar8 = 0;
        local_ac = 0.0;
        if (local_c8 != 0.0) {
          do {
            iVar7 = __RTDynamicCast(*(undefined4 *)(local_d0 + (int)local_ac * 4),0,
                                    &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                    &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0);
            if ((iVar7 != 0) && (*(int *)(iVar7 + 0xbc0) == in_ECX[0x2f0])) {
              iVar8 = iVar7;
            }
            local_ac = (float)((int)local_ac + 1);
          } while ((uint)local_ac < (uint)local_c8);
          if (iVar8 != 0) {
            local_b0 = *(float *)(iVar8 + 0x340) - (float)in_ECX[0xd0];
            local_b8 = *(float *)(iVar8 + 0x33c) - (float)in_ECX[0xcf];
            fVar15 = local_b0 * local_b0 + local_b8 * local_b8;
            FUN_00435a50();
            if (0.0 < fVar15) {
              local_b8 = local_b8 * (2.0 / fVar15);
              local_b0 = local_b0 * (2.0 / fVar15);
            }
            local_b0 = local_b0 * (float)in_ECX[0xe7] + (float)in_ECX[0xd9];
            local_b8 = local_b8 * (float)in_ECX[0xe7] + (float)in_ECX[0xd8];
            in_ECX[0xd9] = (int)local_b0;
            in_ECX[0xd8] = (int)local_b8;
            fVar15 = (float)in_ECX[0xd0] - *(float *)(iVar8 + 0x340);
            fVar16 = (float)in_ECX[0xcf] - *(float *)(iVar8 + 0x33c);
            piVar13 = (int *)(fVar15 * fVar15 + fVar16 * fVar16);
            FUN_00435a50();
            fVar15 = local_b0 * local_b0 + local_b8 * local_b8;
            local_c0 = piVar13;
            FUN_00435a50();
            if (fVar15 <= (float)local_c0) {
              local_14._0_1_ = 0;
              FUN_004175b0();
              goto switchD_005a4b56_default;
            }
            *(undefined4 *)(iVar8 + 0xb64) = 0xd;
            local_ac = 2.18603e-43;
            FUN_00956780();
            FUN_0092dc30(local_ac,0x3f800000,2,0,0x3f800000,0);
          }
        }
        (**(code **)(*in_ECX + 0x28))();
        FUN_004175b0();
        goto LAB_005a5acd;
      }
      goto switchD_005a4b56_default;
    }
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * fVar15);
    if ((in_ECX[0x1f] != 0) && ((char)in_ECX[0x23] != '\0')) goto switchD_005a4b56_default;
    pcVar10 = "KeyMove";
LAB_005a58af:
    in_ECX[0xd8] = DAT_00c7b640;
    in_ECX[0xd9] = DAT_00c7b644;
    goto LAB_005a58d2;
  }
  uVar4 = 0;
  local_b1 = '\0';
  switch(in_ECX[0xb]) {
  case 0:
    local_ac = (float)in_ECX[0xdb] * 0.9;
    in_ECX[0xdb] = (int)local_ac;
    local_b8 = (float)in_ECX[0xe1];
    local_b0 = (float)in_ECX[0xe0] - (local_b8 * (float)in_ECX[0xe7]) / 330.0;
    in_ECX[0xe0] = (int)local_b0;
    if (local_b0 < 0.0) {
      *(undefined1 *)((int)in_ECX + 0x173) = 1;
    }
    if (local_b8 == 0.0) {
      FUN_00a112c0(0x10,"Start and End parameters cannot be the same!",uVar3);
      local_ac = (float)in_ECX[0xdb];
    }
    fVar15 = (local_b0 - 0.0) / (local_b8 - 0.0);
    if (fVar15 <= 0.0) {
      fVar15 = 0.0;
    }
    if (1.0 <= fVar15) {
      fVar15 = 1.0;
    }
    local_b0 = fVar15 + fVar15 + 2.0;
    in_ECX[0x53] = (int)local_b0;
    in_ECX[0x104] = in_ECX[0x104] + (int)local_b0;
    iVar8 = in_ECX[8] * 0x231d + in_ECX[0x104];
    fVar15 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) / 240.0;
    if ((in_ECX[8] & 1U) == 0) {
      fVar15 = fVar15 * -1.0;
    }
    fVar15 = fVar15 * 6.2831855;
    local_b8 = fVar15;
    FUN_0041d540();
    local_c4 = fVar15 * 0.12;
    fVar15 = local_b8;
    FUN_0041d520();
    if (local_ac != 0.0) {
      in_ECX[0xd9] = (int)(((float)in_ECX[0xe7] * fVar15 * 0.12 * local_b0) / local_ac +
                          (float)in_ECX[0xd9]);
      in_ECX[0xd8] = (int)(((float)in_ECX[0xe7] * local_c4 * local_b0) / local_ac +
                          (float)in_ECX[0xd8]);
    }
    cVar2 = FUN_006ac710(0x78,in_ECX[8]);
    if (cVar2 != '\0') {
      piVar13 = (int *)FUN_0067f070(local_bc);
      in_ECX[0x2ec] = *piVar13;
      in_ECX[0x2ed] = piVar13[1];
    }
    fVar15 = (float)in_ECX[0xdb];
    if (fVar15 != 0.0) {
      in_ECX[0xd9] = (int)(((float)in_ECX[0xe7] * (float)in_ECX[0x2ed] * 0.1 * local_b0) / fVar15 +
                          (float)in_ECX[0xd9]);
      in_ECX[0xd8] = (int)(((float)in_ECX[0xe7] * (float)in_ECX[0x2ec] * 0.1 * local_b0) / fVar15 +
                          (float)in_ECX[0xd8]);
    }
    if ((char)in_ECX[100] != '\0') {
      local_c4 = -(float)in_ECX[0x67] * 9.0;
      local_ac = -(float)in_ECX[0x68] * 9.0;
      iVar8 = FUN_006eef60();
      fVar15 = (float)in_ECX[0xdb];
      fVar16 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) * 2.3283064e-10;
      if (fVar15 != 0.0) {
        in_ECX[0xd9] = (int)(((float)in_ECX[0xe7] * local_ac * fVar16) / fVar15 +
                            (float)in_ECX[0xd9]);
        in_ECX[0xd8] = (int)(((float)in_ECX[0xe7] * local_c4 * fVar16) / fVar15 +
                            (float)in_ECX[0xd8]);
      }
    }
    break;
  case 1:
    if (local_b0 * 225.0 < (float)in_ECX[0xe9]) {
      pcVar10 = "KeyChange";
LAB_005a4f23:
      in_ECX[0x2d9] = 4;
      FUN_0040a380(pcVar10,0);
      local_ac = 3.75548e-43;
      FUN_00956780();
      FUN_0092dc30(local_ac,0x3f333333,2,0,0x3f800000,0);
    }
    goto LAB_005a4f7f;
  case 2:
    if (local_b0 * 60.0 < (float)in_ECX[0xe9]) {
      if (in_ECX[0x1f] == 0) {
        puVar14 = &DAT_bf800000;
LAB_005a4fdc:
        if (((float)in_ECX[0xe7] * (float)in_ECX[0x53] + (float)puVar14 < 7.0) ||
           (cVar2 = FUN_0040a4d0("SpinningBomb"), cVar2 == '\0')) goto LAB_005a5008;
      }
      else {
        puVar14 = (undefined1 *)in_ECX[0x22];
        if ((float)puVar14 < 7.0) goto LAB_005a4fdc;
LAB_005a5008:
        cVar2 = FUN_0040a4d0("IdleBomb");
        if (cVar2 == '\0') goto LAB_005a5045;
      }
      FUN_0040a380("PulseBomb",0);
      in_ECX[0x53] = (int)(1.0 / local_b0);
    }
LAB_005a5045:
    if ((in_ECX[0x1f] != 0) && ((char)in_ECX[0x23] == '\0')) {
      pbVar5 = (byte *)in_ECX[0x1f];
      if (0xf < *(uint *)(pbVar5 + 0x14)) {
        pbVar5 = *(byte **)pbVar5;
      }
      pcVar10 = "PulseBomb";
      do {
        bVar1 = *pbVar5;
        bVar12 = bVar1 < (byte)*pcVar10;
        if (bVar1 != *pcVar10) {
LAB_005a5090:
          uVar3 = -(uint)bVar12 | 1;
          goto LAB_005a5095;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar5[1];
        bVar12 = bVar1 < (byte)pcVar10[1];
        if (bVar1 != pcVar10[1]) goto LAB_005a5090;
        pbVar5 = pbVar5 + 2;
        pcVar10 = pcVar10 + 2;
      } while (bVar1 != 0);
      uVar3 = 0;
LAB_005a5095:
      if (uVar3 == 0) {
        local_28 = 0;
        uVar4 = 0;
        local_30 = 0x3f000000;
        local_2c = 0x3e800000;
        local_40 = 0;
        uStack_3c = 0;
        uStack_38 = 0;
        uStack_34 = 0;
        local_50 = 0x3f800000;
        uStack_4c = 0x3f800000;
        uStack_48 = 0x3f800000;
        uStack_44 = 0x3f800000;
        FUN_00700060(in_ECX + 0xcf,0x42200000,0,0,0,0,&local_50,in_ECX,0x3fe66666,1,4,0,0);
        if (in_ECX[0xc] == 1) {
          uVar4 = FUN_006eef60();
          uVar4 = uVar4 & 1;
        }
        uVar6 = FUN_00407170();
        FUN_00703330(in_ECX + 0xcf,0x5f,6,0x41200000,uVar6,0x47c35000,0);
        local_b1 = '\x01';
      }
    }
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.8);
    if (uVar4 != 0) {
      piVar13 = in_ECX + 0xcf;
      do {
        uVar6 = FUN_006eef60();
        local_b0 = (float)FUN_00428b20(5,0x14,piVar13,&DAT_00c7b640,0,0,uVar6);
        if (local_b0 != 0.0) {
          iVar8 = FUN_006eef60();
          fVar16 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) *
                   2.3283064e-10 * 3.14;
          fVar16 = fVar16 + fVar16;
          local_c4 = fVar16;
          FUN_0041d520();
          fVar15 = local_c4;
          local_ac = fVar16;
          FUN_0041d540();
          *(float *)((int)local_b0 + 0x360) = fVar15 + fVar15;
          *(float *)((int)local_b0 + 0x364) = local_ac + local_ac;
        }
        uVar4 = uVar4 - 1;
        in_ECX = local_c0;
      } while (uVar4 != 0);
    }
    if (local_b1 == '\0') break;
    goto LAB_005a5ac6;
  case 3:
    if (local_b0 * 150.0 < (float)in_ECX[0xe9]) {
      if (in_ECX[0x1f] == 0) {
        puVar14 = &DAT_bf800000;
      }
      else {
        puVar14 = (undefined1 *)in_ECX[0x22];
        if (7.0 <= (float)puVar14) goto LAB_005a4f7f;
      }
      if ((7.0 <= (float)in_ECX[0xe7] * (float)in_ECX[0x53] + (float)puVar14) &&
         (cVar2 = FUN_0040a4d0("SpinningHeart"), cVar2 != '\0')) {
        pcVar10 = "HeartChange";
        goto LAB_005a4f23;
      }
    }
LAB_005a4f7f:
    in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.8);
  }
switchD_005a4b56_default:
  if (*(char *)((int)in_ECX + 0x173) == '\0') {
    if (in_ECX[0x2d9] != 0x10) goto LAB_005a5acd;
  }
  else {
    iVar8 = FUN_006eef60();
    local_ac = 5.98354e-43;
    local_c0 = (int *)((float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) *
                       2.3283064e-10 * 0.3 + 1.2);
    FUN_00956780();
    FUN_0092dc30(local_ac,0x3f800000,0x1e,0,local_c0,0);
    *(undefined1 *)((int)in_ECX + 0x173) = 0;
    in_ECX[0x62] = 0;
    in_ECX[0x61] = 0;
    FUN_006ae630();
    in_ECX[0x5a] = in_ECX[0x5a] | 1;
    in_ECX[0x5b] = in_ECX[0x5b];
    local_7c = 0x3f800000;
    uStack_78 = 0x3f800000;
    uStack_74 = 0x3f800000;
    uStack_70 = 0x3f800000;
    local_5c = 0;
    local_6c = 0;
    uStack_68 = 0;
    uStack_64 = 0;
    uStack_60 = 0;
    local_58 = 0;
    local_54 = 0;
    FUN_00703330(in_ECX + 0xcf,0x5f,6,0x40a00000,&local_7c,0x47c35000,0);
    pbVar5 = (byte *)in_ECX[0x1f];
    if (pbVar5 == (byte *)0x0) {
LAB_005a5a4e:
      cVar2 = FUN_0040a5d0("Crumble",1);
      if (cVar2 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x23) = 1;
      }
    }
    else {
      pbVar9 = pbVar5;
      if (0xf < *(uint *)(pbVar5 + 0x14)) {
        pbVar9 = *(byte **)pbVar5;
      }
      pcVar10 = "Crumble";
      do {
        bVar1 = *pbVar9;
        bVar12 = bVar1 < (byte)*pcVar10;
        if (bVar1 != *pcVar10) {
LAB_005a5a30:
          uVar3 = -(uint)bVar12 | 1;
          goto LAB_005a5a35;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar9[1];
        bVar12 = bVar1 < (byte)pcVar10[1];
        if (bVar1 != pcVar10[1]) goto LAB_005a5a30;
        pbVar9 = pbVar9 + 2;
        pcVar10 = pcVar10 + 2;
      } while (bVar1 != 0);
      uVar3 = 0;
LAB_005a5a35:
      if ((uVar3 != 0) || ((pbVar5[0x34] != 0 && ((char)in_ECX[0x23] == '\0')))) goto LAB_005a5a4e;
    }
    in_ECX[0x53] = 0x3f800000;
    in_ECX[0x2d9] = 0x10;
    in_ECX[0xd7] = 0;
    in_ECX[0x57] = 0;
  }
  in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.1);
  if ((in_ECX[0x1f] == 0) || ((char)in_ECX[0x23] == '\0')) {
LAB_005a5ac6:
    (**(code **)(*in_ECX + 0x28))();
  }
LAB_005a5acd:
  if (local_e4[0] == '\0') {
    if (DAT_00c7de78 == 0) {
      puVar11 = &DAT_00c7f618;
    }
    else {
      puVar11 = (uint *)(DAT_00c7de78 + 0x30);
    }
    if (local_e0 != 0) {
      uVar4 = *(uint *)(local_e0 + -4);
      uVar3 = *puVar11;
      *puVar11 = *puVar11 - uVar4;
      puVar11[1] = puVar11[1] - (uint)(uVar3 < uVar4);
      free((uint *)(local_e0 + -4));
    }
  }
  ExceptionList = local_1c;
  return;
}

