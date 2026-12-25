/* Static decompiler output; not original source. Address 0x006bbdc0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_006bbdc0(void)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  float *pfVar7;
  uint uVar8;
  int *piVar9;
  uint **ppuVar10;
  int *piVar11;
  int *in_ECX;
  float fVar12;
  int extraout_EDX;
  undefined4 *puVar13;
  uint uVar14;
  int *piVar15;
  undefined4 *puVar16;
  bool bVar17;
  float fVar18;
  uint *puVar19;
  uint *puVar20;
  double dVar21;
  TypeDescriptor *pTVar22;
  int local_1f0;
  int local_1ec;
  int local_1e8;
  int local_1e4;
  int local_1e0;
  int local_1dc;
  undefined8 local_1d4;
  undefined4 local_1cc;
  undefined8 local_1c4;
  undefined4 local_1bc;
  undefined8 local_1b4;
  undefined4 local_1ac;
  int local_1a8;
  int local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  uint *local_194;
  int local_190;
  int local_18c;
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  uint local_178;
  uint local_174;
  int local_170;
  int local_16c;
  int local_168;
  int local_164;
  undefined8 local_15c;
  undefined4 local_154;
  uint *local_150;
  float local_14c;
  undefined8 local_144;
  undefined4 local_13c;
  uint *local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  float local_128;
  float local_124;
  uint *local_120;
  float local_11c;
  float local_118;
  uint *local_114;
  char local_10d;
  uint *local_10c;
  uint *local_108;
  int *local_104;
  undefined8 local_100;
  undefined8 uStack_f8;
  int *local_f0;
  uint *local_ec;
  char local_e5;
  uint *local_e4;
  uint *local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  uint *local_d0;
  uint *local_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 local_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined8 local_40;
  undefined4 local_38;
  undefined8 local_30;
  undefined4 local_28;
  undefined8 local_20;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afa820;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  if ((DAT_00c71678[0x9985] < 2) || (in_ECX[10] != 1)) {
    iVar3 = in_ECX[10];
    if (0x3dd < iVar3 - 10U) {
      return;
    }
    if (iVar3 == 0x21) {
      return;
    }
    if (iVar3 == 0x11) {
      return;
    }
    if (iVar3 == 0x124) {
      return;
    }
    if (iVar3 == 0x375) {
      bVar17 = in_ECX[0xb] == 10;
    }
    else {
      if (iVar3 == 0x3c0) {
        return;
      }
      if (iVar3 == 0x3c5) {
        return;
      }
      bVar17 = iVar3 == 0xf5;
    }
    if (bVar17) {
      return;
    }
  }
  ExceptionList = &local_10;
  local_104 = in_ECX;
  cVar2 = FUN_006a8db0(local_14);
  if ((cVar2 != '\0') && (piVar9 = (int *)in_ECX[0xef], (int *)in_ECX[0xef] != (int *)0x0)) {
    do {
      piVar11 = piVar9;
      piVar9 = (int *)piVar11[0xef];
    } while (piVar9 != (int *)0x0);
    if (((piVar11 != in_ECX) && (extraout_EDX != 0x13)) && (extraout_EDX != 0x59)) {
      ExceptionList = local_10;
      return;
    }
  }
  local_10d = (in_ECX[0x2e7] & 2U) != 0;
  local_ec = (uint *)0x1;
  if ((in_ECX[0x5b] & 0x400U) == 0) {
    iVar3 = FUN_009be080(0xe1,DAT_00c71678 + 0x6eaa,1);
    if (((iVar3 != 0) && (iVar3 = FUN_007e9020(), iVar3 == 0)) &&
       ((cVar2 = FUN_0044bfb0(), cVar2 == '\0' || (iVar3 = FUN_007e9020(), iVar3 == 0)))) {
      uVar4 = FUN_006eef60();
      local_1f0 = in_ECX[0xcf];
      local_1ec = in_ECX[0xd0];
      FUN_00428b20(5,10,&local_1f0,&DAT_00c7b640,0,2,uVar4);
    }
    local_128 = (float)in_ECX[0x2e6];
    uVar8 = in_ECX[0x2e7];
    if (((uint)local_128 & 0x4000000) != 0) {
      uVar4 = FUN_006eef60();
      local_1e0 = in_ECX[0xcf];
      local_1dc = in_ECX[0xd0];
      FUN_00428b20(5,10,&local_1e0,&DAT_00c7b640,0,1,uVar4);
      local_128 = (float)in_ECX[0x2e6];
      uVar8 = in_ECX[0x2e7];
    }
    if (((uint)local_128 & 0x8000000) != 0) {
      uVar4 = FUN_006eef60();
      local_1a8 = in_ECX[0xcf];
      local_1a4 = in_ECX[0xd0];
      FUN_00428b20(5,0x14,&local_1a8,&DAT_00c7b640,0,0,uVar4);
      local_128 = (float)in_ECX[0x2e6];
      uVar8 = in_ECX[0x2e7];
    }
    if (((uint)local_128 & 0x800000) != 0) {
      uVar4 = FUN_006eef60();
      local_1e8 = in_ECX[0xcf];
      local_1e4 = in_ECX[0xd0];
      FUN_00428b20(5,10,&local_1e8,&DAT_00c7b640,0,6,uVar4);
      local_128 = (float)in_ECX[0x2e6];
      uVar8 = in_ECX[0x2e7];
    }
    if (((uint)local_128 & 0x80000000) != 0) {
      uVar4 = FUN_007e90f0();
      uVar4 = FUN_00734180(uVar4,0,0,0,0);
      uVar5 = FUN_006eef60();
      local_168 = in_ECX[0xcf];
      local_164 = in_ECX[0xd0];
      FUN_00428b20(5,300,&local_168,&DAT_00c7b640,0,uVar4,uVar5);
      uVar8 = in_ECX[0x2e7];
      local_128 = (float)in_ECX[0x2e6];
    }
    if ((uVar8 & 1) != 0) {
      uVar4 = FUN_007e90f0();
      uVar4 = FUN_00734180(uVar4,0,0xffffffff,0,0);
      uVar5 = FUN_006eef60();
      local_170 = in_ECX[0xcf];
      local_16c = in_ECX[0xd0];
      FUN_00428b20(5,300,&local_170,&DAT_00c7b640,0,uVar4,uVar5);
    }
    iVar3 = in_ECX[0x2e2];
    if (iVar3 != in_ECX[0x2e3]) {
      do {
        iVar6 = *(int *)(iVar3 + 0x10);
        if (iVar6 == 3) {
          local_cc = *(uint **)(iVar3 + 0x34);
          if ((local_cc != (uint *)0x0) && (local_cc[10] == 3)) {
            iVar6 = *(int *)(iVar3 + 0x14);
            if (iVar6 == 0x38) {
              if (((DAT_00c71678[0x9985] < 2) &&
                  (local_cc = (uint *)local_cc[0x104], local_cc != (uint *)0x0)) &&
                 (*(char *)((int)local_cc + 0x173) == '\0')) {
                FUN_00758a70(1,0,0);
                uVar4 = FUN_006eef60();
                pTVar22 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
                local_178 = local_cc[0xcf];
                local_174 = local_cc[0xd0];
                uVar5 = 0;
                uVar4 = FUN_00428b20(1000,0x31,&local_178,&DAT_00c7b640,0,0,uVar4);
                iVar6 = __RTDynamicCast(uVar4,uVar5,pTVar22);
                *(undefined4 *)(iVar6 + 0xdc) = 0;
                *(undefined4 *)(iVar6 + 0xe0) = 0xc1c00000;
                *(undefined4 *)(iVar6 + 0x358) = 0x3f800000;
              }
            }
            else if (iVar6 == 0xf1) {
LAB_006bc2a9:
              (**(code **)(*in_ECX + 0x4c))();
              FUN_0062a930();
            }
            else if (iVar6 == 0x2a) {
              uVar8 = 4;
              if (local_cc[0xc] + 1 < 4) {
                uVar8 = local_cc[0xc] + 1;
              }
              local_cc[0xc] = uVar8;
            }
          }
        }
        else if (iVar6 == 0x322) {
          local_cc = *(uint **)(iVar3 + 0x34);
          if ((local_cc != (uint *)0x0) &&
             (((1 < DAT_00c71678[0x9985] && (local_cc[10] == 1)) || (local_cc[10] - 10 < 0x3de)))) {
            local_118 = (float)in_ECX[0xe1] + (float)local_cc[0xe0];
            pfVar7 = &local_118;
            if ((float)local_cc[0xe1] <= (float)in_ECX[0xe1] + (float)local_cc[0xe0]) {
              pfVar7 = (float *)(local_cc + 0xe1);
            }
            local_cc[0xe0] = (uint)*pfVar7;
            if (((local_cc[0x2d9] == 8) && (local_cc[0x1f] != 0)) &&
               (*(char *)(local_cc[0x1f] + 0x34) != '\0')) {
              local_12c = 0x8e;
              FUN_00956780();
              FUN_0092dc30(local_12c,0x3f800000,2,0,0x3f800000,0);
              in_ECX = local_104;
            }
            local_cc = (uint *)local_cc[0xef];
            if ((local_cc != (uint *)0x0) && (local_cc[10] == 3)) goto LAB_006bc2a9;
          }
        }
        else if ((iVar6 == 2) &&
                ((*(int *)(iVar3 + 0x14) == 0x2b || (*(int *)(iVar3 + 0x14) == 0x2c)))) {
          local_d4 = (float)in_ECX[0xfb];
          local_144 = 0x1500000002;
          local_d8 = 1.26117e-44;
          local_13c = 9;
          if (local_d4 == 0.0) {
            FUN_00a112c0(0x10,"RNG Seed is zero!\n");
            pcVar1 = (code *)swi(3);
            (*pcVar1)();
            return;
          }
          uVar8 = (uint)local_d4 >> 2 ^ (uint)local_d4;
          uVar8 = uVar8 << 0x15 ^ uVar8;
          local_cc = (uint *)(uVar8 >> 9 ^ uVar8);
          if (local_cc == (uint *)0x0) {
            FUN_00a112c0(0x10,"RNG Seed is zero!\n");
            pcVar1 = (code *)swi(3);
            (*pcVar1)();
            return;
          }
          uVar8 = (uint)local_cc >> 2 ^ (uint)local_cc;
          uVar8 = uVar8 << 0x15 ^ uVar8;
          local_d4 = (float)(uVar8 >> 9 ^ uVar8);
          if (local_d4 == 0.0) {
            FUN_00a112c0(0x10,"RNG Seed is zero!\n");
            pcVar1 = (code *)swi(3);
            (*pcVar1)();
            return;
          }
          uVar8 = (uint)local_d4 >> 2 ^ (uint)local_d4;
          uVar8 = uVar8 << 0x15 ^ uVar8;
          local_e0 = (uint *)(uVar8 >> 9 ^ uVar8);
          if ((local_e0 == (uint *)(((uint)local_e0 / 10) * 10)) && (*(int *)(iVar3 + 0x34) != 0)) {
            local_d4 = *(float *)(*(int *)(iVar3 + 0x34) + 0x3c8);
            if ((local_d4 == 0.0) || (*(int *)((int)local_d4 + 0x28) != 1)) {
              local_d4 = 0.0;
            }
            if (local_e0 == (uint *)0x0) {
              FUN_00a112c0(0x10,"RNG Seed is zero!\n");
              pcVar1 = (code *)swi(3);
              (*pcVar1)();
              return;
            }
            uVar8 = (uint)local_e0 >> 2 ^ (uint)local_e0;
            uVar8 = uVar8 << 0x15 ^ uVar8;
            local_f0 = (int *)FUN_00428b20(5,0x32,in_ECX + 0xcf,&DAT_00c7b640,0,0,uVar8 >> 9 ^ uVar8
                                          );
            FUN_006e6e40();
            cVar2 = FUN_006ee340();
            if (cVar2 != '\0') {
              (**(code **)(*local_f0 + 0x28))();
            }
          }
        }
        iVar3 = iVar3 + 0x38;
      } while (iVar3 != in_ECX[0x2e3]);
    }
    iVar3 = FUN_009be140(0xea,in_ECX[0xfb],0);
    if (iVar3 != 0) {
      iVar6 = in_ECX[0x2e2];
      puVar19 = (uint *)0x0;
      if (iVar6 != in_ECX[0x2e3]) {
        do {
          if ((*(int *)(iVar6 + 0x10) == 3) &&
             (puVar19 = (uint *)((uint)puVar19 & 0xff), *(int *)(iVar6 + 0x14) == 0x49)) {
            puVar19 = local_ec;
          }
          iVar6 = iVar6 + 0x38;
        } while (iVar6 != in_ECX[0x2e3]);
        if ((char)puVar19 != '\0') goto LAB_006bc66a;
      }
      *(int *)(iVar3 + 0x1370) = *(int *)(iVar3 + 0x1370) + 1;
      FUN_00638e30();
    }
LAB_006bc66a:
    local_10c = (uint *)FUN_009be140(0x2ab,in_ECX[0xfb],0);
    if (local_10c != (uint *)0x0) {
      iVar3 = in_ECX[0x2e2];
      bVar17 = false;
      if (iVar3 != in_ECX[0x2e3]) {
        do {
          if ((*(int *)(iVar3 + 0x10) == 3) && (*(int *)(iVar3 + 0x14) == 0xea)) {
            bVar17 = true;
          }
          iVar3 = iVar3 + 0x38;
        } while (iVar3 != in_ECX[0x2e3]);
        in_ECX = local_104;
        if (bVar17) goto LAB_006bcab7;
      }
      local_f0 = (int *)0x1;
      if (8.0 < (float)in_ECX[0xe1]) {
        local_cc = (uint *)in_ECX[0xfb];
        local_30 = 0x1100000006;
        local_ec = (uint *)&DAT_00000009;
        local_28 = 9;
        if (local_cc == (uint *)0x0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        uVar8 = (uint)local_cc >> 6 ^ (uint)local_cc;
        local_f0 = (int *)0x1;
        if (((uVar8 >> 9 ^ uVar8) & 1) == 0) {
          local_f0 = (int *)0x2;
        }
      }
      iVar3 = 0;
      do {
        iVar6 = FUN_006eef60();
        fVar18 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) * 2.3283064e-10
                 * 3.14;
        puVar19 = (uint *)(fVar18 + fVar18);
        local_cc = puVar19;
        FUN_0041d520();
        local_ec = puVar19;
        iVar6 = FUN_006eef60();
        local_d8 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                   2.3283064e-10 + 1.0;
        puVar19 = local_cc;
        FUN_0041d540();
        local_e0 = (uint *)((float)puVar19 * local_d8 + (float)in_ECX[0xd8]);
        local_d8 = local_d8 * (float)local_ec + (float)in_ECX[0xd9];
        if (iVar3 == 0) {
          local_d4 = 5.0;
        }
        else {
          iVar6 = FUN_006eef60();
          fVar18 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                   2.3283064e-10;
          local_d4 = fVar18 + fVar18 + 3.0;
        }
        fVar18 = (float)local_e0 * (float)local_e0 + local_d8 * local_d8;
        FUN_00435a50();
        if (0.0 < fVar18) {
          local_e0 = (uint *)((float)local_e0 * (local_d4 / fVar18));
          local_d8 = local_d8 * (local_d4 / fVar18);
        }
        local_150 = local_e0;
        local_14c = local_d8;
        uVar4 = FUN_006eef60();
        local_180 = (float)local_e0 * 0.25 + (float)in_ECX[0xcf];
        local_17c = local_d8 * 0.25 + (float)in_ECX[0xd0];
        piVar9 = (int *)FUN_00428b20(3,0xea,&local_180,&local_150,local_10c,0,uVar4);
        piVar9[0x5a] = piVar9[0x5a] & 0xfffffffb;
        piVar9[0x5b] = piVar9[0x5b];
        (**(code **)(*piVar9 + 0xc))();
        iVar3 = iVar3 + 1;
      } while (iVar3 < (int)local_f0);
      local_cc = (uint *)in_ECX[0xd4];
      local_c8 = 0x3f800000;
      uStack_c4 = 0x3f800000;
      uStack_c0 = 0x3f800000;
      uStack_bc = 0x3f800000;
      local_a8 = 0;
      local_a4 = 0;
      local_b8 = 0;
      uStack_b4 = 0;
      uStack_b0 = 0;
      uStack_ac = 0;
      local_a0 = 0;
      iVar3 = FUN_006eef60();
      FUN_00703330(in_ECX + 0xcf,0x23,8,
                   (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) *
                   2.3283064e-10 * 3.0 + 2.0,&local_c8,local_cc,0);
      iVar3 = FUN_006eef60();
      local_130 = 0x1ce;
      local_cc = (uint *)((float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) *
                          2.3283064e-10 * 0.2 + 1.0);
      FUN_00956780();
      FUN_0092dc30(local_130,0x3f333333,2,0,local_cc,0);
    }
LAB_006bcab7:
    local_ec = (uint *)FUN_009be140(0x2ac,in_ECX[0xfb],0);
    if (local_ec != (uint *)0x0) {
      iVar3 = in_ECX[0x2e2];
      bVar17 = false;
      if (iVar3 != in_ECX[0x2e3]) {
        do {
          if ((*(int *)(iVar3 + 0x10) == 1000) && (*(int *)(iVar3 + 0x14) == 0xba)) {
            bVar17 = true;
          }
          iVar3 = iVar3 + 0x38;
        } while (iVar3 != in_ECX[0x2e3]);
        in_ECX = local_104;
        if (bVar17) goto LAB_006bccc3;
      }
      uVar8 = in_ECX[0xfb];
      local_40 = 0x700000002;
      local_cc = (uint *)&DAT_00000009;
      local_38 = 9;
      if (uVar8 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      uVar8 = uVar8 >> 2 ^ uVar8;
      uVar8 = uVar8 << 7 ^ uVar8;
      uVar8 = uVar8 >> 9 ^ uVar8;
      if (uVar8 == (uVar8 / 3) * 3) {
        iVar3 = FUN_006eef60();
        local_134 = 0x2c;
        local_cc = (uint *)((float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) *
                            2.3283064e-10 * 0.4 + 2.0);
        FUN_00956780();
        FUN_0092dc30(local_134,0x3f333333,2,0,local_cc,0);
        uVar8 = in_ECX[0xfb];
        local_cc = (uint *)0x19;
        if (uVar8 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        uVar8 = uVar8 >> 2 ^ uVar8;
        uVar8 = uVar8 << 7 ^ uVar8;
        piVar9 = (int *)FUN_00428b20(1000,0xba,in_ECX + 0xcf,&DAT_00c7b640,local_ec,0,
                                     uVar8 >> 0x19 ^ uVar8);
        piVar9[0x117] = 0xb4;
        piVar9[0x118] = 0xb4;
        (**(code **)(*piVar9 + 0xc))();
      }
    }
LAB_006bccc3:
    puVar19 = (uint *)FUN_009be3e0(0xb9,in_ECX[0xfb],0);
    piVar9 = in_ECX;
    local_ec = puVar19;
    if (puVar19 != (uint *)0x0) {
      uVar8 = puVar19[0x5e0];
      if ((int)(uVar8 - puVar19[0x5df]) >> 4 < 0xba) {
        FUN_00a112c0(0x10,"Trinket ID out of bounds!\n");
        uVar8 = puVar19[0x5e0];
      }
      uVar8 = ((int)(uVar8 - puVar19[0x5df]) >> 4) - 1;
      if (0xb9 < uVar8) {
        uVar8 = 0xb9;
      }
      puVar19 = (uint *)(uVar8 * 0x10 + puVar19[0x5df]);
      uVar8 = *puVar19;
      local_cc = puVar19;
      if (uVar8 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        uVar8 = *puVar19;
        if (uVar8 == 0) {
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
      }
      uVar8 = uVar8 >> ((byte)puVar19[1] & 0x1f) ^ uVar8;
      uVar8 = uVar8 << ((byte)puVar19[2] & 0x1f) ^ uVar8;
      uVar8 = uVar8 >> ((byte)local_cc[3] & 0x1f) ^ uVar8;
      *local_cc = uVar8;
      iVar3 = FUN_007cb6e0();
      piVar9 = local_104;
      if ((int)(uVar8 % 6) < iVar3) {
        FUN_007dc2d0();
        piVar9 = local_104;
      }
    }
    in_ECX = local_104;
    if (DAT_00c71678[0x9961] == 0x2b) {
      uVar8 = piVar9[0xf7];
      if (uVar8 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        uVar8 = piVar9[0xf7];
        if (uVar8 == 0) {
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
      }
      uVar8 = uVar8 >> ((byte)piVar9[0xf8] & 0x1f) ^ uVar8;
      uVar8 = uVar8 << ((byte)piVar9[0xf9] & 0x1f) ^ uVar8;
      uVar8 = uVar8 >> ((byte)local_104[0xfa] & 0x1f) ^ uVar8;
      local_104[0xf7] = uVar8;
      in_ECX = local_104;
      if (uVar8 == (uVar8 / 5) * 5) {
        uVar4 = FUN_006eef60();
        iVar3 = FUN_006eef60();
        fVar18 = (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) * 2.3283064e-10
                 * 3.14;
        fVar18 = fVar18 + fVar18;
        local_cc = (uint *)fVar18;
        FUN_0041d520();
        local_d8 = fVar18;
        FUN_0041d540();
        local_cc = (uint *)((float)local_cc * 3.0);
        local_d8 = local_d8 * 3.0;
        iVar3 = FUN_006eef60();
        in_ECX = local_104;
        local_18c = local_104[0xd0];
        local_190 = local_104[0xcf];
        local_188 = (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) *
                    2.3283064e-10;
        local_184 = local_d8 * local_188;
        local_188 = local_188 * (float)local_cc;
        FUN_00428b20(5,300,&local_190,&local_188,0,1,uVar4);
      }
    }
  }
  iVar3 = FUN_009be080(0x291,DAT_00c71678 + 0x6eaa,1);
  piVar9 = in_ECX;
  if (iVar3 != 0) {
    local_138 = (uint *)((float)*DAT_00c71678 * 0.3 + 3.2);
    local_cc = (uint *)((float)in_ECX[0xe1] / (float)local_138);
    local_10c = local_138;
    dVar21 = ceil((double)(float)local_cc);
    piVar9 = local_104;
    local_cc = (uint *)(float)dVar21;
    local_ec = (uint *)(int)dVar21;
    local_7c = 0x3e4ccccd;
    local_78 = 0;
    local_74 = 0;
    if (0x10 < (int)local_ec) {
      local_ec = (uint *)0x10;
    }
    fVar18 = (float)(int)local_ec;
    local_d4 = fVar18;
    local_120 = (uint *)((float)in_ECX[0xe1] / fVar18);
    ppuVar10 = &local_120;
    if ((float)in_ECX[0xe1] / fVar18 <= (float)local_10c) {
      ppuVar10 = &local_138;
    }
    local_f0 = (int *)in_ECX[0x5b];
    local_138 = *ppuVar10;
    local_100 = 0;
    uStack_f8 = 0;
    local_8c = 0;
    uStack_88 = 0;
    uStack_84 = 0;
    uStack_80 = 0;
    local_9c = 0x40000000;
    uStack_98 = 0;
    uStack_94 = 0;
    uStack_90 = 0x3f800000;
    if ((in_ECX[0x5a] & 0x80U) == 0) {
      uStack_f8._4_4_ = (uint *)0x0;
      uStack_f8._0_4_ = (undefined4 *)0x0;
      local_100._4_4_ = (undefined4 *)0x0;
      local_100._0_4_ = 0;
      local_e0 = uStack_f8._4_4_;
      local_d8 = (float)(undefined4 *)uStack_f8;
      uVar8 = (uint)local_100;
      uVar14 = (uint)local_100._4_4_;
    }
    else {
      local_100 = CONCAT44(DAT_00c34c34,DAT_00c34c30);
      uStack_f8 = CONCAT44(DAT_00c34c3c,DAT_00c34c38);
      local_e0 = DAT_00c34c3c;
      local_d8 = DAT_00c34c38;
      uVar8 = DAT_00c34c30;
      uVar14 = DAT_00c34c34;
    }
    if ((in_ECX[0x5a] & 0x40U) != 0) {
      local_d8 = (float)((uint)local_d8 | DAT_00c34bd8);
      uVar8 = uVar8 | DAT_00c34bd0;
      uVar14 = uVar14 | DAT_00c34bd4;
      local_e0 = (uint *)((uint)local_e0 | DAT_00c34bdc);
      local_100 = CONCAT44(uVar14,uVar8);
      uStack_f8 = CONCAT44(local_e0,local_d8);
    }
    if ((in_ECX[0x5a] & 0x20U) != 0) {
      local_d8 = (float)((uint)local_d8 | DAT_00c34be8);
      uVar8 = uVar8 | DAT_00c34be0;
      uVar14 = uVar14 | DAT_00c34be4;
      local_e0 = (uint *)((uint)local_e0 | DAT_00c34bec);
      local_100 = CONCAT44(uVar14,uVar8);
      uStack_f8 = CONCAT44(local_e0,local_d8);
    }
    if ((in_ECX[0x5a] & 0x100U) != 0) {
      local_d8 = (float)((uint)local_d8 | DAT_00c34c18);
      uVar8 = uVar8 | DAT_00c34c10;
      uVar14 = uVar14 | DAT_00c34c14;
      local_e0 = (uint *)((uint)local_e0 | DAT_00c34c1c);
      local_100 = CONCAT44(uVar14,uVar8);
      uStack_f8 = CONCAT44(local_e0,local_d8);
    }
    if ((in_ECX[0x5a] & 0x200U) != 0) {
      local_d8 = (float)((uint)local_d8 | DAT_00c34bf8);
      uVar8 = uVar8 | DAT_00c34bf0;
      uVar14 = uVar14 | DAT_00c34bf4;
      local_e0 = (uint *)((uint)local_e0 | DAT_00c34bfc);
      local_100 = CONCAT44(uVar14,uVar8);
      uStack_f8 = CONCAT44(local_e0,local_d8);
    }
    if ((in_ECX[0x5a] & 0x800U) != 0) {
      local_d8 = (float)((uint)local_d8 | DAT_00c34c28);
      uVar8 = uVar8 | DAT_00c34c20;
      uVar14 = uVar14 | DAT_00c34c24;
      local_e0 = (uint *)((uint)local_e0 | DAT_00c34c2c);
      local_100 = CONCAT44(uVar14,uVar8);
      uStack_f8 = CONCAT44(local_e0,local_d8);
    }
    bVar17 = (in_ECX[0x5a] & 0x1000U) == 0;
    if (!bVar17) {
      local_d8 = (float)((uint)local_d8 | DAT_00c34c08);
      uVar8 = uVar8 | DAT_00c34c00;
      uVar14 = uVar14 | DAT_00c34c04;
      local_e0 = (uint *)((uint)local_e0 | DAT_00c34c0c);
      local_e5 = 1;
      local_100 = CONCAT44(uVar14,uVar8);
      uStack_f8 = CONCAT44(local_e0,local_d8);
    }
    local_10c = (uint *)&DAT_00000005;
    if (bVar17) {
      local_10c = (uint *)0x1a;
    }
    if ((in_ECX[0x5b] & 0x80000U) != 0) {
      local_d8 = (float)((uint)local_d8 | DAT_00c349d8);
      uVar8 = uVar8 | DAT_00c349d0;
      uVar14 = uVar14 | DAT_00c349d4;
      local_e0 = (uint *)((uint)local_e0 | DAT_00c349dc);
      local_100 = CONCAT44(uVar14,uVar8);
      uStack_f8 = CONCAT44(local_e0,local_d8);
    }
    fVar12 = local_d8;
    if ((local_104[0x5b] & 0x40000U) != 0) {
      uVar8 = uVar8 | DAT_00c349e0;
      uVar14 = uVar14 | DAT_00c349e4;
      fVar12 = (float)((uint)local_d8 | DAT_00c349e8);
      local_e0 = (uint *)((uint)local_e0 | DAT_00c349ec);
      local_100 = CONCAT44(uVar14,uVar8);
      uStack_f8 = CONCAT44(local_e0,fVar12);
      local_10c = (uint *)0x29;
    }
    if ((local_104[0x5b] & 0x100000U) != 0) {
      local_100 = CONCAT44(uVar14 | DAT_00c349c4,uVar8 | DAT_00c349c0);
      uStack_f8 = CONCAT44((uint)local_e0 | DAT_00c349cc,(uint)fVar12 | DAT_00c349c8);
    }
    uVar8 = local_104[0xfb];
    local_15c = 0x1500000002;
    local_f0 = (int *)&DAT_00000009;
    local_154 = 9;
    local_108 = local_138;
    if (uVar8 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    uVar8 = uVar8 >> 2 ^ uVar8;
    uVar8 = uVar8 << 0x15 ^ uVar8;
    local_d4 = 0.0;
    puVar19 = (uint *)(uVar8 >> 9 ^ uVar8);
    local_114 = (uint *)((float)((double)(int)puVar19 +
                                (double)(&DAT_00bacb00)[-((int)puVar19 >> 0x1f)]) * 2.3283062e-10 *
                        360.0);
    local_cc = (uint *)(360.0 / fVar18);
    if (0 < (int)local_ec) {
      do {
        if (puVar19 == (uint *)0x0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        uVar8 = (uint)puVar19 >> ((byte)local_15c & 0x1f) ^ (uint)puVar19;
        uVar8 = uVar8 << ((byte)((ulonglong)local_15c >> 0x20) & 0x1f) ^ uVar8;
        uVar8 = uVar8 >> ((byte)local_f0 & 0x1f) ^ uVar8;
        fVar18 = ((float)(int)local_d4 * (float)local_cc + (float)local_114 +
                 ((float)((double)(int)uVar8 + (double)(&DAT_00bacb00)[-((int)uVar8 >> 0x1f)]) *
                  2.3283062e-10 - 0.5) * (float)local_cc) * 0.017453292;
        local_d8 = fVar18;
        FUN_0041d520();
        local_e0 = (uint *)fVar18;
        FUN_0041d540();
        if (uVar8 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        uVar8 = uVar8 >> ((byte)local_15c & 0x1f) ^ uVar8;
        uVar8 = uVar8 << ((byte)((ulonglong)local_15c >> 0x20) & 0x1f) ^ uVar8;
        local_d0 = (uint *)(uVar8 >> ((byte)local_f0 & 0x1f) ^ uVar8);
        local_198 = (float)((double)(int)local_d0 +
                           (double)(&DAT_00bacb00)[-((int)local_d0 >> 0x1f)]) * 2.3283062e-10 * 4.0
                    + 8.0;
        local_194 = (uint *)(local_198 * (float)local_e0);
        local_198 = local_198 * local_d8;
        local_e0 = local_194;
        local_d8 = local_198;
        uVar4 = FUN_006eef60();
        fVar12 = (float)local_e0 * (float)local_e0 + local_d8 * local_d8;
        FUN_00435a50();
        fVar18 = local_d8;
        puVar19 = local_e0;
        if (0.0 < fVar12) {
          fVar18 = local_d8 * (1.0 / fVar12);
          puVar19 = (uint *)((1.0 / fVar12) * (float)local_e0);
        }
        fVar12 = (float)piVar9[0xed] * (float)piVar9[0xdc] + 1.0;
        local_1a0 = fVar18 * fVar12 + (float)piVar9[0xcf];
        local_19c = (float)puVar19 * fVar12 + (float)piVar9[0xd0];
        piVar11 = (int *)FUN_00428b20(2,local_10c,&local_1a0,&local_198,piVar9,0,uVar4);
        piVar11[0xd] = 1;
        (**(code **)(*piVar11 + 0x40))();
        FUN_00676150((uint)local_100,local_100._4_4_,(undefined4 *)uStack_f8,uStack_f8._4_4_);
        (**(code **)(*piVar11 + 0x3c))(&local_9c,0xffffffff,0xff,0);
        (**(code **)(*piVar11 + 0xc))();
        local_d4 = (float)((int)local_d4 + 1);
        puVar19 = local_d0;
      } while ((int)local_d4 < (int)local_ec);
    }
  }
  cVar2 = (**(code **)(*piVar9 + 0x48))();
  if (((cVar2 != '\0') && (*(char *)(DAT_00c71678[0x60c0] + 0x7768) != '\0')) &&
     (cVar2 = FUN_00813360(piVar9 + 0xcf,0xc1200000), cVar2 != '\0')) {
    iVar3 = FUN_006eef60();
    local_d8 = (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) * 2.3283064e-10 *
               0.2 + 0.9;
    if ((DAT_00c71678[1] == 4) || (DAT_00c71678[1] == 5)) {
      iVar3 = *DAT_00c71678 + 1;
    }
    else {
      iVar3 = *DAT_00c71678;
    }
    local_114 = (uint *)((float)iVar3 * 0.5 + 2.5 + (float)piVar9[0xe1] * 0.04);
    cVar2 = (**(code **)(*piVar9 + 0x4c))();
    if (cVar2 == '\0') {
      if (*(char *)((int)piVar9 + 0xc63) != '\0') {
        local_d8 = local_d8 * 1.2;
      }
    }
    else {
      local_d8 = local_d8 * 1.5;
    }
    local_108 = (uint *)((float)piVar9[0xd9] * 20.0);
    local_e4 = (uint *)((float)piVar9[0xd8] * 20.0);
    fVar18 = (float)local_108 * (float)local_108 + (float)local_e4 * (float)local_e4;
    local_e0 = local_108;
    local_d0 = local_e4;
    FUN_00435a50();
    if ((8.0 < fVar18) && (0.0 < fVar18)) {
      local_e4 = (uint *)((float)local_d0 * (8.0 / fVar18));
      local_e0 = (uint *)((8.0 / fVar18) * (float)local_108);
    }
    uVar4 = FUN_006eef60();
    uVar4 = FUN_009be140(0x28d,uVar4,0);
    uVar8 = piVar9[0xf7];
    if (uVar8 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      uVar8 = piVar9[0xf7];
      if (uVar8 == 0) {
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    uVar8 = uVar8 >> ((byte)piVar9[0xf8] & 0x1f) ^ uVar8;
    uVar8 = uVar8 << ((byte)piVar9[0xf9] & 0x1f) ^ uVar8;
    uVar8 = uVar8 >> ((byte)piVar9[0xfa] & 0x1f) ^ uVar8;
    piVar9[0xf7] = uVar8;
    piVar11 = (int *)FUN_00428b20(1000,0x90,piVar9 + 0xcf,&local_e4,uVar4,0,uVar8);
    (**(code **)(*piVar11 + 0x40))();
    fVar18 = local_d8 * DAT_00c3793c;
    piVar11[0x3a] = (int)(local_d8 * DAT_00c37940);
    piVar11[0x39] = (int)fVar18;
    (**(code **)(*piVar11 + 0xc))();
  }
  cVar2 = (**(code **)(*piVar9 + 0x48))();
  piVar11 = DAT_00c71678;
  if ((cVar2 != '\0') && (cVar2 = FUN_00813360(piVar9 + 0xcf,0xc1200000), cVar2 != '\0')) {
    piVar15 = piVar11 + 0x6eaa;
    local_d8 = 0.0;
    if (piVar11[0x6eab] - *piVar15 >> 2 != 0) {
      do {
        iVar3 = piVar15[1];
        if (iVar3 - *piVar15 >> 2 == 0) {
          FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
          iVar3 = piVar15[1];
        }
        pfVar7 = (float *)*piVar15;
        if ((uint)local_d8 < (uint)(iVar3 - (int)pfVar7 >> 2)) {
          pfVar7 = pfVar7 + (int)local_d8;
        }
        local_d4 = *pfVar7;
        if ((*(int *)((int)local_d4 + 0x2c) == 0) && (cVar2 = FUN_007706e0(0x295,0), cVar2 != '\0'))
        {
          uVar8 = 0;
          iVar3 = *(int *)(DAT_00c71678[0x60c0] + 0x1264);
          if (iVar3 != 0) {
            piVar11 = *(int **)(DAT_00c71678[0x60c0] + 0x125c);
            do {
              iVar6 = *piVar11;
              if (((*(int *)(iVar6 + 0x28) == 3) && (*(char *)(iVar6 + 0xd77) != '\0')) &&
                 (*(float *)(iVar6 + 0x410) == local_d4)) {
                uVar8 = uVar8 + 1;
              }
              piVar11 = piVar11 + 1;
              iVar3 = iVar3 + -1;
              piVar9 = local_104;
            } while (iVar3 != 0);
          }
          iVar6 = FUN_00770ca0(0x295,0);
          iVar3 = 1;
          if (1 < iVar6) {
            iVar3 = iVar6;
          }
          if (uVar8 < (uint)(iVar3 * 5)) {
            uVar8 = piVar9[0xfb];
            local_1b4 = 0x300000006;
            local_cc = (uint *)&DAT_00000011;
            local_1ac = 0x11;
            if (uVar8 == 0) {
              FUN_00a112c0(0x10,"RNG Seed is zero!\n");
              pcVar1 = (code *)swi(3);
              (*pcVar1)();
              return;
            }
            uVar8 = uVar8 >> 6 ^ uVar8;
            uVar8 = uVar8 << 3 ^ uVar8;
            uVar8 = uVar8 >> 0x11 ^ uVar8;
            local_d0 = *(uint **)(&DAT_00b67420 + (uVar8 % 0x11) * 4);
            if (uVar8 == 0) {
              FUN_00a112c0(0x10,"RNG Seed is zero!\n");
              pcVar1 = (code *)swi(3);
              (*pcVar1)();
              return;
            }
            uVar8 = uVar8 >> 6 ^ uVar8;
            uVar8 = uVar8 << 3 ^ uVar8;
            piVar11 = (int *)FUN_00428b20(3,local_d0,piVar9 + 0xcf,&DAT_00c7b640,local_d4,0xd903,
                                          uVar8 >> 0x11 ^ uVar8);
            (**(code **)(*piVar11 + 0xc))();
            uVar4 = FUN_006eef60();
            piVar11 = (int *)FUN_00428b20(1000,0xf,piVar9 + 0xcf,&DAT_00c7b640,0,0,uVar4);
            local_70 = 0x3f800000;
            uStack_6c = 0x3f800000;
            uStack_68 = 0x3f800000;
            uStack_64 = 0x3f800000;
            local_60 = 0x3f000000;
            uStack_5c = 0x3f000000;
            uStack_58 = 0x3f000000;
            uStack_54 = 0x3f800000;
            local_50 = 0;
            local_4c = 0;
            local_48 = 0;
            (**(code **)(*piVar11 + 0x3c))(&local_70,0xffffffff,0xff,0,1);
            (**(code **)(*piVar11 + 0xc))();
            break;
          }
        }
        local_d8 = (float)((int)local_d8 + 1);
        piVar15 = DAT_00c71678 + 0x6eaa;
      } while ((uint)local_d8 < (uint)(DAT_00c71678[0x6eab] - *piVar15 >> 2));
    }
  }
  cVar2 = (**(code **)(*piVar9 + 0x48))();
  piVar11 = DAT_00c71678;
  if (cVar2 == '\0') {
    ExceptionList = local_10;
    return;
  }
  local_e5 = FUN_009be7f0();
  for (piVar15 = (int *)piVar11[0x6eaa]; piVar15 != (int *)piVar11[0x6eab]; piVar15 = piVar15 + 1) {
    iVar3 = *piVar15;
    if (((*(int *)(iVar3 + 0x2c) == 0) && (*(char *)(iVar3 + 0x20a9) == '\0')) &&
       (*(int *)(iVar3 + 0x13c0) == 0x16)) goto LAB_006bdcff;
  }
  if (local_e5 != '\0') {
LAB_006bdcff:
    uVar8 = piVar9[0xfb];
    local_1c4 = 0x1100000007;
    local_cc = (uint *)0x15;
    local_1bc = 0x15;
    if (uVar8 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    uVar8 = uVar8 >> 7 ^ uVar8;
    uVar8 = uVar8 << 0x11 ^ uVar8;
    uVar8 = uVar8 >> 0x15 ^ uVar8;
    if ((((uVar8 & 1) == 0) || ((piVar9[0x2e6] & 0x20000000U) != 0)) || (local_e5 != '\0')) {
      if (uVar8 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      uVar8 = uVar8 >> 7 ^ uVar8;
      uVar8 = uVar8 << 0x11 ^ uVar8;
      iVar3 = FUN_006eef60();
      fVar18 = (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) * 2.3283064e-10 *
               3.14;
      puVar19 = (uint *)(fVar18 + fVar18);
      local_d0 = puVar19;
      FUN_0041d520();
      local_114 = puVar19;
      iVar3 = FUN_006eef60();
      local_108 = (uint *)((float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) *
                           2.3283064e-10 * 3.0 + 2.0);
      puVar19 = local_d0;
      FUN_0041d540();
      local_dc = (float)puVar19 * (float)local_108;
      local_d8 = (float)local_108 * (float)local_114;
      piVar11 = (int *)FUN_00428b20(5,10,piVar9 + 0xcf,&local_dc,piVar9,2,uVar8 >> 0x15 ^ uVar8);
      piVar11[0x150] = 0x3c;
      (**(code **)(*piVar11 + 0xc))();
    }
  }
  for (piVar11 = (int *)DAT_00c71678[0x6eaa]; piVar11 != (int *)DAT_00c71678[0x6eab];
      piVar11 = piVar11 + 1) {
    iVar3 = *piVar11;
    if (((*(int *)(iVar3 + 0x2c) == 0) && (*(char *)(iVar3 + 0x20a9) == '\0')) &&
       (*(int *)(iVar3 + 0x13c0) == 0x21)) {
      iVar3 = *(int *)(DAT_00c71678[0x60c0] + 4);
      if ((piVar9[0xcb] < 0) || ((*(int *)(iVar3 + 0x40) != 1 && ((piVar9[0x5b] & 0x80U) == 0)))) {
        if (9 < *(short *)(iVar3 + 0x52)) break;
        local_d0 = (uint *)piVar9[0xfb];
        local_114 = (uint *)(*(short *)(iVar3 + 0x52) + 1);
        local_20 = 0x50000000d;
        local_108 = (uint *)&DAT_00000013;
        local_18 = 0x13;
        if (local_d0 == (uint *)0x0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        uVar8 = (uint)local_d0 >> 0xd ^ (uint)local_d0;
        uVar8 = uVar8 ^ uVar8 << 5;
        if ((local_114 != (uint *)0x0) && ((uVar8 ^ uVar8 >> 0x13) % (uint)local_114 != 0)) break;
        *(short *)(iVar3 + 0x52) = *(short *)(iVar3 + 0x52) + 1;
        fVar18 = 1.4013e-45;
      }
      else {
        fVar18 = 1.12104e-44;
      }
      local_ec = (uint *)&DAT_0000003c;
      cVar2 = (**(code **)(*piVar9 + 0x4c))();
      if (cVar2 == '\0') {
        local_d4 = 1.4013e-45;
        if (-1 < piVar9[0x319]) {
          local_d4 = 2.8026e-45;
        }
      }
      else {
        if ((DAT_00c71678[1] == 4) || (DAT_00c71678[1] == 5)) {
          iVar3 = *DAT_00c71678 + 1;
        }
        else {
          iVar3 = *DAT_00c71678;
        }
        local_d0 = (uint *)((float)piVar9[0xe1] / ((float)iVar3 * 10.0 + 38.0));
        dVar21 = ceil((double)(float)local_d0);
        local_d0 = (uint *)(float)dVar21;
        local_ec = (uint *)0x5a;
        local_d4 = 1.4013e-45;
        if (1 < (int)dVar21) {
          local_d4 = (float)(int)dVar21;
        }
      }
      if ((int)fVar18 < (int)local_d4) {
        local_d4 = fVar18;
      }
      local_1d4 = 0xb00000009;
      uVar8 = piVar9[0xfb];
      local_cc = (uint *)0x13;
      local_1cc = 0x13;
      if (local_10d != '\0') {
        local_d0 = (uint *)((int)local_d4 / 2 + 2);
        if (uVar8 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        uVar8 = uVar8 >> 9 ^ uVar8;
        uVar8 = uVar8 << 0xb ^ uVar8;
        uVar8 = uVar8 >> 0x13 ^ uVar8;
        uVar14 = 0;
        if (local_d0 != (uint *)0x0) {
          uVar14 = uVar8 % (uint)local_d0;
        }
        local_d4 = (float)((int)local_d4 + uVar14);
      }
      local_10c = (uint *)0x0;
      if (0 < (int)local_d4) {
        do {
          if (uVar8 == 0) {
            FUN_00a112c0(0x10,"RNG Seed is zero!\n");
            pcVar1 = (code *)swi(3);
            (*pcVar1)();
            return;
          }
          uVar8 = uVar8 >> ((byte)local_1d4 & 0x1f) ^ uVar8;
          uVar8 = uVar8 << ((byte)((ulonglong)local_1d4 >> 0x20) & 0x1f) ^ uVar8;
          uVar8 = uVar8 >> ((byte)local_cc & 0x1f) ^ uVar8;
          iVar3 = FUN_006eef60();
          fVar18 = (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) *
                   2.3283064e-10 * 3.14;
          puVar19 = (uint *)(fVar18 + fVar18);
          local_d0 = puVar19;
          FUN_0041d520();
          local_114 = puVar19;
          iVar3 = FUN_006eef60();
          local_108 = (uint *)((float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) *
                               2.3283064e-10 * 3.0 + 2.0);
          puVar19 = local_d0;
          FUN_0041d540();
          local_128 = (float)puVar19 * (float)local_108;
          local_124 = (float)local_114 * (float)local_108;
          piVar11 = (int *)FUN_00428b20(5,0x14,piVar9 + 0xcf,&local_128,piVar9,0,uVar8);
          piVar11[0x150] = (int)local_ec;
          (**(code **)(*piVar11 + 0xc))();
          local_10c = (uint *)((int)local_10c + 1);
        } while ((int)local_10c < (int)local_d4);
      }
      break;
    }
  }
  local_100 = local_100 & 0xffffffff;
  puVar16 = (undefined4 *)0x0;
  local_f0 = (undefined4 *)0x0;
  uStack_f8 = 0;
  local_8 = 0;
  local_cc = (uint *)(DAT_00c71678 + 0x6eaa);
  if ((int)(DAT_00c71678[0x6eab] - *local_cc) >> 2 == 0) {
    ExceptionList = local_10;
    return;
  }
  uVar8 = 0;
  do {
    iVar3 = local_cc[1];
    puVar13 = (undefined4 *)*local_cc;
    if (iVar3 - (int)puVar13 >> 2 == 0) {
      FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
      iVar3 = local_cc[1];
      puVar13 = (undefined4 *)*local_cc;
    }
    if (uVar8 < (uint)(iVar3 - (int)puVar13 >> 2)) {
      puVar13 = puVar13 + uVar8;
    }
    local_108 = (uint *)*puVar13;
    local_d0 = local_108;
    if ((local_108[0xb] == 0) && (cVar2 = FUN_007706e0(0x280,0), cVar2 != '\0')) {
      if (puVar16 == local_f0) {
        FUN_0042c920(puVar16,&local_108);
        local_f0 = (int *)uStack_f8._4_4_;
        puVar16 = (undefined4 *)uStack_f8;
      }
      else {
        *puVar16 = local_d0;
        uStack_f8 = CONCAT44(uStack_f8._4_4_,puVar16 + 1);
        puVar16 = puVar16 + 1;
      }
    }
    uVar8 = uVar8 + 1;
    local_cc = (uint *)(DAT_00c71678 + 0x6eaa);
  } while (uVar8 < (uint)((int)(DAT_00c71678[0x6eab] - *local_cc) >> 2));
  if (local_100._4_4_ == puVar16) goto LAB_006be69c;
  local_cc = (uint *)local_104[0xfb];
  local_108 = (uint *)&DAT_00000009;
  local_20 = 0x1500000002;
  cVar2 = (**(code **)(*local_104 + 0x4c))();
  if (cVar2 == '\0') {
    local_d4 = 1.4013e-45;
    if (-1 < local_104[0x319]) {
      local_d4 = 2.8026e-45;
    }
LAB_006be460:
    do {
      local_d0 = (uint *)((int)puVar16 - (int)local_100._4_4_ >> 2);
      if (local_cc == (uint *)0x0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      uVar8 = (uint)local_cc >> ((byte)local_20 & 0x1f) ^ (uint)local_cc;
      uVar8 = uVar8 << ((byte)((ulonglong)local_20 >> 0x20) & 0x1f) ^ uVar8;
      local_cc = (uint *)(uVar8 >> ((byte)local_108 & 0x1f) ^ uVar8);
      uVar8 = 0;
      if (local_d0 != (uint *)0x0) {
        uVar8 = (uint)local_cc % (uint)local_d0;
      }
      local_114 = *(uint **)((int)local_100._4_4_ + uVar8 * 4);
      cVar2 = FUN_007706e0(0x3b,0);
      local_11c = (float)local_104[0xcf];
      local_118 = (float)local_104[0xd0];
      iVar3 = FUN_006eef60();
      fVar18 = (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) * 2.3283064e-10 *
               3.14;
      puVar20 = (uint *)(fVar18 + fVar18);
      local_d0 = puVar20;
      FUN_0041d540();
      puVar19 = local_d0;
      local_ec = puVar20;
      FUN_0041d520();
      local_10c = puVar19;
      iVar3 = FUN_006eef60();
      fVar18 = (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) * 2.3283064e-10 *
               10.0;
      local_118 = fVar18 * (float)local_10c + local_118;
      local_11c = fVar18 * (float)local_ec + local_11c;
      iVar3 = FUN_006eef60();
      local_128 = (float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) * 2.3283064e-10
                  * 10.0;
      local_124 = local_128 * (float)local_10c;
      local_128 = local_128 * (float)local_ec;
      uVar4 = FUN_006eef60();
      local_120 = (uint *)FUN_00428b20(1000,0xb3,&local_11c,&local_128,local_104,cVar2 != '\0',uVar4
                                      );
      puVar19 = local_120 + 0xf1;
      if (local_120[0xf1] != 0) {
        local_d0 = puVar19;
        FUN_004cf210();
      }
      *puVar19 = (uint)local_114;
      if (local_114 != (uint *)0x0) {
        FUN_004cdcf0();
      }
      (**(code **)(*local_120 + 0xc))();
      local_d4 = (float)((int)local_d4 - 1);
      puVar16 = (undefined4 *)uStack_f8;
    } while (local_d4 != 0.0);
  }
  else {
    if ((DAT_00c71678[1] == 4) || (DAT_00c71678[1] == 5)) {
      iVar3 = *DAT_00c71678 + 1;
    }
    else {
      iVar3 = *DAT_00c71678;
    }
    local_d0 = (uint *)((float)local_104[0xe1] / ((float)iVar3 * 10.0 + 38.0));
    dVar21 = ceil((double)(float)local_d0);
    local_d0 = (uint *)(float)dVar21;
    local_d4 = 1.12104e-44;
    if ((int)dVar21 < 8) {
      local_d4 = (float)(int)dVar21;
    }
    if (0 < (int)local_d4) goto LAB_006be460;
  }
LAB_006be69c:
  if (local_100._4_4_ != (undefined4 *)0x0) {
    uVar8 = (int)local_f0 - (int)local_100._4_4_ & 0xfffffffc;
    puVar16 = local_100._4_4_;
    if (0xfff < uVar8) {
      puVar16 = (undefined4 *)local_100._4_4_[-1];
      uVar8 = uVar8 + 0x23;
      if (0x1f < (uint)((int)local_100._4_4_ + (-4 - (int)puVar16))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(puVar16,uVar8);
  }
  ExceptionList = local_10;
  return;
}

