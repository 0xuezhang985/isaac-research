/* Static decompiler output; not original source. Address 0x0048c3b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0048c3b0(void)

{
  code *pcVar1;
  uint3 uVar2;
  undefined1 *puVar3;
  undefined1 uVar4;
  char cVar5;
  byte bVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  uint uVar11;
  byte *pbVar12;
  undefined4 *puVar13;
  int *piVar14;
  int in_ECX;
  float fVar15;
  undefined4 *puVar16;
  char *pcVar17;
  undefined4 extraout_ECX;
  float *pfVar18;
  int iVar19;
  undefined4 *puVar20;
  bool bVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float *pfVar25;
  undefined4 uVar26;
  TypeDescriptor *pTVar27;
  TypeDescriptor *pTVar28;
  undefined4 uVar29;
  undefined1 local_1d0 [8];
  undefined4 local_1c8 [11];
  char local_19c [16];
  char local_18c [16];
  undefined1 local_17c;
  undefined4 *local_178;
  undefined4 local_174;
  int local_170;
  int local_16c;
  undefined4 *local_168;
  undefined4 *local_164;
  int local_160;
  undefined4 local_15c;
  undefined4 *local_158;
  float local_154;
  int local_150;
  undefined4 *local_14c;
  float local_148;
  float local_144;
  float local_140;
  int local_13c;
  char local_138 [4];
  int local_134;
  float local_130;
  float *local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_114;
  float local_110;
  byte local_109;
  float local_108;
  byte local_101;
  float local_100;
  float *local_fc;
  undefined1 local_f8 [4];
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_e4;
  undefined4 local_64;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined8 local_30;
  undefined4 local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af2d66;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  local_114 = *(float *)(in_ECX + 0x30);
  if (*(int *)(in_ECX + 0xb64) == 0) {
    *(undefined4 *)(in_ECX + 0xb64) = 3;
    uVar4 = 3;
    if ((undefined4 *)(in_ECX + 0x1e4) != local_1c8) {
      *(undefined4 *)(in_ECX + 500) = 0;
      *(undefined4 *)(in_ECX + 0x1f8) = 0;
      *(undefined4 *)(in_ECX + 0x1fc) = 0;
      *(undefined4 *)(in_ECX + 0x200) = 0;
      *(undefined8 *)(in_ECX + 0x204) = 0x3ecccccd3f19999a;
      *(undefined4 *)(in_ECX + 0x1e4) = 0;
      *(undefined4 *)(in_ECX + 0x1e8) = 0;
      *(undefined4 *)(in_ECX + 0x1ec) = 0;
      *(undefined4 *)(in_ECX + 0x1f0) = 0x3f800000;
      *(undefined4 *)(in_ECX + 0x20c) = 0;
      uVar4 = *(undefined1 *)(in_ECX + 0xb64);
    }
    *(undefined1 *)(in_ECX + 0xbc4) = 0xff;
    *(undefined1 *)(in_ECX + 0xbc6) = uVar4;
    *(undefined4 *)(in_ECX + 0x354) = 2000;
    return;
  }
  uVar11 = *(uint *)(in_ECX + 0x16c);
  local_15c = 0x1a;
  if (local_114 != 1.4013e-45) {
    local_15c = 0x5e;
  }
  fVar15 = *(float *)(in_ECX + 0x168);
  if (((uint)fVar15 & 0x40) != 0) {
    local_15c = 0x17;
  }
  if (((uint)fVar15 & 0x80) != 0) {
    local_15c = 0x19;
  }
  local_144 = *(float *)(in_ECX + 900);
  local_100 = local_144 * 0.95;
  local_12c = (float *)(local_144 / 10.0);
  local_158 = (undefined4 *)(local_144 * 0.25);
  local_108 = local_144 - (float)(*(byte *)(in_ECX + 0xbc0) + 1) * (local_144 / 50.0);
  local_144 = local_144 - (float)(*(byte *)(in_ECX + 0xbc1) + 1) * (float)local_12c;
  local_fc = (float *)(local_144 + (float)local_12c);
  fVar22 = *(float *)(in_ECX + 0x380);
  local_140 = fVar22;
  ExceptionList = &local_1c;
  local_150 = in_ECX;
  puVar3 = &stack0xfffffffc;
  if (local_144 == (float)local_fc) {
    FUN_00a112c0(0x10,"Start and End parameters cannot be the same!",local_24);
    fVar22 = *(float *)(in_ECX + 0x380);
    fVar15 = *(float *)(in_ECX + 0x168);
    uVar11 = *(uint *)(in_ECX + 0x16c);
    puVar3 = puStack_20;
  }
  puStack_20 = puVar3;
  fVar23 = local_114;
  local_154 = 7.00649e-45;
  local_124 = 1.4013e-45;
  if (local_100 < fVar22) {
    local_124 = 7.00649e-45;
  }
  if (local_114 == 1.4013e-45) {
    local_124 = 1.4013e-45;
  }
  local_140 = (local_140 - local_144) / ((float)local_fc - local_144);
  local_fc = (float *)&DAT_0000000f;
  local_13c = 3;
  if (local_114 != 1.4013e-45) {
    local_13c = 0xf;
  }
  local_120 = fVar15;
  if ((((fVar22 <= (float)local_158) || (*(char *)(in_ECX + 0x173) != '\0')) &&
      (*(int *)(in_ECX + 0xb64) != 0x10)) && (*(int *)(in_ECX + 0xbc8) == 0)) {
    uVar11 = *(uint *)(in_ECX + 0x16c);
    local_120 = *(float *)(in_ECX + 0x168);
    fVar15 = (float)(uVar11 & 0x20000000);
    if (fVar15 == 0.0) {
      *(undefined1 *)(in_ECX + 0x173) = 0;
      *(undefined4 *)(in_ECX + 0x188) = 0;
      *(undefined4 *)(in_ECX + 0xb64) = 0x10;
    }
  }
  local_160 = 0;
  local_16c = 0;
  local_14c = (undefined4 *)0x0;
  local_168 = (undefined4 *)0x0;
  local_158 = (undefined4 *)0x0;
  local_164 = (undefined4 *)0x0;
  local_14 = 0;
  if ((uVar11 & 0x10000000) == 0) {
    local_17c = 0;
    local_178 = (undefined4 *)0x0;
    local_174 = 0;
    local_170 = 0;
    local_14._1_3_ = 0;
    uVar2 = local_14._1_3_;
    local_14._0_1_ = 1;
    local_14._1_3_ = 0;
    if (local_114 == 1.4013e-45) {
      iVar8 = FUN_0041af60(local_18c,0x17,0xffffffff,0xffffffff,1,0);
      local_17c = 1;
      puVar13 = *(undefined4 **)(iVar8 + 4);
      local_174 = *(undefined4 *)(iVar8 + 8);
      local_170 = *(int *)(iVar8 + 0xc);
      local_178 = puVar13;
      local_110 = (float)local_170;
      if (local_18c[0] == '\0') {
        local_14._0_1_ = 2;
LAB_0048c81f:
        local_17c = 1;
        local_178 = puVar13;
        local_170 = (int)local_110;
        FUN_00a648b0(0,0);
        local_14._0_1_ = 1;
      }
    }
    else {
      local_14._1_3_ = uVar2;
      iVar8 = FUN_0041af60(local_19c,0xd9,0xffffffff,0xffffffff,1,0);
      local_17c = 1;
      puVar13 = *(undefined4 **)(iVar8 + 4);
      local_174 = *(undefined4 *)(iVar8 + 8);
      local_170 = *(int *)(iVar8 + 0xc);
      local_178 = puVar13;
      local_110 = (float)local_170;
      if (local_19c[0] == '\0') {
        local_14._0_1_ = 3;
        goto LAB_0048c81f;
      }
    }
    if (local_110 == 0.0) {
      iVar8 = 0;
    }
    else {
      puVar20 = (undefined4 *)0x0;
      puVar16 = (undefined4 *)0x0;
      do {
        if (puVar16 == puVar20) {
          FUN_0042c920(puVar16,puVar13);
          puVar20 = local_164;
        }
        else {
          *puVar16 = *puVar13;
          local_168 = puVar16 + 1;
        }
        puVar13 = puVar13 + 1;
        local_110 = (float)((int)local_110 + -1);
        puVar16 = local_168;
      } while (local_110 != 0.0);
      local_160 = local_16c;
      iVar8 = local_16c;
      in_ECX = local_150;
      local_158 = puVar20;
      local_14c = local_168;
    }
    local_14 = (uint)local_14._1_3_ << 8;
    fVar23 = local_114;
  }
  else {
    if (local_114 == 1.4013e-45) {
      uVar26 = 0x17;
    }
    else {
      uVar26 = 0xd9;
    }
    FUN_006ac7e0(uVar26,0xffffffff,fVar15,&local_16c);
    local_158 = local_164;
    local_13c = 6;
    local_160 = local_16c;
    local_14c = local_168;
    iVar8 = local_16c;
  }
  local_14c = (undefined4 *)((int)local_14c - iVar8 >> 2);
  local_110 = (float)local_14c;
  if ((*(float *)(in_ECX + 0x380) <= local_108) && (*(int *)(in_ECX + 0xb64) != 0x10)) {
    local_fc = (float *)0x0;
    do {
      if (local_13c <= (int)local_110) break;
      uVar26 = FUN_006eef60();
      fVar15 = *(float *)(in_ECX + 0x370) + 5.0;
      if (fVar23 == 1.4013e-45) {
        uVar7 = FUN_00813520(local_1d0,in_ECX + 0x33c,fVar15,0,0,0);
        iVar8 = FUN_00428b20(0x17,0,uVar7,&DAT_00c7b640,in_ECX,0,uVar26);
        if (iVar8 != 0) {
          *(uint *)(iVar8 + 0x168) = *(uint *)(iVar8 + 0x168) & 0xfffffffb;
          local_110 = (float)((int)local_110 + 1);
          *(undefined4 *)(iVar8 + 0x16c) = *(undefined4 *)(iVar8 + 0x16c);
          *(undefined4 *)(iVar8 + 0x360) = *(undefined4 *)(in_ECX + 0x360);
          *(undefined4 *)(iVar8 + 0x364) = *(undefined4 *)(in_ECX + 0x364);
          local_108 = *(float *)(iVar8 + 0x33c) - *(float *)(in_ECX + 0x33c);
          local_100 = *(float *)(iVar8 + 0x340) - *(float *)(in_ECX + 0x340);
          fVar15 = local_108 * local_108 + local_100 * local_100;
          FUN_00435a50();
          if (0.0 < fVar15) {
            local_100 = (7.0 / fVar15) * local_100;
            local_108 = (7.0 / fVar15) * local_108;
          }
          iVar9 = FUN_006eef60();
          fVar15 = (float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) *
                   2.3283064e-10 * 3.14;
          fVar15 = fVar15 + fVar15;
          local_148 = fVar15;
          FUN_0041d540();
          fVar22 = local_148;
          local_11c = fVar15;
          FUN_0041d520();
          fVar15 = *(float *)(iVar8 + 0x36c);
          if (fVar15 != 0.0) {
            *(float *)(iVar8 + 0x360) =
                 ((local_11c + local_108) * *(float *)(iVar8 + 0x39c)) / fVar15 +
                 *(float *)(iVar8 + 0x360);
            *(float *)(iVar8 + 0x364) =
                 ((fVar22 + local_100) * *(float *)(iVar8 + 0x39c)) / fVar15 +
                 *(float *)(iVar8 + 0x364);
          }
          iVar8 = *(int *)(in_ECX + 0xc64);
          if (iVar8 == 0x12) {
            local_108 = 1.5;
          }
          else {
LAB_0048cd09:
            local_108 = 1.0;
            if (iVar8 == 0x13) {
              local_108 = 0.5;
            }
          }
LAB_0048cd1e:
          local_100 = 3.32108e-43;
          FUN_00956780();
          FUN_0092dc30(local_100,0x3f4ccccd,10,0,local_108,0);
        }
      }
      else {
        uVar7 = FUN_00813520(&local_174,in_ECX + 0x33c,fVar15,0,0,0);
        iVar8 = FUN_00428b20(0xd9,2,uVar7,&DAT_00c7b640,in_ECX,0,uVar26);
        if (iVar8 != 0) {
          *(uint *)(iVar8 + 0x168) = *(uint *)(iVar8 + 0x168) & 0xfffffffb;
          local_110 = (float)((int)local_110 + 1);
          *(undefined4 *)(iVar8 + 0x16c) = *(undefined4 *)(iVar8 + 0x16c);
          *(undefined4 *)(iVar8 + 0x360) = *(undefined4 *)(in_ECX + 0x360);
          *(undefined4 *)(iVar8 + 0x364) = *(undefined4 *)(in_ECX + 0x364);
          local_100 = *(float *)(iVar8 + 0x33c) - *(float *)(in_ECX + 0x33c);
          local_108 = *(float *)(iVar8 + 0x340) - *(float *)(in_ECX + 0x340);
          fVar15 = local_100 * local_100 + local_108 * local_108;
          FUN_00435a50();
          if (0.0 < fVar15) {
            local_108 = (7.0 / fVar15) * local_108;
            local_100 = (7.0 / fVar15) * local_100;
          }
          iVar9 = FUN_006eef60();
          fVar15 = (float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) *
                   2.3283064e-10 * 3.14;
          fVar15 = fVar15 + fVar15;
          local_11c = fVar15;
          FUN_0041d540();
          fVar22 = local_11c;
          local_148 = fVar15;
          FUN_0041d520();
          fVar15 = *(float *)(iVar8 + 0x36c);
          if (fVar15 != 0.0) {
            *(float *)(iVar8 + 0x360) =
                 ((local_148 + local_100) * *(float *)(iVar8 + 0x39c)) / fVar15 +
                 *(float *)(iVar8 + 0x360);
            *(float *)(iVar8 + 0x364) =
                 ((fVar22 + local_108) * *(float *)(iVar8 + 0x39c)) / fVar15 +
                 *(float *)(iVar8 + 0x364);
          }
          iVar8 = *(int *)(in_ECX + 0xc64);
          if (iVar8 != 0x12) goto LAB_0048cd09;
          local_108 = 1.5;
          goto LAB_0048cd1e;
        }
      }
      local_fc = (float *)((int)local_fc + 1);
      fVar23 = local_114;
    } while ((int)local_fc < (int)local_124);
    *(char *)(in_ECX + 0xbc0) = *(char *)(in_ECX + 0xbc0) + '\x01';
  }
  if ((*(int *)(in_ECX + 0x7c) != 0) && (cVar5 = FUN_0040add0("Splat"), cVar5 != '\0')) {
    local_13c = 0x3f800000;
    if (*(int *)(in_ECX + 0xc64) == 0x12) {
      local_13c = 0x3fc00000;
    }
    else if (*(int *)(in_ECX + 0xc64) == 0x13) {
      local_13c = 0x3f000000;
    }
    local_fc = (float *)0x48;
    FUN_00956780();
    FUN_0092dc30(local_fc,0x3f800000,2,0,local_13c,0);
  }
  iVar8 = *(int *)(in_ECX + 0xb64);
  if ((*(uint *)(in_ECX + 0x16c) & 0x10000000) == 0) {
LAB_0048ce8f:
    if (iVar8 == 3) goto LAB_0048ce98;
    if (iVar8 == 10) {
      *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.7;
      pbVar10 = *(byte **)(in_ECX + 0x7c);
      if (pbVar10 == (byte *)0x0) {
LAB_0048d27e:
        cVar5 = FUN_0040a5d0("SpinStart",1);
        if (cVar5 != '\0') {
          FUN_0040a1b0();
          *(undefined1 *)(in_ECX + 0x8c) = 1;
        }
      }
      else {
        pbVar12 = pbVar10;
        if (0xf < *(uint *)(pbVar10 + 0x14)) {
          pbVar12 = *(byte **)pbVar10;
        }
        pcVar17 = "SpinStart";
        do {
          bVar6 = *pbVar12;
          bVar21 = bVar6 < (byte)*pcVar17;
          if (bVar6 != *pcVar17) {
LAB_0048d260:
            uVar11 = -(uint)bVar21 | 1;
            goto LAB_0048d265;
          }
          if (bVar6 == 0) break;
          bVar6 = pbVar12[1];
          bVar21 = bVar6 < (byte)pcVar17[1];
          if (bVar6 != pcVar17[1]) goto LAB_0048d260;
          pbVar12 = pbVar12 + 2;
          pcVar17 = pcVar17 + 2;
        } while (bVar6 != 0);
        uVar11 = 0;
LAB_0048d265:
        if ((uVar11 != 0) || ((pbVar10[0x34] != 0 && (*(char *)(in_ECX + 0x8c) == '\0'))))
        goto LAB_0048d27e;
      }
      *(undefined4 *)(in_ECX + 0x354) = 2000;
      if (*(char *)(in_ECX + 0xbc2) == '\0') {
        uVar11 = FUN_006eef60();
        *(char *)(in_ECX + 0xbc4) = (char)((ulonglong)uVar11 % 0xc);
        uVar11 = FUN_006eef60();
        *(char *)(in_ECX + 0xbc3) =
             ((char)((ulonglong)uVar11 % 3) -
             (char)(int)((1.0 - *(float *)(in_ECX + 0x380) / *(float *)(in_ECX + 900)) * -6.0)) +
             '\x03';
        *(undefined1 *)(in_ECX + 0xbc2) = 1;
      }
      if ((*(int *)(in_ECX + 0x7c) == 0) || (cVar5 = FUN_0040add0("Shoot"), cVar5 == '\0')) {
        if (*(int *)(in_ECX + 0x188) == 0) {
          local_fc = (float *)0x48;
          FUN_00956780();
          FUN_0092dc30(local_fc,0x3f800000,2,0,0x3f800000,0);
          uVar26 = FUN_006eef60();
          uVar29 = 0;
          pTVar28 = &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor;
          pTVar27 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
          uVar7 = 0;
          uVar26 = FUN_00428b20(1000,local_15c,in_ECX + 0x33c,&DAT_00c7b640,in_ECX,0,uVar26);
          piVar14 = (int *)__RTDynamicCast(uVar26,uVar7,pTVar27,pTVar28,uVar29);
          if (piVar14 != (int *)0x0) {
            piVar14[0x39] = 0x40400000;
            piVar14[0x3a] = 0x40400000;
            (**(code **)(*piVar14 + 0xc))();
          }
          FUN_0041a790(local_138,in_ECX + 0x33c,0xffffffff);
          local_14._0_1_ = 5;
          local_fc = (float *)0x0;
          pfVar18 = local_12c;
          if (local_12c != (float *)0x0) {
            do {
              iVar8 = *(int *)(local_134 + (int)local_fc * 4);
              if (*(int *)(iVar8 + 0x28) == 0xd9) {
                *(float *)(in_ECX + 0x380) = *(float *)(iVar8 + 0x380) + *(float *)(in_ECX + 0x380);
                pcVar1 = *(code **)(**(int **)(local_134 + (int)local_fc * 4) + 0x24);
                FUN_00431310(local_150);
                (*pcVar1)(&uStack_4c);
                pfVar18 = local_12c;
                in_ECX = local_150;
              }
              local_fc = (float *)((int)local_fc + 1);
            } while (local_fc < pfVar18);
          }
          uVar2 = local_14._1_3_;
          local_14 = (uint)local_14._1_3_ << 8;
          if (local_138[0] == '\0') {
            local_14._0_1_ = 6;
            local_14._1_3_ = uVar2;
            FUN_00a648b0(0,0);
            local_14 = (uint)local_14._1_3_ << 8;
          }
        }
        *(undefined4 *)(in_ECX + 0x188) = 4;
        iVar8 = FUN_006eef60();
        fVar22 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) * 2.3283064e-10
                 * 3.14;
        fVar22 = fVar22 + fVar22;
        local_124 = fVar22;
        FUN_0041d540();
        fVar15 = local_124;
        local_11c = fVar22;
        FUN_0041d520();
        *(float *)(in_ECX + 0x334) = local_11c;
        *(float *)(in_ECX + 0x338) = fVar15;
      }
      else {
        if (*(char *)(in_ECX + 400) != '\0') {
          local_124 = *(float *)(in_ECX + 0x19c);
          local_11c = *(float *)(in_ECX + 0x1a0);
          fVar22 = local_124 * local_124 + local_11c * local_11c;
          FUN_00435a50();
          fVar15 = local_11c;
          if (0.0 < fVar22) {
            local_124 = *(float *)(in_ECX + 0x19c) * (1.0 / fVar22);
            fVar15 = *(float *)(in_ECX + 0x1a0) * (1.0 / fVar22);
          }
          fVar22 = *(float *)(in_ECX + 0x334) * local_124 + *(float *)(in_ECX + 0x338) * fVar15;
          fVar15 = fVar22 * fVar15;
          fVar22 = fVar22 * local_124;
          *(float *)(in_ECX + 0x338) = *(float *)(in_ECX + 0x338) - (fVar15 + fVar15);
          *(float *)(in_ECX + 0x334) = *(float *)(in_ECX + 0x334) - (fVar22 + fVar22);
        }
        fVar15 = *(float *)(in_ECX + 0x36c);
        if (fVar15 != 0.0) {
          *(float *)(in_ECX + 0x360) =
               (*(float *)(in_ECX + 0x334) * 2.5 * *(float *)(in_ECX + 0x39c)) / fVar15 +
               *(float *)(in_ECX + 0x360);
          *(float *)(in_ECX + 0x364) =
               (*(float *)(in_ECX + 0x338) * 2.5 * *(float *)(in_ECX + 0x39c)) / fVar15 +
               *(float *)(in_ECX + 0x364);
        }
        bVar6 = *(byte *)(in_ECX + 0xbc4);
        local_148 = ((float)bVar6 / 12.0) * 3.1415927;
        fVar22 = ((float)bVar6 / 12.0) * -360.0 * 0.017453292;
        local_124 = fVar22;
        local_109 = bVar6;
        FUN_0041d540();
        fVar15 = local_124;
        local_11c = fVar22;
        FUN_0041d520();
        local_12c = (float *)(fVar15 * 0.0 + local_11c * 10.0);
        local_130 = local_11c * 0.0 - fVar15 * 10.0;
        fVar15 = local_148 + local_148;
        FUN_0041d520();
        local_11c = *(float *)(in_ECX + 0x340) + 0.0;
        local_120 = fVar15 * *(float *)(in_ECX + 0x370) + *(float *)(in_ECX + 0x33c);
        fVar15 = (float)bVar6;
        FUN_00499d20();
        bVar6 = local_109;
        if (fVar15 < 1.0) {
          FUN_0043ef30();
          uVar11 = *(uint *)(in_ECX + 0xc78);
          local_64 = 5;
          local_e4 = 0x3f8ccccd;
          local_f4 = 0xc20c0000;
          local_f0 = 0x40800000;
          if ((-1 < (int)uVar11) &&
             (local_124 = *(float *)(*(int *)(in_ECX + 0x330) + 0x68),
             uVar11 <= (uint)((*(int *)(*(int *)(in_ECX + 0x330) + 0x6c) - (int)local_124) / 0x7c)))
          {
            FUN_004071f0(uVar11 * 0x7c + (int)local_124);
          }
          FUN_006cb2e0(&local_120,&local_130,0,local_f8);
          bVar6 = *(byte *)(in_ECX + 0xbc4);
        }
        *(undefined4 *)(in_ECX + 0x188) = 0;
        *(byte *)(in_ECX + 0xbc4) = bVar6 + 1;
      }
      if ((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(in_ECX + 0x8c) == '\0')) {
        if (*(char *)(in_ECX + 0xbc5) == '\0') {
          *(undefined4 *)(in_ECX + 0xb64) = 3;
          *(undefined1 *)(in_ECX + 0xbc2) = 0;
          *(undefined4 *)(in_ECX + 0x410) = 0;
        }
        else {
          *(char *)(in_ECX + 0xbc5) = *(char *)(in_ECX + 0xbc5) + -1;
          cVar5 = FUN_0040a5d0("SpinStart",1);
          if (cVar5 != '\0') {
            FUN_0040a1b0();
            *(undefined1 *)(in_ECX + 0x8c) = 1;
          }
          *(undefined4 *)(in_ECX + 0x354) = 2000;
          *(undefined1 *)(in_ECX + 0xbc2) = 0;
        }
      }
    }
    else if (((iVar8 == 8) || (iVar8 == 4)) || (iVar8 == 0xb)) {
      local_101 = 0;
      if ((iVar8 == 4) || (iVar8 == 0xb)) {
        bVar6 = *(byte *)(in_ECX + 0xbc2);
        if (bVar6 == 0) {
          *(undefined1 *)(in_ECX + 0xbc2) = 1;
          *(undefined4 *)(in_ECX + 0x410) = 0;
          puVar13 = (undefined4 *)FUN_0081e9d0(&local_130,0);
          local_fc = (float *)0x1a4;
          *(undefined4 *)(in_ECX + 0x334) = *puVar13;
          *(undefined4 *)(in_ECX + 0x338) = puVar13[1];
          FUN_00956780();
          FUN_0092dc30(local_fc,0x3f800000,2,0,0x3f800000,0);
          iVar8 = *(int *)(in_ECX + 0xb64);
          goto LAB_0048dc48;
        }
LAB_0048ded5:
        if (bVar6 == 1) {
          local_101 = bVar6;
          if ((iVar8 == 4) || (iVar8 == 0xb)) {
            pbVar10 = *(byte **)(in_ECX + 0x7c);
            if (pbVar10 == (byte *)0x0) {
LAB_0048dfdb:
              cVar5 = FUN_0040a5d0("Spinning",1);
              if (cVar5 != '\0') {
                FUN_0040a1b0();
                *(undefined1 *)(in_ECX + 0x8c) = 1;
              }
            }
            else {
              pbVar12 = pbVar10;
              if (0xf < *(uint *)(pbVar10 + 0x14)) {
                pbVar12 = *(byte **)pbVar10;
              }
              pcVar17 = "Spinning";
              do {
                bVar6 = *pbVar12;
                bVar21 = bVar6 < (byte)*pcVar17;
                if (bVar6 != *pcVar17) {
LAB_0048dfc3:
                  uVar11 = -(uint)bVar21 | 1;
                  goto LAB_0048dfc8;
                }
                if (bVar6 == 0) break;
                bVar6 = pbVar12[1];
                bVar21 = bVar6 < (byte)pcVar17[1];
                if (bVar6 != pcVar17[1]) goto LAB_0048dfc3;
                pbVar12 = pbVar12 + 2;
                pcVar17 = pcVar17 + 2;
              } while (bVar6 != 0);
              uVar11 = 0;
LAB_0048dfc8:
              if ((uVar11 != 0) || ((pbVar10[0x34] != 0 && (*(char *)(in_ECX + 0x8c) == '\0'))))
              goto LAB_0048dfdb;
            }
            local_12c = *(float **)(in_ECX + 0xb64);
            *(undefined4 *)(in_ECX + 0x354) = 2000;
            if (local_12c == (float *)&DAT_0000000b) {
              *(undefined4 *)(in_ECX + 0x14c) = 0x40000000;
            }
            iVar8 = *(int *)(in_ECX + 0x410);
            if ((0x2d < iVar8) &&
               ((iVar9 = FUN_0040a780(), iVar9 == 0 || (local_12c == (float *)&DAT_0000000b))))
            goto LAB_0048e04b;
          }
          else {
            pbVar10 = *(byte **)(in_ECX + 0x7c);
            if (pbVar10 == (byte *)0x0) {
LAB_0048df4e:
              cVar5 = FUN_0040a5d0("Dashing",1);
              if (cVar5 != '\0') {
                FUN_0040a1b0();
                *(undefined1 *)(in_ECX + 0x8c) = 1;
              }
            }
            else {
              pbVar12 = pbVar10;
              if (0xf < *(uint *)(pbVar10 + 0x14)) {
                pbVar12 = *(byte **)pbVar10;
              }
              pcVar17 = "Dashing";
              do {
                bVar6 = *pbVar12;
                bVar21 = bVar6 < (byte)*pcVar17;
                if (bVar6 != *pcVar17) {
LAB_0048df30:
                  uVar11 = -(uint)bVar21 | 1;
                  goto LAB_0048df35;
                }
                if (bVar6 == 0) break;
                bVar6 = pbVar12[1];
                bVar21 = bVar6 < (byte)pcVar17[1];
                if (bVar6 != pcVar17[1]) goto LAB_0048df30;
                pbVar12 = pbVar12 + 2;
                pcVar17 = pcVar17 + 2;
              } while (bVar6 != 0);
              uVar11 = 0;
LAB_0048df35:
              if ((uVar11 != 0) || ((pbVar10[0x34] != 0 && (*(char *)(in_ECX + 0x8c) == '\0'))))
              goto LAB_0048df4e;
            }
            iVar8 = *(int *)(in_ECX + 0x410);
            *(undefined4 *)(in_ECX + 0x354) = 0x6a4;
            if (0x5a < iVar8) {
LAB_0048e04b:
              *(undefined4 *)(in_ECX + 0x14c) = 0x3f800000;
              uVar11 = FUN_006eef60();
              if (uVar11 % 100 < 0x46) {
                uVar11 = FUN_006eef60();
                local_124 = *(float *)(in_ECX + 900);
                local_11c = (float)(uVar11 % 100);
                local_12c = *(float **)(in_ECX + 0x380);
                if (local_124 == 0.0) {
                  FUN_00a112c0(0x10,"Start and End parameters cannot be the same!");
                }
                *(char *)(in_ECX + 0xbc1) = *(char *)(in_ECX + 0xbc1) + '\x01';
                fVar15 = ((float)local_12c - 0.0) / (local_124 - 0.0);
                if (fVar15 <= 0.0) {
                  fVar15 = 0.0;
                }
                if (1.0 <= fVar15) {
                  fVar15 = 1.0;
                }
                iVar9 = (int)(80.0 - fVar15 * 50.0);
                iVar8 = iVar9 / 2;
                if (*(char *)(in_ECX + 0xbc6) != '\n') {
                  iVar8 = iVar9;
                }
                if (iVar8 <= (int)local_11c) {
                  *(undefined4 *)(in_ECX + 0xb64) = 8;
                  *(undefined1 *)(in_ECX + 0xbc6) = 8;
                  goto LAB_0048e1af;
                }
                *(undefined4 *)(in_ECX + 0xb64) = 10;
                *(undefined1 *)(in_ECX + 0xbc6) = 10;
                *(undefined1 *)(in_ECX + 0xbc2) = 0;
                uVar11 = FUN_006eef60();
                local_fc = (float *)0x1a4;
                *(char *)(in_ECX + 0xbc5) = (char)(uVar11 % (uint)local_154) + '\x02';
                FUN_00956780();
                FUN_0092dc30(local_fc,0x3f800000,2,0,0x3f800000,0);
              }
              else {
                *(undefined4 *)(in_ECX + 0xb64) = 9;
LAB_0048e1af:
                *(undefined1 *)(in_ECX + 0xbc2) = 0;
              }
              iVar8 = *(int *)(in_ECX + 0x410);
            }
          }
          *(int *)(in_ECX + 0x410) = iVar8 + 1;
        }
      }
      else {
LAB_0048dc48:
        bVar6 = *(byte *)(in_ECX + 0xbc2);
        if (bVar6 != 0) goto LAB_0048ded5;
        pbVar10 = *(byte **)(in_ECX + 0x7c);
        if (pbVar10 == (byte *)0x0) {
LAB_0048dcae:
          cVar5 = FUN_0040a5d0("DashStart",1);
          if (cVar5 != '\0') {
            FUN_0040a1b0();
            *(undefined1 *)(in_ECX + 0x8c) = 1;
          }
        }
        else {
          pbVar12 = pbVar10;
          if (0xf < *(uint *)(pbVar10 + 0x14)) {
            pbVar12 = *(byte **)pbVar10;
          }
          pcVar17 = "DashStart";
          do {
            bVar6 = *pbVar12;
            bVar21 = bVar6 < (byte)*pcVar17;
            if (bVar6 != *pcVar17) {
LAB_0048dc90:
              uVar11 = -(uint)bVar21 | 1;
              goto LAB_0048dc95;
            }
            if (bVar6 == 0) break;
            bVar6 = pbVar12[1];
            bVar21 = bVar6 < (byte)pcVar17[1];
            if (bVar6 != pcVar17[1]) goto LAB_0048dc90;
            pbVar12 = pbVar12 + 2;
            pcVar17 = pcVar17 + 2;
          } while (bVar6 != 0);
          uVar11 = 0;
LAB_0048dc95:
          if ((uVar11 != 0) || ((pbVar10[0x34] != 0 && (*(char *)(in_ECX + 0x8c) == '\0'))))
          goto LAB_0048dcae;
        }
        *(undefined4 *)(in_ECX + 0x354) = 0x6a4;
        if (*(int *)(in_ECX + 0x7c) == 0) {
          local_101 = 0;
LAB_0048de2b:
          if ((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(in_ECX + 0x8c) == '\0'))
          goto LAB_0048de3e;
        }
        else {
          local_109 = FUN_0040ae70(&DAT_00b1dd28);
          local_101 = local_109;
          if (*(int *)(in_ECX + 0x7c) != 0) {
            cVar5 = FUN_0040add0(&DAT_00b1dd28);
            local_101 = local_109;
            if (cVar5 != '\0') {
              iVar8 = FUN_006be840();
              local_100 = *(float *)(iVar8 + 0x340) - *(float *)(in_ECX + 0x340);
              local_fc = (float *)(*(float *)(iVar8 + 0x33c) - *(float *)(in_ECX + 0x33c));
              fVar22 = local_100 * local_100 + (float)local_fc * (float)local_fc;
              FUN_00435a50();
              pfVar18 = local_fc;
              fVar15 = local_100;
              if (0.0 < fVar22) {
                pfVar18 = (float *)((2.5 / fVar22) * (float)local_fc);
                fVar15 = (2.5 / fVar22) * local_100;
              }
              fVar22 = *(float *)(in_ECX + 0x36c);
              if (fVar22 != 0.0) {
                *(float *)(in_ECX + 0x364) =
                     (*(float *)(in_ECX + 0x39c) * fVar15) / fVar22 + *(float *)(in_ECX + 0x364);
                *(float *)(in_ECX + 0x360) =
                     (*(float *)(in_ECX + 0x39c) * (float)pfVar18) / fVar22 +
                     *(float *)(in_ECX + 0x360);
              }
              FUN_006d6ba0(0x12d,0x3f800000,0x1e,0,0x3f800000);
              local_101 = local_109;
            }
            goto LAB_0048de2b;
          }
LAB_0048de3e:
          *(undefined4 *)(in_ECX + 0x410) = 0;
          *(undefined1 *)(in_ECX + 0xbc2) = 1;
          puVar13 = (undefined4 *)FUN_0081e9d0(&local_130,0);
          local_fc = (float *)0x1a4;
          *(undefined4 *)(in_ECX + 0x334) = *puVar13;
          *(undefined4 *)(in_ECX + 0x338) = puVar13[1];
          FUN_00956780();
          FUN_0092dc30(local_fc,0x3f800000,2,0,0x3f800000,0);
          *(undefined1 *)(in_ECX + 0xbc4) = 0xff;
        }
      }
      if ((*(int *)(in_ECX + 0xb64) == 8) && (bVar6 = *(byte *)(in_ECX + 0xbc4), bVar6 != 0xff)) {
        if ((uint)bVar6 % 3 == 0) {
          iVar8 = FUN_006be840();
          local_140 = *(float *)(iVar8 + 0x340) - *(float *)(in_ECX + 0x340);
          local_144 = *(float *)(iVar8 + 0x33c) - *(float *)(in_ECX + 0x33c);
          fVar15 = local_140 * local_140 + local_144 * local_144;
          FUN_00435a50();
          if (0.0 < fVar15) {
            local_144 = (1.0 / fVar15) * local_144;
            local_140 = local_140 * (1.0 / fVar15);
          }
          iVar8 = FUN_006eef60();
          fVar15 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) *
                   2.3283064e-10 * 3.14;
          local_fc = (float *)(fVar15 + fVar15);
          iVar8 = FUN_006eef60();
          local_100 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) *
                      2.3283064e-10;
          pfVar18 = local_fc;
          FUN_0041d540();
          local_124 = (float)pfVar18 * local_100 * 0.3 + local_144;
          pfVar18 = local_fc;
          FUN_0041d520();
          local_11c = (float)pfVar18 * local_100 * 0.3 + local_140;
          FUN_0043ef30();
          uVar11 = *(uint *)(in_ECX + 0xc78);
          local_64 = 5;
          local_e4 = 0x3f8ccccd;
          if ((-1 < (int)uVar11) &&
             (local_12c = *(float **)(*(int *)(in_ECX + 0x330) + 0x68),
             uVar11 <= (uint)((*(int *)(*(int *)(in_ECX + 0x330) + 0x6c) - (int)local_12c) / 0x7c)))
          {
            FUN_004071f0(uVar11 * 0x7c + (int)local_12c);
          }
          local_130 = local_124 * 10.0;
          local_12c = (float *)(local_11c * 10.0);
          FUN_006cb2e0(in_ECX + 0x33c,&local_130,0,local_f8);
          *(float *)(in_ECX + 3000) = *(float *)(in_ECX + 3000) * 0.95;
          bVar6 = *(byte *)(in_ECX + 0xbc4);
        }
        *(byte *)(in_ECX + 0xbc4) = bVar6 + 1;
        if ((uint)*(byte *)(in_ECX + 0xbc3) <= (byte)(bVar6 + 1) / 3) {
          *(undefined1 *)(in_ECX + 0xbc4) = 0xff;
        }
      }
      else {
        cVar5 = FUN_006ac710(0x1e,0);
        if ((cVar5 != '\0') &&
           (uVar11 = FUN_006eef60(), fVar15 = local_154, uVar11 % (uint)local_154 == 0)) {
          uVar11 = FUN_006eef60();
          *(char *)(in_ECX + 0xbc3) = (char)(uVar11 % (uint)fVar15) + '\x03';
          *(undefined1 *)(in_ECX + 0xbc4) = 0;
        }
      }
      if (local_101 == 0) {
        *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.7;
      }
      else {
        pfVar18 = (float *)(in_ECX + 0x33c);
        *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.88;
        local_114 = *(float *)(in_ECX + 0x334);
        local_110 = *(float *)(in_ECX + 0x338);
        local_12c = *(float **)(in_ECX + 0x340);
        fVar15 = (local_110 - (float)local_12c) * (local_110 - (float)local_12c) +
                 (local_114 - *pfVar18) * (local_114 - *pfVar18);
        FUN_00435a50();
        pfVar25 = local_12c;
        if (fVar15 < *(float *)(in_ECX + 0x370)) {
          puVar13 = (undefined4 *)FUN_0081e9d0(&local_174,0);
          *(undefined4 *)(in_ECX + 0x334) = *puVar13;
          local_110 = (float)puVar13[1];
          *(float *)(in_ECX + 0x338) = local_110;
          local_114 = *(float *)(in_ECX + 0x334);
          pfVar25 = (float *)*(float *)(in_ECX + 0x340);
        }
        fVar15 = *pfVar18;
        local_110 = local_110 - (float)pfVar25;
        local_114 = local_114 - fVar15;
        fVar22 = 0.0;
        iVar8 = 0;
        if (local_14c != (undefined4 *)0x0) {
          do {
            iVar9 = *(int *)(local_160 + (int)fVar22 * 4);
            fVar24 = fVar15 - *(float *)(iVar9 + 0x33c);
            fVar23 = (float)pfVar25 - *(float *)(iVar9 + 0x340);
            if ((iVar8 == 0) || (fVar23 * fVar23 + fVar24 * fVar24 < 0.0)) {
              iVar8 = iVar9;
            }
            fVar22 = (float)((int)fVar22 + 1);
          } while ((uint)fVar22 < local_14c);
          in_ECX = local_150;
          if (iVar8 != 0) {
            local_114 = *(float *)(iVar8 + 0x33c) - fVar15;
            local_110 = *(float *)(iVar8 + 0x340) - (float)pfVar25;
          }
        }
        if ((*(float *)(in_ECX + 3000) == 0.0) ||
           (cVar5 = FUN_006ac710(0x3c,*(undefined4 *)(in_ECX + 0x20)), cVar5 != '\0')) {
          iVar8 = FUN_006eef60();
          fVar15 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) *
                   2.3283064e-10 * 5.0 + 5.0;
          *(float *)(in_ECX + 3000) = fVar15;
          if (*(int *)(in_ECX + 0xb64) == 0xb) {
            *(float *)(in_ECX + 3000) = fVar15 * 0.5;
          }
        }
        local_154 = *(float *)(in_ECX + 0x364);
        fVar22 = local_114 * local_114 + local_110 * local_110;
        FUN_00435a50();
        fVar15 = local_110;
        if (0.0 < fVar22) {
          local_114 = local_114 * (1.0 / fVar22);
          fVar15 = local_110 * (1.0 / fVar22);
        }
        local_fc = *(float **)(in_ECX + 0x360);
        local_12c = (float *)(*(float *)(in_ECX + 3000) * local_114 * 0.15 + (float)local_fc);
        local_124 = *(float *)(in_ECX + 3000) * fVar15 * 0.15 + local_154;
        local_100 = local_154;
        fVar15 = (float)local_fc * (float)local_fc + local_154 * local_154;
        FUN_00435a50();
        if (0.0 < fVar15) {
          local_fc = (float *)((float)local_fc * (1.0 / fVar15));
          local_100 = local_100 * (1.0 / fVar15);
        }
        fVar15 = *(float *)(in_ECX + 3000) * (float)local_fc;
        local_fc = (float *)(*(float *)(in_ECX + 3000) * local_100 * 0.15 + local_124);
        local_100 = fVar15 * 0.15 + (float)local_12c;
        fVar22 = (float)local_fc * (float)local_fc + local_100 * local_100;
        FUN_00435a50();
        pfVar25 = local_fc;
        fVar15 = local_100;
        if (0.0 < fVar22) {
          fVar22 = *(float *)(in_ECX + 3000) / fVar22;
          pfVar25 = (float *)((float)local_fc * fVar22);
          fVar15 = local_100 * fVar22;
        }
        fVar22 = *(float *)(in_ECX + 0x39c);
        fVar23 = 0.8;
        if (fVar22 != 1.0) {
          fVar23 = 0.8 / ((fVar22 + 0.8) - fVar22 * 0.8);
        }
        *(float *)(in_ECX + 0x364) = ((float)pfVar25 - local_154) * (1.0 - fVar23) + local_154;
        *(float *)(in_ECX + 0x360) =
             (fVar15 - *(float *)(in_ECX + 0x360)) * (1.0 - fVar23) + *(float *)(in_ECX + 0x360);
        if ((*(int *)(in_ECX + 0xb64) == 8) || (*(int *)(in_ECX + 0xb64) == 0xb)) {
          cVar5 = FUN_006ac710(8,*(undefined4 *)(in_ECX + 0x20));
          if (cVar5 != '\0') {
            uVar26 = FUN_006eef60();
            uVar29 = 0;
            pTVar28 = &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor;
            pTVar27 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
            uVar7 = 0;
            uVar26 = FUN_00428b20(1000,local_15c,pfVar18,&DAT_00c7b640,in_ECX,0,uVar26);
            piVar14 = (int *)__RTDynamicCast(uVar26,uVar7,pTVar27,pTVar28,uVar29);
            if (piVar14 != (int *)0x0) {
              piVar14[0x39] = 0x40400000;
              piVar14[0x3a] = 0x40400000;
              (**(code **)(*piVar14 + 0xc))();
            }
          }
          cVar5 = FUN_006ac710(0x14,*(undefined4 *)(in_ECX + 0x20));
          if ((cVar5 != '\0') && (uVar11 = FUN_006eef60(), uVar11 % 100 < 0x3c)) {
            uVar26 = FUN_006eef60();
            iVar8 = FUN_006eef60();
            fVar15 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) *
                     2.3283064e-10 * 3.14;
            local_fc = (float *)(fVar15 + fVar15);
            iVar8 = FUN_006eef60();
            local_100 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) *
                        2.3283064e-10;
            pfVar18 = local_fc;
            FUN_0041d540();
            local_130 = (float)pfVar18 * local_100 * *(float *)(in_ECX + 0x370) +
                        *(float *)(in_ECX + 0x33c);
            pfVar18 = local_fc;
            FUN_0041d520();
            local_12c = (float *)((float)pfVar18 * local_100 * *(float *)(in_ECX + 0x370) +
                                 *(float *)(in_ECX + 0x340));
            FUN_00428b20(0x127,0,&local_130,&DAT_00c7b640,in_ECX,0,uVar26);
            FUN_006d0300(*(undefined4 *)(in_ECX + 0xc78),extraout_ECX);
          }
        }
        if (*(char *)(in_ECX + 400) != '\0') {
          puVar13 = (undefined4 *)FUN_0081e9d0(&local_174,0);
          *(undefined4 *)(in_ECX + 0x334) = *puVar13;
          *(undefined4 *)(in_ECX + 0x338) = puVar13[1];
          FUN_006d6ba0(0x48,0x3f800000,2,0,0x3f800000);
          FUN_00703670(4);
          iVar8 = FUN_006eef60();
          local_12c = (float *)(in_ECX + 0x19c);
          local_120 = *local_12c * 200.0 + *(float *)(in_ECX + 0x33c);
          fVar15 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) *
                   2.3283064e-10 * 40.0 * -0.6;
          local_11c = *(float *)(in_ECX + 0x1a0) * 200.0 + *(float *)(in_ECX + 0x340);
          FUN_00812f50(&local_128,&local_120,fVar15,fVar15,fVar15);
          iVar8 = *(int *)(DAT_00c71678 + 0x18300);
          iVar19 = (int)((local_128 - 40.0) / 40.0 + 0.5);
          iVar9 = (int)((local_124 - 120.0) / 40.0 + 0.5);
          if ((((-1 < iVar19) && (iVar19 < *(int *)(iVar8 + 0xc))) && (-1 < iVar9)) &&
             (((iVar9 < *(int *)(iVar8 + 0x10) &&
               (uVar11 = iVar9 * *(int *)(iVar8 + 0xc) + iVar19, uVar11 < 0x1c0)) &&
              ((iVar8 = *(int *)(iVar8 + 0x24 + uVar11 * 4), iVar8 != 0 &&
               ((iVar8 = *(int *)(iVar8 + 4), iVar8 == 0xf || (iVar8 == 0x10)))))))) {
            iVar8 = FUN_006eef60();
            fVar15 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) *
                     2.3283064e-10;
            piVar14 = (int *)FUN_006b64d0(fVar15 + fVar15 + 1.6);
            piVar14[0xcf] = (int)local_128;
            piVar14[0xd0] = (int)local_124;
            (**(code **)(*piVar14 + 0x3c))(local_150 + 0x1e4,0xffffffff,0xff,0,1);
            iVar8 = FUN_0067f170();
            fVar15 = *(float *)(iVar8 + 4);
            FUN_00499d60();
            piVar14[0x5a] = piVar14[0x5a] | 0x2000;
            piVar14[0x5b] = piVar14[0x5b];
            piVar14[0x3b] = (int)(fVar15 * 57.295776 + 90.0);
            (**(code **)(*piVar14 + 0xc))();
            in_ECX = local_150;
          }
        }
      }
    }
    else if (iVar8 == 0x10) {
      *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.7;
      FUN_0040a380("Death",0);
      if ((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(in_ECX + 0x8c) == '\0')) {
        FUN_006b45c0();
        if (local_114 == 1.4013e-45) {
          uVar11 = 0;
          do {
            uVar26 = FUN_006eef60();
            local_130 = ((float)(uVar11 >> 1) + 0.0) * 10.0 + *(float *)(in_ECX + 0x33c);
            local_12c = (float *)(((float)(uVar11 & 1) + 0.0) * 10.0 + *(float *)(in_ECX + 0x340));
            FUN_00428b20(0xdc,1,&local_130,&DAT_00c7b640,in_ECX,0,uVar26);
            uVar11 = uVar11 + 1;
          } while (uVar11 < 2);
          *(undefined4 *)(in_ECX + 0xb64) = 0x12;
        }
        else {
          FUN_006c0f30(0x105,1,0,0xffffffff);
          *(undefined1 *)(in_ECX + 0x173) = 0;
          cVar5 = FUN_00417430(0,0x10000000);
          if (cVar5 == '\0') {
            fVar15 = *(float *)(in_ECX + 900) * 0.2;
            *(float *)(in_ECX + 0x380) = fVar15;
            *(float *)(in_ECX + 900) = fVar15;
          }
          else {
            *(undefined4 *)(in_ECX + 900) = 0x41700000;
            *(undefined4 *)(in_ECX + 0x380) = 0x41700000;
            FUN_004a5d10(*(undefined4 *)(in_ECX + 0x2c),1);
          }
          *(undefined4 *)(*(int *)(DAT_00c71678 + 0x18300) + 0x12d0) = 0;
          *(undefined4 *)(in_ECX + 0x188) = 4;
          *(undefined4 *)(in_ECX + 0xb64) = 0;
        }
        goto LAB_0048edf0;
      }
    }
    else if (iVar8 == 9) {
      *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.7;
      FUN_0040a380(&DAT_00b1deb4,0);
      *(undefined4 *)(in_ECX + 0x354) = 0x6a4;
      cVar5 = FUN_0040b030(&DAT_00b1deb4);
      if (cVar5 != '\0') {
        uVar26 = 0x48daf9;
        FUN_00704360(in_ECX + 0x33c,0x43200000,in_ECX,1,0);
        FUN_006fed60(in_ECX + 0x33c,in_ECX,0,0,0,uVar26,0x42480000,DAT_00c34bd0,DAT_00c34bd4,
                     DAT_00c34bd8,DAT_00c34bdc);
      }
      if ((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(in_ECX + 0x8c) == '\0')) {
        *(undefined4 *)(in_ECX + 0xb64) = 3;
        *(undefined4 *)(in_ECX + 0x410) = 0;
        *(undefined1 *)(in_ECX + 0xbc2) = 0;
        for (fVar15 = local_144; *(float *)(in_ECX + 0x380) <= fVar15;
            fVar15 = fVar15 - (float)local_12c) {
          *(char *)(in_ECX + 0xbc1) = *(char *)(in_ECX + 0xbc1) + '\x01';
        }
      }
    }
  }
  else {
    if (iVar8 != 3) {
      if ((*(byte *)(*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 4) + 0x44) & 1) == 0)
      goto LAB_0048ce8f;
      *(undefined4 *)(in_ECX + 0xb64) = 3;
      *(undefined4 *)(in_ECX + 0x410) = 0;
    }
LAB_0048ce98:
    *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.7;
    pbVar10 = *(byte **)(in_ECX + 0x7c);
    if (local_140 < 0.6666667) {
      if (local_140 < 0.33333334) {
        if (pbVar10 != (byte *)0x0) {
          if (0xf < *(uint *)(pbVar10 + 0x14)) {
            pbVar10 = *(byte **)pbVar10;
          }
          pcVar17 = "Idle_Angry";
          do {
            bVar6 = *pbVar10;
            bVar21 = bVar6 < (byte)*pcVar17;
            if (bVar6 != *pcVar17) {
LAB_0048cfc0:
              uVar11 = -(uint)bVar21 | 1;
              goto LAB_0048cfc5;
            }
            if (bVar6 == 0) break;
            bVar6 = pbVar10[1];
            bVar21 = bVar6 < (byte)pcVar17[1];
            if (bVar6 != pcVar17[1]) goto LAB_0048cfc0;
            pbVar10 = pbVar10 + 2;
            pcVar17 = pcVar17 + 2;
          } while (bVar6 != 0);
          uVar11 = 0;
LAB_0048cfc5:
          if ((uVar11 == 0) &&
             ((*(char *)(*(int *)(in_ECX + 0x7c) + 0x34) == '\0' ||
              (*(char *)(in_ECX + 0x8c) != '\0')))) goto LAB_0048cffd;
        }
        pcVar17 = "Idle_Angry";
        goto LAB_0048cfe2;
      }
      if (pbVar10 == (byte *)0x0) {
LAB_0048cf81:
        pcVar17 = "Idle_Upset";
        goto LAB_0048cfe2;
      }
      if (0xf < *(uint *)(pbVar10 + 0x14)) {
        pbVar10 = *(byte **)pbVar10;
      }
      pcVar17 = "Idle_Upset";
      do {
        bVar6 = *pbVar10;
        bVar21 = bVar6 < (byte)*pcVar17;
        if (bVar6 != *pcVar17) {
LAB_0048cf62:
          uVar11 = -(uint)bVar21 | 1;
          goto LAB_0048cf67;
        }
        if (bVar6 == 0) break;
        bVar6 = pbVar10[1];
        bVar21 = bVar6 < (byte)pcVar17[1];
        if (bVar6 != pcVar17[1]) goto LAB_0048cf62;
        pbVar10 = pbVar10 + 2;
        pcVar17 = pcVar17 + 2;
      } while (bVar6 != 0);
      uVar11 = 0;
LAB_0048cf67:
      if ((uVar11 != 0) ||
         ((*(char *)(*(int *)(in_ECX + 0x7c) + 0x34) != '\0' && (*(char *)(in_ECX + 0x8c) == '\0')))
         ) goto LAB_0048cf81;
    }
    else {
      if (pbVar10 != (byte *)0x0) {
        if (0xf < *(uint *)(pbVar10 + 0x14)) {
          pbVar10 = *(byte **)pbVar10;
        }
        pcVar17 = "Idle_Happy";
        do {
          bVar6 = *pbVar10;
          bVar21 = bVar6 < (byte)*pcVar17;
          if (bVar6 != *pcVar17) {
LAB_0048cef7:
            uVar11 = -(uint)bVar21 | 1;
            goto LAB_0048cefc;
          }
          if (bVar6 == 0) break;
          bVar6 = pbVar10[1];
          bVar21 = bVar6 < (byte)pcVar17[1];
          if (bVar6 != pcVar17[1]) goto LAB_0048cef7;
          pbVar10 = pbVar10 + 2;
          pcVar17 = pcVar17 + 2;
        } while (bVar6 != 0);
        uVar11 = 0;
LAB_0048cefc:
        if ((uVar11 == 0) &&
           ((*(char *)(*(int *)(in_ECX + 0x7c) + 0x34) == '\0' || (*(char *)(in_ECX + 0x8c) != '\0')
            ))) goto LAB_0048cffd;
      }
      pcVar17 = "Idle_Happy";
LAB_0048cfe2:
      cVar5 = FUN_0040a5d0(pcVar17,1);
      if (cVar5 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x8c) = 1;
      }
    }
LAB_0048cffd:
    *(undefined4 *)(in_ECX + 0x354) = 2000;
    if (*(int *)(in_ECX + 0x410) < 0x1f) {
LAB_0048d1fb:
      *(int *)(in_ECX + 0x410) = *(int *)(in_ECX + 0x410) + 1;
    }
    else if (local_144 < *(float *)(in_ECX + 0x380)) {
      if ((*(float *)(in_ECX + 0x14) <= 0.0) ||
         (*(float *)(in_ECX + 0x380) <= *(float *)(in_ECX + 900) * 0.95)) {
        cVar5 = FUN_006ac710(0x1e,*(undefined4 *)(in_ECX + 0x20));
        if ((cVar5 != '\0') && (uVar11 = FUN_006eef60(), (uVar11 & 3) == 0)) {
          uVar11 = FUN_006eef60();
          uVar26 = 0xb;
          if ((uVar11 & 1) == 0) {
            uVar26 = 4;
          }
          *(undefined4 *)(in_ECX + 0xb64) = uVar26;
          *(undefined1 *)(in_ECX + 0xbc2) = 0;
        }
        goto LAB_0048d1fb;
      }
      *(int *)(in_ECX + 0x410) = *(int *)(in_ECX + 0x410) + 1;
      *(undefined4 *)(in_ECX + 0xb64) = 9;
    }
    else {
      uVar11 = FUN_006eef60();
      local_11c = *(float *)(in_ECX + 900);
      local_124 = *(float *)(in_ECX + 0x380);
      local_148 = (float)(uVar11 % 100);
      if (local_11c == 0.0) {
        FUN_00a112c0(0x10,"Start and End parameters cannot be the same!");
      }
      *(char *)(in_ECX + 0xbc1) = *(char *)(in_ECX + 0xbc1) + '\x01';
      fVar15 = (local_124 - 0.0) / (local_11c - 0.0);
      if (fVar15 <= 0.0) {
        fVar15 = 0.0;
      }
      if (1.0 <= fVar15) {
        fVar15 = 1.0;
      }
      iVar9 = (int)(80.0 - fVar15 * 50.0);
      iVar8 = iVar9 / 2;
      if (*(char *)(in_ECX + 0xbc6) != '\n') {
        iVar8 = iVar9;
      }
      if ((int)local_148 < iVar8) {
        *(undefined4 *)(in_ECX + 0xb64) = 10;
        *(undefined1 *)(in_ECX + 0xbc6) = 10;
        *(undefined1 *)(in_ECX + 0xbc2) = 0;
        uVar11 = FUN_006eef60();
        local_fc = (float *)0x1a4;
        *(char *)(in_ECX + 0xbc5) = (char)((ulonglong)uVar11 % 10) + '\x03';
        FUN_00956780();
        FUN_0092dc30(local_fc,0x3f800000,2,0,0x3f800000,0);
        *(int *)(in_ECX + 0x410) = *(int *)(in_ECX + 0x410) + 1;
      }
      else {
        *(undefined4 *)(in_ECX + 0xb64) = 8;
        *(undefined1 *)(in_ECX + 0xbc6) = 8;
        *(undefined1 *)(in_ECX + 0xbc2) = 0;
        *(int *)(in_ECX + 0x410) = *(int *)(in_ECX + 0x410) + 1;
      }
    }
  }
  cVar5 = FUN_006ac710(3,*(undefined4 *)(in_ECX + 0x20));
  if (cVar5 != '\0') {
    fVar15 = *(float *)(in_ECX + 0x360) * *(float *)(in_ECX + 0x360) +
             *(float *)(in_ECX + 0x364) * *(float *)(in_ECX + 0x364);
    FUN_00435a50();
    if (1.0 < fVar15) {
      iVar8 = FUN_006eef60();
      piVar14 = (int *)FUN_006b64d0((float)((double)iVar8 +
                                           (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) *
                                    2.3283064e-10 + 0.6);
      local_50 = *(undefined4 *)(in_ECX + 0x1e4);
      uStack_4c = *(undefined4 *)(in_ECX + 0x1e8);
      uStack_48 = *(undefined4 *)(in_ECX + 0x1ec);
      local_28 = *(undefined4 *)(in_ECX + 0x20c);
      local_40 = *(undefined4 *)(in_ECX + 500);
      uStack_3c = *(undefined4 *)(in_ECX + 0x1f8);
      uStack_38 = *(undefined4 *)(in_ECX + 0x1fc);
      uStack_34 = *(undefined4 *)(in_ECX + 0x200);
      uStack_44 = 0x3f000000;
      local_30 = *(undefined8 *)(in_ECX + 0x204);
      (**(code **)(*piVar14 + 0x3c))(&local_50,0xffffffff,0xff,0,1);
    }
  }
  if ((0.0 < *(float *)(in_ECX + 0x14)) &&
     (puVar13 = *(undefined4 **)(in_ECX + 8), puVar13 != *(undefined4 **)(in_ECX + 0xc))) {
    do {
      if ((puVar13[4] != 1) && ((puVar13[6] != 1 && ((puVar13[2] & 0x8000) != 0)))) {
        *puVar13 = 0;
      }
      puVar13 = puVar13 + 0xe;
    } while (puVar13 != *(undefined4 **)(in_ECX + 0xc));
  }
  *(undefined4 *)(in_ECX + 0xbb0) = *(undefined4 *)(in_ECX + 0x360);
  *(undefined4 *)(in_ECX + 0xbb4) = *(undefined4 *)(in_ECX + 0x364);
LAB_0048edf0:
  if (local_160 != 0) {
    deallocate(local_160,(int)local_158 - local_160 >> 2);
  }
  ExceptionList = local_1c;
  return;
}

