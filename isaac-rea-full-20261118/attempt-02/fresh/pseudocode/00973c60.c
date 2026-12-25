/* Static decompiler output; not original source. Address 0x00973c60 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00973c60(void)

{
  code *pcVar1;
  int iVar2;
  undefined1 uVar3;
  char cVar4;
  int iVar5;
  float **ppfVar6;
  uint *puVar7;
  uint uVar8;
  float **ppfVar9;
  float *pfVar10;
  undefined4 *puVar11;
  int *piVar12;
  int *piVar13;
  float *pfVar14;
  int *in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  int extraout_EDX;
  int iVar15;
  int iVar16;
  uint uVar17;
  float10 fVar18;
  float fVar19;
  float *pfVar20;
  undefined1 auVar21 [16];
  float fVar22;
  float fVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined4 uVar26;
  TypeDescriptor *pTVar27;
  TypeDescriptor *pTVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  undefined1 local_278 [84];
  undefined4 local_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 local_20c;
  undefined4 local_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 local_1e0;
  undefined4 local_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 local_1b4;
  undefined1 local_1a8 [16];
  undefined1 local_198 [16];
  float local_188;
  float local_184;
  undefined1 local_180 [8];
  float local_178;
  float local_174;
  undefined1 local_168 [8];
  int local_160;
  int iStack_15c;
  int iStack_158;
  float *pfStack_154;
  float local_150;
  int *local_14c;
  undefined1 local_148 [8];
  float local_140;
  float local_13c;
  float *local_130;
  float *local_12c;
  float *local_120;
  float *local_11c;
  float *local_114;
  float *local_110;
  float local_10c;
  float *local_108;
  undefined4 local_104;
  float *local_100;
  float local_fc;
  float *local_f0;
  float *local_ec;
  char local_e2;
  char local_e1;
  undefined1 local_e0 [8];
  undefined1 local_d8 [4];
  float *local_d4 [2];
  float *local_cc;
  float *local_c8;
  bool local_c1;
  undefined1 local_c0 [4];
  float *local_bc;
  char local_b5;
  float *local_b4;
  undefined1 local_b0 [44];
  undefined4 local_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 local_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined8 local_64;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 local_48 [8];
  float fStack_40;
  undefined4 uStack_3c;
  float local_38;
  float local_34;
  float local_30;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0cae8;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_14c = in_ECX;
  FUN_00973a50(local_24);
  if (((char)in_ECX[0x117] != '\0') || (*(char *)((int)in_ECX + 0x515) == '\0')) {
    in_ECX[0x10e] = in_ECX[0x10a];
    in_ECX[0x10f] = in_ECX[0x10b];
    in_ECX[0x110] = in_ECX[0x10c];
    in_ECX[0x111] = in_ECX[0x10d];
  }
  if ((((in_ECX[0xb] == 7) || (*(char *)((int)in_ECX + 0x175) != '\0')) ||
      (*(char *)((int)in_ECX + 0x173) != '\0')) ||
     (((char)in_ECX[0x117] == '\0' && (iVar5 = FUN_006ac760(), iVar5 == 0)))) {
    local_e1 = '\0';
  }
  else {
    local_e1 = '\x01';
    if ((in_ECX[0x14b] == 0) && (*(char *)((int)in_ECX + 0x515) == '\0')) {
      in_ECX[0x149] = in_ECX[0x148];
    }
  }
  uVar17 = in_ECX[0xef];
  if ((uVar17 != 0) && ((char)in_ECX[0x139] == '\0')) {
    fVar19 = *(float *)(uVar17 + 0x33c);
    fVar22 = *(float *)(uVar17 + 0x340);
    if (*(int *)(uVar17 + 0x28) == 1) {
      fVar19 = fVar19 + (float)in_ECX[0x104] + *(float *)(uVar17 + 0x164c);
      fVar22 = fVar22 + (float)in_ECX[0x105] + *(float *)(uVar17 + 0x1650);
    }
    else if (in_ECX[0xd] != 1) {
      fVar19 = fVar19 + (float)in_ECX[0x104];
      fVar22 = fVar22 + (float)in_ECX[0x105];
    }
    in_ECX[0xd0] = (int)fVar22;
    in_ECX[0xcf] = (int)fVar19;
  }
  local_fc = (float)(uVar17 & 0xffffff00);
  local_e2 = '\0';
  local_b5 = '\0';
  local_100 = (float *)((uint)local_100 & 0xffffff00);
  local_110 = (float *)((uint)local_110 & 0xffffff00);
  if ((*(char *)((int)in_ECX + 0x175) == '\0') && (in_ECX[0x116] != 0)) {
    iVar5 = in_ECX[0xb];
    if ((iVar5 == 6) || (iVar5 == 0xf)) {
      uVar29 = 4;
    }
    else if (((iVar5 == 0xb) || (iVar5 == 0xe)) &&
            (*(int *)(DAT_00c71678 + 0x264f8) - in_ECX[0xca] == 1)) {
      uVar29 = 10;
    }
    else {
      if (iVar5 != 0xd) goto LAB_00973e19;
      uVar29 = 10;
    }
    FUN_00703670(uVar29);
  }
LAB_00973e19:
  if ((char)in_ECX[0x130] != '\0') {
    if (in_ECX[0x131] == 0) {
      pfVar14 = (float *)in_ECX[0x132];
      ppfVar9 = (float **)(in_ECX + 0x132);
      if (0.0 <= (float)pfVar14) {
        if (0.0 < (float)pfVar14) {
          local_bc = (float *)((float)in_ECX[0x133] * 0.5);
          ppfVar6 = &local_bc;
          if ((float)pfVar14 < (float)in_ECX[0x133] * 0.5) {
            ppfVar6 = ppfVar9;
          }
          local_b4 = (float *)((float)pfVar14 - (float)*ppfVar6);
          fVar19 = (float)*ppfVar6 + (float)in_ECX[0x107];
          in_ECX[0x107] = (int)fVar19;
          fVar19 = fVar19 - 90.0;
          *ppfVar9 = local_b4;
          FUN_00682740();
          in_ECX[0x3b] = (int)fVar19;
          pfVar14 = local_b4;
        }
        if ((float)pfVar14 <= 0.0) {
          *(undefined1 *)(in_ECX + 0x130) = 0;
        }
      }
      else {
        if ((float)pfVar14 < 0.0) {
          local_bc = (float *)((float)in_ECX[0x133] * 0.5);
          ppfVar6 = &local_bc;
          if ((float)in_ECX[0x133] * 0.5 < (float)pfVar14) {
            ppfVar6 = ppfVar9;
          }
          local_b4 = (float *)((float)pfVar14 - (float)*ppfVar6);
          fVar19 = (float)*ppfVar6 + (float)in_ECX[0x107];
          in_ECX[0x107] = (int)fVar19;
          fVar19 = fVar19 - 90.0;
          *ppfVar9 = local_b4;
          FUN_00682740();
          in_ECX[0x3b] = (int)fVar19;
          pfVar14 = local_b4;
        }
        if (0.0 <= (float)pfVar14) {
          *(undefined1 *)(in_ECX + 0x130) = 0;
        }
      }
    }
    else {
      in_ECX[0x131] = in_ECX[0x131] + -1;
    }
  }
  if (*(char *)((int)in_ECX + 0x45d) == '\0') {
    *(undefined1 *)((int)in_ECX + 0x516) = 0;
    cVar4 = FUN_0096ce30();
    if ((((cVar4 != '\0') || (iVar5 = in_ECX[0xb], iVar5 == 2)) ||
        ((iVar5 == 10 || ((iVar5 == 5 || (iVar5 == 7)))))) || (iVar5 == 8)) {
      FUN_00a10420(&local_120,in_ECX + 0xd3);
      FUN_00a10350(&local_f0,in_ECX[0x107]);
      if (in_ECX[0x61] == 6) {
        local_d4[0] = (float *)0x40800000;
        uVar29 = FUN_004171d0(&local_f0);
        uVar29 = FUN_00a10480(&local_140,uVar29);
        piVar12 = (int *)FUN_007f0b40(&local_188,uVar29,&local_f0);
LAB_0097663d:
        local_b4 = (float *)(in_ECX + 0x136);
      }
      else {
        local_b4 = (float *)(in_ECX + 0x136);
        if (in_ECX[0x61] != 3) {
          local_d4[0] = (float *)0x447a0000;
          uVar29 = FUN_00a104e0(local_198,local_d4);
          piVar12 = (int *)FUN_00a10420(&local_140,uVar29);
          goto LAB_0097663d;
        }
        FUN_0096fc70(local_198,in_ECX + 0xcf,&local_f0);
        piVar12 = (int *)FUN_00a10420(&local_140,in_ECX + 0xd3);
      }
      in_ECX[0x136] = *piVar12;
      in_ECX[0x137] = piVar12[1];
      if (0.0 < (float)in_ECX[0x134]) {
        fVar18 = (float10)FUN_00a0ff90(&local_120);
        local_d4[0] = (float *)(float)fVar18;
        if ((float)in_ECX[0x134] * (float)in_ECX[0x134] < (float)local_d4[0]) {
          FUN_00a10480(&local_178,&local_120);
          uVar29 = FUN_00a10100(&local_cc,in_ECX[0x134]);
          piVar12 = (int *)FUN_00a10420(local_d8,uVar29);
          in_ECX[0x136] = *piVar12;
          in_ECX[0x137] = piVar12[1];
        }
      }
      iVar5 = in_ECX[0xb];
      if ((((iVar5 == 6) || (iVar5 == 0xf)) && (in_ECX[0xd] == 0x112)) || (iVar5 == 0xd)) {
        FUN_00a10480(local_c0,&local_120);
        uVar29 = FUN_00a10100(&local_114,0x42c80000);
        FUN_00a10450(uVar29);
      }
      if ((in_ECX[0xd] != 1) && (in_ECX[0xd] != 3)) {
        local_12c = (float *)0x0;
        local_ec = (float *)0x0;
        local_f0 = (float *)0x0;
        FUN_0041af60(&local_160,1000,0xbc,0xffffffff,0,0);
        local_14 = 0;
        local_bc = (float *)0x0;
        if (pfStack_154 == (float *)0x0) {
LAB_00976cc2:
          if ((int *)in_ECX[0x13a] != (int *)0x0) {
            (**(code **)(*(int *)in_ECX[0x13a] + 0x28))();
          }
        }
        else {
          do {
            pfVar14 = (float *)FUN_004a2920();
            if (pfVar14 != (float *)0x0) {
              FUN_00a10350(&local_cc,pfVar14[0x11d]);
              pfVar20 = (float *)FUN_00a10480(local_198,&local_120);
              if ((float)local_c8 * pfVar20[1] + (float)local_cc * *pfVar20 < 0.0) {
                local_178 = pfVar14[0xcf];
                local_174 = pfVar14[0xd0];
                local_d4[0] = (float *)0x41a00000;
                uVar29 = FUN_004171d0(&local_cc);
                FUN_00a10420(&local_140,uVar29);
                FUN_00a102e0(local_168,0x42b40000);
                local_d4[0] = (float *)pfVar14[0xdc];
                FUN_00a104e0(&local_188,local_d4);
                cVar4 = FUN_0084d8b0(local_140 - local_188,local_13c - local_184,
                                     local_188 + local_140,local_184 + local_13c);
                if (cVar4 != '\0') {
                  in_ECX[0x136] = (int)local_110;
                  in_ECX[0x137] = (int)local_108;
                  local_f0 = local_cc;
                  local_ec = local_c8;
                  local_12c = pfVar14;
                }
              }
            }
            local_bc = (float *)((int)local_bc + 1);
          } while (local_bc < pfStack_154);
          if (local_12c == (float *)0x0) goto LAB_00976cc2;
          FUN_00a10480(&local_cc,&local_120);
          local_d4[0] = (float *)0x40000000;
          FUN_004171d0(&local_f0);
          local_d4[0] = (float *)((float)local_c8 * (float)local_ec +
                                 (float)local_cc * (float)local_f0);
          uVar29 = FUN_00a104e0(local_1a8,local_d4);
          FUN_00a10480(&local_140,uVar29);
          fVar18 = (float10)FUN_00a10390();
          local_bc = (float *)(float)fVar18;
          FUN_00407170();
          if ((in_ECX[0xb] != 5) && (in_ECX[0xb] != 10)) {
            uVar29 = FUN_00435b50(0x3f800000,0x40a00000,0x40a00000,0x40800000,0x3f800000,0,0,0);
            FUN_004071f0(uVar29);
          }
          local_d4[0] = (float *)FUN_00499da0();
          if (in_ECX[0x13a] == 0) {
            uVar29 = FUN_00a10480(local_168,in_ECX + 0xd3);
            piVar12 = (int *)FUN_0096f310(in_ECX[0xb],uVar29,local_bc,in_ECX[0x116],in_ECX + 0xd3,
                                          local_d4[0],1);
            if (piVar12 == (int *)0x0) goto LAB_00976cb2;
            pcVar1 = *(code **)(*piVar12 + 0x3c);
            *(undefined1 *)(piVar12 + 0x139) = 1;
            *(undefined1 *)(piVar12 + 0x145) = 1;
            (*pcVar1)(local_b0,0xffffffff,0xff,0,1);
            (**(code **)(*piVar12 + 0x40))(0x40e00000);
            piVar12[0xd6] = (int)((float)in_ECX[0xd6] + 100.0);
            piVar12[0x116] = in_ECX[0x116];
            if ((*(char *)((int)in_ECX + 0x45e) == '\0') && (*(char *)((int)in_ECX + 0x173) == '\0')
               ) {
              uVar3 = 0;
            }
            else {
              uVar3 = 1;
            }
            *(undefined1 *)((int)piVar12 + 0x45e) = uVar3;
            (**(code **)(*piVar12 + 0xc))();
            FUN_006b5b50();
            local_b5 = '\x01';
            local_100 = (float *)CONCAT31(local_100._1_3_,1);
          }
          else {
            piVar12 = (int *)__RTDynamicCast(in_ECX[0x13a],0,
                                             &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                             &IsaacRepentancePlus::Entity_Laser::
                                              RTTI_Type_Descriptor,0);
            (**(code **)(*piVar12 + 0x3c))(local_b0,0xffffffff,0xff,0,1);
            (**(code **)(*piVar12 + 0x40))(0x40e00000);
            piVar12[0xd6] = (int)((float)in_ECX[0xd6] + 100.0);
            piVar12[0x116] = in_ECX[0x116];
            if ((*(char *)((int)in_ECX + 0x45e) == '\0') && (*(char *)((int)in_ECX + 0x173) == '\0')
               ) {
              uVar3 = 0;
            }
            else {
              uVar3 = 1;
            }
            *(undefined1 *)((int)piVar12 + 0x45e) = uVar3;
            FUN_0096ce90(local_bc);
            piVar13 = (int *)FUN_00a10480(local_168,in_ECX + 0xd3);
            piVar12[0xcf] = *piVar13;
            piVar12[0xd0] = piVar13[1];
LAB_00976cb2:
            local_b5 = '\x01';
            local_100 = (float *)CONCAT31(local_100._1_3_,1);
          }
        }
        local_14 = 0xffffffff;
        FUN_004175b0();
      }
      FUN_00a10480(&local_140,&local_120);
      fVar18 = (float10)FUN_00a0fea0();
      in_ECX[0x118] = (int)(float)fVar18;
      FUN_0097fe60(local_100);
      local_fc = (float)CONCAT31(local_fc._1_3_,local_b5);
    }
  }
  else {
    if (((in_ECX[0x135] == 1) || (*(char *)((int)in_ECX + 0x515) != '\0')) &&
       ((char)in_ECX[0x117] == '\0')) {
      local_e2 = '\0';
    }
    else {
      fVar19 = (float)in_ECX[0x107];
      local_e2 = '\x01';
      *(undefined1 *)((int)in_ECX + 0x516) = 0;
      if (((fVar19 != (float)in_ECX[0x108]) && (cVar4 = FUN_0096ce30(), cVar4 == '\0')) &&
         (in_ECX[0xb] != 5)) {
        in_ECX[300] = in_ECX[299];
        in_ECX[0x121] = in_ECX[0x120];
        in_ECX[0x127] = in_ECX[0x126];
        in_ECX[0x124] = in_ECX[0x123];
        fVar19 = (float)in_ECX[0x107];
      }
      pfVar20 = (float *)(fVar19 * 0.017453292);
      local_b4 = pfVar20;
      FUN_0041d520();
      pfVar14 = local_b4;
      local_bc = pfVar20;
      FUN_0041d540();
      local_ec = local_bc;
      local_108 = DAT_00c7b640;
      local_100 = DAT_00c7b644;
      local_f0 = pfVar14;
      if ((1 < (uint)in_ECX[0x32]) && (iVar5 = FUN_0040a220(0), iVar5 != 0)) {
        fVar19 = *(float *)(iVar5 + 0x14) + *(float *)(iVar5 + 0xc);
        local_100 = (float *)((float)local_bc * fVar19 * (float)in_ECX[0x3a]);
        local_108 = (float *)(fVar19 * (float)local_f0 * (float)in_ECX[0x3a]);
      }
      iVar5 = in_ECX[0xf2];
      local_12c = (float *)((float)local_108 + (float)in_ECX[0xcf]);
      local_c8 = (float *)((float)local_100 + (float)in_ECX[0xd0]);
      if ((iVar5 == 0) || (*(int *)(iVar5 + 0x28) != 1)) {
        iVar5 = 0;
      }
      local_cc = local_12c;
      local_b4 = local_c8;
      pfVar14 = (float *)FUN_0096fc70(&local_140,&local_cc,&local_f0);
      fVar19 = *pfVar14;
      in_ECX[0x136] = (int)fVar19;
      fVar22 = pfVar14[1];
      in_ECX[0x137] = (int)fVar22;
      fVar23 = (float)in_ECX[0x134];
      if ((0.0 < fVar23) &&
         (fVar23 * fVar23 <
          ((float)local_b4 - fVar22) * ((float)local_b4 - fVar22) +
          ((float)local_12c - fVar19) * ((float)local_12c - fVar19))) {
        local_cc = (float *)(fVar19 - (float)local_12c);
        local_c8 = (float *)(fVar22 - (float)local_b4);
        pfVar14 = (float *)FUN_00a10100(&local_140,fVar23);
        fVar19 = pfVar14[1];
        in_ECX[0x136] = (int)((float)local_12c + *pfVar14);
        in_ECX[0x137] = (int)((float)local_b4 + fVar19);
      }
      in_ECX[300] = in_ECX[299];
      if (((in_ECX[0xb] == 6) || (in_ECX[0xb] == 0xf)) && (in_ECX[0xd] == 1)) {
        if ((((float)in_ECX[0x137] - (float)local_b4) - (float)local_bc * 50.0) * (float)local_100 +
            (((float)in_ECX[0x136] - (float)local_12c) - (float)local_f0 * 50.0) * (float)local_108
            < 0.0) {
          local_bc = (float *)((float)local_12c + (float)local_108);
          local_d4[0] = (float *)((float)local_b4 + (float)local_100);
          fVar22 = (float)local_100 * (float)local_100 + (float)local_108 * (float)local_108;
          FUN_00435a50();
          pfVar14 = local_d4[0];
          if (fVar22 <= 0.0) {
            fVar19 = (float)local_bc + (float)local_108;
            pfVar20 = local_100;
          }
          else {
            fVar19 = (float)local_bc + (0.1 / fVar22) * (float)local_108;
            pfVar20 = (float *)((0.1 / fVar22) * (float)local_100);
          }
LAB_009743d3:
          in_ECX[0x137] = (int)((float)pfVar14 + (float)pfVar20);
          in_ECX[0x136] = (int)fVar19;
        }
      }
      else if (((float)in_ECX[0x137] - (float)local_b4) * (float)local_100 +
               ((float)in_ECX[0x136] - (float)local_12c) * (float)local_108 < 0.0) {
        local_d4[0] = (float *)((float)local_12c + (float)local_108);
        local_bc = (float *)((float)local_b4 + (float)local_100);
        fVar19 = (float)local_100 * (float)local_100 + (float)local_108 * (float)local_108;
        FUN_00435a50();
        pfVar14 = local_108;
        pfVar20 = local_100;
        if (0.0 < fVar19) {
          pfVar14 = (float *)((0.1 / fVar19) * (float)local_108);
          pfVar20 = (float *)((0.1 / fVar19) * (float)local_100);
        }
        fVar19 = (float)local_d4[0] + (float)pfVar14;
        pfVar14 = local_bc;
        goto LAB_009743d3;
      }
      in_ECX[0x11a] = (int)local_12c;
      in_ECX[0x11b] = (int)local_b4;
      in_ECX[0x11c] = in_ECX[0x136];
      in_ECX[0x11d] = in_ECX[0x137];
      piVar12 = (int *)FUN_00417170(&DAT_00c34b60);
      if ((*piVar12 != 0 || piVar12[1] != 0) || (piVar12[2] != 0 || piVar12[3] != 0)) {
        FUN_0099fa60();
      }
      puVar7 = (uint *)FUN_00417170(&DAT_00c34860);
      uVar17 = *puVar7 | puVar7[1];
      if ((uVar17 != 0) || (uVar17 = puVar7[2] | puVar7[3], uVar17 != 0)) {
        FUN_0099fed0(uVar17);
        iVar15 = in_ECX[300];
        if (in_ECX[299] != iVar15) {
          in_ECX[0x136] = *(int *)(iVar15 + -0x18);
          in_ECX[0x137] = *(int *)(iVar15 + -0x14);
        }
      }
      puVar7 = (uint *)FUN_00417170(&DAT_00c34950);
      uVar17 = *puVar7 | puVar7[1];
      if ((uVar17 != 0) || (uVar17 = puVar7[2] | puVar7[3], uVar17 != 0)) {
        FUN_0099f2c0(uVar17);
        iVar15 = in_ECX[300];
        if (in_ECX[299] != iVar15) {
          in_ECX[0x136] = *(int *)(iVar15 + -0x18);
          in_ECX[0x137] = *(int *)(iVar15 + -0x14);
        }
      }
      piVar12 = (int *)FUN_00417170(&DAT_00c34ba0);
      if ((*piVar12 == 0 && piVar12[1] == 0) && (piVar12[2] == 0 && piVar12[3] == 0)) {
        if (in_ECX[0x135] == 1) {
          uVar29 = 4;
        }
        else {
          uVar29 = 0;
          if (in_ECX[0x135] == 2) {
            uVar29 = 5;
          }
        }
      }
      else {
        uVar29 = 1;
      }
      FUN_0099c790(uVar29,in_ECX[0xef]);
      FUN_0099e360();
      piVar12 = (int *)FUN_00417170(&DAT_00c348c0);
      if ((((*piVar12 != 0 || piVar12[1] != 0) || (piVar12[2] != 0 || piVar12[3] != 0)) &&
          (piVar12 = (int *)FUN_00417170(&DAT_00c34b60), *piVar12 == 0 && piVar12[1] == 0)) &&
         (piVar12[2] == 0 && piVar12[3] == 0)) {
        local_d4[0] = (float *)(float)((double)in_ECX[8] +
                                      (double)(&DAT_00bacb00)[-(in_ECX[8] >> 0x1f)]);
        if (iVar5 != 0) {
          FUN_007c2d50(0x1e);
        }
        FUN_009a0fa0();
      }
      piVar12 = (int *)FUN_00417170(&DAT_00c34870);
      if ((*piVar12 != 0 || piVar12[1] != 0) || (piVar12[2] != 0 || piVar12[3] != 0)) {
        local_d4[0] = (float *)(float)((double)in_ECX[8] +
                                      (double)(&DAT_00bacb00)[-(in_ECX[8] >> 0x1f)]);
        if (iVar5 != 0) {
          FUN_007c2d50(10);
        }
        FUN_0099ec00();
      }
      piVar12 = (int *)FUN_00417170(&DAT_00c348e0);
      if ((*piVar12 == 0 && piVar12[1] == 0) && (piVar12[2] == 0 && piVar12[3] == 0)) {
        piVar12 = (int *)FUN_00417170(&DAT_00c348a0);
        if ((*piVar12 != 0 || piVar12[1] != 0) || (piVar12[2] != 0 || piVar12[3] != 0)) {
          local_d4[0] = (float *)(float)((double)in_ECX[8] +
                                        (double)(&DAT_00bacb00)[-(in_ECX[8] >> 0x1f)]);
          if (iVar5 != 0) {
            FUN_007c2d50(0x1a);
          }
          goto LAB_009747b1;
        }
      }
      else {
        local_d4[0] = (float *)(float)((double)in_ECX[8] +
                                      (double)(&DAT_00bacb00)[-(in_ECX[8] >> 0x1f)]);
        if (iVar5 != 0) {
          FUN_007c2d50(0x2e);
        }
LAB_009747b1:
        FUN_0099efc0();
      }
      uVar29 = FUN_00435c20(&DAT_00c345c0);
      piVar12 = (int *)FUN_00417170(uVar29);
      if ((*piVar12 != 0 || piVar12[1] != 0) || (piVar12[2] != 0 || piVar12[3] != 0)) {
        local_fc = (float)FUN_009a1520();
        local_110 = (float *)CONCAT31(local_110._1_3_,SUB41(local_fc,0));
      }
      if (((in_ECX[0x61] != 0) &&
          (piVar12 = (int *)FUN_00417170(&DAT_00c34bb0), *piVar12 == 0 && piVar12[1] == 0)) &&
         (piVar12[2] == 0 && piVar12[3] == 0)) {
        local_f0 = (float *)((float)in_ECX[0xd3] * 0.4);
        local_ec = (float *)((float)in_ECX[0xd4] * 0.4);
        cVar4 = FUN_009a0520(&local_f0,in_ECX[0x61]);
        local_fc = (float)((uint)local_fc & 0xff);
        *(char *)((int)in_ECX + 0x516) = cVar4;
        if (cVar4 != '\0') {
          local_fc = 0.0;
        }
        local_110 = (float *)CONCAT31(local_110._1_3_,SUB41(local_fc,0));
        if (in_ECX[0x135] == 2) {
          FUN_009a0c50(in_ECX + 0xd3);
        }
      }
      if ((*(int *)(DAT_00c71678 + 0x26584) == 0x1e) &&
         ((in_ECX[0xef] == 0 ||
          ((iVar5 = *(int *)(in_ECX[0xef] + 0x28), iVar5 != 1 && (iVar5 != 3)))))) {
        FUN_009a0740();
      }
      if (((in_ECX[0xd] == 1) || ((in_ECX[0xd] == 3 && (in_ECX[0xe] != 0x7b)))) &&
         ((char)in_ECX[0x140] == '\0')) {
        local_11c = (float *)0x0;
        local_120 = (float *)0x0;
        pfVar14 = (float *)(in_ECX + 0x13e);
        local_c8 = (float *)0x0;
        local_cc = (float *)0x0;
        local_108 = pfVar14;
        iVar5 = FUN_009a12b0(&local_120,&local_cc,3,0x65,0);
        if (iVar5 == 0) {
          local_bc = (float *)0x2;
          do {
            if ((int *)*pfVar14 != (int *)0x0) {
              (**(code **)(*(int *)*pfVar14 + 0x28))();
            }
            pfVar14 = pfVar14 + 1;
            local_bc = (float *)((int)local_bc + -1);
          } while (local_bc != (float *)0x0);
          piVar12 = (int *)in_ECX[0xf0];
          uVar29 = 0;
          if (piVar12 != (int *)0x0) {
            if ((((in_ECX[0x13a] == 0) || (piVar12[10] != 1000)) || (piVar12[0xb] != 0x32)) ||
               ((piVar12[0xc] == 4 || ((in_ECX[0xb] != 6 && (in_ECX[0xb] != 0xf))))))
            goto LAB_00974ed9;
            (**(code **)(*piVar12 + 0x28))();
            uVar29 = extraout_ECX;
          }
          FUN_0097f820(uVar29);
        }
        else {
          local_12c = (float *)((uint)local_cc ^ 0x80000000);
          auVar21 = ZEXT416(local_c8);
          local_b4 = local_c8;
          if ((*pfVar14 == 0.0) || (in_ECX[0x13f] == 0)) {
            local_bc = (float *)0x2;
            local_100 = pfVar14;
            pfVar14 = local_c8;
            pfVar20 = local_12c;
            do {
              if (*local_100 == 0.0) {
                local_f0 = (float *)((float)local_120 + auVar21._0_4_ * 5.0);
                local_ec = (float *)((float)local_11c + (float)pfVar20 * 5.0);
                FUN_00499d60();
                piVar12 = (int *)FUN_0096f310(in_ECX[0xb],&local_f0,(float)pfVar14 * 57.295776,
                                              in_ECX[0x116],in_ECX + 0xd3,in_ECX[0xef],1);
                if (piVar12 != (int *)0x0) {
                  *(undefined1 *)(piVar12 + 0x139) = 1;
                  FUN_0096f070(in_ECX,1);
                  uVar29 = FUN_00592200(local_148);
                  local_160 = in_ECX[0x10a];
                  iStack_15c = in_ECX[0x10b];
                  iStack_158 = in_ECX[0x10c];
                  pfStack_154 = (float *)in_ECX[0x10d];
                  piVar13 = (int *)FUN_00417170(uVar29);
                  iVar5 = *piVar13;
                  iVar15 = piVar13[1];
                  iVar16 = piVar13[2];
                  iVar2 = piVar13[3];
                  *(undefined1 *)(piVar12 + 0x140) = 1;
                  piVar12[0x10a] = iVar5;
                  piVar12[0x10b] = iVar15;
                  piVar12[0x10c] = iVar16;
                  piVar12[0x10d] = iVar2;
                  if (piVar12[0xef] != 0) {
                    local_d4[0] = (float *)(piVar12 + 0xef);
                    FUN_004cf210(local_d4);
                  }
                  piVar12[0xef] = (int)in_ECX;
                  FUN_004cdcf0(piVar12 + 0xef);
                  (**(code **)(*piVar12 + 0xc))();
                  if (*local_100 != 0.0) {
                    local_d4[0] = local_100;
                    FUN_004cf210(local_d4);
                  }
                  *local_100 = (float)piVar12;
                  FUN_004cdcf0(local_100);
                }
                auVar21._0_4_ = (float *)((uint)local_b4 ^ 0x80000000);
                auVar21._4_4_ = 0;
                auVar21._8_4_ = 0x80000000;
                auVar21._12_4_ = 0x80000000;
                local_12c = (float *)((uint)local_12c ^ 0x80000000);
                pfVar14 = local_c8;
                local_b4 = auVar21._0_4_;
                pfVar20 = local_12c;
              }
              local_100 = local_100 + 1;
              local_bc = (float *)((int)local_bc + -1);
            } while (local_bc != (float *)0x0);
            in_ECX[0x158] = 0;
          }
          else {
            FUN_00499d60();
            local_100 = (float *)0x2;
            local_d4[0] = (float *)(auVar21._0_4_ * 57.295776);
            local_fc = (float)local_d4[0] - 90.0;
            do {
              fVar19 = *pfVar14;
              if ((fVar19 == 0.0) || (*(int *)((int)fVar19 + 0x28) != 7)) {
                fVar19 = 0.0;
              }
              local_bc = pfVar14;
              FUN_0096f070(in_ECX,0);
              fVar23 = (float)local_12c * 5.0;
              *(undefined4 *)((int)fVar19 + 0x420) = *(undefined4 *)((int)fVar19 + 0x41c);
              local_12c = (float *)((uint)local_12c ^ 0x80000000);
              pfVar14 = local_bc + 1;
              local_100 = (float *)((int)local_100 + -1);
              *(float **)((int)fVar19 + 0x418) = local_d4[0];
              *(float **)((int)fVar19 + 0x41c) = local_d4[0];
              *(float *)((int)fVar19 + 0xec) = local_fc;
              fVar22 = (float)local_b4 * 5.0;
              local_b4 = (float *)((uint)local_b4 ^ 0x80000000);
              *(float *)((int)fVar19 + 0x33c) = (float)local_120 + fVar22;
              *(float *)((int)fVar19 + 0x340) = (float)local_11c + fVar23;
            } while (local_100 != (float *)0x0);
            local_100 = (float *)0x0;
          }
          pfVar14 = (float *)(in_ECX + 0x13e);
          local_bc = (float *)0x2;
          do {
            piVar12 = (int *)*pfVar14;
            if ((piVar12 == (int *)0x0) || (piVar12[10] != 7)) {
              piVar12 = (int *)0x0;
            }
            if (piVar12 != (int *)0x0) {
              uVar17 = *(int *)(DAT_00c71678 + 0x264f8) - in_ECX[0xca] & 0x8000000f;
              if ((int)uVar17 < 0) {
                uVar17 = (uVar17 - 1 | 0xfffffff0) + 1;
              }
              local_58 = 0x3f800000;
              uStack_54 = 0x3f800000;
              uStack_50 = 0x3f800000;
              uStack_4c = 0x3f800000;
              uVar8 = 0x10 - uVar17;
              if ((int)uVar17 < 8) {
                uVar8 = uVar17;
              }
              fVar19 = (float)(int)uVar8 * 0.125;
              local_38 = fVar19 * 0.4 - 0.2;
              local_48._4_4_ = fVar19 + fVar19 + 0.3;
              local_48._0_4_ = local_48._4_4_;
              fStack_40 = (float)local_48._4_4_;
              uStack_3c = 0x3f800000;
              local_34 = local_38;
              local_30 = local_38;
              (**(code **)(*piVar12 + 0x3c))(&local_58,0xffffffff,0xff,0,1);
              if ((int *)piVar12[0xf0] != (int *)0x0) {
                (**(code **)(*(int *)piVar12[0xf0] + 0x3c))(&local_58,0xffffffff,0xff,0,1);
              }
              if ((int *)piVar12[0x14f] != (int *)0x0) {
                (**(code **)(*(int *)piVar12[0x14f] + 0x3c))(&local_58,0xffffffff,0xff,0,1);
              }
            }
            pfVar14 = local_108 + 1;
            local_bc = (float *)((int)local_bc + -1);
            local_108 = pfVar14;
          } while (local_bc != (float *)0x0);
          local_b5 = '\x01';
          local_fc = 0.0;
          local_110 = (float *)((uint)local_110 & 0xffffff00);
          local_bc = (float *)0x0;
        }
      }
LAB_00974ed9:
      local_c1 = false;
      if (((in_ECX[0xd] != 1) && (in_ECX[0xd] != 3)) || (1 < *(int *)(DAT_00c71678 + 0x26614))) {
        local_ec = (float *)0x0;
        local_f0 = (float *)0x0;
        local_c8 = (float *)0x0;
        local_cc = (float *)0x0;
        pfVar14 = (float *)FUN_009a12b0(&local_f0,&local_cc,1000,0xbc,in_ECX);
        local_b4 = pfVar14;
        if (pfVar14 == (float *)0x0) {
          piVar12 = (int *)in_ECX[0x13a];
          if (((piVar12 != (int *)0x0) && (piVar12[0xef] != 0)) &&
             (*(int *)(piVar12[0xef] + 0x28) == 1)) {
            (**(code **)(*piVar12 + 0x28))();
          }
        }
        else {
          pfVar20 = (float *)(pfVar14[0x11d] * 0.017453292);
          local_d4[0] = pfVar20;
          FUN_0041d520();
          auVar21 = ZEXT416(local_d4[0]);
          local_bc = pfVar20;
          FUN_0041d540();
          auVar21 = ZEXT416((uint)((float)local_c8 -
                                  (auVar21._0_4_ * (float)local_cc +
                                  (float)local_bc * (float)local_c8) *
                                  ((float)local_bc + (float)local_bc)));
          FUN_00499d60();
          auVar24._4_12_ = auVar21._4_12_;
          auVar24._0_4_ = (float *)(auVar21._0_4_ * 57.295776);
          local_d4[0] = auVar24._0_4_;
          FUN_00407170();
          uVar29 = auVar24._0_4_;
          iVar5 = in_ECX[0xb];
          if ((iVar5 != 5) && (iVar5 != 10)) {
            local_58 = 0x3f800000;
            uStack_54 = 0x3f800000;
            uStack_50 = 0x3f800000;
            uStack_4c = 0x3f800000;
            _local_48 = _DAT_00bac9e0;
            local_38 = 0.0;
            local_34 = 0.0;
            local_30 = 0.0;
            FUN_004071f0(&local_58);
            uVar29 = auVar24._0_4_;
            iVar5 = extraout_EDX;
          }
          fVar19 = pfVar14[0xef];
          if ((fVar19 == 0.0) || (*(int *)((int)fVar19 + 0x28) != 1)) {
            fVar19 = 0.0;
          }
          if (in_ECX[0x13a] == 0) {
            piVar12 = (int *)FUN_0096f310(iVar5,&local_f0,uVar29,in_ECX[0x116],in_ECX + 0xd3,fVar19,
                                          1);
            if (piVar12 != (int *)0x0) {
              pcVar1 = *(code **)(*piVar12 + 0x3c);
              *(undefined1 *)(piVar12 + 0x139) = 1;
              *(undefined1 *)(piVar12 + 0x145) = 1;
              (*pcVar1)(local_b0,0xffffffff,0xff,0,1);
              (**(code **)(*piVar12 + 0x40))(0x40e00000);
              piVar12[0xd6] = (int)((float)in_ECX[0xd6] + 100.0);
              piVar12[0x116] = in_ECX[0x116];
              if ((*(char *)((int)in_ECX + 0x45e) == '\0') &&
                 (*(char *)((int)in_ECX + 0x173) == '\0')) {
                uVar3 = 0;
              }
              else {
                uVar3 = 1;
              }
              *(undefined1 *)((int)piVar12 + 0x45e) = uVar3;
              (**(code **)(*piVar12 + 0xc))();
              FUN_006b5b50();
            }
          }
          else {
            piVar12 = (int *)__RTDynamicCast(in_ECX[0x13a],0,
                                             &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                             &IsaacRepentancePlus::Entity_Laser::
                                              RTTI_Type_Descriptor,0);
            (**(code **)(*piVar12 + 0x3c))(local_b0,0xffffffff,0xff,0,1);
            (**(code **)(*piVar12 + 0x40))(0x40e00000);
            piVar12[0xd6] = (int)((float)in_ECX[0xd6] + 100.0);
            piVar12[0x116] = in_ECX[0x116];
            if ((*(char *)((int)in_ECX + 0x45e) == '\0') && (*(char *)((int)in_ECX + 0x173) == '\0')
               ) {
              uVar3 = 0;
            }
            else {
              uVar3 = 1;
            }
            *(undefined1 *)((int)piVar12 + 0x45e) = uVar3;
            iVar5 = piVar12[0x107];
            piVar12[0x106] = (int)local_d4[0];
            piVar12[0x107] = (int)local_d4[0];
            piVar12[0x108] = iVar5;
            piVar12[0x3b] = (int)((float)local_d4[0] - 90.0);
            piVar12[0xcf] = (int)local_f0;
            piVar12[0xd0] = (int)local_ec;
          }
          fVar19 = (float)(*(int *)(DAT_00c71678 + 0x264f8) - (int)local_b4[0xca]);
          if ((int)fVar19 < 0x96) {
            fVar19 = local_b4[0x117];
            fVar22 = 4.2039e-44;
            if (0x1e < (int)fVar19) {
              fVar22 = fVar19;
            }
            local_b4[0x117] = fVar22;
            local_b4[0x118] = fVar22;
          }
          local_fc = (float)CONCAT31((int3)((uint)fVar19 >> 8),1);
          local_b5 = '\x01';
          local_110 = (float *)CONCAT31(local_110._1_3_,1);
          local_c1 = true;
        }
      }
      if (((in_ECX[0xd] == 1) || ((in_ECX[0xd] == 3 && (in_ECX[0xe] != 0x65)))) &&
         ((char)in_ECX[0x145] == '\0')) {
        local_ec = (float *)0x0;
        local_f0 = (float *)0x0;
        local_c8 = (float *)0x0;
        local_cc = (float *)0x0;
        piVar12 = in_ECX + 0x141;
        iVar5 = FUN_009a12b0(&local_f0,&local_cc,3,0x7b,0);
        if (iVar5 == 0) {
          local_bc = (float *)&DAT_00000004;
          do {
            if ((int *)*piVar12 != (int *)0x0) {
              (**(code **)(*(int *)*piVar12 + 0x28))();
            }
            piVar12 = piVar12 + 1;
            local_bc = (float *)((int)local_bc + -1);
          } while (local_bc != (float *)0x0);
          piVar12 = (int *)in_ECX[0xf0];
          uVar29 = 0;
          if (piVar12 != (int *)0x0) {
            if (((((in_ECX[0x13a] == 0) || (piVar12[10] != 1000)) || (piVar12[0xb] != 0x32)) ||
                (piVar12[0xc] == 4)) || ((in_ECX[0xb] != 6 && (in_ECX[0xb] != 0xf))))
            goto LAB_00975711;
            (**(code **)(*piVar12 + 0x28))();
            uVar29 = extraout_ECX_00;
          }
          FUN_0097f820(uVar29);
        }
        else if (((*piVar12 == 0) || (in_ECX[0x142] == 0)) ||
                ((in_ECX[0x143] == 0 || (in_ECX[0x144] == 0)))) {
          local_bc = (float *)0x0;
          do {
            pfVar20 = local_bc;
            pfVar14 = (float *)(in_ECX + (int)((int)local_bc + 0x141));
            local_b4 = pfVar14;
            if (in_ECX[(int)((int)local_bc + 0x141)] == 0) {
              auVar21 = ZEXT416(local_c8);
              FUN_00499d60();
              fVar19 = auVar21._0_4_ * 57.295776;
              if (pfVar20 == (float *)0x0) {
                fVar19 = fVar19 - 30.0;
              }
              else if (pfVar20 == (float *)0x1) {
                fVar19 = fVar19 - 10.0;
              }
              else if (pfVar20 == (float *)0x2) {
                fVar19 = fVar19 + 10.0;
              }
              else if (pfVar20 == (float *)0x3) {
                fVar19 = fVar19 + 30.0;
              }
              piVar12 = (int *)FUN_0096f310(in_ECX[0xb],&local_f0,fVar19,in_ECX[0x116],in_ECX + 0xd3
                                            ,in_ECX[0xef],1);
              pfVar14 = (float *)0x0;
              if (piVar12 != (int *)0x0) {
                *(undefined1 *)(piVar12 + 0x139) = 1;
                FUN_0096f070(in_ECX,1);
                *(undefined1 *)(piVar12 + 0x145) = 1;
                (**(code **)(*piVar12 + 0xc))();
                if (*local_b4 != 0.0) {
                  local_d4[0] = local_b4;
                  FUN_004cf210(local_d4);
                }
                *local_b4 = (float)piVar12;
                pfVar14 = (float *)FUN_004cdcf0(local_b4);
              }
            }
            local_bc = (float *)((int)local_bc + 1);
          } while ((int)local_bc < 4);
          local_fc = (float)((uint)pfVar14 & 0xffffff00);
          in_ECX[0x158] = 0;
          local_b5 = '\x01';
          local_110 = (float *)((uint)local_110 & 0xffffff00);
        }
        else {
          pfVar20 = (float *)0x0;
          local_bc = (float *)0x0;
          pfVar14 = local_c8;
          FUN_00499d60();
          local_d4[0] = (float *)((float)pfVar14 * 57.295776);
          do {
            auVar25._0_12_ = ZEXT812(0x41f00000);
            auVar25._12_4_ = 0;
            pfVar14 = local_d4[0];
            local_b4 = local_d4[0];
            FUN_00407170();
            if (pfVar20 == (float *)0x0) {
              local_b4 = (float *)((float)pfVar14 - auVar25._0_4_);
            }
            else {
              if (pfVar20 == (float *)0x1) {
                local_b4 = (float *)((float)pfVar14 - 10.0);
                FUN_00682ed0();
                uVar29 = 0x3f48c8ca;
                uStack_80 = 0x40000000;
                uStack_7c = 0x3f800000;
                local_1b4 = 0;
                local_5c = 0;
                local_74 = local_1cc;
                uStack_70 = uStack_1c8;
                uStack_6c = uStack_1c4;
                uStack_68 = uStack_1c0;
                uVar26 = 0x3ec8c8ca;
              }
              else {
                if (pfVar20 == (float *)0x2) {
                  local_b4 = (float *)((float)pfVar14 + 10.0);
                  FUN_00682ed0();
                  uVar29 = 0x3f48c8ca;
                  local_1e0 = 0x3ec8c8ca;
                  local_5c = 0x3ec8c8ca;
                  uStack_80 = 0x40000000;
                  uStack_7c = 0x3f800000;
                  local_74 = local_1f8;
                  uStack_70 = uStack_1f4;
                  uStack_6c = uStack_1f0;
                  uStack_68 = uStack_1ec;
                }
                else {
                  if (pfVar20 != (float *)0x3) goto LAB_0097548c;
                  local_b4 = (float *)((float)pfVar14 + auVar25._0_4_);
                  FUN_00682ed0();
                  uVar29 = 0x3ec8c8ca;
                  local_20c = 0x3f48c8ca;
                  local_5c = 0x3f48c8ca;
                  uStack_80 = 0x3f800000;
                  uStack_7c = 0x40000000;
                  local_74 = local_224;
                  uStack_70 = uStack_220;
                  uStack_6c = uStack_21c;
                  uStack_68 = uStack_218;
                }
                uVar26 = 0xbf48c8ca;
              }
              uStack_78 = 0x3f800000;
              local_84 = 0x3f800000;
              local_64 = CONCAT44(uVar29,uVar26);
            }
LAB_0097548c:
            piVar12 = (int *)__RTDynamicCast(in_ECX[(int)((int)pfVar20 + 0x141)],0,
                                             &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                             &IsaacRepentancePlus::Entity_Laser::
                                              RTTI_Type_Descriptor,0);
            FUN_0096f070(in_ECX,0);
            (**(code **)(*piVar12 + 0x3c))(&local_84,0xffffffff,0xff,0,1);
            uVar17 = piVar12[0x107];
            piVar12[0x106] = (int)local_b4;
            piVar12[0x107] = (int)local_b4;
            piVar12[0x108] = uVar17;
            piVar12[0x3b] = (int)((float)local_b4 - 90.0);
            piVar12[0xcf] = (int)local_f0;
            piVar12[0xd0] = (int)local_ec;
            pfVar20 = (float *)((int)local_bc + 1);
            local_bc = pfVar20;
          } while ((int)pfVar20 < 4);
          local_fc = (float)(uVar17 & 0xffffff00);
          local_b5 = '\x01';
          local_110 = (float *)((uint)local_110 & 0xffffff00);
        }
      }
LAB_00975711:
      piVar12 = (int *)FUN_00417170(&DAT_00c348d0);
      if ((((*piVar12 == 0 && piVar12[1] == 0) && (piVar12[2] == 0 && piVar12[3] == 0)) ||
          (local_b5 != '\0')) || (*(char *)((int)in_ECX + 0x516) != '\0')) {
        if ((int *)in_ECX[0x14e] != (int *)0x0) {
          (**(code **)(*(int *)in_ECX[0x14e] + 0x28))();
        }
      }
      else {
        pfVar14 = (float *)in_ECX[0x120];
        iVar5 = local_14c[300];
        iVar15 = local_14c[0x121] - (int)pfVar14 >> 3;
        local_cc = (float *)(*(float *)(iVar5 + -8) - *(float *)(iVar5 + -0x10));
        local_c8 = (float *)(*(float *)(iVar5 + -4) - *(float *)(iVar5 + -0xc));
        local_120 = (float *)pfVar14[iVar15 * 2 + -2];
        local_11c = (float *)pfVar14[iVar15 * 2 + -1];
        pfVar20 = (float *)((pfVar14[1] - (float)local_11c) * (pfVar14[1] - (float)local_11c) +
                           (*pfVar14 - (float)local_120) * (*pfVar14 - (float)local_120));
        FUN_00435a50();
        local_d4[0] = (float *)(local_14c + 0xd3);
        local_f0 = (float *)(pfVar14[iVar15 * 2 + -2] + *local_d4[0]);
        local_ec = (float *)(pfVar14[iVar15 * 2 + -1] + (float)local_14c[0xd4]);
        local_bc = pfVar20;
        FUN_00812f50(&local_130,&local_f0,0xc3030000,0xc3030000,0xc3030000);
        uVar17 = 0;
        do {
          FUN_008131e0(&local_f0,&local_130,0xc3020000,0xc3020000,0xc3020000);
          cVar4 = FUN_00a10600(&local_130);
          if (cVar4 != '\0') break;
          local_130 = local_f0;
          uVar17 = uVar17 + 1;
          local_12c = local_ec;
        } while (uVar17 < 4);
        FUN_00a104b0(local_d4[0]);
        in_ECX = local_14c;
        piVar12 = (int *)local_14c[0x14e];
        cVar4 = FUN_00a10630(&local_120);
        if (cVar4 == '\0') {
          if (piVar12 != (int *)0x0) {
            (**(code **)(*piVar12 + 0x28))();
          }
        }
        else if (piVar12 == (int *)0x0) {
          fVar18 = (float10)FUN_00a10390();
          local_d4[0] = (float *)(float)fVar18;
          uVar29 = FUN_0096f310(in_ECX[0xb],&local_130,local_d4[0],in_ECX[0x116],in_ECX + 0xd3,
                                in_ECX[0xef],1);
          FUN_004cf1d0(uVar29);
          if (in_ECX[0x14e] != 0) {
            *(undefined1 *)(in_ECX[0x14e] + 0x518) = 1;
            *(undefined1 *)(in_ECX[0x14e] + 0x4e4) = 1;
            FUN_0096f070(in_ECX,1);
            FUN_0096d120(in_ECX);
            piVar12 = in_ECX;
            if (*(char *)((int)in_ECX + 0x515) != '\0') {
              piVar12 = (int *)in_ECX[0xef];
            }
            FUN_006a92a0(piVar12);
            in_ECX[0x158] = 0;
            if (in_ECX[0x14e] != 0) goto LAB_009759d5;
          }
        }
        else {
LAB_009759d5:
          FUN_0096f070(in_ECX,0);
          uVar29 = FUN_00592200(&local_160);
          iVar5 = in_ECX[0x14e];
          puVar11 = (undefined4 *)FUN_00417170(uVar29);
          uVar29 = puVar11[1];
          uVar26 = puVar11[2];
          uVar30 = puVar11[3];
          *(undefined4 *)(iVar5 + 0x428) = *puVar11;
          *(undefined4 *)(iVar5 + 0x42c) = uVar29;
          *(undefined4 *)(iVar5 + 0x430) = uVar26;
          *(undefined4 *)(iVar5 + 0x434) = uVar30;
          iVar5 = in_ECX[0x14e];
          *(float **)(iVar5 + 0x33c) = local_130;
          *(float **)(iVar5 + 0x340) = local_12c;
          fVar18 = (float10)FUN_00a10390();
          local_d4[0] = (float *)(float)fVar18;
          FUN_0096ce90(local_d4[0]);
          ppfVar9 = (float **)(in_ECX + 0x14e);
          pfVar14 = *ppfVar9;
          if ((float)in_ECX[0x134] <= 0.0) {
            pfVar20 = (float *)0x0;
          }
          else {
            local_d4[0] = (float *)((float)in_ECX[0x134] - (float)local_bc);
            local_bc = (float *)0x41200000;
            ppfVar9 = local_d4;
            if ((float)local_d4[0] <= 10.0) {
              ppfVar9 = &local_bc;
            }
            pfVar20 = *ppfVar9;
          }
          pfVar14[0x134] = (float)pfVar20;
          if (*(char *)((int)in_ECX + 0x515) != '\0') {
            *(undefined4 *)(in_ECX[0x14e] + 0x540) = 2;
            ppfVar9 = (float **)in_ECX[0x14e];
            *(undefined1 *)((int)ppfVar9 + 0x171) = 0;
          }
          if ((char)((int *)in_ECX[0x14e])[0x117] != '\0') {
            ppfVar9 = (float **)(**(code **)(*(int *)in_ECX[0x14e] + 0xc))();
          }
          local_fc = (float)((uint)ppfVar9 & 0xffffff00);
          local_b5 = '\x01';
          local_110 = (float *)((uint)local_110 & 0xffffff00);
        }
      }
      if (local_c1 == false) {
        FUN_00417170(&DAT_00c34b80);
        cVar4 = FUN_004171b0();
        if ((cVar4 == '\0') || (local_b5 != '\0')) {
          uVar29 = 0;
          if ((int *)in_ECX[0x13a] != (int *)0x0) {
            (**(code **)(*(int *)in_ECX[0x13a] + 0x28))();
            uVar29 = extraout_ECX_01;
          }
          FUN_0097f820(uVar29);
        }
        else {
          local_d4[0] = (float *)0x3ecccccd;
          FUN_00a104e0(&local_140,local_d4);
          local_bc = (float *)__RTDynamicCast(in_ECX[0x13a],0,
                                              &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                              &IsaacRepentancePlus::Entity_Laser::
                                               RTTI_Type_Descriptor,0);
          iVar5 = in_ECX[0x120];
          iVar15 = in_ECX[0x121] - iVar5 >> 3;
          local_cc = *(float **)(iVar5 + -8 + iVar15 * 8);
          local_c8 = *(float **)(iVar5 + -4 + iVar15 * 8);
          fVar18 = (float10)FUN_00a0ff30(iVar5);
          iVar5 = 0;
          local_120 = DAT_00c7b640;
          local_b4 = (float *)(DAT_00c71678 + 0x18300);
          local_12c = (float *)(float)fVar18;
          local_11c = DAT_00c7b644;
          local_d4[0] = (float *)0x41a00000;
          do {
            FUN_00a10350(&local_188,(float)iVar5);
            FUN_00a104e0(&local_10c,local_d4);
            iVar15 = in_ECX[0x120];
            iVar16 = in_ECX[0x121] - iVar15 >> 3;
            local_f0 = *(float **)(iVar15 + -8 + iVar16 * 8);
            local_ec = *(float **)(iVar15 + -4 + iVar16 * 8);
            puVar11 = (undefined4 *)FUN_00436090(&local_178,&local_f0,0);
            local_f0 = (float *)*puVar11;
            local_ec = (float *)puVar11[1];
            FUN_00a10420(local_198,&local_10c);
            FUN_00a10420(&local_104,&local_140);
            local_b4 = (float *)(DAT_00c71678 + 0x18300);
            FUN_007f0780(local_104,local_100);
            cVar4 = FUN_0070be60();
            if (cVar4 != '\0') {
              FUN_00a10450(&local_10c);
            }
            iVar5 = iVar5 + 6;
          } while (iVar5 < 0x168);
          FUN_00a10480(&local_f0,in_ECX[0x120] + (in_ECX[0x121] - in_ECX[0x120] >> 3) * 8 + -0x10);
          FUN_00a0ffc0();
          pfVar14 = local_bc;
          iVar5 = in_ECX[0xef];
          local_b4 = (float *)0x40000000;
          if (((iVar5 != 0) && (*(int *)(iVar5 + 0x28) == 0x104)) && (*(int *)(iVar5 + 0x30) == 2))
          {
            fVar18 = (float10)FUN_00a0ff30(&local_cc);
            fVar22 = 250.0;
            fVar19 = 0.0;
            local_d4[0] = (float *)(float)fVar18;
            FUN_0042f2a0();
            local_b4 = (float *)(2.0 - (1.0 - fVar19 / fVar22));
          }
          local_d4[0] = (float *)((float)local_f0 * (float)local_120 +
                                 (float)local_ec * (float)local_11c);
          FUN_00a104e0(local_198,local_d4);
          uVar29 = FUN_00a104e0(&local_188,&local_b4);
          FUN_00a10480(&local_140,uVar29);
          fVar18 = (float10)FUN_00a10390();
          local_b4 = (float *)(float)fVar18;
          if (pfVar14 == (float *)0x0) {
            cVar4 = FUN_00a10630(&DAT_00c7b640);
            if ((cVar4 == '\0') ||
               (pfVar14 = (float *)FUN_0096f310(in_ECX[0xb],&local_cc,local_b4,in_ECX[0x116],
                                                in_ECX + 0xd3,in_ECX[0xef],1), local_bc = pfVar14,
               pfVar14 == (float *)0x0)) goto LAB_00976046;
            FUN_006b5b50();
            *(undefined1 *)(pfVar14 + 0x139) = 1;
            *(undefined1 *)(pfVar14 + 0x146) = 1;
            FUN_0096f070(in_ECX,1);
            FUN_0096d120(in_ECX);
            piVar12 = in_ECX;
            if (*(char *)((int)in_ECX + 0x515) != '\0') {
              piVar12 = (int *)in_ECX[0xef];
            }
            FUN_006a92a0(piVar12);
            in_ECX[0x158] = 0;
          }
          FUN_0096f070(in_ECX,0);
          uVar29 = FUN_00592200(&local_160);
          pfVar10 = (float *)FUN_00417170(uVar29);
          pfVar20 = local_bc;
          fVar19 = pfVar10[1];
          fVar22 = pfVar10[2];
          fVar23 = pfVar10[3];
          pfVar14[0x10a] = *pfVar10;
          pfVar14[0x10b] = fVar19;
          pfVar14[0x10c] = fVar22;
          pfVar14[0x10d] = fVar23;
          local_bc[0xcf] = (float)local_cc;
          local_bc[0xd0] = (float)local_c8;
          FUN_0096ce90(local_b4);
          if ((float)in_ECX[0x134] <= 0.0) {
            pfVar14 = (float *)0x0;
          }
          else {
            local_d4[0] = (float *)((float)in_ECX[0x134] - (float)local_12c);
            local_bc = (float *)0x41200000;
            ppfVar9 = local_d4;
            if ((float)local_d4[0] <= 10.0) {
              ppfVar9 = &local_bc;
            }
            pfVar14 = *ppfVar9;
          }
          pfVar20[0x134] = (float)pfVar14;
          if (*(char *)((int)in_ECX + 0x515) != '\0') {
            pfVar20[0x150] = 2.8026e-45;
            *(undefined1 *)((int)pfVar20 + 0x171) = 0;
          }
          if (*(char *)(pfVar20 + 0x117) != '\0') {
            (**(code **)((int)*pfVar20 + 0xc))();
          }
        }
      }
LAB_00976046:
      if (*(char *)((int)in_ECX + 0x516) == '\0') {
        local_fc = (float)((uint)local_fc & 0xff);
        if (0 < in_ECX[0x158]) {
          local_fc = 1.4013e-45;
        }
        local_110 = (float *)CONCAT31(local_110._1_3_,SUB41(local_fc,0));
      }
      else {
        in_ECX[0x158] = 0;
      }
      FUN_0097fe60(local_110);
      iVar5 = in_ECX[0xf0];
      iVar15 = 0;
      if (iVar5 != 0) {
        local_ec = *(float **)(iVar5 + 0x340);
        local_f0 = *(float **)(iVar5 + 0x33c);
        puVar11 = (undefined4 *)FUN_00a10420(local_198,iVar5 + 0x34c);
        local_f0 = (float *)*puVar11;
        local_ec = (float *)puVar11[1];
        iVar15 = FUN_007f0780(local_f0,local_ec);
      }
      iVar5 = in_ECX[0xb];
      if ((((((iVar5 == 1) || (iVar5 == 6)) || (iVar5 == 9)) ||
           (((iVar5 == 0xb || (iVar5 == 0xc)) || ((iVar5 == 0xe || (iVar5 == 0xf)))))) &&
          ((0.5 < (float)in_ECX[0x39] && (in_ECX[0xd] == 1)))) &&
         ((((float)in_ECX[0x134] == 0.0 || ((iVar15 != 0 && (iVar15 != 1)))) &&
          ((*(char *)((int)in_ECX + 0x175) == '\0' && (cVar4 = FUN_00652a90(0x20), cVar4 == '\0'))))
         )) {
        uVar17 = in_ECX[0x121] - in_ECX[0x120] >> 3;
        if (1 < uVar17) {
          FUN_00a10480(&local_140,in_ECX[0x120] + -8 + uVar17 * 8);
          fVar18 = (float10)FUN_00a10390();
          local_d4[0] = (float *)(float)fVar18;
          iVar5 = FUN_006eef60();
          pfVar14 = (float *)(((float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) *
                               2.3283064e-10 * 180.0 + (float)local_d4[0]) - 90.0);
          FUN_00682740();
          local_d4[0] = pfVar14;
          local_bc = (float *)FUN_006eef60();
          FUN_00a10350(&local_140,local_d4[0]);
          iVar5 = FUN_006eef60();
          local_d4[0] = (float *)((float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)])
                                  * 2.3283064e-10 * 10.0 + 1.0);
          local_b4 = (float *)FUN_00a104e0(&local_188,local_d4);
          FUN_0067f070(&local_178);
          iVar5 = FUN_006eef60();
          local_d4[0] = (float *)((float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)])
                                  * 2.3283064e-10 * 20.0);
          uVar29 = FUN_00a104e0(&local_f0,local_d4);
          uVar29 = FUN_00a10420(&local_cc,uVar29);
          pfVar14 = (float *)FUN_00428b20(1000,0x46,uVar29,local_b4,0,0,local_bc);
          in_ECX = local_14c;
          local_d4[0] = pfVar14;
          if (local_14c[0xf0] != 0) {
            FUN_00407690(local_14c[0xf0] + 0x48);
            FUN_00407e90();
            uVar29 = FUN_0067f010();
            FUN_0040a6e0("Droplets",uVar29);
          }
          pfVar14[0xd3] = (float)in_ECX[0xd3];
          pfVar14[0xd4] = (float)in_ECX[0xd4];
          (**(code **)((int)*pfVar14 + 0x3c))(in_ECX + 0x3c,0xffffffff,0xff,0,1);
          (**(code **)((int)*pfVar14 + 0xc))();
        }
      }
    }
    if (*(char *)((int)in_ECX + 0x45d) != '\0') {
      FUN_00417170(&DAT_00c34ac0);
      cVar4 = FUN_004171b0();
      if ((cVar4 != '\0') && (cVar4 = FUN_006ac710(5,in_ECX[8]), cVar4 != '\0')) {
        local_cc = *(float **)(in_ECX[0x121] + -8);
        local_c8 = *(float **)(in_ECX[0x121] + -4);
        puVar11 = (undefined4 *)FUN_00436090(&local_140,&local_cc,0x41700000);
        local_cc = (float *)*puVar11;
        local_c8 = (float *)puVar11[1];
        uVar29 = FUN_006eef60();
        uVar30 = 0;
        pTVar28 = &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor;
        pTVar27 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
        uVar26 = 0;
        uVar29 = FUN_00428b20(1000,0x35,&local_cc,&DAT_00c7b640,in_ECX[0xf2],0,uVar29);
        piVar12 = (int *)__RTDynamicCast(uVar29,uVar26,pTVar27,pTVar28,uVar30);
        local_d4[0] = (float *)0x3ecccccd;
        piVar13 = (int *)FUN_00a104e0(&local_140,local_d4);
        piVar12[0x39] = *piVar13;
        piVar12[0x3a] = piVar13[1];
        (**(code **)(*piVar12 + 0xc))();
      }
    }
  }
  iVar5 = in_ECX[0xef];
  if ((((iVar5 != 0) && (*(char *)(iVar5 + 0x173) != '\0')) && (*(int *)(iVar5 + 0x28) != 1000)) &&
     ((*(undefined1 *)((int)in_ECX + 0x173) = 1, *(int *)(iVar5 + 0x28) == in_ECX[10] &&
      (*(char *)(iVar5 + 0x172) == '\0')))) {
    (**(code **)(*in_ECX + 0x28))();
  }
  if ((*(char *)((int)in_ECX + 0x173) != '\0') || (*(char *)((int)in_ECX + 0x45e) != '\0')) {
    iVar5 = in_ECX[0xb];
    if (iVar5 == 2) {
      cVar4 = FUN_004073b0();
      if (cVar4 != '\0') {
        FUN_00452bf0(local_48 + 4);
        local_14 = 1;
        SimpleString::operator=((SimpleString *)(local_48 + 4),"Fade");
        FUN_0040a360(local_48 + 4,0);
        if (in_ECX[0xf0] != 0) {
          FUN_0040a380(&DAT_00b1c00c,0);
        }
        if ((in_ECX[0xfb] & 0x1000U) != 0) {
          FUN_0040a720(1);
        }
        local_14 = 0xffffffff;
        FUN_0040d040();
      }
      cVar4 = FUN_0040a550(&DAT_00b1a4ec);
      if (cVar4 == '\0') goto LAB_00976e53;
    }
    else if ((iVar5 != 10) && (iVar5 != 4)) {
      in_ECX[0x116] = in_ECX[0x116] + -1;
      in_ECX[0x3a] = in_ECX[0x3a];
      in_ECX[0x39] = (int)((float)in_ECX[0x39] * 0.895);
      if (-0x13 < in_ECX[0x116]) goto LAB_00976e53;
    }
    (**(code **)(*in_ECX + 0x28))();
  }
LAB_00976e53:
  if (local_e2 != '\0') {
    FUN_009a0de0();
  }
  if (local_e1 != '\0') {
    FUN_009737b0();
  }
  if ((*(char *)((int)in_ECX + 0x45d) == '\0') || (*(char *)((int)in_ECX + 0x172) == '\0'))
  goto LAB_00977beb;
  if (local_e2 != '\0') {
    local_d4[0] = (float *)in_ECX[0x151];
    cVar4 = FUN_007dd460();
    if (((cVar4 == '\0') && (*(char *)((int)in_ECX + 0x516) == '\0')) &&
       ((SUB41(local_fc,0) != '\0' || ((in_ECX[0xef] != 0 && (*(int *)(in_ECX[0xef] + 0x28) == 2))))
       )) {
      local_c1 = false;
    }
    else {
      local_c1 = true;
    }
    if (local_e1 != '\0') {
      if (local_c1 != false) {
        FUN_0096d3f0(in_ECX + 0x152,in_ECX + 0x154);
      }
      cVar4 = FUN_007dd460();
      if (((cVar4 != '\0') || (*(char *)((int)in_ECX + 0x516) != '\0')) || (in_ECX[0x158] == 0)) {
        uVar29 = FUN_00435c20(&DAT_00c345c0);
        FUN_00417170(uVar29);
        cVar4 = FUN_004171b0();
        if (((cVar4 != '\0') && (local_b5 == '\0')) && (*(char *)((int)in_ECX + 0x516) == '\0')) {
          iVar15 = in_ECX[0x120];
          iVar16 = local_14c[0x121] - iVar15 >> 3;
          iVar5 = iVar16 + -1;
          local_140 = *(float *)(iVar15 + iVar5 * 8);
          local_13c = *(float *)(iVar15 + iVar5 * 8 + 4);
          FUN_00a10480(local_168,iVar15 + -0x10 + iVar16 * 8);
          FUN_00a10030(&local_f0);
          piVar12 = local_14c;
          local_d4[0] = (float *)0x41a00000;
          local_bc = (float *)local_14c[0x138];
          FUN_00a10540(local_d4);
          cVar4 = FUN_0096ce30();
          uVar29 = extraout_ECX_02;
          if (cVar4 != '\0') {
            iVar5 = FUN_006eef60();
            local_bc = (float *)(((float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)])
                                  * 2.3283064e-10 * 1.1 + 0.9) * (float)local_bc);
            iVar5 = FUN_006eef60();
            local_d4[0] = (float *)((float)((double)iVar5 +
                                           (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) *
                                    2.3283064e-10 * 0.3 + 0.8);
            FUN_00a10540(local_d4);
            uVar29 = extraout_ECX_03;
          }
          FUN_00435c20(&DAT_00c34850,uVar29,&DAT_00c34c50,uVar29,&DAT_00c348f0,uVar29,&DAT_00c345e0,
                       uVar29,&DAT_00c345d0);
          FUN_00435c20();
          FUN_00435c20();
          FUN_00435c20();
          FUN_00435c20();
          uVar29 = FUN_00592200(local_e0);
          FUN_00435c20(&DAT_00c34b50);
          FUN_00417170(uVar29);
          FUN_00417170(&DAT_00c345c0);
          local_e1 = FUN_004171b0();
          local_12c = (float *)FUN_006eef60();
          local_110 = (float *)piVar12[0xf2];
          local_d4[0] = (float *)0x3f333333;
          uVar29 = FUN_004171d0(&local_f0);
          FUN_00a10480(local_1a8,uVar29);
          FUN_0067f070(&local_188);
          iVar5 = FUN_006eef60();
          local_d4[0] = (float *)((float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)])
                                 * 2.3283064e-10);
          FUN_00a104e0(&local_178,local_d4);
          local_b4 = (float *)0x0;
          local_d4[0] = (float *)((float)local_14c[0xdc] - 6.0);
          ppfVar9 = local_d4;
          if ((float)local_d4[0] <= 0.0) {
            ppfVar9 = &local_b4;
          }
          uVar29 = FUN_00a104e0(&local_120,ppfVar9);
          uVar29 = FUN_00a10420(&local_10c,uVar29);
          uVar26 = 0x24;
          if (local_e1 == '\0') {
            uVar26 = 0x21;
          }
          pfVar14 = (float *)FUN_00428b20(2,uVar26,uVar29,&local_f0,local_110,0,local_12c);
          local_b4 = pfVar14;
          FUN_00676150(local_160,iStack_15c,iStack_158,pfStack_154);
          in_ECX = local_14c;
          pcVar1 = *(code **)((int)*pfVar14 + 0x3c);
          uVar29 = FUN_0096ee00(local_b0);
          (*pcVar1)(uVar29,0xffffffff,0xff,0,1);
          pfVar14 = local_b4;
          (**(code **)((int)*local_b4 + 0x40))(in_ECX[0xe2]);
          FUN_00676120(local_bc);
          pfVar14[0x5a] = (float)((uint)pfVar14[0x5a] | 0x80000);
          pfVar14[0x5b] = pfVar14[0x5b];
          local_d4[0] = (float *)FUN_0096ce70();
          puVar11 = (undefined4 *)*local_d4[0];
          if (puVar11 != (undefined4 *)local_d4[0][1]) {
            do {
              FUN_00431570(*puVar11);
              puVar11 = puVar11 + 1;
              in_ECX = local_14c;
            } while (puVar11 != (undefined4 *)local_d4[0][1]);
          }
        }
      }
    }
    if (local_c1 == false) {
LAB_0097777a:
      piVar12 = in_ECX + 0x14c;
      local_bc = (float *)0x2;
      do {
        if ((int *)*piVar12 != (int *)0x0) {
          (**(code **)(*(int *)*piVar12 + 0x28))();
        }
        piVar12 = piVar12 + 1;
        local_bc = (float *)((int)local_bc + -1);
      } while (local_bc != (float *)0x0);
    }
    else {
      FUN_00417170(&DAT_00c34850);
      cVar4 = FUN_004171b0();
      if (cVar4 == '\0') goto LAB_0097777a;
      local_11c = (float *)0x0;
      local_120 = (float *)0x0;
      local_ec = (float *)0x0;
      local_f0 = (float *)0x0;
      cVar4 = FUN_007dd460();
      if (cVar4 == '\0') {
        in_ECX[0x156] = 0x7f800000;
        FUN_0096d160(&local_120,&local_f0);
        fVar18 = (float10)FUN_00a10390();
        pfVar14 = (float *)(float)fVar18;
        local_b4 = pfVar14;
LAB_00977554:
        in_ECX[0x157] = (int)pfVar14;
        FUN_00a10350(local_168,pfVar14);
        local_d4[0] = (float *)0x3e800000;
        FUN_00a104e0(local_1a8,local_d4);
        uVar29 = FUN_00a104e0(&local_188,in_ECX + 0xdc);
        FUN_00a104b0(uVar29);
        local_bc = (float *)0x0;
        do {
          piVar12 = in_ECX + (int)(local_bc + 0x53);
          if (in_ECX[(int)(local_bc + 0x53)] == 0) {
            uVar29 = FUN_0096f310(in_ECX[0xb],&local_120,0,in_ECX[0x116],in_ECX + 0xd3,in_ECX[0xef],
                                  1);
            FUN_004cf1d0(uVar29);
            pfVar14 = local_bc;
            if (*piVar12 != 0) {
              *(undefined1 *)(*piVar12 + 0x518) = 1;
              *(undefined1 *)(*piVar12 + 0x4e4) = 1;
              FUN_0096f070(in_ECX,1);
              FUN_0096d120(in_ECX);
              piVar13 = in_ECX;
              if (*(char *)((int)in_ECX + 0x515) != '\0') {
                piVar13 = (int *)in_ECX[0xef];
              }
              FUN_006a92a0(piVar13);
              *(float *)(*piVar12 + 0x4e0) = (float)in_ECX[0x138] * 0.8;
              FUN_0097fc10();
              pfVar14 = local_bc;
              if (*piVar12 != 0) goto LAB_00977677;
            }
          }
          else {
LAB_00977677:
            FUN_0096f070(in_ECX,0);
            FUN_00435c20(&DAT_00c34b80);
            uVar29 = FUN_00592200(local_180);
            iVar5 = *piVar12;
            puVar11 = (undefined4 *)FUN_00417170(uVar29);
            pfVar14 = local_bc;
            uVar29 = puVar11[1];
            uVar26 = puVar11[2];
            uVar30 = puVar11[3];
            *(undefined4 *)(iVar5 + 0x428) = *puVar11;
            *(undefined4 *)(iVar5 + 0x42c) = uVar29;
            *(undefined4 *)(iVar5 + 0x430) = uVar26;
            *(undefined4 *)(iVar5 + 0x434) = uVar30;
            iVar5 = in_ECX[(int)(local_bc + 0x53)];
            *(float **)(iVar5 + 0x33c) = local_120;
            *(float **)(iVar5 + 0x340) = local_11c;
            if (local_bc == (float *)0x0) {
              fVar19 = -90.0;
            }
            else {
              fVar19 = 90.0;
            }
            FUN_0096ce90(fVar19 + (float)local_b4);
            if (*(char *)((int)in_ECX + 0x515) != '\0') {
              *(undefined4 *)(in_ECX[(int)(pfVar14 + 0x53)] + 0x540) = 2;
              *(undefined1 *)(in_ECX[(int)(pfVar14 + 0x53)] + 0x171) = 0;
            }
            if ((char)((int *)in_ECX[(int)(pfVar14 + 0x53)])[0x117] != '\0') {
              (**(code **)(*(int *)in_ECX[(int)(pfVar14 + 0x53)] + 0xc))();
            }
          }
          local_bc = (float *)((int)pfVar14 + 1);
        } while (local_bc < (float *)0x2);
        goto LAB_009777b9;
      }
      cVar4 = FUN_007dd460();
      if (cVar4 == '\0') {
        fVar19 = (float)in_ECX[0x151];
      }
      else {
        fVar19 = (float)in_ECX[0x156];
        FUN_00a155c0();
      }
      local_c1 = cVar4 != '\0';
      in_ECX[0x156] = (int)fVar19;
      if (0.0 < fVar19) {
        FUN_0096d160(&local_120,&local_f0);
        fVar18 = (float10)FUN_00a10390();
        pfVar14 = (float *)(float)fVar18;
        local_b4 = pfVar14;
        if (local_c1 != false) {
          FUN_006827a0();
          pfVar14 = (float *)in_ECX[0x157];
          FUN_00682a50();
        }
        goto LAB_00977554;
      }
      piVar12 = in_ECX + 0x14c;
      local_bc = (float *)0x2;
      do {
        if ((int *)*piVar12 != (int *)0x0) {
          (**(code **)(*(int *)*piVar12 + 0x28))();
        }
        piVar12 = piVar12 + 1;
        local_bc = (float *)((int)local_bc + -1);
      } while (local_bc != (float *)0x0);
      local_bc = (float *)0x0;
    }
    in_ECX[0x156] = 0x7f800000;
  }
LAB_009777b9:
  if ((1 < *(int *)(DAT_00c71678 + 0x264f8) - in_ECX[0xca]) && (0 < in_ECX[0x158])) {
    iVar5 = in_ECX[0x120];
    uVar17 = in_ECX[0x121] - iVar5 >> 3;
    if (1 < uVar17) {
      local_104 = *(undefined4 *)(iVar5 + -8 + uVar17 * 8);
      local_100 = *(float **)(iVar5 + -4 + uVar17 * 8);
      FUN_00a10480(&local_140,in_ECX[0x120] + uVar17 * 8 + -0x10);
      FUN_00a10030(&local_10c);
      local_d4[0] = (float *)0x42200000;
      FUN_00a104e0(&local_140,local_d4);
      uVar29 = FUN_0067f070(&local_178);
      iVar5 = FUN_006eef60();
      local_d4[0] = (float *)((float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) *
                              2.3283064e-10 * 39.0);
      uVar29 = FUN_004171d0(uVar29);
      FUN_00a10420(&local_f0,uVar29);
      in_ECX = local_14c;
      FUN_00417170(&DAT_00c34ba0);
      cVar4 = FUN_004171b0();
      if (cVar4 != '\0') {
        local_bc = (float *)0x4cbebc20;
        local_12c = *(float **)(DAT_00c71678 + 0x18300);
        local_114 = DAT_00c7b640;
        local_110 = DAT_00c7b644;
        local_b4 = (float *)0x0;
        if (local_12c[0x499] != 0.0) {
          do {
            iVar5 = *(int *)((int)local_12c[0x497] + (int)local_b4 * 4);
            cVar4 = FUN_006ac560(0);
            if (((cVar4 != '\0') && (cVar4 = FUN_00417430(0x20000010,0), cVar4 == '\0')) &&
               (iVar5 != in_ECX[0xef])) {
              local_140 = *(float *)(iVar5 + 0x33c);
              local_13c = *(float *)(iVar5 + 0x340);
              FUN_00a10480(&local_150,&local_104);
              if (0.0 < (float)local_108 * (float)local_14c + local_150 * local_10c) {
                fVar18 = (float10)FUN_00a0fea0();
                local_d4[0] = (float *)(float)fVar18;
                if ((float)local_d4[0] < (float)local_bc) {
                  local_110 = *(float **)(iVar5 + 0x340);
                  local_114 = *(float **)(iVar5 + 0x33c);
                  local_bc = local_d4[0];
                }
              }
            }
            local_b4 = (float *)((int)local_b4 + 1);
          } while (local_b4 < (float *)local_12c[0x499]);
        }
        cVar4 = FUN_00a10630(&DAT_00c7b640);
        if (cVar4 != '\0') {
          FUN_00a10420(&local_140,extraout_ECX_04);
          FUN_00a10480(&local_178,&local_104);
          fVar18 = (float10)FUN_00a0fea0();
          puVar11 = (undefined4 *)FUN_00a10100(local_d8,(float)fVar18);
          local_f0 = (float *)*puVar11;
          local_ec = (float *)puVar11[1];
        }
      }
      fVar18 = (float10)FUN_00a10390(3,in_ECX + 0xd3,in_ECX[0xef],1);
      piVar12 = (int *)FUN_0096f310(in_ECX[0xb],&local_104,(float)fVar18);
      if (piVar12 != (int *)0x0) {
        *(undefined1 *)(piVar12 + 0x139) = 1;
        FUN_0096f070(in_ECX,1);
        *(undefined1 *)(piVar12 + 0x146) = 1;
        FUN_00435c20(&DAT_00c34600,extraout_ECX_05,&DAT_00c34860);
        FUN_00435c20();
        uVar29 = FUN_00592200(local_278);
        piVar13 = (int *)FUN_00417170(uVar29);
        iVar5 = *piVar13;
        iVar15 = piVar13[1];
        iVar16 = piVar13[2];
        iVar2 = piVar13[3];
        piVar12[0x116] = 3;
        piVar12[0x10a] = iVar5;
        piVar12[0x10b] = iVar15;
        piVar12[0x10c] = iVar16;
        piVar12[0x10d] = iVar2;
        FUN_006a92a0(in_ECX[0xef]);
        fVar18 = (float10)FUN_00a0fea0();
        piVar12[0x134] = (int)(float)fVar18;
        piVar12[0x158] = in_ECX[0x158] + -1;
        (**(code **)(*piVar12 + 0xc))();
        FUN_009568e0(0x86,2,0,0x3f800000);
      }
    }
    in_ECX[0x158] = 0;
  }
LAB_00977beb:
  if (((0 < in_ECX[0x116]) && (*(char *)((int)in_ECX + 0x175) == '\0')) &&
     (iVar5 = in_ECX[0x116] + -1, in_ECX[0x116] = iVar5, iVar5 < 1)) {
    if (((in_ECX[0xb] == 6) || (in_ECX[0xb] == 0xf)) &&
       ((*(char *)((int)in_ECX + 0x45e) == '\0' && (*(char *)((int)in_ECX + 0x173) == '\0')))) {
      FUN_009568e0(0x118,2,0,0x3f800000);
    }
    cVar4 = FUN_0096ce30();
    if (((cVar4 == '\0') || (iVar5 = in_ECX[0xb], iVar5 == 0xd)) ||
       (((iVar5 == 6 || (iVar5 == 0xf)) && (in_ECX[0xd] != 1)))) {
      *(undefined1 *)((int)in_ECX + 0x173) = 1;
    }
    else {
      *(undefined1 *)((int)in_ECX + 0x45e) = 1;
      in_ECX[0x116] = 0;
    }
  }
  in_ECX[0x108] = in_ECX[0x107];
  ExceptionList = local_1c;
  return;
}

