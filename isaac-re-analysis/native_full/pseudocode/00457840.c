/* Static decompiler output; not original source. Address 0x00457840 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00457840(void)

{
  code *pcVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  int iVar10;
  float *pfVar11;
  float in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 extraout_ECX_07;
  undefined4 extraout_ECX_08;
  uint uVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  float fVar16;
  undefined1 *puVar17;
  undefined4 uVar18;
  TypeDescriptor *pTVar19;
  TypeDescriptor *pTVar20;
  char *pcVar21;
  undefined4 uVar22;
  undefined1 local_250 [8];
  undefined1 local_248 [8];
  undefined4 local_240 [11];
  float local_214;
  float local_210;
  undefined4 local_20c;
  undefined4 local_208;
  float local_204;
  float local_200;
  float local_1fc;
  float local_1f8;
  undefined1 local_1f4 [4];
  float local_1f0;
  float local_1ec;
  float local_1e8;
  undefined4 local_1e4;
  float local_1e0;
  float local_1dc;
  undefined1 *local_1d8;
  char local_1d1;
  undefined1 local_128 [60];
  undefined4 local_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  uint local_54;
  undefined1 local_50;
  undefined4 local_44;
  uint local_40;
  uint local_3c;
  undefined1 local_38;
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = -1;
  puStack_18 = &LAB_00af2525;
  local_1c = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  if (*(int *)((int)in_ECX + 0xb64) == 0) {
    *(undefined4 *)((int)in_ECX + 0xb64) = 4;
    if (*(int *)((int)in_ECX + 0x30) != 1) {
      return;
    }
    if ((undefined4 *)((int)in_ECX + 0x1e4) == local_240) {
      return;
    }
    *(undefined4 *)((int)in_ECX + 500) = 0;
    *(undefined4 *)((int)in_ECX + 0x1f8) = 0;
    *(undefined4 *)((int)in_ECX + 0x1fc) = 0;
    *(undefined4 *)((int)in_ECX + 0x200) = 0;
    *(undefined8 *)((int)in_ECX + 0x204) = 0x3f028283be48c8ca;
    *(undefined4 *)((int)in_ECX + 0x1e4) = 0x3f000000;
    *(undefined4 *)((int)in_ECX + 0x1e8) = 0x3f000000;
    *(undefined4 *)((int)in_ECX + 0x1ec) = 0x3f000000;
    *(undefined4 *)((int)in_ECX + 0x1f0) = 0x3f800000;
    *(undefined4 *)((int)in_ECX + 0x20c) = 0x3e48c8ca;
    return;
  }
  ExceptionList = &local_1c;
  *(float *)((int)in_ECX + 0x36c) = *(float *)((int)in_ECX + 0x36c) * 0.8;
  local_1e8 = in_ECX;
  local_24 = uVar3;
  cVar2 = FUN_006ac710(3,0);
  if ((cVar2 != '\0') && (*(int *)((int)in_ECX + 0x30) == 0)) {
    iVar4 = FUN_006eef60(uVar3);
    local_1f0 = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) * 2.3283064e-10 *
                0.5 + 0.4;
    uVar5 = FUN_006eef60();
    iVar4 = FUN_006eef60();
    fVar16 = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) * 2.3283064e-10 *
             3.14;
    fVar16 = fVar16 + fVar16;
    local_1d8 = (undefined1 *)fVar16;
    FUN_0041d520();
    puVar17 = local_1d8;
    local_1e0 = fVar16;
    FUN_0041d540();
    uVar22 = 0;
    local_1fc = (float)puVar17 * 20.0 + *(float *)((int)in_ECX + 0x33c);
    pTVar20 = &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor;
    local_1f8 = local_1e0 * 20.0 + *(float *)((int)in_ECX + 0x340);
    pTVar19 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
    uVar18 = 0;
    uVar5 = FUN_00428b20(1000,7,&local_1fc,&DAT_00c7b640,in_ECX,0,uVar5);
    piVar6 = (int *)__RTDynamicCast(uVar5,uVar18,pTVar19,pTVar20,uVar22);
    pcVar1 = *(code **)(*piVar6 + 0x3c);
    piVar6[0x39] = (int)local_1f0;
    piVar6[0x3a] = (int)local_1f0;
    (*pcVar1)((int)in_ECX + 0x1e4,0xffffffff,0xff,0,1);
    (**(code **)(*piVar6 + 0xc))();
  }
  if ((*(int *)((int)in_ECX + 0xbc0) == 0) &&
     (*(float *)((int)in_ECX + 0x380) / *(float *)((int)in_ECX + 900) < 0.5)) {
    *(undefined4 *)((int)in_ECX + 0xbc0) = 1;
    uVar5 = FUN_006eef60(uVar3);
    iVar4 = FUN_0040b220(1);
    local_1fc = *(float *)((int)in_ECX + 0x33c) + *(float *)(iVar4 + 0x40);
    local_1f8 = *(float *)(iVar4 + 0x44) + *(float *)((int)in_ECX + 0x340);
    piVar6 = (int *)FUN_00428b20(1000,1,&local_1fc,&DAT_00c7b640,in_ECX,0,uVar5);
    FUN_006b45c0();
    iVar4 = FUN_0040b220(1);
    *(undefined1 *)(iVar4 + 0x74) = 0;
    (**(code **)(*piVar6 + 0x3c))((int)in_ECX + 0x1e4,0xffffffff,0xff,0,1);
    *(undefined4 *)((int)in_ECX + 0x418) = DAT_00c7b640;
    *(undefined4 *)((int)in_ECX + 0x41c) = DAT_00c7b644;
    *(undefined4 *)((int)in_ECX + 0x420) = DAT_00c7b640;
    *(undefined4 *)((int)in_ECX + 0x424) = DAT_00c7b644;
  }
  cVar2 = FUN_006ac710(7,0);
  if (cVar2 != '\0') {
    uVar5 = FUN_006eef60(uVar3);
    uVar22 = 0;
    pTVar20 = &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor;
    pTVar19 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
    uVar18 = 0;
    uVar5 = FUN_00428b20(1000,(*(int *)((int)in_ECX + 0x30) != 0) * '\x02' + '\x17',
                         (int)in_ECX + 0x33c,&DAT_00c7b640,in_ECX,0,uVar5);
    piVar6 = (int *)__RTDynamicCast(uVar5,uVar18,pTVar19,pTVar20,uVar22);
    fVar16 = DAT_00c37940 * 2.0;
    piVar6[0x39] = (int)(DAT_00c3793c * 2.0);
    piVar6[0x3a] = (int)fVar16;
    (**(code **)(*piVar6 + 0xc))();
  }
  iVar4 = 3;
  if ((*(uint *)((int)in_ECX + 0x16c) & 0x10000000) == 0) {
    iVar4 = 4;
  }
  local_1e0 = (float)iVar4;
  iVar7 = FUN_006be840();
  local_1f0 = *(float *)(iVar7 + 0x33c) - *(float *)((int)in_ECX + 0x33c);
  local_1d8 = (undefined1 *)(*(float *)(iVar7 + 0x340) - *(float *)((int)in_ECX + 0x340));
  if (*(int *)((int)in_ECX + 0xbc0) == 0) {
    iVar7 = *(int *)((int)in_ECX + 0xb64);
    if (iVar7 != 4) {
      if (iVar7 == 0xd) {
        iVar8 = *(int *)((int)in_ECX + 0x410);
        iVar7 = iVar8 + 1;
        *(int *)((int)in_ECX + 0x410) = iVar7;
        if (iVar8 == 0x19) {
          FUN_006d6ba0(0x72,0x3f800000,2,0,0x3f800000);
          FUN_006d6ba0(0x109,0x3f99999a,2,0,0x3f800000);
          pfVar9 = (float *)FUN_0067f070(&local_204);
          local_1e8 = 2.8026e-45;
          local_1f0 = *pfVar9 * 10.0;
          local_1e0 = pfVar9[1] * 10.0;
          cVar2 = FUN_00417430(0,0x10000000);
          if (cVar2 == '\0') {
            iVar4 = 2;
          }
          else {
            iVar7 = FUN_006ac7e0(0x17,0,extraout_ECX_02,0);
            iVar8 = FUN_006ac7e0(0x1f,0,extraout_ECX_03,0);
            iVar10 = FUN_006ac7e0(0x1d,1,extraout_ECX_04,0);
            iVar10 = ((iVar4 - iVar7) - iVar8) - iVar10;
            iVar4 = 2;
            local_1e8 = (float)2;
            if (iVar10 < 3) {
              iVar4 = iVar10;
              local_1e8 = (float)iVar10;
            }
          }
          if (*(int *)((int)in_ECX + 0x30) == 0) {
            uVar3 = FUN_006eef60();
            local_1d8 = (undefined1 *)((uVar3 & 1) << 3 | 0x17);
            if (0 < (int)local_1e8) {
              uVar5 = FUN_006eef60();
              local_1fc = local_1f0 + *(float *)((int)in_ECX + 0x33c);
              local_1f8 = local_1e0 + *(float *)((int)in_ECX + 0x340);
              FUN_00428b20(local_1d8,0,&local_1fc,&DAT_00c7b640,in_ECX,0,uVar5);
            }
            if (1 < (int)local_1e8) {
              uVar5 = FUN_006eef60();
              local_1ec = *(float *)((int)in_ECX + 0x33c) - local_1f0;
              local_1e8 = *(float *)((int)in_ECX + 0x340) - local_1e0;
              FUN_00428b20(local_1d8,0,&local_1ec,&DAT_00c7b640,in_ECX,0,uVar5);
            }
          }
          else if (0 < iVar4) {
            uVar5 = FUN_006eef60();
            local_1dc = local_1f0 + *(float *)((int)in_ECX + 0x33c);
            local_1d8 = (undefined1 *)(local_1e0 + *(float *)((int)in_ECX + 0x340));
            FUN_00428b20(0x1d,1,&local_1dc,&DAT_00c7b640,in_ECX,0,uVar5);
          }
          goto LAB_004587f9;
        }
LAB_0045813e:
        bVar15 = SBORROW4(iVar7,0x39);
        bVar14 = iVar7 + -0x39 < 0;
        bVar13 = iVar7 == 0x39;
      }
      else {
        if (iVar7 != 8) goto LAB_004587f9;
        iVar7 = *(int *)((int)in_ECX + 0x410);
        iVar4 = iVar7 + 1;
        *(int *)((int)in_ECX + 0x410) = iVar4;
        if (iVar7 == 0x16) {
LAB_004585eb:
          local_1e0 = 1.0;
          if (*(int *)((int)in_ECX + 0xc64) == 0x12) {
            local_1e0 = 1.5;
          }
          else if (*(int *)((int)in_ECX + 0xc64) == 0x13) {
            local_1e0 = 0.5;
          }
          local_1d8 = (undefined1 *)0x68;
          FUN_00956780();
          FUN_0092dc30(local_1d8,0x3f800000,2,0,local_1e0,0);
          if (*(int *)((int)in_ECX + 0x30) == 0) {
            uVar5 = FUN_0043ef30();
            iVar4 = FUN_006be840();
            local_1e4 = *(undefined4 *)(iVar4 + 0x33c);
            local_1e0 = *(float *)(iVar4 + 0x340);
            piVar6 = (int *)FUN_006ccdd0(1,&local_1e4,0x41200000,uVar5);
            piVar6[0x10e] = piVar6[0x10e] | 6;
            piVar6[0x10f] = piVar6[0x10f];
            piVar6[0x108] = 0x3fcccccd;
            piVar6[0x106] = (int)((float)piVar6[0x106] - 0.3);
            piVar6[0x105] = (int)((float)piVar6[0x105] * 0.7 - 13.0);
            local_80 = 0x3f800000;
            uStack_7c = 0x3f800000;
            uStack_78 = 0x3f800000;
            uStack_74 = 0x3f800000;
            local_60 = 0;
            local_5c = 0;
            local_58 = 0;
            local_70 = 0x3ecccccd;
            uStack_6c = 0x40000000;
            uStack_68 = 0x3f000000;
            uStack_64 = 0x3f800000;
            (**(code **)(*piVar6 + 0x3c))(&local_80,0xffffffff,0xff,0,1);
          }
          else {
            FUN_0043ef30();
            local_ec = 0x40400000;
            uStack_e8 = 0x40400000;
            uStack_e4 = 0x40400000;
            uStack_e0 = 0x3f800000;
            local_dc = 0x3e48c8ca;
            local_214 = *(float *)((int)in_ECX + 0x33c) + 0.0;
            local_d8 = 0x3e48c8ca;
            local_d4 = 0x3e48c8ca;
            local_210 = *(float *)((int)in_ECX + 0x340) - 30.0;
            local_20c = 0x41000000;
            local_208 = 0x40c00000;
            FUN_006cb2e0(&local_214,&local_20c,9,local_128);
          }
          goto LAB_004587f9;
        }
        bVar15 = SBORROW4(iVar4,0x28);
        bVar14 = iVar7 + -0x27 < 0;
        bVar13 = iVar4 == 0x28;
      }
LAB_004585d6:
      if (!bVar13 && bVar15 == bVar14) {
        *(undefined4 *)((int)in_ECX + 0xb64) = 4;
      }
      goto LAB_004587f9;
    }
    FUN_007e5340(0x3f800000,0);
    local_40 = 0xf;
    local_44 = 4;
    local_54 = 0x6b6c6157;
    local_50 = 0;
    local_28 = 0xf;
    local_2c = 4;
    local_3c = 0x6b6c6157;
    local_38 = 0;
    local_14._0_1_ = 1;
    local_14._1_3_ = 0;
    FUN_006c1330(&local_3c,&local_54,0x40400000);
    local_14 = (uint)local_14._1_3_ << 8;
    if (0xf < local_28) {
      uVar12 = local_28 + 1;
      uVar3 = local_3c;
      if (0xfff < uVar12) {
        uVar3 = *(uint *)(local_3c - 4);
        uVar12 = local_28 + 0x24;
        if (0x1f < (local_3c - uVar3) - 4) goto LAB_00457d6c;
      }
      FUN_00aef15c(uVar3,uVar12);
    }
    local_14 = -1;
    local_2c = 0;
    local_28 = 0xf;
    local_3c = local_3c & 0xffffff00;
    if (0xf < local_40) {
      uVar12 = local_40 + 1;
      uVar3 = local_54;
      if (0xfff < uVar12) {
        uVar3 = *(uint *)(local_54 - 4);
        uVar12 = local_40 + 0x24;
        if (0x1f < (local_54 - uVar3) - 4) {
LAB_00457d6c:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(uVar3,uVar12);
    }
    local_44 = 0;
    local_40 = 0xf;
    local_54 = local_54 & 0xffffff00;
    if (((*(uint *)((int)in_ECX + 0x16c) & 0x10000000) != 0) &&
       ((*(byte *)(*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 4) + 0x44) & 1) != 0))
    goto LAB_004587f9;
    cVar2 = FUN_00417430(0,0x10000000);
    if (cVar2 == '\0') {
      iVar7 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x12c0) +
              *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x12c4);
      iVar4 = 0;
      if (0 < iVar7) {
        iVar4 = iVar7;
      }
    }
    else {
      iVar4 = FUN_006ac7e0(0x1f,0,extraout_ECX,0);
      iVar7 = FUN_006ac7e0(0x1d,1,extraout_ECX_00,0);
      iVar8 = FUN_006ac7e0(0x17,0,extraout_ECX_01,0);
      local_1e8 = (float)(iVar8 + iVar4 + iVar7);
      iVar4 = (int)local_1e8;
    }
    uVar3 = FUN_006eef60();
    if ((uVar3 % 0x28 == 0) && (iVar4 < (int)local_1e0)) {
      pcVar21 = "Attack2";
      goto LAB_00457e45;
    }
    uVar3 = FUN_006eef60();
    if (uVar3 % 0x14 != 0) goto LAB_004587f9;
    fVar16 = (float)local_1d8 * (float)local_1d8 + local_1f0 * local_1f0;
    FUN_00435a50();
    if (230.0 <= fVar16) goto LAB_004587f9;
    *(undefined4 *)((int)in_ECX + 0xb64) = 8;
    *(undefined4 *)((int)in_ECX + 0x410) = 0;
    pcVar21 = "Attack1";
    *(bool *)((int)in_ECX + 0x148) = local_1f0 < 0.0;
  }
  else {
    if (*(int *)((int)in_ECX + 0xbc0) != 1) goto LAB_004587f9;
    iVar7 = *(int *)((int)in_ECX + 0xb64);
    if (iVar7 != 4) {
      if (iVar7 == 0xd) {
        iVar8 = *(int *)((int)in_ECX + 0x410);
        iVar7 = iVar8 + 1;
        *(int *)((int)in_ECX + 0x410) = iVar7;
        if ((iVar8 == 0x19) && (*(int *)((int)in_ECX + 0x30) == 0)) {
          local_1e0 = 2.8026e-45;
          cVar2 = FUN_00417430(0,0x10000000);
          if (cVar2 != '\0') {
            iVar7 = FUN_006ac7e0(0x12,0,extraout_ECX_08,0);
            local_1e0 = (float)2;
            if (iVar4 - iVar7 < 3) {
              local_1e0 = (float)(iVar4 - iVar7);
            }
          }
          FUN_006d6ba0(0x9e,0x3f800000,2,0,0x3f800000);
          pfVar9 = &local_1dc;
          if (*(char *)((int)in_ECX + 0x148) == '\0') {
            local_1fc = 40.0;
            local_1f8 = 0.0;
            pfVar9 = &local_1fc;
          }
          else {
            local_1dc = -40.0;
            local_1d8 = (undefined1 *)0x0;
          }
          pfVar11 = (float *)FUN_0067f070(local_248);
          local_1f0 = *pfVar11 * 10.0 + *pfVar9;
          local_1e8 = pfVar11[1] * 10.0 + pfVar9[1];
          iVar4 = 0;
          if (0 < (int)local_1e0) {
            do {
              if (iVar4 == 0) {
                local_1d8 = (undefined1 *)0x3f800000;
              }
              else {
                local_1d8 = &DAT_bf800000;
              }
              uVar5 = FUN_006eef60();
              uVar22 = 0;
              pTVar20 = &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor;
              local_204 = local_1f0 * (float)local_1d8 + *(float *)((int)in_ECX + 0x33c);
              pTVar19 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
              uVar18 = 0;
              local_200 = local_1e8 * (float)local_1d8 + *(float *)((int)in_ECX + 0x340);
              uVar5 = FUN_00428b20(0x12,0,&local_204,&DAT_00c7b640,in_ECX,0,uVar5);
              iVar7 = __RTDynamicCast(uVar5,uVar18,pTVar19,pTVar20,uVar22);
              iVar4 = iVar4 + 1;
              *(uint *)(iVar7 + 0x168) = *(uint *)(iVar7 + 0x168) & 0xfffffffb;
              *(undefined1 *)(iVar7 + 0x174) = 1;
              *(undefined4 *)(iVar7 + 0x16c) = *(undefined4 *)(iVar7 + 0x16c);
            } while (iVar4 < (int)local_1e0);
          }
          goto LAB_004587f9;
        }
        if ((iVar7 == 0x13) && (*(int *)((int)in_ECX + 0x30) == 1)) {
          FUN_006d6ba0(0x9e,0x3f800000,2,0,0x3f800000);
          pfVar9 = (float *)FUN_00813520(local_1f4,(int)in_ECX + 0x33c,0x428c0000,0,0,0);
          pfVar11 = (float *)FUN_0067f070(local_250);
          iVar4 = FUN_006eef60();
          fVar16 = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) *
                   2.3283064e-10;
          local_1d8 = (undefined1 *)(fVar16 * pfVar11[1] * 10.0 + pfVar9[1]);
          local_1dc = fVar16 * *pfVar11 * 10.0 + *pfVar9;
          FUN_006c2750((int)local_1e8 + 0x33c,local_1e8,local_1dc,local_1d8,0,0xc1f00000);
          in_ECX = local_1e8;
          goto LAB_004587f9;
        }
        goto LAB_0045813e;
      }
      if (iVar7 != 8) goto LAB_004587f9;
      iVar7 = *(int *)((int)in_ECX + 0x410);
      iVar4 = iVar7 + 1;
      *(int *)((int)in_ECX + 0x410) = iVar4;
      if (iVar7 == 9) goto LAB_004585eb;
      bVar15 = SBORROW4(iVar4,0x1d);
      bVar14 = iVar7 + -0x1c < 0;
      bVar13 = iVar4 == 0x1d;
      goto LAB_004585d6;
    }
    FUN_007e6650(0);
    cVar2 = FUN_00417430(0,0x10000000);
    if ((cVar2 != '\0') &&
       ((*(byte *)(*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 4) + 0x44) & 1) != 0))
    goto LAB_004587f9;
    iVar8 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x12c4) +
            *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x12c0);
    iVar7 = 0;
    if (0 < iVar8) {
      iVar7 = iVar8;
    }
    local_1d1 = iVar7 < iVar4;
    cVar2 = FUN_00417430(0,0x10000000);
    if (cVar2 != '\0') {
      if (*(int *)((int)in_ECX + 0x30) == 0) {
        iVar7 = FUN_006ac7e0(0x12,0,extraout_ECX_05,0);
        bVar13 = SBORROW4(iVar7,iVar4);
        iVar7 = iVar7 - iVar4;
      }
      else {
        if (*(int *)((int)in_ECX + 0x30) != 1) goto LAB_00458255;
        iVar4 = FUN_006ac7e0(0x32e,0,extraout_ECX_05,0);
        iVar8 = FUN_006ac7e0(0x5e,0,extraout_ECX_06,0);
        iVar7 = FUN_006ac7e0(0x55,0,extraout_ECX_07,0);
        iVar7 = iVar7 + iVar4 + iVar8;
        bVar13 = SBORROW4(iVar7,(int)local_1e0);
        iVar7 = iVar7 - (int)local_1e0;
      }
      local_1d1 = bVar13 != iVar7 < 0;
    }
LAB_00458255:
    uVar3 = FUN_006eef60();
    if (((int)((ulonglong)uVar3 % 0x28) == 0) && (local_1d1 != (char)((ulonglong)uVar3 % 0x28))) {
      pcVar21 = "HeadlessAttack2";
LAB_00457e45:
      *(undefined4 *)((int)in_ECX + 0xb64) = 0xd;
    }
    else {
      uVar3 = FUN_006eef60();
      if (uVar3 % 0x14 != 0) goto LAB_004587f9;
      fVar16 = (float)local_1d8 * (float)local_1d8 + local_1f0 * local_1f0;
      FUN_00435a50();
      if (230.0 <= fVar16) goto LAB_004587f9;
      *(undefined4 *)((int)in_ECX + 0xb64) = 8;
      pcVar21 = "HeadlessAttack1";
    }
    *(undefined4 *)((int)in_ECX + 0x410) = 0;
  }
  cVar2 = FUN_0040a5d0(pcVar21,1);
  if (cVar2 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)((int)in_ECX + 0x8c) = 1;
  }
LAB_004587f9:
  if ((*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1bb0) == 0x37) &&
     (*(float *)((int)in_ECX + 0x340) < 320.0)) {
    *(float *)((int)in_ECX + 0x364) =
         ((320.0 - *(float *)((int)in_ECX + 0x340)) - *(float *)((int)in_ECX + 0x364)) * 0.5 +
         *(float *)((int)in_ECX + 0x364);
  }
  ExceptionList = local_1c;
  return;
}

