/* Static decompiler output; not original source. Address 0x0050d370 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0050d370(void)

{
  byte bVar1;
  byte *pbVar2;
  code *pcVar3;
  undefined1 *puVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  byte *pbVar10;
  int iVar11;
  undefined4 uVar12;
  float *pfVar13;
  int in_ECX;
  float fVar14;
  byte *pbVar15;
  char *pcVar16;
  uint uVar17;
  bool bVar18;
  float fVar19;
  undefined8 uVar20;
  undefined4 uVar21;
  TypeDescriptor *pTVar22;
  TypeDescriptor *pTVar23;
  undefined4 uVar24;
  undefined4 local_1b0 [8];
  undefined4 local_190;
  undefined4 uStack_18c;
  undefined4 local_188;
  undefined4 local_184 [8];
  undefined4 local_164;
  undefined4 uStack_160;
  undefined4 local_15c;
  undefined4 local_158 [8];
  undefined4 local_138;
  undefined4 uStack_134;
  undefined4 local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  undefined1 local_110 [12];
  undefined4 local_104;
  float local_f8;
  undefined4 local_f0;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_7c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  int aiStack_54 [10];
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = -1;
  puStack_18 = &LAB_00af42d5;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_164 = 0;
  uStack_160 = 0;
  local_15c = 0;
  puVar4 = &stack0xfffffffc;
  if (*(int *)(in_ECX + 0xb64) == 0) {
    if (*(int *)(in_ECX + 0x28) == 0x368) {
      local_138 = 0x3e828283;
      uStack_134 = 0x3e24a4a5;
      local_130 = 0x3e0c8c8d;
      if ((undefined4 *)(in_ECX + 0x1e4) != local_158) {
        *(undefined4 *)(in_ECX + 500) = 0;
        *(undefined4 *)(in_ECX + 0x1f8) = 0;
        *(undefined4 *)(in_ECX + 0x1fc) = 0;
        *(undefined4 *)(in_ECX + 0x200) = 0;
        *(undefined4 *)(in_ECX + 0x1e4) = 0;
        *(undefined4 *)(in_ECX + 0x1e8) = 0;
        *(undefined4 *)(in_ECX + 0x1ec) = 0;
        *(undefined4 *)(in_ECX + 0x1f0) = 0x3f800000;
        *(undefined8 *)(in_ECX + 0x204) = 0x3e24a4a53e828283;
        *(undefined4 *)(in_ECX + 0x20c) = 0x3e0c8c8d;
      }
      uVar6 = *(uint *)(in_ECX + 0x3dc);
      puStack_20 = &stack0xfffffffc;
      if (uVar6 == 0) {
        puStack_20 = &stack0xfffffffc;
        FUN_00a112c0(0x10,"RNG Seed is zero!\n",local_24);
        uVar6 = *(uint *)(in_ECX + 0x3dc);
        if (uVar6 == 0) {
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
      }
      uVar6 = uVar6 >> ((byte)*(undefined4 *)(in_ECX + 0x3e0) & 0x1f) ^ uVar6;
      uVar6 = uVar6 << ((byte)*(undefined4 *)(in_ECX + 0x3e4) & 0x1f) ^ uVar6;
      uVar6 = uVar6 >> ((byte)*(undefined4 *)(in_ECX + 1000) & 0x1f) ^ uVar6;
      *(uint *)(in_ECX + 0x3dc) = uVar6;
      *(uint *)(in_ECX + 0xbc0) = uVar6 & 1;
      puVar4 = puStack_20;
    }
    else if (*(int *)(in_ECX + 0x2c) == 1) {
      puVar4 = &stack0xfffffffc;
      if ((undefined4 *)(in_ECX + 0x1e4) != local_184) {
        *(undefined8 *)(in_ECX + 0x204) = 0;
        *(undefined4 *)(in_ECX + 0x1e4) = 0x3ca3d70a;
        *(undefined4 *)(in_ECX + 0x1e8) = 0x3d4ccccd;
        *(undefined4 *)(in_ECX + 0x1ec) = 0x3d4ccccd;
        *(undefined4 *)(in_ECX + 0x1f0) = 0x3f800000;
        *(undefined4 *)(in_ECX + 0x20c) = 0;
        *(undefined4 *)(in_ECX + 500) = 0;
        *(undefined4 *)(in_ECX + 0x1f8) = 0;
        *(undefined4 *)(in_ECX + 0x1fc) = 0;
        *(undefined4 *)(in_ECX + 0x200) = 0;
        puVar4 = &stack0xfffffffc;
      }
    }
    else {
      puVar4 = &stack0xfffffffc;
      if (*(int *)(in_ECX + 0x2c) == 3) {
        local_68 = 0;
        uStack_64 = 0;
        uStack_60 = 0;
        uStack_5c = 0x3f800000;
        aiStack_54[3] = 0x3e109091;
        aiStack_54[4] = 0x3df8f8f9;
        local_58 = 0;
        aiStack_54[0] = 0;
        aiStack_54[1] = 0;
        aiStack_54[2] = 0;
        aiStack_54[5] = 0x3de0e0e1;
        FUN_004071f0(&local_68);
        puVar4 = puStack_20;
      }
    }
  }
  puStack_20 = puVar4;
  iVar7 = FUN_006ac760();
  if (iVar7 != 0) {
    iVar7 = FUN_006eef60();
    piVar8 = (int *)FUN_006b64d0((float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)])
                                 * 2.3283064e-10 * 0.7 + 0.5);
    (**(code **)(*piVar8 + 0x3c))(in_ECX + 0x1e4,0xffffffff,0xff,0,1);
  }
  if ((*(char *)(in_ECX + 0x173) != '\0') && (*(int *)(in_ECX + 0x28) == 0x11a)) {
    fVar14 = (float)(2 - *(short *)(in_ECX + 0xc76));
    local_120 = 0.0;
    if (0 < (int)fVar14) {
      local_120 = fVar14;
    }
    if (0 < (int)local_120) {
      do {
        uVar9 = FUN_006eef60();
        iVar7 = FUN_006eef60();
        fVar19 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) * 2.3283064e-10
                 * 3.14;
        fVar19 = fVar19 + fVar19;
        local_11c = fVar19;
        FUN_0041d520();
        fVar14 = local_11c;
        local_124 = fVar19;
        FUN_0041d540();
        local_12c = fVar14 * 20.0 + *(float *)(in_ECX + 0x33c);
        local_128 = local_124 * 20.0 + *(float *)(in_ECX + 0x340);
        FUN_00428b20(0xf,0,&local_12c,&DAT_00c7b640,in_ECX,0,uVar9);
        local_120 = (float)((int)local_120 + -1);
      } while (local_120 != 0.0);
    }
  }
  iVar7 = *(int *)(in_ECX + 0xb64);
  *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.9;
  if ((iVar7 != 3) && (iVar7 != 4)) {
    if (iVar7 != 8) {
      uVar6 = FUN_006eef60();
      *(uint *)(in_ECX + 0xb64) = (~uVar6 & 1) * 4 + 4;
      *(undefined4 *)(in_ECX + 0xbb0) = 0x41f00000;
      if ((*(int *)(in_ECX + 0x28) == 0xf) && (*(int *)(in_ECX + 0x2c) == 3)) {
        *(undefined4 *)(in_ECX + 0xbb0) = 0x41700000;
      }
      pbVar2 = *(byte **)(in_ECX + 0x7c);
      if (pbVar2 != (byte *)0x0) {
        pbVar10 = pbVar2;
        if (0xf < *(uint *)(pbVar2 + 0x14)) {
          pbVar10 = *(byte **)pbVar2;
        }
        pbVar15 = &DAT_00b1de1c;
        do {
          bVar1 = *pbVar10;
          bVar18 = bVar1 < *pbVar15;
          if (bVar1 != *pbVar15) {
LAB_0050d754:
            uVar6 = -(uint)bVar18 | 1;
            goto LAB_0050d759;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar10[1];
          bVar18 = bVar1 < pbVar15[1];
          if (bVar1 != pbVar15[1]) goto LAB_0050d754;
          pbVar10 = pbVar10 + 2;
          pbVar15 = pbVar15 + 2;
        } while (bVar1 != 0);
        uVar6 = 0;
LAB_0050d759:
        if ((uVar6 == 0) && ((pbVar2[0x34] == 0 || (*(char *)(in_ECX + 0x8c) != '\0'))))
        goto LAB_0050e3ae;
      }
      cVar5 = FUN_0040a5d0(&DAT_00b1de1c,1);
      if (cVar5 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x8c) = 1;
      }
      goto LAB_0050e3ae;
    }
    if (((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(in_ECX + 0x8c) == '\0')) ||
       ((uVar6 = FUN_006eef60(), uVar6 % 0x1e != 0 && (*(float *)(in_ECX + 0xbb0) <= 0.0)))) {
      *(undefined4 *)(in_ECX + 0xb64) = 4;
    }
    else {
      pbVar2 = *(byte **)(in_ECX + 0x7c);
      if (pbVar2 == (byte *)0x0) {
LAB_0050d82e:
        cVar5 = FUN_0040a5d0("Attack",1);
        if (cVar5 != '\0') {
          FUN_0040a1b0();
          *(undefined1 *)(in_ECX + 0x8c) = 1;
        }
      }
      else {
        pbVar10 = pbVar2;
        if (0xf < *(uint *)(pbVar2 + 0x14)) {
          pbVar10 = *(byte **)pbVar2;
        }
        pcVar16 = "Attack";
        do {
          bVar1 = *pbVar10;
          bVar18 = bVar1 < (byte)*pcVar16;
          if (bVar1 != *pcVar16) {
LAB_0050d810:
            uVar6 = -(uint)bVar18 | 1;
            goto LAB_0050d815;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar10[1];
          bVar18 = bVar1 < (byte)pcVar16[1];
          if (bVar1 != pcVar16[1]) goto LAB_0050d810;
          pbVar10 = pbVar10 + 2;
          pcVar16 = pcVar16 + 2;
        } while (bVar1 != 0);
        uVar6 = 0;
LAB_0050d815:
        if ((uVar6 != 0) || ((pbVar2[0x34] != 0 && (*(char *)(in_ECX + 0x8c) == '\0'))))
        goto LAB_0050d82e;
      }
      iVar7 = *(int *)(in_ECX + 0x7c);
      if (*(int *)(in_ECX + 0x28) == 0x11a) {
        if ((iVar7 != 0) && (cVar5 = FUN_0040add0("Shoot"), cVar5 != '\0')) {
          FUN_006d6ba0(0x30,0x3f4ccccd,2,0,0x3f800000);
          local_11c = *(float *)(in_ECX + 0xf1c);
          uVar20 = CONCAT44(local_11c,0xffffffff);
          if ((*(float *)(in_ECX + 0xf20) != DAT_00c7b640) ||
             (*(float *)(in_ECX + 0xf24) != DAT_00c7b644)) {
            uVar20 = FUN_0067f260();
          }
          iVar7 = (int)uVar20;
          if ((int)((ulonglong)uVar20 >> 0x20) == -1) {
            uVar6 = FUN_006eef60();
            if ((uVar6 & 3) != 0) goto LAB_0050dbc0;
            uVar6 = FUN_006eef60();
            bVar18 = uVar6 % 3 == 0;
          }
          else {
            if ((iVar7 == 0) || (iVar7 == 2)) {
LAB_0050dbc0:
              FUN_0043ef30();
              iVar7 = FUN_006eef60();
              local_118 = 10.0;
              local_114 = 6.0;
              local_f8 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                         2.3283064e-10 * 360.0 - 180.0;
LAB_0050dea3:
              uVar9 = 9;
              goto LAB_0050deac;
            }
            bVar18 = iVar7 != -1;
          }
          if ((bVar18) && (iVar11 = FUN_006d6c20(), iVar11 < 5)) {
            if (local_11c == -NAN) {
              uVar6 = FUN_006eef60();
              bVar18 = uVar6 % 3 == 0;
            }
            else {
              bVar18 = iVar7 == 1;
            }
            if (bVar18) {
              uVar9 = FUN_006eef60();
              uVar12 = FUN_00813520(&local_118,in_ECX + 0x33c,0x42200000,0,0,0);
              uVar24 = 0;
              pTVar23 = &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor;
              pTVar22 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
              uVar21 = 0;
              uVar9 = FUN_00428b20(0x18,0,uVar12,&DAT_00c7b640,in_ECX,0,uVar9);
              piVar8 = (int *)__RTDynamicCast(uVar9,uVar21,pTVar22,pTVar23,uVar24);
              FUN_0040a380("ReGen",0);
              piVar8[0x2d9] = 3;
              (**(code **)(*piVar8 + 0xc))();
            }
            else {
              uVar9 = FUN_006eef60();
              uVar12 = FUN_00813520(&local_118,in_ECX + 0x33c,0x42200000,0,0,0);
              FUN_00428b20(0xf,0,uVar12,&DAT_00c7b640,in_ECX,0,uVar9);
            }
          }
          else {
            local_11c = 5.60519e-45;
            do {
              uVar9 = FUN_006eef60();
              iVar7 = FUN_006eef60();
              local_120 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                          2.3283064e-10 * 3.14;
              local_120 = local_120 + local_120;
              iVar7 = FUN_006eef60();
              local_124 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                          2.3283064e-10 * 40.0;
              fVar14 = local_120;
              FUN_0041d540();
              local_118 = fVar14 * local_124 + *(float *)(in_ECX + 0x33c);
              fVar14 = local_120;
              FUN_0041d520();
              uVar21 = 0;
              pTVar23 = &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor;
              local_114 = fVar14 * local_124 + *(float *)(in_ECX + 0x340);
              pTVar22 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
              uVar12 = 0;
              uVar9 = FUN_00428b20(1000,0x16,&local_118,&DAT_00c7b640,in_ECX,0,uVar9);
              iVar7 = __RTDynamicCast(uVar9,uVar12,pTVar22,pTVar23,uVar21);
              iVar11 = FUN_006eef60();
              local_11c = (float)((int)local_11c + -1);
              fVar14 = (float)((double)iVar11 + (double)(&DAT_00bacb00)[-(iVar11 >> 0x1f)]) *
                       2.3283064e-10 * 0.5 + 1.0;
              fVar19 = fVar14 * DAT_00c37940;
              fVar14 = fVar14 * DAT_00c3793c;
              *(undefined4 *)(iVar7 + 0x45c) = 0xd2;
              *(float *)(iVar7 + 0xe8) = fVar19;
              *(undefined4 *)(iVar7 + 0x460) = 0xd2;
              *(float *)(iVar7 + 0xe4) = fVar14;
            } while (local_11c != 0.0);
            local_11c = 0.0;
          }
        }
      }
      else if (*(int *)(in_ECX + 0x28) == 0x368) {
        if ((iVar7 != 0) && (cVar5 = FUN_0040add0("Shoot"), cVar5 != '\0')) {
          local_118 = 0.0;
          local_114 = -20.0;
          FUN_006d7cf0(&local_118,in_ECX + 0x1e4,&DAT_00c7b640);
          local_11c = 2.32616e-43;
          FUN_00956780();
          FUN_0092dc30(local_11c,0x3f800000,2,0,0x3f800000,0);
          FUN_0043ef30();
          local_7c = 3;
          local_b4 = 0;
          local_f0 = 0x3c449ba6;
          local_104 = 0xbca3d70a;
          if (*(int *)(in_ECX + 0xbc0) == 0) {
            local_b8 = 0x80000;
            local_f8 = -0.9424779;
          }
          else {
            local_b8 = 0x40000;
            local_f8 = 0.9424779;
          }
          local_118 = 8.0;
          local_114 = 4.0;
          FUN_006cb2e0(in_ECX + 0x33c,&local_118,9,local_110);
          *(int *)(in_ECX + 0xbc0) = 1 - *(int *)(in_ECX + 0xbc0);
        }
      }
      else if ((iVar7 != 0) && (cVar5 = FUN_0040add0("Shoot"), cVar5 != '\0')) {
        local_118 = 0.0;
        local_114 = -20.0;
        FUN_006d7cf0(&local_118,in_ECX + 0x1e4,&DAT_00c7b640);
        local_11c = 2.32616e-43;
        FUN_00956780();
        FUN_0092dc30(local_11c,0x3f800000,2,0,0x3f800000,0);
        if (*(int *)(in_ECX + 0x2c) == 3) {
          FUN_0043ef30();
          local_104 = 0x3ca3d70a;
          iVar7 = FUN_006eef60();
          local_f8 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) *
                     2.3283064e-10 * 3.1415927 * 0.05;
          iVar7 = FUN_006d8240();
          if (iVar7 < 1) {
            local_118 = 7.0;
          }
          else {
            local_118 = 8.0;
          }
          local_114 = 4.0;
          goto LAB_0050dea3;
        }
        FUN_0043ef30();
        iVar7 = *(int *)(in_ECX + 0x2c);
        if ((iVar7 != 0) && ((iVar7 == 1 || ((iVar7 != 2 && (iVar7 == 1)))))) {
          FUN_004071f0(&DAT_00c34e54);
        }
        uVar20 = FUN_006d8240();
        uVar9 = (undefined4)((ulonglong)uVar20 >> 0x20);
        if ((int)uVar20 < 1) {
          local_118 = 7.0;
        }
        else {
          local_118 = 10.0;
        }
        local_114 = 0.0;
LAB_0050deac:
        FUN_006cb2e0(in_ECX + 0x33c,&local_118,uVar9,local_110);
      }
    }
    *(float *)(in_ECX + 0xbb0) = *(float *)(in_ECX + 0xbb0) - *(float *)(in_ECX + 0x39c);
    goto LAB_0050e3ae;
  }
  *(undefined4 *)(in_ECX + 0xbb0) = 0x41f00000;
  if (*(int *)(in_ECX + 0x28) == 0x11a) {
    *(undefined4 *)(in_ECX + 0xbb0) = 0x42340000;
  }
  else if ((*(int *)(in_ECX + 0x28) == 0xf) && (*(int *)(in_ECX + 0x2c) == 3)) {
    *(undefined4 *)(in_ECX + 0xbb0) = 0x41700000;
  }
  if (*(int *)(in_ECX + 0xf1c) == -1) {
LAB_0050e0ad:
    aiStack_54[5] = 0xf;
    aiStack_54[4] = 3;
    aiStack_54[0] = 0x706f48;
    local_28 = 0xf;
    local_2c = 3;
    aiStack_54[6] = 0x706f48;
    local_14._0_1_ = 1;
    local_14._1_3_ = 0;
    FUN_006c1330(aiStack_54 + 6,aiStack_54,0x3f000000);
    local_14 = (uint)local_14._1_3_ << 8;
    if (0xf < local_28) {
      uVar17 = local_28 + 1;
      uVar6 = aiStack_54[6];
      if (0xfff < uVar17) {
        uVar6 = *(uint *)(aiStack_54[6] - 4);
        uVar17 = local_28 + 0x24;
        if (0x1f < (aiStack_54[6] - uVar6) - 4) goto LAB_0050e18d;
      }
      FUN_00aef15c(uVar6,uVar17);
    }
    local_14 = -1;
    local_2c = 0;
    local_28 = 0xf;
    aiStack_54[6] = aiStack_54[6] & 0xffffff00;
    if (0xf < (uint)aiStack_54[5]) {
      uVar6 = aiStack_54[5] + 1;
      iVar7 = aiStack_54[0];
      if (0xfff < uVar6) {
        iVar7 = *(int *)(aiStack_54[0] + -4);
        uVar6 = aiStack_54[5] + 0x24;
        if (0x1f < (aiStack_54[0] - iVar7) - 4U) {
LAB_0050e18d:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar7,uVar6);
    }
  }
  else {
    fVar14 = *(float *)(in_ECX + 0x360) * *(float *)(in_ECX + 0x360) +
             *(float *)(in_ECX + 0x364) * *(float *)(in_ECX + 0x364);
    FUN_00435a50();
    if (((0.5 <= fVar14) || (pfVar13 = (float *)FUN_006d82d0(&local_118), *pfVar13 != DAT_00c7b640))
       || (pfVar13[1] != DAT_00c7b644)) goto LAB_0050e0ad;
    pbVar2 = *(byte **)(in_ECX + 0x7c);
    if (pbVar2 == (byte *)0x0) {
LAB_0050e086:
      cVar5 = FUN_0040a5d0(&DAT_00b1bc54,1);
      if (cVar5 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x8c) = 1;
      }
    }
    else {
      pbVar10 = pbVar2;
      if (0xf < *(uint *)(pbVar2 + 0x14)) {
        pbVar10 = *(byte **)pbVar2;
      }
      pbVar15 = &DAT_00b1bc54;
      do {
        bVar1 = *pbVar10;
        bVar18 = bVar1 < *pbVar15;
        if (bVar1 != *pbVar15) {
LAB_0050e060:
          uVar6 = -(uint)bVar18 | 1;
          goto LAB_0050e065;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar10[1];
        bVar18 = bVar1 < pbVar15[1];
        if (bVar1 != pbVar15[1]) goto LAB_0050e060;
        pbVar10 = pbVar10 + 2;
        pbVar15 = pbVar15 + 2;
      } while (bVar1 != 0);
      uVar6 = 0;
LAB_0050e065:
      if ((uVar6 != 0) || ((pbVar2[0x34] != 0 && (*(char *)(in_ECX + 0x8c) == '\0'))))
      goto LAB_0050e086;
    }
  }
  local_114 = *(float *)(in_ECX + 0x16c);
  if ((((*(uint *)(in_ECX + 0x168) & 0x1000800) == 0) || ((*(uint *)(in_ECX + 0x168) & 0x720) != 0))
     || (*(int *)(in_ECX + 0xf1c) != -1)) {
    cVar5 = FUN_007e6300(0);
    if (((cVar5 != '\0') && ((*(uint *)(in_ECX + 0x168) & 0x200) == 0)) &&
       ((*(int *)(in_ECX + 0xf1c) == -1 ||
        ((cVar5 = FUN_006cae60(0,7), cVar5 != '\0' || (cVar5 = FUN_006d8260(9), cVar5 != '\0'))))))
    {
      if ((*(int *)(in_ECX + 0x28) == 0xf) && (*(int *)(in_ECX + 0x2c) == 3)) {
        iVar7 = *(int *)(in_ECX + 0xbc4);
        if (2 < iVar7) {
          *(undefined4 *)(in_ECX + 0xbc4) = 0;
          goto LAB_0050e38d;
        }
      }
      else {
        iVar7 = *(int *)(in_ECX + 0xbc4);
      }
      *(undefined4 *)(in_ECX + 0xb64) = 8;
      *(int *)(in_ECX + 0xbc4) = iVar7 + 1;
      if (*(int *)(in_ECX + 0xf1c) == -1) {
        *(float *)(in_ECX + 0xf20) = DAT_00c7b640;
        fVar14 = DAT_00c7b644;
      }
      else {
        FUN_006d85a0(&local_118);
        *(float *)(in_ECX + 0xf20) = local_118;
        fVar14 = local_114;
      }
      *(float *)(in_ECX + 0xf24) = fVar14;
      pbVar2 = *(byte **)(in_ECX + 0x7c);
      if (pbVar2 != (byte *)0x0) {
        pbVar10 = pbVar2;
        if (0xf < *(uint *)(pbVar2 + 0x14)) {
          pbVar10 = *(byte **)pbVar2;
        }
        pcVar16 = "Attack";
        do {
          bVar1 = *pbVar10;
          bVar18 = bVar1 < (byte)*pcVar16;
          if (bVar1 != *pcVar16) {
LAB_0050e351:
            uVar6 = -(uint)bVar18 | 1;
            goto LAB_0050e356;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar10[1];
          bVar18 = bVar1 < (byte)pcVar16[1];
          if (bVar1 != pcVar16[1]) goto LAB_0050e351;
          pbVar10 = pbVar10 + 2;
          pcVar16 = pcVar16 + 2;
        } while (bVar1 != 0);
        uVar6 = 0;
LAB_0050e356:
        if ((uVar6 == 0) && ((pbVar2[0x34] == 0 || (*(char *)(in_ECX + 0x8c) != '\0'))))
        goto LAB_0050e38d;
      }
      cVar5 = FUN_0040a5d0("Attack",1);
      if (cVar5 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x8c) = 1;
      }
    }
  }
  else {
    iVar7 = FUN_006be840();
    local_118 = *(float *)(iVar7 + 0x33c);
    local_114 = *(float *)(iVar7 + 0x340);
    FUN_007e4940(&local_118,0);
    if (0 < *(int *)(in_ECX + 0xb50)) {
      *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.8;
    }
  }
LAB_0050e38d:
  if (*(int *)(in_ECX + 0x28) == 0x11a) {
    *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.85;
  }
LAB_0050e3ae:
  if (*(int *)(in_ECX + 0x28) == 0xf) {
    if (*(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x7240) <= 0.2) {
      if (((*(int *)(in_ECX + 0x2c) == 0) || (*(int *)(in_ECX + 0x2c) == 3)) &&
         (pfVar13 = *(float **)(in_ECX + 8), pfVar13 != *(float **)(in_ECX + 0xc))) {
        do {
          if (((uint)pfVar13[2] & 2) != 0) {
            *(float *)(in_ECX + 0x14) = *(float *)(in_ECX + 0x14) - *pfVar13;
            *pfVar13 = 0.0;
            if (*(int *)(in_ECX + 0x2c) == 0) {
              FUN_006c0f30(0xf,3,0,0xffffffff);
              local_190 = 0x3e109091;
              uStack_18c = 0x3df8f8f9;
              local_188 = 0x3de0e0e1;
              if ((undefined4 *)(in_ECX + 0x1e4) != local_1b0) {
                *(undefined4 *)(in_ECX + 0x1e4) = 0;
                *(undefined4 *)(in_ECX + 0x1e8) = 0;
                *(undefined4 *)(in_ECX + 0x1ec) = 0;
                *(undefined4 *)(in_ECX + 0x1f0) = 0x3f800000;
                *(undefined4 *)(in_ECX + 0x204) = 0x3e109091;
                *(undefined4 *)(in_ECX + 0x208) = 0x3df8f8f9;
                *(undefined4 *)(in_ECX + 500) = 0;
                *(undefined4 *)(in_ECX + 0x1f8) = 0;
                *(undefined4 *)(in_ECX + 0x1fc) = 0;
                *(undefined4 *)(in_ECX + 0x200) = 0;
                *(undefined4 *)(in_ECX + 0x20c) = 0x3de0e0e1;
              }
            }
          }
          pfVar13 = pfVar13 + 0xe;
        } while (pfVar13 != *(float **)(in_ECX + 0xc));
      }
    }
    else if (*(int *)(in_ECX + 0x2c) == 3) {
      FUN_006c0f30(0xf,0,0,0xffffffff);
    }
  }
  ExceptionList = local_1c;
  return;
}

