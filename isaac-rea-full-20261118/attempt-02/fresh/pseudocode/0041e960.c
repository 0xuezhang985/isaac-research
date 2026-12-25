/* Static decompiler output; not original source. Address 0x0041e960 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0041e960(void)

{
  float fVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  char cVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  uint uVar9;
  bool bVar10;
  float *pfVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float *local_20c;
  int *piVar17;
  float local_1f4;
  float local_1f0;
  float local_1ec;
  float local_1e8;
  float local_1e4;
  float local_1e0;
  undefined4 local_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined1 local_1bc;
  float local_1b8 [14];
  undefined4 local_180;
  float local_17c [4];
  undefined4 local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  float local_148;
  float *local_144;
  float local_140;
  float *local_13c;
  float local_138;
  float local_134;
  float *local_130;
  float *local_12c;
  float local_128;
  float *local_124;
  float local_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  float local_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  undefined8 local_100;
  float local_f8;
  float local_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float local_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  undefined8 local_d0;
  float local_c8;
  float local_c0;
  float *local_bc;
  float *local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  char local_a2;
  char local_a1;
  float *local_a0;
  char local_99;
  float local_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float local_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  undefined8 local_60;
  float local_58;
  float local_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float local_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  undefined8 local_34;
  float local_2c;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af1720;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_20c = (float *)0x41e9b2;
  FUN_0040b220();
  local_20c = (float *)0x41e9c0;
  FUN_00408590();
  local_14 = 0;
  if ((local_130 != (float *)0x0) && (1 < (uint)((DAT_00c78f00 - (int)DAT_00c78efc) / 0x44))) {
    local_20c = (float *)0x41ea1c;
    pfVar5 = (float *)FUN_0040a220();
    local_b8 = pfVar5;
    if (pfVar5 != (float *)0x0) {
      iVar6 = *(int *)ThreadLocalStoragePointer;
      if (*(int *)(iVar6 + 0xc) < DAT_00c7f6d0) {
        local_20c = (float *)0x41f70f;
        FUN_00aef29d();
        if (DAT_00c7f6d0 == -1) {
          local_20c = (float *)0x41f729;
          _atexit((_func_4879 *)&LAB_00b15320);
          local_20c = (float *)0x41f736;
          FUN_00aef253();
        }
      }
      if (*(int *)(iVar6 + 0xc) < DAT_00c7f6e0) {
        local_20c = (float *)0x41f748;
        FUN_00aef29d();
        if (DAT_00c7f6e0 == -1) {
          local_20c = (float *)0x41f762;
          _atexit((_func_4879 *)&LAB_00b15310);
          local_20c = (float *)0x41f76f;
          FUN_00aef253();
        }
      }
      DAT_00c7f6d8 = DAT_00c7f6d4;
      DAT_00c7f6e8 = DAT_00c7f6e4;
      local_20c = (float *)0x41ea7d;
      iVar6 = FUN_0040b220();
      local_99 = '\0';
      local_a1 = *(char *)(iVar6 + 0x32);
      local_a2 = *(char *)(DAT_00c78ef0 + 0x100);
      pfVar8 = DAT_00c78efc;
      if (DAT_00c78efc != (float *)(DAT_00c78f00 + -0x44)) {
LAB_0041eac0:
        local_a0 = pfVar8 + 0x11;
        fVar13 = pfVar5[2];
        local_b4 = fVar13 * pfVar8[4] * pfVar8[2] * 0.5;
        local_b0 = fVar13 * pfVar8[4] * pfVar8[3] * 0.5;
        fVar15 = fVar13 * pfVar8[0x15] * pfVar8[0x13] * 0.5;
        fVar16 = fVar13 * pfVar8[0x15] * pfVar8[0x14] * 0.5;
        fVar14 = pfVar8[5];
        cVar4 = (char)((uint)DAT_00c78ef8 >> 8);
        if (cVar4 != '\0') {
          fVar14 = fVar14 * pfVar5[3];
        }
        fVar12 = pfVar8[0x16];
        if (cVar4 != '\0') {
          fVar12 = fVar12 * pfVar5[3];
        }
        fVar1 = *pfVar5;
        fVar12 = pfVar5[1] + fVar12;
        fVar13 = fVar13 + fVar1;
        pfVar11 = (float *)(pfVar5[1] + fVar14);
        local_ac = fVar15;
        local_a8 = fVar16;
        if (local_a1 == local_a2) {
          local_20c = &local_150;
          local_158 = fVar13;
          local_154 = fVar12;
          local_150 = fVar1;
          local_14c = fVar12;
          local_148 = fVar13;
          local_144 = pfVar11;
          local_140 = fVar1;
          local_13c = pfVar11;
          FUN_00a106e0(&local_140,&local_148);
          local_1bc = 1;
          if (DAT_00c7f6d8 == DAT_00c7f6dc) goto LAB_0041eca3;
          local_20c = (float *)0x41ec9a;
          FUN_00a11210();
          DAT_00c7f6d8 = DAT_00c7f6d8 + 9;
        }
        else {
          local_20c = &local_160;
          local_168 = fVar1;
          local_164 = fVar12;
          local_160 = fVar13;
          local_15c = fVar12;
          local_128 = fVar13;
          local_124 = pfVar11;
          local_c0 = fVar1;
          local_bc = pfVar11;
          FUN_00a106e0(&local_128,&local_c0);
          local_1bc = 1;
          if (DAT_00c7f6d8 == DAT_00c7f6dc) {
LAB_0041eca3:
            local_1bc = 1;
            local_20c = DAT_00c7f6d8;
            FUN_0041fba0();
            fVar15 = local_ac;
            fVar16 = local_a8;
          }
          else {
            local_20c = (float *)0x41ec0c;
            FUN_00a11210();
            DAT_00c7f6d8 = DAT_00c7f6d8 + 9;
          }
        }
        local_20c = (float *)0x41eccb;
        FUN_00a0f550();
        local_138 = *local_a0 - fVar15;
        local_1e4 = fVar15 + *local_a0;
        local_134 = local_a0[1] - fVar16;
        local_1e0 = fVar16 + local_a0[1];
        local_20c = &local_138;
        local_1ec = *pfVar8 - local_b4;
        local_1f4 = *pfVar8 + local_b4;
        local_1e8 = pfVar8[1] - local_b0;
        local_1f0 = local_b0 + pfVar8[1];
        FUN_00a10dd0(&local_1f4,&local_1ec,&local_1e4);
        if (DAT_00c7f6e8 == DAT_00c7f6ec) {
          local_20c = DAT_00c7f6e8;
          FUN_0041fa30();
        }
        else {
          local_20c = (float *)0x41ed98;
          FUN_00a10fa0();
          DAT_00c7f6e8 = DAT_00c7f6e8 + 0x1c;
        }
        if (local_99 == '\0') {
          local_120 = pfVar8[6];
          fStack_11c = pfVar8[7];
          fStack_118 = pfVar8[8];
          fStack_114 = pfVar8[9];
          local_f8 = pfVar8[0x10];
          local_110 = pfVar8[10];
          fStack_10c = pfVar8[0xb];
          fStack_108 = pfVar8[0xc];
          fStack_104 = pfVar8[0xd];
          local_100 = *(undefined8 *)(pfVar8 + 0xe);
          local_20c = (float *)0x41edef;
          FUN_006831c0();
          local_f0 = local_a0[6];
          fStack_ec = local_a0[7];
          fStack_e8 = local_a0[8];
          fStack_e4 = local_a0[9];
          local_e0 = local_a0[10];
          fStack_dc = local_a0[0xb];
          fStack_d8 = local_a0[0xc];
          fStack_d4 = local_a0[0xd];
          local_d0 = *(undefined8 *)(local_a0 + 0xe);
          local_c8 = local_a0[0x10];
          local_20c = (float *)0x41ee2d;
          FUN_006831c0();
          local_16c = 0;
          pfVar8 = local_17c;
          local_180 = 0;
          pfVar11 = local_1b8 + 10;
          local_17c[0] = local_110;
          local_17c[1] = fStack_10c;
          local_17c[2] = fStack_108;
          local_17c[3] = fStack_104;
          uVar9 = 0xc;
          local_1b8[10] = local_e0;
          local_1b8[0xb] = fStack_dc;
          local_1b8[0xc] = fStack_d8;
          local_1b8[0xd] = fStack_d4;
          do {
            pfVar5 = local_b8;
            if (*pfVar8 != *pfVar11) goto LAB_0041ef3a;
            pfVar8 = pfVar8 + 1;
            pfVar11 = pfVar11 + 1;
            bVar10 = 3 < uVar9;
            uVar9 = uVar9 - 4;
          } while (bVar10);
          pfVar8 = local_1b8 + 5;
          local_1b8[5] = (float)local_100;
          pfVar11 = local_1b8;
          uVar9 = 0xc;
          local_1b8[6] = local_100._4_4_;
          local_1b8[7] = local_f8;
          local_1b8[0] = (float)local_d0;
          local_1b8[1] = local_d0._4_4_;
          local_1b8[9] = 0.0;
          local_1b8[8] = 1.0;
          local_1b8[4] = 0.0;
          local_1b8[2] = local_c8;
          local_1b8[3] = 1.0;
          do {
            if (*pfVar8 != *pfVar11) goto LAB_0041ef3a;
            pfVar8 = pfVar8 + 1;
            pfVar11 = pfVar11 + 1;
            bVar10 = 3 < uVar9;
            uVar9 = uVar9 - 4;
          } while (bVar10);
          local_99 = '\0';
        }
        goto LAB_0041ef47;
      }
LAB_0041ef71:
      local_1cc = DAT_00c79900;
      uStack_1c8 = DAT_00c79904;
      uStack_1c4 = DAT_00c79908;
      uStack_1c0 = DAT_00c7990c;
      iVar6 = ((int)DAT_00c7f6d8 - (int)DAT_00c7f6d4) / 0x24;
      local_164 = DAT_00c79910;
      local_20c = (float *)0x41efbe;
      local_b4 = (float)iVar6;
      iVar7 = FUN_0040b220();
      DAT_00c79900 = *(undefined4 *)(iVar7 + 0x78);
      DAT_00c79904 = *(undefined4 *)(iVar7 + 0x7c);
      DAT_00c79908 = *(undefined4 *)(iVar7 + 0x80);
      DAT_00c7990c = *(undefined4 *)(iVar7 + 0x84);
      DAT_00c79910 = *(float *)(iVar7 + 0x88);
      local_a0 = (float *)(uint)(local_99 != '\0');
      local_20c = (float *)0x41f024;
      iVar7 = FUN_0040b220();
      if (((*(uint *)(DAT_00c78ef0 + 0x110) | *(uint *)(iVar7 + 0x8c)) & 0x20) != 0) {
        if (local_99 != '\0') {
          local_20c = (float *)0x8;
          FUN_00a112c0();
        }
        local_a0 = (float *)0x2;
      }
      if ((&DAT_00c79118 + (int)local_a0 * 0x50 != (undefined *)0x0) &&
         (((&DAT_00c7911c)[(int)local_a0 * 0x50] & 1) != 0)) {
        DAT_00c379b8 = &DAT_00c79118 + (int)local_a0 * 0x50;
      }
      if (iVar6 != 0) {
        local_ac = 0.0;
        local_15c = (float)CONCAT31(local_15c._1_3_,local_a0 != (float *)0x1);
        local_a8 = 0.0;
        local_b0 = 0.0;
        do {
          fVar13 = pfVar5[0x10];
          fVar14 = pfVar5[0x11];
          fVar15 = pfVar5[0x12];
          pfVar8 = (float *)((int)local_b0 + 0x28 + (int)DAT_00c78efc);
          fVar16 = *pfVar8;
          fVar12 = pfVar8[1];
          fVar1 = pfVar8[2];
          pfVar11 = (float *)((int)local_b0 + 0x18 + (int)DAT_00c78efc);
          uVar2 = *(undefined8 *)((int)local_b0 + 0x38 + (int)DAT_00c78efc);
          local_134 = pfVar5[0xc];
          local_120 = local_134 * *pfVar11;
          local_13c = (float *)pfVar5[0xd];
          fStack_11c = (float)local_13c * pfVar11[1];
          local_144 = (float *)pfVar5[0xe];
          fStack_118 = (float)local_144 * pfVar11[2];
          local_14c = pfVar5[0xf];
          fStack_114 = local_14c * pfVar11[3];
          local_154 = fVar13 + fVar14 + fVar15;
          local_110 = fVar16;
          fStack_10c = fVar12;
          fStack_108 = fVar1;
          fStack_104 = pfVar8[3];
          if ((local_154 != 0.0) &&
             (fStack_104 = pfVar5[0x13], local_110 = fVar13, fStack_10c = fVar14,
             fStack_108 = fVar15, fVar16 + fVar12 + fVar1 != 0.0)) {
            local_110 = (fVar13 + fVar16) * 0.5;
            fStack_10c = (fVar14 + fVar12) * 0.5;
            fStack_108 = (fVar15 + fVar1) * 0.5;
            fStack_104 = (pfVar8[3] + fStack_104) * 0.5;
          }
          local_100._4_4_ = (float)((ulonglong)uVar2 >> 0x20);
          local_100._0_4_ = (float)uVar2;
          local_f8 = pfVar5[0x16] + *(float *)((int)local_b0 + 0x40 + (int)DAT_00c78efc);
          pfVar8 = (float *)((int)local_b0 + 0x5c + (int)DAT_00c78efc);
          local_60 = CONCAT44(pfVar5[0x15] + local_100._4_4_,pfVar5[0x14] + (float)local_100);
          local_70 = local_110;
          fStack_6c = fStack_10c;
          fStack_68 = fStack_108;
          fStack_64 = fStack_104;
          pfVar11 = (float *)((int)local_b0 + 0x6c + (int)DAT_00c78efc);
          fVar16 = *pfVar11;
          fVar12 = pfVar11[1];
          fVar1 = pfVar11[2];
          uVar3 = *(undefined8 *)((int)local_b0 + 0x7c + (int)DAT_00c78efc);
          local_f0 = local_134 * *pfVar8;
          fStack_ec = (float)local_13c * pfVar8[1];
          fStack_e8 = (float)local_144 * pfVar8[2];
          fStack_e4 = local_14c * pfVar8[3];
          local_e0 = fVar16;
          fStack_dc = fVar12;
          fStack_d8 = fVar1;
          fStack_d4 = pfVar11[3];
          if ((local_154 != 0.0) &&
             (fStack_d4 = pfVar5[0x13], local_e0 = fVar13, fStack_dc = fVar14, fStack_d8 = fVar15,
             fVar16 + fVar12 + fVar1 != 0.0)) {
            fStack_d4 = (pfVar11[3] + fStack_d4) * 0.5;
            local_e0 = (fVar13 + fVar16) * 0.5;
            fStack_dc = (fVar14 + fVar12) * 0.5;
            fStack_d8 = (fVar15 + fVar1) * 0.5;
          }
          local_c8 = pfVar5[0x16] + *(float *)((int)local_b0 + 0x84 + (int)DAT_00c78efc);
          local_d0._0_4_ = (float)uVar3;
          local_d0._4_4_ = (float)((ulonglong)uVar3 >> 0x20);
          local_20c = (float *)0x0;
          piVar17 = (int *)0x0;
          local_34 = CONCAT44(pfVar5[0x15] + local_d0._4_4_,pfVar5[0x14] + (float)local_d0);
          local_bc = local_12c;
          local_124 = local_130;
          local_44 = local_e0;
          fStack_40 = fStack_dc;
          fStack_3c = fStack_d8;
          fStack_38 = fStack_d4;
          local_100 = uVar2;
          local_d0 = uVar3;
          local_80 = local_120;
          fStack_7c = fStack_11c;
          fStack_78 = fStack_118;
          fStack_74 = fStack_114;
          local_58 = local_f8;
          local_54 = local_f0;
          fStack_50 = fStack_ec;
          fStack_4c = fStack_e8;
          fStack_48 = fStack_e4;
          local_2c = local_c8;
          if ((local_12c != (float *)0x0) &&
             (cVar4 = (**(code **)((int)*local_12c + 4))(), cVar4 != '\0')) {
            if ((piVar17 != (int *)0x0) &&
               ((cVar4 = (**(code **)(*piVar17 + 0xc))(), cVar4 != '\0' &&
                (DAT_00c7163c != (code *)0x0)))) {
              (*DAT_00c7163c)(&local_20c);
            }
            local_20c = local_124;
          }
          FUN_00683060(local_15c);
          pfVar8 = DAT_00c7f6e4;
          local_17c[3] = fStack_48;
          local_1b8[0xd] = fStack_48;
          local_17c[0] = local_54;
          local_17c[1] = fStack_50;
          local_17c[2] = fStack_4c;
          local_1b8[10] = local_54;
          local_1b8[0xb] = fStack_50;
          local_1b8[0xc] = fStack_4c;
          local_1b8[8] = fStack_74;
          local_1b8[3] = fStack_74;
          local_1b8[0] = local_80;
          local_1b8[1] = fStack_7c;
          local_1b8[2] = fStack_78;
          local_1b8[5] = local_80;
          pfVar5 = (float *)((int)local_a8 + 0x20 + (int)DAT_00c7f6e4);
          *pfVar5 = local_80;
          pfVar5[1] = fStack_7c;
          pfVar5[2] = fStack_78;
          pfVar5[3] = fStack_74;
          *(undefined4 *)((int)local_a8 + 0x30 + (int)pfVar8) = 0;
          local_1b8[6] = fStack_7c;
          local_1b8[7] = fStack_78;
          pfVar5 = (float *)((int)local_a8 + 0x34 + (int)pfVar8);
          *pfVar5 = local_80;
          pfVar5[1] = fStack_7c;
          pfVar5[2] = fStack_78;
          pfVar5[3] = fStack_74;
          *(undefined4 *)((int)local_a8 + 0x44 + (int)pfVar8) = 0;
          pfVar5 = (float *)((int)local_a8 + 0x48 + (int)pfVar8);
          *pfVar5 = local_54;
          pfVar5[1] = fStack_50;
          pfVar5[2] = fStack_4c;
          pfVar5[3] = fStack_48;
          *(undefined4 *)((int)local_a8 + 0x58 + (int)pfVar8) = 0;
          pfVar5 = (float *)((int)local_a8 + 0x5c + (int)pfVar8);
          *pfVar5 = local_54;
          pfVar5[1] = fStack_50;
          pfVar5[2] = fStack_4c;
          pfVar5[3] = fStack_48;
          *(undefined4 *)((int)local_a8 + 0x6c + (int)pfVar8) = 0;
          local_20c = (float *)((int)local_a8 + (int)DAT_00c7f6e4);
          iVar6 = (**(code **)((int)*local_130 + 0x14))((int)DAT_00c7f6d4 + (int)local_ac);
          if ((iVar6 != 0) && (local_a0 == (float *)0x1)) {
            *(float *)(iVar6 + 0x24) = local_70;
            *(float *)(iVar6 + 0x28) = fStack_6c;
            *(float *)(iVar6 + 0x2c) = fStack_68;
            *(float *)(iVar6 + 0x30) = fStack_64;
            *(undefined8 *)(iVar6 + 0x34) = local_60;
            *(float *)(iVar6 + 100) = local_70;
            *(float *)(iVar6 + 0x68) = fStack_6c;
            *(float *)(iVar6 + 0x6c) = fStack_68;
            *(float *)(iVar6 + 0x70) = fStack_64;
            *(float *)(iVar6 + 0x3c) = local_58;
            *(undefined8 *)(iVar6 + 0x74) = local_60;
            *(float *)(iVar6 + 0x7c) = local_58;
            *(undefined8 *)(iVar6 + 0xb4) = local_34;
            *(undefined8 *)(iVar6 + 0xf4) = local_34;
            *(float *)(iVar6 + 0xa4) = local_44;
            *(float *)(iVar6 + 0xa8) = fStack_40;
            *(float *)(iVar6 + 0xac) = fStack_3c;
            *(float *)(iVar6 + 0xb0) = fStack_38;
            *(float *)(iVar6 + 0xbc) = local_2c;
            *(float *)(iVar6 + 0xe4) = local_44;
            *(float *)(iVar6 + 0xe8) = fStack_40;
            *(float *)(iVar6 + 0xec) = fStack_3c;
            *(float *)(iVar6 + 0xf0) = fStack_38;
            *(float *)(iVar6 + 0xfc) = local_2c;
          }
          local_a8 = (float)((int)local_a8 + 0x70);
          local_b0 = (float)((int)local_b0 + 0x44);
          local_ac = (float)((int)local_ac + 0x24);
          local_b4 = (float)((int)local_b4 + -1);
          pfVar5 = local_b8;
        } while (local_b4 != 0.0);
      }
      DAT_00c79900 = local_1cc;
      DAT_00c79904 = uStack_1c8;
      DAT_00c79908 = uStack_1c4;
      DAT_00c7990c = uStack_1c0;
      DAT_00c79910 = local_164;
      local_20c = (float *)0x41f6b6;
      FUN_00a14050();
    }
  }
  local_14 = 1;
  if (((local_12c != (float *)0x0) &&
      (cVar4 = (**(code **)((int)*local_12c + 0xc))(), cVar4 != '\0')) &&
     (DAT_00c7163c != (code *)0x0)) {
    local_20c = (float *)0x41f6e4;
    (*DAT_00c7163c)();
  }
  ExceptionList = local_1c;
  return;
LAB_0041ef3a:
  local_99 = '\x01';
LAB_0041ef47:
  pfVar8 = local_a0;
  if (local_a0 == (float *)(DAT_00c78f00 + -0x44)) goto LAB_0041ef71;
  goto LAB_0041eac0;
}

