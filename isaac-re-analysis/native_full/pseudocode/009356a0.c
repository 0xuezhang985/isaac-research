/* Static decompiler output; not original source. Address 0x009356a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_009356a0(int param_1,uint *param_2,undefined4 param_3,int *param_4,int *param_5,
                 int *param_6,int *param_7,int *param_8)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint *puVar8;
  char cVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  float *pfVar13;
  float *pfVar14;
  undefined4 uVar15;
  int in_ECX;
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
  undefined4 extraout_ECX_09;
  undefined4 extraout_ECX_10;
  undefined4 extraout_ECX_11;
  undefined4 extraout_ECX_12;
  undefined4 extraout_ECX_13;
  int extraout_ECX_14;
  int extraout_ECX_15;
  int extraout_ECX_16;
  int extraout_ECX_17;
  int extraout_ECX_18;
  int extraout_EDX;
  uint uVar16;
  int *piVar17;
  code *pcVar18;
  int iVar19;
  float fVar20;
  undefined1 local_2f4 [112];
  undefined1 local_284 [112];
  float local_214;
  float fStack_210;
  float fStack_20c;
  float fStack_208;
  float local_204;
  float fStack_200;
  float fStack_1fc;
  float fStack_1f8;
  undefined4 local_1f4;
  float local_1f0;
  float fStack_1ec;
  float fStack_1e8;
  float fStack_1e4;
  float local_1e0;
  float fStack_1dc;
  float fStack_1d8;
  float fStack_1d4;
  undefined4 local_1d0;
  float local_1cc;
  float fStack_1c8;
  float fStack_1c4;
  float fStack_1c0;
  float local_1bc;
  float fStack_1b8;
  float fStack_1b4;
  float fStack_1b0;
  float local_1ac;
  float local_1a8;
  float fStack_1a4;
  float fStack_1a0;
  float fStack_19c;
  undefined4 local_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 local_188;
  uint *local_184;
  int local_180;
  int local_17c;
  int local_178;
  int local_174;
  int *local_170;
  int local_16c;
  int *local_168;
  uint local_164;
  float local_160;
  float fStack_15c;
  float fStack_158;
  float fStack_154;
  float local_150;
  float fStack_14c;
  float fStack_148;
  float fStack_144;
  undefined4 local_140;
  uint local_13c;
  int *local_138;
  char local_131;
  int *local_130;
  int local_12c;
  undefined1 local_128 [32];
  undefined1 local_108 [4];
  undefined1 local_104 [36];
  undefined1 local_e0 [36];
  undefined1 local_bc [36];
  undefined1 local_98 [36];
  undefined1 local_74 [36];
  float local_50 [11];
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  puStack_18 = &LAB_00b0b241;
  local_1c = ExceptionList;
  uVar10 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_184 = param_2;
  local_14 = 2;
  iVar19 = DAT_00c71678[0x60c0];
  local_164 = *(uint *)(iVar19 + 0xc);
  local_174 = *(int *)(iVar19 + 0x10);
  iVar19 = *(int *)(iVar19 + 4);
  if ((iVar19 == 0) || (iVar11 = *(int *)(iVar19 + 0x10), iVar11 == 0)) {
    iVar11 = *(int *)(iVar19 + 0x10);
    uVar16 = 1;
  }
  else {
    uVar16 = *(uint *)(iVar11 + 0x48);
  }
  local_130 = (int *)(*(int *)(iVar11 + 0x48) + -9);
  if ((((uVar16 == 2) || (uVar16 == 3)) || (uVar16 == 7)) || (local_131 = '\0', uVar16 == 5)) {
    local_131 = '\x01';
  }
  local_168 = (int *)(*(int *)(in_ECX + 0x150) * 0x13c);
  local_13c = uVar16;
  local_12c = in_ECX;
  local_24 = uVar10;
  FUN_00a18300(param_3,0);
  FUN_00a18230(uVar10);
  iVar19 = local_12c;
  if (*(int *)(local_12c + 0x150) == 0) goto LAB_00935e76;
  if (((*(int *)(local_12c + 0x150) == 0xf) && (uVar16 != 1)) &&
     ((&DAT_00000004 <= local_130 && (local_131 == '\0')))) {
    FUN_00932090(local_128,0xb,0xe,2,2);
    FUN_00932090(local_104,0xd,0xe,2,2);
    FUN_00932090(local_e0,0xd,0x10,2,2);
    FUN_00932090(local_bc,0xb,0x10,2,2);
    FUN_00932090(&local_1cc,0xf,0xe,1,1);
    local_168 = *(int **)(local_12c + 0x4f1c);
    local_130 = *(int **)(local_12c + 0x4f18);
    if ((float)local_168 < *(float *)(local_12c + 0x4f24) - 0.001) {
      do {
        uVar10 = *param_2;
        if (uVar10 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          uVar10 = *param_2;
          if (uVar10 == 0) {
            pcVar18 = (code *)swi(3);
            (*pcVar18)();
            return;
          }
        }
        fVar20 = 52.0;
        uVar10 = uVar10 >> ((byte)param_2[1] & 0x1f) ^ uVar10;
        uVar10 = uVar10 << ((byte)param_2[2] & 0x1f) ^ uVar10;
        uVar10 = uVar10 >> ((byte)param_2[3] & 0x1f) ^ uVar10;
        *param_2 = uVar10;
        local_170 = (int *)(uVar10 & 3);
        pcVar18 = *(code **)(*param_5 + 0x14);
        piVar17 = local_168;
        FUN_00a0f550(0xffffffff);
        local_138 = (int *)((float)piVar17 + fVar20);
        local_130 = (int *)((float)local_130 + fVar20);
        uVar12 = FUN_00a10d00(local_138,extraout_ECX);
        (*pcVar18)(local_128 + (int)local_170 * 0x24,uVar12,&DAT_00c37944);
        if (*(float *)(local_12c + 0x4f20) - 0.001 < (float)local_130) {
          local_130 = *(int **)(local_12c + 0x4f18);
          local_168 = local_138;
        }
        param_2 = local_184;
      } while ((float)local_168 < *(float *)(local_12c + 0x4f24) - 0.001);
    }
    pcVar18 = *(code **)(*param_5 + 0x14);
    uVar12 = FUN_00932120(local_284,0,0,1,1);
    (*pcVar18)(&local_1cc,uVar12,&DAT_00c37944);
    pcVar18 = *(code **)(*param_5 + 0x14);
    FUN_00932120(local_284,local_164 - 3,0,1,1);
    uVar12 = FUN_00931f50(&local_160,&local_1cc);
    (*pcVar18)(uVar12,extraout_ECX_00,&DAT_00c37944);
    pcVar18 = *(code **)(*param_5 + 0x14);
    FUN_00932120(local_284,0,local_174 + -3,1,1);
    uVar12 = FUN_00931fc0(&local_160,&local_1cc);
    (*pcVar18)(uVar12,extraout_ECX_01,&DAT_00c37944);
    pcVar18 = *(code **)(*param_5 + 0x14);
    FUN_00932120(local_284,local_164 - 3,local_174 + -3,1,1);
    pfVar13 = (float *)FUN_00932020(&local_160,&local_1cc);
    uVar12 = extraout_ECX_02;
  }
  else {
    if (*(char *)((int)local_168 + local_12c + 0x1c8) != '\0') {
      pcVar18 = *(code **)(*param_5 + 0x20);
      FUN_00a0f550(0xffffffff);
      (*pcVar18)(&DAT_00c7b640,extraout_ECX_03);
      goto LAB_00935e76;
    }
    if ((local_130 < &DAT_00000004) && (param_7 != (int *)0x0)) {
      uVar10 = FUN_007e9020(2);
      if ((*(int *)(local_12c + 0x150) == 0x2e) || (*(int *)(local_12c + 0x150) == 0x3b)) {
        uVar10 = (uint)(param_1 == 1);
      }
      iVar19 = uVar10 * 7;
      FUN_00932090(local_98,0,iVar19,0xd,7);
      FUN_00932090(local_74,0xd,iVar19,0xd,7);
      FUN_00932090(local_50,0x1a,iVar19,0xd,7);
      if (local_13c == 0xb) {
        pcVar18 = *(code **)(*param_7 + 0x14);
        uVar12 = FUN_00932120(local_284,0,0,0xd,7);
        (*pcVar18)(local_98,uVar12,&DAT_00c37944);
        pcVar18 = *(code **)(*param_7 + 0x14);
        uVar12 = FUN_00932120(local_284,0xd,0,0xd,7);
        (*pcVar18)(local_74,uVar12,&DAT_00c37944);
        pcVar18 = *(code **)(*param_7 + 0x14);
        uVar12 = FUN_00932120(local_284,0xd,7,0xd,7);
        pfVar13 = local_50;
      }
      else if (local_13c == 9) {
        pcVar18 = *(code **)(*param_7 + 0x14);
        FUN_00932120(local_284,0,7,0xd,7);
        uVar12 = FUN_00931fc0(&local_1cc,local_98);
        (*pcVar18)(uVar12,extraout_ECX_04,&DAT_00c37944);
        pcVar18 = *(code **)(*param_7 + 0x14);
        FUN_00932120(local_284,0xd,7,0xd,7);
        uVar12 = FUN_00931fc0(&local_1cc,local_74);
        (*pcVar18)(uVar12,extraout_ECX_05,&DAT_00c37944);
        pcVar18 = *(code **)(*param_7 + 0x14);
        FUN_00932120(local_284,0xd,0,0xd,7);
        pfVar13 = (float *)FUN_00931fc0(&local_1cc,local_50);
        uVar12 = extraout_ECX_06;
      }
      else {
        if (local_13c != 10) {
          if (local_13c != 0xc) goto LAB_00935e76;
          pcVar18 = *(code **)(*param_7 + 0x14);
          FUN_00932120(local_284,0xd,0,0xd,7);
          uVar12 = FUN_00931f50(&local_1cc,local_98);
          (*pcVar18)(uVar12,extraout_ECX_10,&DAT_00c37944);
          pcVar18 = *(code **)(*param_7 + 0x14);
          FUN_00932120(local_284,0,0,0xd,7);
          uVar12 = FUN_00931f50(&local_1cc,local_74);
          (*pcVar18)(uVar12,extraout_ECX_11,&DAT_00c37944);
          pcVar18 = *(code **)(*param_7 + 0x14);
          FUN_00932120(local_284,0,7,0xd,7);
          pfVar13 = local_50;
          pfVar14 = &local_1cc;
          goto LAB_00935e5f;
        }
        pcVar18 = *(code **)(*param_7 + 0x14);
        FUN_00932120(local_284,0xd,7,0xd,7);
        uVar12 = FUN_00932020(&local_1cc,local_98);
        (*pcVar18)(uVar12,extraout_ECX_07,&DAT_00c37944);
        pcVar18 = *(code **)(*param_7 + 0x14);
        FUN_00932120(local_284,0,7,0xd,7);
        uVar12 = FUN_00932020(&local_1cc,local_74);
        (*pcVar18)(uVar12,extraout_ECX_08,&DAT_00c37944);
        pcVar18 = *(code **)(*param_7 + 0x14);
        FUN_00932120(local_284,0,0,0xd,7);
        pfVar13 = (float *)FUN_00932020(&local_1cc,local_50);
        uVar12 = extraout_ECX_09;
      }
    }
    else {
      if ((local_131 == '\0') || (param_7 == (int *)0x0)) {
        local_16c = 0;
        local_180 = 0;
        local_138 = (int *)0x0;
        local_17c = 0;
        local_178 = 0;
        local_14 = CONCAT31(local_14._1_3_,3);
        fVar20 = 26.0;
        if ((*(int *)(local_12c + 0x150) == 0x10) || (*(int *)(local_12c + 0x150) == 0x12)) {
          local_150 = 52.0;
          local_160 = 52.0;
          fStack_154 = 52.0;
          fStack_15c = 52.0;
          fStack_148 = 234.0;
          fStack_158 = 234.0;
          fStack_144 = 156.0;
          fStack_14c = 156.0;
          local_140._0_1_ = 1;
          FUN_0041fba0(0,&local_160);
          local_150 = 286.0;
          local_160 = 286.0;
          fStack_154 = 52.0;
          fStack_15c = 52.0;
          fStack_148 = 468.0;
          fStack_158 = 468.0;
          fStack_144 = 156.0;
          fStack_14c = 156.0;
          local_140 = CONCAT31(local_140._1_3_,1);
          if (local_17c == local_178) {
            FUN_0041fba0(local_17c,&local_160);
          }
          else {
            FUN_00a11210(&local_160);
            local_17c = extraout_ECX_14 + 0x24;
          }
          local_150 = 52.0;
          local_160 = 52.0;
          fStack_154 = 208.0;
          fStack_15c = 208.0;
          fStack_148 = 234.0;
          fStack_158 = 234.0;
          fStack_144 = 312.0;
          fStack_14c = 312.0;
          local_140 = CONCAT31(local_140._1_3_,1);
          if (local_17c == local_178) {
            FUN_0041fba0(local_17c,&local_160);
          }
          else {
            FUN_00a11210(&local_160);
            local_17c = extraout_ECX_15 + 0x24;
          }
          local_150 = 286.0;
          local_160 = 286.0;
          fStack_154 = 208.0;
          fStack_15c = 208.0;
          fStack_148 = 468.0;
          fStack_158 = 468.0;
          fStack_144 = 312.0;
          fStack_14c = 312.0;
          local_140 = CONCAT31(local_140._1_3_,1);
          if (local_17c == local_178) {
            FUN_0041fba0(local_17c,&local_160);
          }
          else {
            FUN_00a11210(&local_160);
            local_17c = extraout_ECX_16 + 0x24;
          }
          local_150 = 52.0;
          local_160 = 52.0;
          fStack_154 = 312.0;
          fStack_15c = 312.0;
          fStack_148 = 234.0;
          fStack_158 = 234.0;
          fStack_144 = 468.0;
          fStack_14c = 468.0;
          local_140 = CONCAT31(local_140._1_3_,1);
          if (local_17c == local_178) {
            FUN_0041fba0(local_17c,&local_160);
          }
          else {
            FUN_00a11210(&local_160);
            local_17c = extraout_ECX_17 + 0x24;
          }
          local_150 = 286.0;
          local_160 = 286.0;
          fStack_154 = 312.0;
          fStack_15c = 312.0;
          fStack_148 = 468.0;
          fStack_158 = 468.0;
          fStack_144 = 468.0;
          fStack_14c = 468.0;
          local_140 = CONCAT31(local_140._1_3_,1);
          if (local_17c == local_178) {
            FUN_0041fba0(local_17c,&local_160);
          }
          else {
            FUN_00a11210(&local_160);
            local_17c = extraout_ECX_18 + 0x24;
          }
          local_16c = local_180;
          iVar19 = local_180;
        }
        else {
          iVar11 = *(int *)((int)local_168 + local_12c + 0x1c4);
          uVar10 = iVar11 * param_1;
          local_130 = (int *)uVar10;
          if (uVar10 < iVar11 + uVar10) {
            do {
              local_140 = CONCAT31(local_140._1_3_,1);
              iVar11 = (uVar10 >> 1) * 6;
              iVar5 = (uVar10 & 1) * 9;
              fStack_15c = (float)(iVar11 + 2) * fVar20;
              local_160 = (float)(iVar5 + 2) * fVar20;
              fStack_158 = (float)(iVar5 + 9) * fVar20;
              fStack_14c = (float)(iVar11 + 6) * fVar20;
              fStack_154 = fStack_15c;
              local_150 = local_160;
              fStack_148 = fStack_158;
              fStack_144 = fStack_14c;
              if (local_17c == local_178) {
                FUN_0041fba0(local_17c,&local_160);
                fVar20 = 26.0;
              }
              else {
                FUN_00a11210(&local_160);
                local_17c = extraout_EDX + 0x24;
              }
              uVar10 = uVar10 + 1;
            } while (uVar10 < (uint)(*(int *)((int)local_168 + iVar19 + 0x1c4) + (int)local_130));
            local_16c = local_180;
            param_2 = local_184;
            local_138 = (int *)local_17c;
          }
          local_180 = local_16c;
          local_17c = (int)local_138;
          if ((uint)(((int)local_138 - local_16c) / 0x24) < 0x20) {
            do {
              FUN_00942710(local_17c,local_180,local_17c,local_170);
            } while ((uint)((local_17c - local_180) / 0x24) < 0x20);
            local_138 = (int *)local_17c;
            local_16c = local_180;
            param_2 = local_184;
          }
          iVar19 = local_16c;
          local_130 = (int *)(((int)local_138 - local_16c) / 0x24);
          local_168 = (int *)((int)local_130 - 1);
          local_180 = local_16c;
          local_17c = (int)local_138;
          if (0 < (int)local_168) {
            local_138 = (int *)((int)local_168 * 0x24);
            do {
              uVar10 = *param_2;
              if (uVar10 == 0) {
                FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                uVar10 = *param_2;
                if (uVar10 == 0) {
                  pcVar18 = (code *)swi(3);
                  (*pcVar18)();
                  return;
                }
              }
              uVar10 = uVar10 >> ((byte)param_2[1] & 0x1f) ^ uVar10;
              uVar10 = uVar10 << ((byte)param_2[2] & 0x1f) ^ uVar10;
              uVar10 = uVar10 >> ((byte)param_2[3] & 0x1f) ^ uVar10;
              uVar16 = 0;
              *param_2 = uVar10;
              if (local_130 != (int *)0x0) {
                uVar16 = uVar10 % (uint)local_130;
              }
              puVar1 = (undefined4 *)(iVar19 + uVar16 * 0x24);
              uVar15 = puVar1[1];
              uVar6 = puVar1[2];
              uVar7 = puVar1[3];
              local_130 = (int *)((int)local_130 - 1);
              uVar12 = *(undefined4 *)((int)local_138 + 0x20 + iVar19);
              auVar3 = *(undefined1 (*) [16])((int)local_138 + iVar19);
              auVar4 = *(undefined1 (*) [16])((int)local_138 + 0x10 + iVar19);
              puVar2 = (undefined4 *)((int)local_138 + iVar19);
              *puVar2 = *puVar1;
              puVar2[1] = uVar15;
              puVar2[2] = uVar6;
              puVar2[3] = uVar7;
              puVar1 = (undefined4 *)(iVar19 + 0x10 + uVar16 * 0x24);
              uVar15 = puVar1[1];
              uVar6 = puVar1[2];
              uVar7 = puVar1[3];
              puVar2 = (undefined4 *)((int)local_138 + 0x10 + iVar19);
              *puVar2 = *puVar1;
              puVar2[1] = uVar15;
              puVar2[2] = uVar6;
              puVar2[3] = uVar7;
              *(undefined4 *)((int)local_138 + 0x20 + iVar19) =
                   *(undefined4 *)(iVar19 + 0x20 + uVar16 * 0x24);
              *(undefined1 (*) [16])(iVar19 + uVar16 * 0x24) = auVar3;
              *(undefined1 (*) [16])(iVar19 + 0x10 + uVar16 * 0x24) = auVar4;
              *(undefined4 *)(iVar19 + 0x20 + uVar16 * 0x24) = uVar12;
              local_168 = (int *)((int)local_168 + -1);
              param_2 = local_184;
              local_138 = (int *)((int)local_138 + -0x24);
            } while (0 < (int)local_168);
          }
        }
        local_138 = (int *)(local_164 - 9);
        if ((*(int *)(local_12c + 0x150) == 0x10) || (*(int *)(local_12c + 0x150) == 0x12)) {
          local_174 = local_174 + -5;
        }
        else {
          local_174 = local_174 + -6;
        }
        uVar10 = 0xffffffff;
        local_130 = (int *)0x0;
        local_164 = 0xffffffff;
        local_170 = (int *)&DAT_00000007;
        if (local_174 < 1) {
          local_164 = 0xffffffff;
        }
        else {
          do {
            if ((local_130 == (int *)0x3) && (4 < local_174)) {
              local_130 = (int *)0x4;
            }
            local_168 = (int *)0x0;
            piVar17 = local_130;
            if (0 < (int)local_138) {
              do {
                puVar8 = local_184;
                if ((local_168 == (int *)&DAT_00000006) && (7 < (int)local_138)) {
                  local_168 = local_170;
                }
                if (local_13c == 9) {
                  if ((4 < (int)piVar17) || (7 < (int)local_168)) goto LAB_009369d2;
                }
                else {
                  if (local_13c == 10) {
                    if ((int)piVar17 < 5) {
LAB_009369c9:
                      if (7 < (int)local_168) goto LAB_00936d40;
                    }
                  }
                  else if (local_13c == 0xb) {
                    if ((4 < (int)piVar17) && ((int)local_168 < 8)) goto LAB_00936d40;
                  }
                  else if ((local_13c == 0xc) && (4 < (int)piVar17)) goto LAB_009369c9;
LAB_009369d2:
                  if ((*(int *)(local_12c + 0x150) == 0x10) ||
                     (iVar19 = local_16c, *(int *)(local_12c + 0x150) == 0x12)) {
                    uVar10 = *local_184;
                    if (uVar10 == 0) {
                      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                      uVar10 = *puVar8;
                      if (uVar10 == 0) {
                        pcVar18 = (code *)swi(3);
                        (*pcVar18)();
                        return;
                      }
                    }
                    uVar10 = uVar10 >> ((byte)puVar8[1] & 0x1f) ^ uVar10;
                    uVar10 = uVar10 << ((byte)puVar8[2] & 0x1f) ^ uVar10;
                    uVar10 = uVar10 >> ((byte)puVar8[3] & 0x1f) ^ uVar10;
                    *puVar8 = uVar10;
                    local_164 = uVar10 & 3;
                    piVar17 = local_130;
                  }
                  else {
                    local_164 = uVar10 + 1;
                  }
                  if (((int)local_168 < 1) || ((int)piVar17 < 1)) {
                    if ((int)local_168 < 1) {
                      if ((int)piVar17 < 1) {
                        pfVar13 = (float *)(iVar19 + local_164 * 0x24);
                        local_1f0 = *pfVar13;
                        fStack_1ec = pfVar13[1];
                        fStack_1e8 = pfVar13[2];
                        fStack_1e4 = pfVar13[3];
                        pfVar13 = (float *)(iVar19 + 0x10 + local_164 * 0x24);
                        local_1e0 = *pfVar13;
                        fStack_1dc = pfVar13[1];
                        fStack_1d8 = pfVar13[2];
                        fStack_1d4 = pfVar13[3];
                        local_1d0 = *(undefined4 *)(iVar19 + 0x20 + local_164 * 0x24);
                      }
                      else {
                        local_1f0 = *(float *)(iVar19 + local_164 * 0x24);
                        fStack_1ec = *(float *)(iVar19 + 0x14 + local_164 * 0x24);
                        fStack_1e8 = *(float *)(iVar19 + 0x18 + local_164 * 0x24);
                        fStack_1dc = *(float *)(iVar19 + 0xc + local_164 * 0x24);
                        local_140 = CONCAT31(local_140._1_3_,1);
                        local_1d0 = local_140;
                        fStack_1e4 = fStack_1ec;
                        local_1e0 = local_1f0;
                        fStack_1d8 = fStack_1e8;
                        fStack_1d4 = fStack_1dc;
                        local_160 = local_1f0;
                        fStack_15c = fStack_1ec;
                        fStack_158 = fStack_1e8;
                        fStack_154 = fStack_1ec;
                        local_150 = local_1f0;
                        fStack_14c = fStack_1dc;
                        fStack_148 = fStack_1e8;
                        fStack_144 = fStack_1dc;
                      }
                    }
                    else {
                      local_1f0 = *(float *)(iVar19 + 8 + local_164 * 0x24);
                      fStack_1ec = *(float *)(iVar19 + 4 + local_164 * 0x24);
                      fStack_1e8 = *(float *)(iVar19 + 0x10 + local_164 * 0x24);
                      fStack_1dc = *(float *)(iVar19 + 0x1c + local_164 * 0x24);
                      local_140 = CONCAT31(local_140._1_3_,1);
                      local_1d0 = local_140;
                      fStack_1e4 = fStack_1ec;
                      local_1e0 = local_1f0;
                      fStack_1d8 = fStack_1e8;
                      fStack_1d4 = fStack_1dc;
                      local_160 = local_1f0;
                      fStack_15c = fStack_1ec;
                      fStack_158 = fStack_1e8;
                      fStack_154 = fStack_1ec;
                      local_150 = local_1f0;
                      fStack_14c = fStack_1dc;
                      fStack_148 = fStack_1e8;
                      fStack_144 = fStack_1dc;
                    }
                  }
                  else {
                    local_140 = CONCAT31(local_140._1_3_,1);
                    local_1f0 = *(float *)(iVar19 + 8 + local_164 * 0x24);
                    fStack_1ec = *(float *)(iVar19 + 0x14 + local_164 * 0x24);
                    fStack_1e8 = *(float *)(iVar19 + 0x10 + local_164 * 0x24);
                    fStack_1dc = *(float *)(iVar19 + 0xc + local_164 * 0x24);
                    local_1d0 = local_140;
                    fStack_1e4 = fStack_1ec;
                    local_1e0 = local_1f0;
                    fStack_1d8 = fStack_1e8;
                    fStack_1d4 = fStack_1dc;
                    local_160 = local_1f0;
                    fStack_15c = fStack_1ec;
                    fStack_158 = fStack_1e8;
                    fStack_154 = fStack_1ec;
                    local_150 = local_1f0;
                    fStack_14c = fStack_1dc;
                    fStack_148 = fStack_1e8;
                    fStack_144 = fStack_1dc;
                  }
                  local_198 = 0x3f800000;
                  uStack_194 = 0x3f800000;
                  uStack_190 = 0x3f800000;
                  uStack_18c = 0x3f800000;
                  local_188 = 0;
                  pcVar18 = *(code **)(*param_5 + 0x14);
                  FUN_00a10d00((float)((int)piVar17 + 4) * 26.0 + *(float *)(local_12c + 0x4f1c),
                               &local_198);
                  (*pcVar18)(&local_1f0,local_98,&DAT_00c37944);
                  uVar10 = local_164;
                  piVar17 = local_130;
                  param_2 = local_184;
                }
LAB_00936d40:
                local_168 = (int *)((int)local_168 + 6);
                iVar19 = local_16c;
              } while ((int)local_168 < (int)local_138);
            }
            local_130 = (int *)((int)piVar17 + 3);
            iVar19 = local_16c;
          } while ((int)local_130 < local_174);
          local_130 = (int *)0x0;
          do {
            if ((local_130 == (int *)0x3) && (4 < local_174)) {
              local_130 = (int *)0x4;
            }
            if (local_13c == 0xc) {
              if ((int)local_130 < 5) {
LAB_00936dba:
                if ((*(int *)(local_12c + 0x150) == 0x10) || (*(int *)(local_12c + 0x150) == 0x12))
                {
                  uVar10 = *param_2;
                  if (uVar10 == 0) {
                    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                    uVar10 = *param_2;
                    if (uVar10 == 0) {
                      pcVar18 = (code *)swi(3);
                      (*pcVar18)();
                      return;
                    }
                  }
                  uVar10 = uVar10 >> ((byte)param_2[1] & 0x1f) ^ uVar10;
                  uVar10 = uVar10 << ((byte)param_2[2] & 0x1f) ^ uVar10;
                  uVar10 = uVar10 >> ((byte)param_2[3] & 0x1f) ^ uVar10;
                  *param_2 = uVar10;
                  local_164 = uVar10 & 3;
                }
                else {
                  local_164 = uVar10 + 1;
                }
                local_214 = *(float *)(local_16c + 8 + local_164 * 0x24);
                fStack_20c = *(float *)(local_16c + 0x10 + local_164 * 0x24);
                local_140 = CONCAT31(local_140._1_3_,1);
                if ((int)local_130 < 1) {
                  fStack_210 = *(float *)(local_16c + 4 + local_164 * 0x24);
                  fStack_200 = *(float *)(local_16c + 0x1c + local_164 * 0x24);
                }
                else {
                  fStack_210 = *(float *)(local_16c + 0x14 + local_164 * 0x24);
                  fStack_200 = *(float *)(local_16c + 0xc + local_164 * 0x24);
                }
                local_1f4 = local_140;
                local_188 = 0;
                local_198 = 0x3f800000;
                uStack_194 = 0x3f800000;
                uStack_190 = 0x3f800000;
                uStack_18c = 0x3f800000;
                pcVar18 = *(code **)(*param_5 + 0x14);
                fStack_208 = fStack_210;
                local_204 = local_214;
                fStack_1fc = fStack_20c;
                fStack_1f8 = fStack_200;
                local_160 = local_214;
                fStack_15c = fStack_210;
                fStack_158 = fStack_20c;
                fStack_154 = fStack_210;
                local_150 = local_214;
                fStack_14c = fStack_200;
                fStack_148 = fStack_20c;
                fStack_144 = fStack_200;
                FUN_00a10d00((float)((int)local_130 + 4) * 26.0 + *(float *)(local_12c + 0x4f1c),
                             &local_198);
                (*pcVar18)(&local_214,local_2f4,&DAT_00c37944);
              }
            }
            else if ((local_13c != 10) || (4 < (int)local_130)) goto LAB_00936dba;
            local_130 = (int *)((int)local_130 + 3);
            uVar10 = local_164;
            param_2 = local_184;
          } while ((int)local_130 < local_174);
        }
        local_130 = (int *)0x0;
        if (0 < (int)local_138) {
          do {
            if ((local_130 == (int *)&DAT_00000006) && (7 < (int)local_138)) {
              local_130 = local_170;
            }
            if (local_13c == 0xc) {
              if ((int)local_130 < 8) {
LAB_0093704c:
                if ((*(int *)(local_12c + 0x150) == 0x10) || (*(int *)(local_12c + 0x150) == 0x12))
                {
                  uVar10 = *param_2;
                  if (uVar10 == 0) {
                    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                    uVar10 = *param_2;
                    if (uVar10 == 0) {
                      pcVar18 = (code *)swi(3);
                      (*pcVar18)();
                      return;
                    }
                  }
                  uVar10 = uVar10 >> ((byte)param_2[1] & 0x1f) ^ uVar10;
                  uVar10 = uVar10 << ((byte)param_2[2] & 0x1f) ^ uVar10;
                  uVar10 = uVar10 >> ((byte)param_2[3] & 0x1f) ^ uVar10;
                  *param_2 = uVar10;
                  local_164 = (uVar10 & 1) + 4;
                }
                else {
                  local_164 = local_164 + 1;
                }
                fStack_1a4 = *(float *)(local_16c + 0x14 + local_164 * 0x24);
                fStack_14c = *(float *)(local_16c + 0xc + local_164 * 0x24);
                local_188 = CONCAT31(local_188._1_3_,1);
                if ((int)local_130 < 1) {
                  local_1a8 = *(float *)(local_16c + local_164 * 0x24);
                  fStack_1a0 = *(float *)(local_16c + 0x18 + local_164 * 0x24);
                }
                else {
                  local_1a8 = *(float *)(local_16c + 8 + local_164 * 0x24);
                  fStack_1a0 = *(float *)(local_16c + 0x10 + local_164 * 0x24);
                }
                local_140 = local_188;
                local_188 = 0;
                local_198 = 0x3f800000;
                uStack_194 = 0x3f800000;
                uStack_190 = 0x3f800000;
                uStack_18c = 0x3f800000;
                pcVar18 = *(code **)(*param_5 + 0x14);
                fStack_19c = fStack_1a4;
                local_160 = local_1a8;
                fStack_15c = fStack_1a4;
                fStack_158 = fStack_1a0;
                fStack_154 = fStack_1a4;
                local_150 = local_1a8;
                fStack_148 = fStack_1a0;
                fStack_144 = fStack_14c;
                FUN_00a10d00((float)(local_174 + 4) * 26.0 + *(float *)(local_12c + 0x4f1c),
                             &local_198);
                (*pcVar18)(&local_160,local_108,&DAT_00c37944);
              }
            }
            else if ((local_13c != 0xb) || (7 < (int)local_130)) goto LAB_0093704c;
            local_130 = (int *)((int)local_130 + 6);
            param_2 = local_184;
          } while ((int)local_130 < (int)local_138);
        }
        if (local_13c != 0xc) {
          local_198 = 0x3f800000;
          uStack_194 = 0x3f800000;
          uStack_190 = 0x3f800000;
          uStack_18c = 0x3f800000;
          local_188 = 0;
          pcVar18 = *(code **)(*param_5 + 0x14);
          FUN_00a10d00((float)(local_174 + 4) * 26.0 + *(float *)(local_12c + 0x4f1c),&local_198);
          local_1cc = *(float *)(local_16c + 8 + local_164 * 0x24);
          fStack_1c8 = *(float *)(local_16c + 0x14 + local_164 * 0x24);
          fStack_1c4 = *(float *)(local_16c + 0x10 + local_164 * 0x24);
          fStack_1b8 = *(float *)(local_16c + 0xc + local_164 * 0x24);
          local_1ac = (float)CONCAT31(local_1ac._1_3_,1);
          fStack_1c0 = fStack_1c8;
          local_1bc = local_1cc;
          fStack_1b4 = fStack_1c4;
          fStack_1b0 = fStack_1b8;
          (*pcVar18)(&local_1cc,local_284,&DAT_00c37944);
        }
        local_14 = CONCAT31(local_14._1_3_,2);
        if (local_16c != 0) {
          uVar10 = ((local_178 - local_16c) / 0x24) * 0x24;
          iVar19 = local_16c;
          if (0xfff < uVar10) {
            iVar19 = *(int *)(local_16c + -4);
            uVar10 = uVar10 + 0x23;
            if (0x1f < (local_16c - iVar19) - 4U) {
                    /* WARNING: Subroutine does not return */
              _invalid_parameter_noinfo_noreturn();
            }
          }
          FUN_00aef15c(iVar19,uVar10);
        }
        goto LAB_00935e76;
      }
      local_13c = FUN_007e9020(2);
      if ((*(int *)(local_12c + 0x150) == 0x2e) || (*(int *)(local_12c + 0x150) == 0x3b)) {
        local_13c = (uint)(param_1 == 1);
      }
      if (uVar16 == 2) {
        local_170 = param_7;
        pcVar18 = *(code **)(*param_7 + 0x14);
        uVar12 = FUN_00932120(local_284,0,2,0xc,3);
        uVar15 = FUN_00932090(&local_1cc,0,local_13c * 3 + 7,0xc,3);
        (*pcVar18)(uVar15,uVar12,&DAT_00c37944);
        local_170 = param_7;
        pcVar18 = *(code **)(*param_7 + 0x14);
        uVar12 = FUN_00932120(local_284,0xc,2,1,3);
        uVar15 = FUN_00932090(&local_1cc,0,local_13c * 3 + 7,1,3);
        uVar15 = FUN_00931f50(&local_160,uVar15);
        (*pcVar18)(uVar15,uVar12,&DAT_00c37944);
        goto LAB_00935e76;
      }
      if (uVar16 == 7) {
        FUN_00932090(&local_1cc,0,local_13c * 3 + 7,0xd,3);
        pcVar18 = *(code **)(*param_7 + 0x14);
        uVar12 = FUN_00932120(local_284,0,2,0xd,3);
        (*pcVar18)(&local_1cc,uVar12,&DAT_00c37944);
        pfVar13 = (float *)FUN_00932090(&local_160,0,local_13c * 3 + 7,0xd,3);
        local_1cc = *pfVar13;
        fStack_1c8 = pfVar13[1];
        fStack_1c4 = pfVar13[2];
        fStack_1c0 = pfVar13[3];
        local_1bc = pfVar13[4];
        fStack_1b8 = pfVar13[5];
        fStack_1b4 = pfVar13[6];
        fStack_1b0 = pfVar13[7];
        local_1ac = pfVar13[8];
        pcVar18 = *(code **)(*param_7 + 0x14);
        FUN_00932120(local_284,0xd,2,0xd,3);
        pfVar13 = &local_1cc;
        pfVar14 = &local_160;
LAB_00935e5f:
        pfVar13 = (float *)FUN_00931f50(pfVar14,pfVar13);
        uVar12 = extraout_ECX_12;
      }
      else {
        if (uVar16 == 3) {
          local_170 = param_7;
          pcVar18 = *(code **)(*param_7 + 0x14);
          uVar12 = FUN_00932120(local_284,4,0,5,6);
          uVar15 = FUN_00932090(&local_1cc,local_13c * 5,0,5,6);
          (*pcVar18)(uVar15,uVar12,&DAT_00c37944);
          local_170 = param_7;
          pcVar18 = *(code **)(*param_7 + 0x14);
          uVar12 = FUN_00932120(local_284,4,6,5,1);
          uVar15 = FUN_00932090(&local_1cc,local_13c * 5,0,5,1);
          uVar15 = FUN_00931fc0(&local_160,uVar15);
          (*pcVar18)(uVar15,uVar12,&DAT_00c37944);
          goto LAB_00935e76;
        }
        if (uVar16 != 5) goto LAB_00935e76;
        FUN_00932090(&local_1cc,local_13c * 5,0,5,7);
        pcVar18 = *(code **)(*param_7 + 0x14);
        uVar12 = FUN_00932120(local_284,4,0,5,7);
        (*pcVar18)(&local_1cc,uVar12,&DAT_00c37944);
        pfVar13 = (float *)FUN_00932090(&local_160,local_13c * 5,0,5,7);
        local_1cc = *pfVar13;
        fStack_1c8 = pfVar13[1];
        fStack_1c4 = pfVar13[2];
        fStack_1c0 = pfVar13[3];
        local_1bc = pfVar13[4];
        fStack_1b8 = pfVar13[5];
        fStack_1b4 = pfVar13[6];
        fStack_1b0 = pfVar13[7];
        local_1ac = pfVar13[8];
        pcVar18 = *(code **)(*param_7 + 0x14);
        FUN_00932120(local_284,4,7,5,7);
        pfVar13 = (float *)FUN_00931fc0(&local_160,&local_1cc);
        uVar12 = extraout_ECX_13;
      }
    }
  }
  (*pcVar18)(pfVar13,uVar12,&DAT_00c37944);
LAB_00935e76:
  iVar19 = DAT_00c71678[0x60b4];
  if ((*DAT_00c71678 - 1U < 6) && ((DAT_00c71678[0x9953] & 0x10000U) != 0)) {
    iVar19 = 0x54;
  }
  if ((((*DAT_00c71678 == 1) && (DAT_00c71678[1] != 4)) && (DAT_00c71678[1] != 5)) &&
     (iVar19 == DAT_00c71678[0x60c1])) {
    FUN_00934770();
  }
  FUN_00a19180(1);
  local_14._0_1_ = 4;
  if (((param_4 != (int *)0x0) && (cVar9 = (**(code **)(*param_4 + 0xc))(), cVar9 != '\0')) &&
     (DAT_00c71644 != (code *)0x0)) {
    (*DAT_00c71644)(&param_3);
  }
  local_14 = CONCAT31(local_14._1_3_,5);
  if (((param_6 != (int *)0x0) && (cVar9 = (**(code **)(*param_6 + 0xc))(), cVar9 != '\0')) &&
     (DAT_00c7163c != (code *)0x0)) {
    (*DAT_00c7163c)(&param_5);
  }
  local_14 = 6;
  if (((param_8 != (int *)0x0) && (cVar9 = (**(code **)(*param_8 + 0xc))(), cVar9 != '\0')) &&
     (DAT_00c7163c != (code *)0x0)) {
    (*DAT_00c7163c)(&param_7);
  }
  ExceptionList = local_1c;
  return;
}

