/* Static decompiler output; not original source. Address 0x0091a450 */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0091a450(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  char *pcVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  uint extraout_ECX;
  uint uVar19;
  uint extraout_ECX_00;
  uint in_EDX;
  uint *puVar20;
  uint *puVar21;
  uint *puVar22;
  uint *puVar23;
  byte *pbVar24;
  byte *pbVar25;
  int *piVar26;
  undefined4 *puVar27;
  undefined1 local_1034 [8];
  int *local_102c;
  undefined1 local_1028 [8];
  int *local_1020;
  int local_101c;
  int local_1018;
  int *local_1014;
  undefined4 local_1010;
  int *local_100c;
  undefined4 local_1008;
  uint local_1004;
  uint local_1000;
  int *local_ffc;
  int local_ff8;
  int *local_ff4;
  uint local_ff0;
  int local_fec;
  undefined8 local_fe8;
  int local_fe0;
  int *local_fdc;
  undefined1 local_fd8 [56];
  undefined1 local_fa0 [644];
  undefined1 local_d1c [2092];
  undefined1 local_4f0 [736];
  undefined1 local_210 [56];
  undefined4 local_1d8;
  undefined2 local_1d4;
  undefined1 local_1d2;
  undefined1 local_1d1 [153];
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined4 local_d0;
  undefined4 local_48 [9];
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0a06c;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_1018 = param_1;
  local_1004 = in_EDX;
  FUN_00925f80(local_24);
  local_14 = 0;
  memset(local_fa0,1,0x282);
  memset(local_d1c,0xff,0x82c);
  memset(local_4f0,1,0x2dd);
  memset(local_210,0xff,0x38);
  local_1d8 = 0x1010101;
  local_1d4 = 0x101;
  local_1d2 = 1;
  memset(local_1d1,1,0x68);
  local_d8 = 0x7fffffff7fffffff;
  local_138 = 0x7fffffff7fffffff;
  uStack_130 = 0x7fffffff7fffffff;
  local_d0 = 0x7fffffff;
  local_128 = 0x7fffffff7fffffff;
  uStack_120 = 0x7fffffff7fffffff;
  local_118 = 0x7fffffff7fffffff;
  uStack_110 = 0x7fffffff7fffffff;
  local_108 = 0x7fffffff7fffffff;
  uStack_100 = 0x7fffffff7fffffff;
  local_f8 = 0x7fffffff7fffffff;
  uStack_f0 = 0x7fffffff7fffffff;
  local_e8 = 0x7fffffff7fffffff;
  uStack_e0 = 0x7fffffff7fffffff;
  local_fe8 = 0;
  FUN_0091b0f0(local_fd8,&local_fe8);
  local_ffc = (int *)0x0;
  local_ff8 = 0;
  local_ffc = (int *)FUN_00a0f4c0(0x18);
  *local_ffc = (int)local_ffc;
  local_ffc[1] = (int)local_ffc;
  local_ffc[2] = (int)local_ffc;
  *(undefined2 *)(local_ffc + 3) = 0x101;
  local_14._0_1_ = 1;
  local_1014 = (int *)0x0;
  local_1010 = 0;
  local_1014 = (int *)FUN_00a0f4c0(0x18);
  *local_1014 = (int)local_1014;
  local_1014[1] = (int)local_1014;
  local_1014[2] = (int)local_1014;
  *(undefined2 *)(local_1014 + 3) = 0x101;
  local_14._0_1_ = 2;
  local_ff4 = (int *)0x0;
  local_ff0 = 0;
  local_ff4 = (int *)FUN_00a0f4c0(0x18);
  *local_ff4 = (int)local_ff4;
  local_ff4[1] = (int)local_ff4;
  local_ff4[2] = (int)local_ff4;
  *(undefined2 *)(local_ff4 + 3) = 0x101;
  local_14._0_1_ = 3;
  local_100c = (int *)0x0;
  local_1008 = 0;
  local_100c = (int *)FUN_00a0f4c0(0x18);
  *local_100c = (int)local_100c;
  local_100c[1] = (int)local_100c;
  local_100c[2] = (int)local_100c;
  *(undefined2 *)(local_100c + 3) = 0x101;
  local_14 = CONCAT31(local_14._1_3_,4);
  local_1000 = 0;
  local_48[0] = 0;
  local_48[1] = 0;
  local_48[2] = 0;
  local_48[3] = 0;
  local_48[4] = 0;
  local_48[5] = 0;
  local_48[6] = 0;
  local_48[7] = 0;
  if (in_EDX == 0) {
    local_fe8 = CONCAT44(local_fec,(undefined4)local_fe8);
  }
  else {
    do {
      iVar17 = local_1018;
      puVar27 = (undefined4 *)(local_1000 * 0x50 + local_fec);
      iVar16 = *(int *)(local_1018 + 0x38);
      uVar1 = puVar27[1];
      local_48[local_1000 * 2] = *puVar27;
      local_48[local_1000 * 2 + 1] = uVar1;
      if (iVar16 != 0) {
        FUN_00a112c0(0x10,"Attempting to retrieve read-only buffer in a writable mode\n");
      }
      puVar20 = *(uint **)(iVar17 + 0x2c);
      puVar22 = (uint *)puVar27[0xe];
      if (puVar22 == (uint *)0x0) {
        puVar22 = (uint *)puVar27[0xb];
      }
      if ((puVar22 + 0x14 < puVar20) || (iVar16 = 0, puVar20 + 0x14 < puVar22)) {
        iVar16 = -0x40;
        uVar19 = puVar22[1];
        uVar18 = puVar22[2];
        uVar2 = puVar22[3];
        *puVar20 = *puVar22 & *puVar20;
        puVar20[1] = uVar19 & puVar20[1];
        puVar20[2] = uVar18 & puVar20[2];
        puVar20[3] = uVar2 & puVar20[3];
        uVar19 = puVar22[5];
        uVar18 = puVar22[6];
        uVar2 = puVar22[7];
        puVar20[4] = puVar22[4] & puVar20[4];
        puVar20[5] = uVar19 & puVar20[5];
        puVar20[6] = uVar18 & puVar20[6];
        puVar20[7] = uVar2 & puVar20[7];
        uVar19 = puVar22[9];
        uVar18 = puVar22[10];
        uVar2 = puVar22[0xb];
        puVar20[8] = puVar22[8] & puVar20[8];
        puVar20[9] = uVar19 & puVar20[9];
        puVar20[10] = uVar18 & puVar20[10];
        puVar20[0xb] = uVar2 & puVar20[0xb];
        uVar19 = puVar22[0xd];
        uVar18 = puVar22[0xe];
        uVar2 = puVar22[0xf];
        puVar20[0xc] = puVar22[0xc] & puVar20[0xc];
        puVar20[0xd] = uVar19 & puVar20[0xd];
        puVar20[0xe] = uVar18 & puVar20[0xe];
        puVar20[0xf] = uVar2 & puVar20[0xf];
        puVar20 = puVar20 + 0x10;
        puVar22 = puVar22 + 0x10;
      }
      iVar16 = iVar16 + 0x51;
      do {
        puVar23 = puVar22;
        puVar21 = puVar20;
        *(byte *)puVar21 = (byte)*puVar21 & (byte)*puVar23;
        puVar22 = (uint *)((int)puVar23 + 1);
        local_fe8 = CONCAT44(puVar21,(undefined4)local_fe8);
        puVar20 = (uint *)((int)puVar21 + 1);
        iVar16 = iVar16 + -1;
      } while (iVar16 != 0);
      iVar16 = 0;
      if ((1 < DAT_00c7162c) &&
         (((uint *)((int)puVar23 + 0x20bU) < puVar20 ||
          (iVar16 = 0, (uint *)((int)puVar21 + 0x20b) < puVar22)))) {
        iVar16 = 0x20;
        do {
          uVar19 = *puVar20;
          uVar18 = puVar20[1];
          uVar2 = puVar20[2];
          uVar3 = puVar20[3];
          uVar4 = *puVar22;
          uVar5 = puVar22[1];
          uVar6 = puVar22[2];
          uVar7 = puVar22[3];
          *puVar20 = (uVar19 < uVar4) * uVar19 | (uVar19 >= uVar4) * uVar4;
          puVar20[1] = (uVar18 < uVar5) * uVar18 | (uVar18 >= uVar5) * uVar5;
          puVar20[2] = (uVar2 < uVar6) * uVar2 | (uVar2 >= uVar6) * uVar6;
          puVar20[3] = (uVar3 < uVar7) * uVar3 | (uVar3 >= uVar7) * uVar7;
          uVar19 = puVar20[4];
          uVar18 = puVar20[5];
          uVar2 = puVar20[6];
          uVar3 = puVar20[7];
          uVar4 = puVar22[4];
          uVar5 = puVar22[5];
          uVar6 = puVar22[6];
          uVar7 = puVar22[7];
          puVar20[4] = (uVar19 < uVar4) * uVar19 | (uVar19 >= uVar4) * uVar4;
          puVar20[5] = (uVar18 < uVar5) * uVar18 | (uVar18 >= uVar5) * uVar5;
          puVar20[6] = (uVar2 < uVar6) * uVar2 | (uVar2 >= uVar6) * uVar6;
          puVar20[7] = (uVar3 < uVar7) * uVar3 | (uVar3 >= uVar7) * uVar7;
          uVar19 = puVar20[8];
          uVar18 = puVar20[9];
          uVar2 = puVar20[10];
          uVar3 = puVar20[0xb];
          uVar4 = puVar22[8];
          uVar5 = puVar22[9];
          uVar6 = puVar22[10];
          uVar7 = puVar22[0xb];
          puVar20[8] = (uVar19 < uVar4) * uVar19 | (uVar19 >= uVar4) * uVar4;
          puVar20[9] = (uVar18 < uVar5) * uVar18 | (uVar18 >= uVar5) * uVar5;
          puVar20[10] = (uVar2 < uVar6) * uVar2 | (uVar2 >= uVar6) * uVar6;
          puVar20[0xb] = (uVar3 < uVar7) * uVar3 | (uVar3 >= uVar7) * uVar7;
          uVar19 = puVar20[0xc];
          uVar18 = puVar20[0xd];
          uVar2 = puVar20[0xe];
          uVar3 = puVar20[0xf];
          uVar4 = puVar22[0xc];
          uVar5 = puVar22[0xd];
          uVar6 = puVar22[0xe];
          uVar7 = puVar22[0xf];
          puVar22 = puVar22 + 0x10;
          puVar20[0xc] = (uVar19 < uVar4) * uVar19 | (uVar19 >= uVar4) * uVar4;
          puVar20[0xd] = (uVar18 < uVar5) * uVar18 | (uVar18 >= uVar5) * uVar5;
          puVar20[0xe] = (uVar2 < uVar6) * uVar2 | (uVar2 >= uVar6) * uVar6;
          puVar20[0xf] = (uVar3 < uVar7) * uVar3 | (uVar3 >= uVar7) * uVar7;
          puVar20 = puVar20 + 0x10;
          iVar16 = iVar16 + -1;
        } while (iVar16 != 0);
        iVar16 = -0x200;
      }
      iVar16 = iVar16 + 0x20b;
      do {
        puVar23 = puVar22;
        puVar21 = puVar20;
        uVar19 = *puVar23;
        if (*puVar21 <= *puVar23) {
          uVar19 = *puVar21;
        }
        puVar22 = puVar23 + 1;
        *puVar21 = uVar19;
        puVar20 = puVar21 + 1;
        iVar16 = iVar16 + -1;
      } while (iVar16 != 0);
      if (((uint *)((int)puVar23 + 0x5fU) < puVar20) ||
         (iVar16 = 0, (uint *)((int)puVar21 + 0x5fU) < puVar22)) {
        iVar16 = -0x40;
        uVar19 = puVar23[2];
        uVar18 = puVar23[3];
        uVar2 = puVar23[4];
        *puVar20 = *puVar22 & *puVar20;
        puVar21[2] = uVar19 & puVar21[2];
        puVar21[3] = uVar18 & puVar21[3];
        puVar21[4] = uVar2 & puVar21[4];
        uVar19 = puVar23[6];
        uVar18 = puVar23[7];
        uVar2 = puVar23[8];
        puVar21[5] = puVar23[5] & puVar21[5];
        puVar21[6] = uVar19 & puVar21[6];
        puVar21[7] = uVar18 & puVar21[7];
        puVar21[8] = uVar2 & puVar21[8];
        uVar19 = puVar23[10];
        uVar18 = puVar23[0xb];
        uVar2 = puVar23[0xc];
        puVar21[9] = puVar23[9] & puVar21[9];
        puVar21[10] = uVar19 & puVar21[10];
        puVar21[0xb] = uVar18 & puVar21[0xb];
        puVar21[0xc] = uVar2 & puVar21[0xc];
        uVar19 = puVar23[0xe];
        uVar18 = puVar23[0xf];
        uVar2 = puVar23[0x10];
        puVar21[0xd] = puVar23[0xd] & puVar21[0xd];
        puVar21[0xe] = uVar19 & puVar21[0xe];
        puVar21[0xf] = uVar18 & puVar21[0xf];
        puVar21[0x10] = uVar2 & puVar21[0x10];
        puVar20 = puVar21 + 0x11;
        puVar22 = puVar23 + 0x11;
      }
      iVar16 = iVar16 + 0x5c;
      do {
        puVar23 = puVar22;
        puVar21 = puVar20;
        *(byte *)puVar21 = (byte)*puVar21 & (byte)*puVar23;
        puVar22 = (uint *)((int)puVar23 + 1);
        local_fe8 = CONCAT44(puVar21,(undefined4)local_fe8);
        puVar20 = (uint *)((int)puVar21 + 1);
        iVar16 = iVar16 + -1;
      } while (iVar16 != 0);
      iVar16 = 0;
      if ((1 < DAT_00c7162c) &&
         (((uint *)((int)puVar23 + 0xeU) < puVar20 ||
          (iVar16 = 0, (uint *)((int)puVar21 + 0xe) < puVar22)))) {
        iVar16 = 3;
        do {
          uVar19 = *puVar20;
          uVar18 = puVar20[1];
          uVar2 = puVar20[2];
          uVar3 = puVar20[3];
          uVar4 = *puVar22;
          uVar5 = puVar22[1];
          uVar6 = puVar22[2];
          uVar7 = puVar22[3];
          puVar22 = puVar22 + 4;
          *puVar20 = (uVar19 < uVar4) * uVar19 | (uVar19 >= uVar4) * uVar4;
          puVar20[1] = (uVar18 < uVar5) * uVar18 | (uVar18 >= uVar5) * uVar5;
          puVar20[2] = (uVar2 < uVar6) * uVar2 | (uVar2 >= uVar6) * uVar6;
          puVar20[3] = (uVar3 < uVar7) * uVar3 | (uVar3 >= uVar7) * uVar7;
          puVar20 = puVar20 + 4;
          iVar16 = iVar16 + -1;
        } while (iVar16 != 0);
        iVar16 = -0xc;
      }
      iVar16 = iVar16 + 0xe;
      do {
        iVar17 = iVar16;
        puVar23 = puVar22;
        puVar21 = puVar20;
        uVar19 = *puVar23;
        if (*puVar21 <= *puVar23) {
          uVar19 = *puVar21;
        }
        *puVar21 = uVar19;
        puVar20 = puVar21 + 1;
        iVar16 = iVar17 + -1;
        puVar22 = puVar23 + 1;
      } while (iVar16 != 0);
      iVar17 = iVar17 + 0xd;
      *(byte *)puVar20 = (byte)*puVar20 & (byte)puVar23[1];
      puVar20 = (uint *)((int)puVar21 + 5);
      puVar22 = (uint *)((int)puVar23 + 5);
      do {
        puVar23 = puVar22;
        puVar21 = puVar20;
        puVar22 = (uint *)((int)puVar23 + 1);
        *(byte *)puVar21 = (byte)*puVar21 & (byte)*puVar23;
        puVar20 = (uint *)((int)puVar21 + 1);
        iVar17 = iVar17 + -1;
      } while (iVar17 != 0);
      iVar16 = 0;
      if ((1 < DAT_00c7162c) &&
         (((uint *)((int)puVar23 + 0x1bU) < puVar20 || ((uint *)((int)puVar21 + 0x1bU) < puVar22))))
      {
        uVar19 = *puVar20;
        iVar17 = *(int *)((int)puVar21 + 5);
        iVar8 = *(int *)((int)puVar21 + 9);
        iVar9 = *(int *)((int)puVar21 + 0xd);
        iVar16 = -0x10;
        uVar18 = *puVar22;
        iVar10 = *(int *)((int)puVar23 + 5);
        iVar11 = *(int *)((int)puVar23 + 9);
        iVar12 = *(int *)((int)puVar23 + 0xd);
        *puVar20 = ((int)uVar19 < (int)uVar18) * uVar19 | ((int)uVar19 >= (int)uVar18) * uVar18;
        *(uint *)((int)puVar21 + 5) =
             (uint)(iVar17 < iVar10) * iVar17 | (uint)(iVar17 >= iVar10) * iVar10;
        *(uint *)((int)puVar21 + 9) =
             (uint)(iVar8 < iVar11) * iVar8 | (uint)(iVar8 >= iVar11) * iVar11;
        *(uint *)((int)puVar21 + 0xd) =
             (uint)(iVar9 < iVar12) * iVar9 | (uint)(iVar9 >= iVar12) * iVar12;
        iVar17 = *(int *)((int)puVar21 + 0x11);
        iVar8 = *(int *)((int)puVar21 + 0x15);
        iVar9 = *(int *)((int)puVar21 + 0x19);
        iVar10 = *(int *)((int)puVar21 + 0x1d);
        iVar11 = *(int *)((int)puVar23 + 0x11);
        iVar12 = *(int *)((int)puVar23 + 0x15);
        iVar13 = *(int *)((int)puVar23 + 0x19);
        iVar14 = *(int *)((int)puVar23 + 0x1d);
        *(uint *)((int)puVar21 + 0x11) =
             (uint)(iVar17 < iVar11) * iVar17 | (uint)(iVar17 >= iVar11) * iVar11;
        *(uint *)((int)puVar21 + 0x15) =
             (uint)(iVar8 < iVar12) * iVar8 | (uint)(iVar8 >= iVar12) * iVar12;
        *(uint *)((int)puVar21 + 0x19) =
             (uint)(iVar9 < iVar13) * iVar9 | (uint)(iVar9 >= iVar13) * iVar13;
        *(uint *)((int)puVar21 + 0x1d) =
             (uint)(iVar10 < iVar14) * iVar10 | (uint)(iVar10 >= iVar14) * iVar14;
        iVar17 = *(int *)((int)puVar21 + 0x21);
        iVar8 = *(int *)((int)puVar21 + 0x25);
        iVar9 = *(int *)((int)puVar21 + 0x29);
        iVar10 = *(int *)((int)puVar21 + 0x2d);
        iVar11 = *(int *)((int)puVar23 + 0x21);
        iVar12 = *(int *)((int)puVar23 + 0x25);
        iVar13 = *(int *)((int)puVar23 + 0x29);
        iVar14 = *(int *)((int)puVar23 + 0x2d);
        *(uint *)((int)puVar21 + 0x21) =
             (uint)(iVar17 < iVar11) * iVar17 | (uint)(iVar17 >= iVar11) * iVar11;
        *(uint *)((int)puVar21 + 0x25) =
             (uint)(iVar8 < iVar12) * iVar8 | (uint)(iVar8 >= iVar12) * iVar12;
        *(uint *)((int)puVar21 + 0x29) =
             (uint)(iVar9 < iVar13) * iVar9 | (uint)(iVar9 >= iVar13) * iVar13;
        *(uint *)((int)puVar21 + 0x2d) =
             (uint)(iVar10 < iVar14) * iVar10 | (uint)(iVar10 >= iVar14) * iVar14;
        iVar17 = *(int *)((int)puVar21 + 0x31);
        iVar8 = *(int *)((int)puVar21 + 0x35);
        iVar9 = *(int *)((int)puVar21 + 0x39);
        iVar10 = *(int *)((int)puVar21 + 0x3d);
        iVar11 = *(int *)((int)puVar23 + 0x31);
        iVar12 = *(int *)((int)puVar23 + 0x35);
        iVar13 = *(int *)((int)puVar23 + 0x39);
        iVar14 = *(int *)((int)puVar23 + 0x3d);
        *(uint *)((int)puVar21 + 0x31) =
             (uint)(iVar17 < iVar11) * iVar17 | (uint)(iVar17 >= iVar11) * iVar11;
        *(uint *)((int)puVar21 + 0x35) =
             (uint)(iVar8 < iVar12) * iVar8 | (uint)(iVar8 >= iVar12) * iVar12;
        *(uint *)((int)puVar21 + 0x39) =
             (uint)(iVar9 < iVar13) * iVar9 | (uint)(iVar9 >= iVar13) * iVar13;
        *(uint *)((int)puVar21 + 0x3d) =
             (uint)(iVar10 < iVar14) * iVar10 | (uint)(iVar10 >= iVar14) * iVar14;
        puVar20 = (uint *)((int)puVar21 + 0x41);
        puVar22 = (uint *)((int)puVar23 + 0x41);
      }
      iVar16 = iVar16 + 0x1b;
      do {
        puVar23 = puVar22;
        puVar21 = puVar20;
        uVar19 = *puVar23;
        if ((int)*puVar21 <= (int)*puVar23) {
          uVar19 = *puVar21;
        }
        *puVar21 = uVar19;
        puVar20 = puVar21 + 1;
        iVar16 = iVar16 + -1;
        puVar22 = puVar23 + 1;
      } while (iVar16 != 0);
      *(byte *)puVar20 = (byte)*puVar20 & (byte)puVar23[1];
      *(byte *)((int)puVar21 + 5) = *(byte *)((int)puVar21 + 5) & *(byte *)((int)puVar23 + 5);
      *(byte *)((int)puVar21 + 6) = *(byte *)((int)puVar21 + 6) & *(byte *)((int)puVar23 + 6);
      *(byte *)((int)puVar21 + 7) = *(byte *)((int)puVar21 + 7) & *(byte *)((int)puVar23 + 7);
      *(byte *)(puVar21 + 2) = (byte)puVar21[2] & (byte)puVar23[2];
      *(byte *)((int)puVar21 + 9) = *(byte *)((int)puVar21 + 9) & *(byte *)((int)puVar23 + 9);
      local_fe8 = CONCAT44((byte *)((int)puVar21 + 10),(undefined4)local_fe8);
      pbVar24 = (byte *)((int)puVar23 + 0xe);
      for (local_fdc = *(int **)((int)puVar23 + 10); local_fdc != (int *)0x0;
          local_fdc = (int *)((int)local_fdc + -1)) {
        FUN_004288a0(local_1028,pbVar24);
        if (((*(char *)((int)local_1020 + 0xd) != '\0') || (*(int *)pbVar24 < local_1020[4])) ||
           (local_1020 == local_ffc)) {
          puVar27 = (undefined4 *)FUN_00730ed0(pbVar24);
          *puVar27 = 0xffffffff;
        }
        puVar20 = (uint *)FUN_00730ed0(pbVar24);
        uVar19 = *(uint *)(pbVar24 + 4);
        if (uVar19 < *puVar20) {
          puVar20 = (uint *)FUN_00730ed0(pbVar24);
          *puVar20 = uVar19;
        }
        pcVar15 = (char *)FUN_0091b9c0(pbVar24);
        pbVar24 = pbVar24 + 8;
        *pcVar15 = *pcVar15 + '\x01';
      }
      pbVar25 = pbVar24 + 4;
      for (local_fdc = *(int **)pbVar24; local_fdc != (int *)0x0;
          local_fdc = (int *)((int)local_fdc + -1)) {
        FUN_004288a0(local_1034,pbVar25);
        if (((*(char *)((int)local_102c + 0xd) != '\0') || (*(int *)pbVar25 < local_102c[4])) ||
           (local_102c == local_ff4)) {
          puVar27 = (undefined4 *)FUN_00730ed0(pbVar25);
          *puVar27 = 0xffffffff;
        }
        puVar20 = (uint *)FUN_00730ed0(pbVar25);
        uVar19 = *(uint *)(pbVar25 + 4);
        if (uVar19 < *puVar20) {
          puVar20 = (uint *)FUN_00730ed0(pbVar25);
          *puVar20 = uVar19;
        }
        pcVar15 = (char *)FUN_0091b9c0(pbVar25);
        pbVar25 = pbVar25 + 8;
        *pcVar15 = *pcVar15 + '\x01';
      }
      local_1000 = local_1000 + 1;
      local_fdc = (int *)0x0;
    } while (local_1000 < local_1004);
  }
  uVar19 = local_1004;
  local_fdc = (int *)*local_1014;
  piVar26 = local_1014;
  if (local_fdc != local_1014) {
    do {
      uVar18 = (uint)*(byte *)(local_fdc + 5);
      if (uVar18 < uVar19) {
        FUN_0091b9e0(local_fdc + 4);
        uVar18 = extraout_ECX;
        piVar26 = local_1014;
      }
      FUN_0091b960(&local_fec,uVar18);
    } while (local_fdc != piVar26);
  }
  local_fdc = (int *)*local_100c;
  piVar26 = local_100c;
  if (local_fdc != local_100c) {
    do {
      uVar19 = (uint)*(byte *)(local_fdc + 5);
      if (uVar19 < local_1004) {
        FUN_0091b9e0(local_fdc + 4);
        uVar19 = extraout_ECX_00;
        piVar26 = local_100c;
      }
      FUN_0091b960(&local_fec,uVar19);
    } while (local_fdc != piVar26);
  }
  iVar16 = local_1018;
  iVar17 = FUN_00a57da0();
  (**(code **)(*(int *)(iVar16 + 0x48) + 0xc))((int)local_fe8._4_4_ - iVar17,0);
  local_fec = local_ff8;
  FUN_0091b560(&local_fec,4);
  piVar26 = (int *)*local_ffc;
  local_fe8._4_4_ = piVar26;
  if (piVar26 != local_ffc) {
    do {
      local_1018 = local_fe8._4_4_[5];
      local_101c = local_fe8._4_4_[4];
      FUN_0091b560(&local_101c,8);
      std::
      _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
      ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                    *)((int)&local_fe8 + 4));
    } while (local_fe8._4_4_ != local_ffc);
  }
  local_1000 = local_ff0;
  FUN_0091b560(&local_1000,4);
  local_fe8._4_4_ = (int *)*local_ff4;
  if (local_fe8._4_4_ != local_ff4) {
    do {
      local_fdc = (int *)local_fe8._4_4_[5];
      local_fe0 = local_fe8._4_4_[4];
      FUN_0091b560(&local_fe0,8);
      std::
      _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
      ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                    *)((int)&local_fe8 + 4));
    } while (local_fe8._4_4_ != local_ff4);
  }
  FUN_0091b560(local_48,0x20);
  FUN_00436fb0();
  FUN_00436fb0();
  FUN_00436fb0();
  FUN_00436fb0();
  FUN_00926240();
  ExceptionList = local_1c;
  return;
}

