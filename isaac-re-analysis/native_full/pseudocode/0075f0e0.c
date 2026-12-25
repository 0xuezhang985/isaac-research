/* Static decompiler output; not original source. Address 0x0075f0e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0075f0e0(int *param_1,int *param_2,undefined4 param_3,uint *param_4,int param_5,
                 uint *param_6)

{
  byte *pbVar1;
  short *psVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  uint *puVar10;
  char cVar11;
  char cVar12;
  uint uVar13;
  undefined4 *puVar14;
  undefined1 *puVar15;
  int iVar16;
  undefined4 *puVar17;
  int iVar18;
  short sVar19;
  int *in_ECX;
  uint *puVar20;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  uint uVar21;
  int *piVar22;
  uint uVar23;
  int iVar24;
  uint *puVar25;
  bool bVar26;
  float in_XMM0_Da;
  float fVar27;
  int *piVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  undefined4 uVar31;
  undefined1 local_42c [40];
  undefined1 local_404 [40];
  undefined1 local_3dc [40];
  undefined1 local_3b4 [56];
  undefined4 local_37c;
  undefined4 uStack_378;
  undefined4 uStack_374;
  undefined4 uStack_370;
  undefined1 local_360 [8];
  undefined1 local_358 [8];
  undefined1 local_350 [8];
  undefined1 local_348 [8];
  undefined1 local_340 [8];
  undefined1 local_338 [8];
  undefined1 local_330 [8];
  undefined1 local_328 [8];
  undefined4 local_320;
  undefined1 local_31c;
  uint local_318;
  undefined4 local_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined4 uStack_308;
  undefined1 local_304 [8];
  undefined1 local_2fc [8];
  undefined1 local_2f4 [8];
  undefined1 local_2ec [8];
  undefined1 local_2e4 [8];
  undefined1 local_2dc [8];
  undefined1 local_2d4 [8];
  undefined1 local_2cc [8];
  undefined1 local_2c4 [8];
  undefined1 local_2bc [8];
  undefined1 local_2b4 [4];
  undefined4 local_2b0;
  undefined1 local_2ac [8];
  undefined1 local_2a4 [8];
  undefined1 local_29c [8];
  undefined1 local_294 [8];
  undefined1 local_28c [8];
  undefined1 local_284 [8];
  undefined1 local_27c [8];
  undefined1 local_274 [8];
  undefined1 local_26c [8];
  undefined1 local_264 [8];
  undefined1 local_25c [8];
  undefined1 local_254 [8];
  undefined1 local_24c [8];
  undefined1 local_244 [8];
  undefined1 local_23c [8];
  undefined4 local_234;
  undefined1 local_230;
  int *local_22c;
  undefined4 local_228;
  undefined4 local_224;
  undefined4 local_220;
  uint *local_21c;
  undefined8 local_218;
  int local_20c;
  uint *local_204;
  undefined4 local_200;
  undefined4 local_1fc;
  int local_1f8;
  uint *local_1f4;
  uint *local_1f0;
  undefined1 local_1ec [4];
  int *local_1e8;
  int *local_1e4;
  int *local_1e0;
  int *local_1dc;
  int *local_1d8;
  uint *local_1d4;
  uint *local_1d0;
  undefined4 local_1cc;
  uint *local_1c8;
  undefined4 local_1c4;
  int *local_1c0;
  int local_1bc;
  int local_1b8;
  int local_16c;
  int local_168;
  int local_164;
  int local_160;
  int local_15c;
  int local_158;
  int local_154;
  int local_150;
  int local_14c;
  int local_148;
  int local_144;
  undefined2 local_140;
  undefined2 local_13e;
  int local_13c;
  int local_120;
  undefined1 local_11c;
  undefined1 local_11b;
  undefined1 local_11a;
  int local_118;
  undefined1 local_114;
  undefined1 local_113;
  undefined1 local_112;
  int local_110;
  undefined1 local_10c;
  undefined1 local_10b;
  undefined1 local_10a;
  undefined1 local_109;
  undefined1 local_108;
  undefined1 local_107;
  int local_104;
  int local_100;
  int local_fc;
  int local_f8;
  int local_f4;
  int local_f0;
  int local_e0;
  int local_dc;
  uint local_d4 [4];
  undefined4 local_c4;
  uint local_c0;
  uint local_bc;
  undefined8 uStack_b8;
  uint uStack_b0;
  uint local_ac;
  undefined8 uStack_a8;
  uint uStack_a0;
  int local_9c;
  undefined2 local_98;
  undefined1 local_96;
  undefined1 local_95;
  undefined4 local_8c;
  uint local_88;
  uint local_84 [16];
  float local_44;
  int local_40;
  float local_3c;
  float local_38;
  undefined8 local_34;
  undefined4 local_2c;
  float local_28 [5];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00aff018;
  local_10 = ExceptionList;
  uVar13 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_1e0 = param_1;
  local_1cc = param_6;
  local_1dc = in_ECX;
  local_14 = uVar13;
  local_1e4 = (int *)FUN_0072fd10(param_1);
  if (local_1e4 == (int *)0x0) {
    FUN_00a112c0(1,"[warn] no config for collectible %d.\n",local_1e0);
    ExceptionList = local_10;
    return;
  }
  if ((int)param_4 < 1) {
    param_4 = (uint *)0x0;
  }
  iVar16 = DAT_00c71678[0x6e9e];
  local_1d0 = (uint *)0x3;
  if ((int)param_4 < 3) {
    local_1d0 = param_4;
  }
  if ((((iVar16 != 0) && (DAT_00c71678[0x6ea2] == 1)) && (iVar16 != 3)) && (iVar16 != 4)) {
    ExceptionList = local_10;
    return;
  }
  if (((in_ECX[0x4f0] == 0x28) && (in_ECX[0x79a] != 0)) && (*local_1e4 != 3)) {
    FUN_0075f0e0(local_1e0,param_2,param_3,local_1d0,param_5,0);
    ExceptionList = local_10;
    return;
  }
  local_1c8 = (uint *)param_2;
  if (((int)param_2 < 0) && (local_1c8 = (uint *)local_1e4[0x32], (int)local_1c8 < 0)) {
    local_1c8 = (uint *)FUN_007911f0(local_1e0,param_5,local_1e4);
  }
  if (((int)local_1cc < 0) || ((uint *)0x1e < local_1cc)) {
    local_1d4 = (uint *)&DAT_00b1a4ec;
  }
  else {
    local_1d4 = (uint *)(&PTR_s_treasure_00b1f3d0)[(int)local_1cc];
  }
  piVar22 = in_ECX + 0x4f1;
  if (0xf < (uint)in_ECX[0x4f6]) {
    piVar22 = (int *)*piVar22;
  }
  local_1c0 = (int *)in_ECX[0x587];
  puVar14 = (undefined4 *)FUN_0072ff10(local_d4,0);
  local_8 = 0;
  if (0xf < (uint)puVar14[5]) {
    puVar14 = (undefined4 *)*puVar14;
  }
  FUN_00a112c0(1,"Adding collectible %d (%s) to player %d (%s) from pool %s\n",local_1e4[1],puVar14,
               local_1c0,piVar22,local_1d4,uVar13);
  local_8 = 0xffffffff;
  if (0xf < local_c0) {
    uVar23 = local_c0 + 1;
    uVar13 = local_d4[0];
    if (0xfff < uVar23) {
      uVar13 = *(uint *)(local_d4[0] - 4);
      uVar23 = local_c0 + 0x24;
      if (0x1f < (local_d4[0] - uVar13) - 4) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(uVar13,uVar23);
  }
  local_c4 = 0;
  local_c0 = 0xf;
  local_d4[0] = local_d4[0] & 0xffffff00;
  local_1d8 = local_1e0;
  if ((((int)DAT_00c71678[0x9985] < 2) &&
      (*(int *)(DAT_00c7169c + 0x4b3d8) != *(int *)(DAT_00c7169c + 0x4b3dc))) &&
     (cVar11 = (**(code **)(*(int *)DAT_00c71678[0x9988] + 0x30))(local_1e0), cVar11 == '\0')) {
    puVar15 = (undefined1 *)FUN_00429f30(&local_1d8);
    *puVar15 = 1;
  }
  local_1c4 = param_3;
  if ((in_ECX[0xb] == 0) && (*(char *)((int)in_ECX + 0x20a9) == '\0')) {
    FUN_007584b0();
    puVar14 = DAT_00c71678;
    if (((char)local_1c4 != '\0') && (iVar16 = FUN_0072fd10(local_1e0), iVar16 != 0)) {
      in_XMM0_Da = (float)puVar14[0x6b6d];
      puVar17 = puVar14 + 0x6b6d;
      if ((float)puVar14[0x6b6e] <= in_XMM0_Da && in_XMM0_Da != (float)puVar14[0x6b6e]) {
        puVar17 = puVar14 + 0x6b6e;
      }
      puVar14[0x6b6d] = *puVar17;
    }
  }
  piVar22 = local_1e0;
  FUN_0092a2d0(local_1e0);
  if ((int)piVar22 < 0) {
    FUN_009e03d0(piVar22);
    if ((piVar22 == (int *)0xffffffff) &&
       (cVar11 = FUN_00456750(0x4f), iVar16 = DAT_00c7169c, cVar11 != '\0')) {
      FUN_007ea2d0();
      *(float *)(iVar16 + 0x2a2d4) = in_XMM0_Da;
      piVar22 = local_1e0;
    }
  }
  else {
    piVar28 = (int *)(in_ECX[0x5b2] + (int)piVar22 * 4);
    *piVar28 = *piVar28 + 1;
  }
  if (in_ECX[0xb] == 0) {
    if (*(char *)((int)in_ECX + 0x20a9) == '\0') {
      uVar31 = 0;
      uVar29 = 1;
      cVar11 = FUN_0072fe80(1,0);
      if ((cVar11 != '\0') && (uVar13 = FUN_0075f020(1,0,uVar29,uVar31), 1 < uVar13)) {
        FUN_00929a20(0x1f);
      }
      uVar31 = 0;
      uVar29 = 2;
      cVar11 = FUN_0072fe80(2,0);
      if ((cVar11 != '\0') && (uVar13 = FUN_0075f020(2,0,uVar29,uVar31), 1 < uVar13)) {
        FUN_00929a20(0x92);
      }
      uVar31 = 0;
      uVar29 = 4;
      cVar11 = FUN_0072fe80(4,0);
      if ((cVar11 != '\0') && (uVar13 = FUN_0075f020(4,0,uVar29,uVar31), 2 < uVar13)) {
        FUN_00929a20(0x23);
      }
      uVar31 = 0;
      uVar29 = 8;
      cVar11 = FUN_0072fe80(8,0);
      if ((cVar11 != '\0') && (uVar13 = FUN_0075f020(8,0,uVar29,uVar31), 1 < uVar13)) {
        FUN_00929a20(0x171);
      }
      uVar31 = 0;
      uVar29 = 0x10;
      cVar11 = FUN_0072fe80(0x10,0);
      if ((cVar11 != '\0') && (uVar13 = FUN_0075f020(0x10,0,uVar29,uVar31), 1 < uVar13)) {
        FUN_00929a20(0x16f);
      }
      if (piVar22 == (int *)0xfe) {
        uVar29 = 200;
LAB_0075f57d:
        FUN_00929b40(uVar29,1);
      }
      else if (piVar22 == (int *)0xdd) {
        uVar29 = 0xc9;
        goto LAB_0075f57d;
      }
      FUN_00763290();
      uVar31 = 0;
      uVar29 = 0x800000;
      cVar11 = FUN_0072fe80(0x800000,0);
      if ((cVar11 != '\0') && (uVar13 = FUN_0075f020(0x800000,0,uVar29,uVar31), 2 < uVar13)) {
        FUN_00929a20(0x196);
      }
    }
    piVar22 = local_1dc;
    if ((in_ECX[0xb] == 0) && (*(char *)((int)in_ECX + 0x20a9) == '\0')) {
      local_22c = local_1e0;
      local_224 = DAT_00c71678[1];
      local_220 = *(undefined4 *)(DAT_00c71678[0x60c0] + 8);
      local_228 = *DAT_00c71678;
      local_21c = local_1cc;
      local_234 = DAT_00c71678[0x993e];
      if ((char)local_1dc[0x609] == '\0') {
        local_234 = 0;
      }
      local_230 = 0;
      FUN_00721a70(&local_234);
      FUN_007ad4e0();
      in_ECX = piVar22;
    }
  }
  piVar22 = local_1e4;
  if ((((char)local_1c4 != '\0') && (in_ECX[0xb] == 0)) && (*(char *)((int)in_ECX + 0x20a9) == '\0')
     ) {
    local_1bc = *local_1e4;
    local_1b8 = local_1e4[1];
    FUN_0040cf50(local_1e4 + 2);
    local_8 = 1;
    FUN_0040cf50(piVar22 + 8);
    local_8._0_1_ = 2;
    FUN_0040cf50(piVar22 + 0xe);
    local_8._0_1_ = 3;
    local_16c = piVar22[0x14];
    local_168 = piVar22[0x15];
    local_164 = piVar22[0x16];
    local_160 = piVar22[0x17];
    local_15c = piVar22[0x18];
    local_158 = piVar22[0x19];
    local_154 = piVar22[0x1a];
    local_150 = piVar22[0x1b];
    local_14c = piVar22[0x1c];
    local_148 = piVar22[0x1d];
    local_144 = piVar22[0x1e];
    local_140 = (undefined2)piVar22[0x1f];
    local_13e = *(undefined2 *)((int)piVar22 + 0x7e);
    local_13c = piVar22[0x20];
    FUN_0040cf50(piVar22 + 0x21);
    local_120 = piVar22[0x27];
    local_11c = (undefined1)piVar22[0x28];
    local_11b = *(undefined1 *)((int)piVar22 + 0xa1);
    local_11a = *(undefined1 *)((int)piVar22 + 0xa2);
    local_118 = piVar22[0x29];
    local_114 = (undefined1)piVar22[0x2a];
    local_113 = *(undefined1 *)((int)piVar22 + 0xa9);
    local_112 = *(undefined1 *)((int)piVar22 + 0xaa);
    local_8 = CONCAT31(local_8._1_3_,4);
    local_110 = piVar22[0x2b];
    local_10c = (undefined1)piVar22[0x2c];
    local_10b = *(undefined1 *)((int)piVar22 + 0xb1);
    local_10a = *(undefined1 *)((int)piVar22 + 0xb2);
    local_109 = *(undefined1 *)((int)piVar22 + 0xb3);
    local_100 = piVar22[0x2f];
    local_108 = (undefined1)piVar22[0x2d];
    local_107 = *(undefined1 *)((int)piVar22 + 0xb5);
    local_104 = piVar22[0x2e];
    local_fc = piVar22[0x30];
    local_f8 = piVar22[0x31];
    local_f4 = piVar22[0x32];
    local_f0 = piVar22[0x33];
    FUN_007dcad0(piVar22 + 0x34);
    local_e0 = piVar22[0x37];
    local_dc = piVar22[0x38];
    local_8 = 5;
    if (1 < (int)DAT_00c71678[0x9985]) {
      (**(code **)(*(int *)DAT_00c71678[0x9988] + 0x40))(&local_1bc);
    }
    iVar16 = local_160;
    if ((in_ECX[0x4f0] == 0x24) && (iVar16 = 0xc, local_160 < 0xc)) {
      iVar16 = local_160;
    }
    local_1d8 = (int *)in_ECX[0x4d0];
    FUN_00759500(local_154);
    FUN_007595b0(local_150);
    FUN_00759400(local_14c);
    FUN_007588a0(local_164,0);
    FUN_00758a70(iVar16,0,0);
    FUN_00758d00(local_15c,0);
    FUN_00758f90(local_158);
    iVar16 = FUN_007cafe0();
    if (((iVar16 == 3) || (iVar16 = FUN_007cafe0(), iVar16 == 0)) &&
       (puVar15 = (undefined1 *)((local_164 - in_ECX[0x4d0]) + (int)local_1d8), 0 < (int)puVar15)) {
      in_ECX[0x654] = (int)(puVar15 + in_ECX[0x654]);
    }
    local_f0 = 0;
    local_8 = 0xffffffff;
    FUN_00722c10();
  }
  puVar25 = local_1d0;
  if (*local_1e4 == 3) {
    local_1d4 = (uint *)((int)(local_1d0 + 0x2b) * 0x20);
    if ((*(int *)((int)local_1d4 + (int)in_ECX) == 0x248) ||
       (*(int *)((int)local_1d4 + (int)in_ECX) == 0x3b)) {
      pbVar1 = (byte *)((int)local_1d4 + (int)in_ECX);
      pbVar1[0] = 0;
      pbVar1[1] = 0;
      pbVar1[2] = 0;
      pbVar1[3] = 0;
    }
    if (((local_1d0 == (uint *)0x0) && (cVar11 = FUN_007706e0(0x216,0), cVar11 != '\0')) &&
       (in_ECX[0x568] == 0)) {
      iVar16 = in_ECX[0x560];
      iVar24 = in_ECX[0x561];
      iVar18 = in_ECX[0x562];
      iVar4 = in_ECX[0x563];
      iVar5 = in_ECX[0x564];
      iVar6 = in_ECX[0x565];
      iVar7 = in_ECX[0x566];
      iVar8 = in_ECX[0x567];
      in_ECX[0x560] = in_ECX[0x568];
      in_ECX[0x561] = in_ECX[0x569];
      in_ECX[0x562] = in_ECX[0x56a];
      in_ECX[0x563] = in_ECX[0x56b];
      in_XMM0_Da = (float)in_ECX[0x56c];
      in_ECX[0x564] = (int)in_XMM0_Da;
      in_ECX[0x565] = in_ECX[0x56d];
      in_ECX[0x566] = in_ECX[0x56e];
      in_ECX[0x567] = in_ECX[0x56f];
      in_ECX[0x568] = iVar16;
      in_ECX[0x569] = iVar24;
      in_ECX[0x56a] = iVar18;
      in_ECX[0x56b] = iVar4;
      in_ECX[0x56c] = iVar5;
      in_ECX[0x56d] = iVar6;
      in_ECX[0x56e] = iVar7;
      in_ECX[0x56f] = iVar8;
    }
    local_1c0 = *(int **)((int)local_1d4 + (int)in_ECX);
    if ((int)local_1c0 < 0) {
      FUN_009e0450(local_1c0);
    }
    else if (0 < (int)local_1c0) {
      iVar24 = *(int *)(in_ECX[0x5b2] + (int)local_1c0 * 4) + -1;
      iVar16 = 0;
      if (0 < iVar24) {
        iVar16 = iVar24;
      }
      *(int *)(in_ECX[0x5b2] + (int)local_1c0 * 4) = iVar16;
    }
    *(int **)((int)local_1d4 + (int)in_ECX) = local_1e0;
    in_ECX[(int)puVar25 * 8 + 0x561] = (int)local_1cc;
    in_ECX[(int)puVar25 * 8 + 0x563] = 0;
    in_ECX[(int)puVar25 * 8 + 0x567] = param_5;
    FUN_00791420(local_1c8,local_1d0);
    in_ECX[(int)puVar25 * 8 + 0x564] = 0;
    in_ECX[(int)puVar25 * 8 + 0x566] = 0;
    if (in_ECX[0x580] == 0) {
      FUN_007c36b0();
      *(undefined1 *)((int)in_ECX + 0x1826) = 0;
      in_ECX[0x621] = 0x1e;
    }
    piVar22 = local_1e4;
    if (*(char *)((int)local_1e4 + 0xb1) != '\0') {
      in_ECX[0x55d] = in_ECX[0x55d] | local_1e4[0x15];
    }
    cVar11 = FUN_00771550(0x65,0);
    if ((cVar11 != '\0') || (cVar11 = FUN_00771550(100,0), cVar11 != '\0')) {
      in_ECX[0x55d] = in_ECX[0x55d] | 0x41f;
      FUN_00763570();
    }
  }
  else {
    in_ECX[0x55d] = in_ECX[0x55d] | local_1e4[0x15];
    piVar22 = local_1e4;
  }
  cVar11 = FUN_007706e0(0x298,0);
  if ((cVar11 != '\0') && ((piVar22[0x2e] & 0x40000U) != 0)) {
    if (*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) >> 2 < 0x299) {
      iVar16 = 0;
    }
    else {
      iVar16 = *(int *)(*(int *)(DAT_00c7169c + 0x2a404) + 0xa60);
    }
    in_ECX[0x55d] = in_ECX[0x55d] | *(uint *)(iVar16 + 0x54);
  }
  iVar16 = DAT_00c7169c;
  if ((int)local_1e0 < 0) goto switchD_00762884_caseD_f1;
  puVar25 = (uint *)((int)local_1e0 * 0x10 + in_ECX[0x5dc]);
  local_1d4 = puVar25;
  if (in_ECX[0xb] != 0) goto LAB_00762861;
  piVar22 = in_ECX;
  if ((int)local_1e0 < 0x12f) {
    if (local_1e0 == (int *)0x12e) {
switchD_0075fbd5_caseD_c:
      FUN_0075e320(0xd,1);
      uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
    }
    else {
      uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
      switch(local_1e0) {
      case (int *)0xc:
        goto switchD_0075fbd5_caseD_c;
      case (int *)0x15:
        FUN_00748940(1);
        uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
        break;
      case (int *)0x1d:
        uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
        if ((char)local_1c4 != '\0') {
          uVar29 = 0;
          piVar22 = in_ECX + 0xcf;
          iVar16 = FUN_007e9020(4);
          FUN_007599d0(iVar16 + 3,piVar22,uVar29);
          uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
        }
        break;
      case (int *)0x1f:
        uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
        if ((char)local_1c4 != '\0') {
          FUN_00813520(local_2f4,in_ECX + 0xcf,0x42200000,0,0,0);
          uVar29 = FUN_007e90f0();
          FUN_00428b20(5,10,local_2f4,&DAT_00c7b640,in_ECX,0,uVar29);
          local_1d0 = (uint *)0xdb;
          FUN_00956780();
          FUN_0092dc30(local_1d0,0x3f800000,2,0,0x3f800000,0);
          uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
        }
        break;
      case (int *)0x23:
      case (int *)0x106:
        FUN_0075e320(0xf,1);
        uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
        break;
      case (int *)0x36:
        FUN_00748860();
        uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
        break;
      case (int *)0x48:
        iVar16 = 0x1f;
        piVar22 = DAT_00c71678 + 0x69dd;
        do {
          *piVar22 = *piVar22 + 5;
          piVar22 = piVar22 + 0xd;
          iVar16 = iVar16 + -1;
          uVar9 = local_218;
        } while (iVar16 != 0);
        break;
      case (int *)0x4b:
        goto switchD_0075fbd5_caseD_4b;
      case (int *)0x4c:
      case (int *)0x5b:
        FUN_0073f940();
        uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
        break;
      case (int *)0x51:
        sVar19 = 9;
        if (0 < (int)local_1c8) {
          sVar19 = (short)local_1c8;
        }
        *(short *)((int)in_ECX + 0x137e) = *(short *)((int)in_ECX + 0x137e) + sVar19;
        uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
        if ((char)local_1c4 != '\0') {
          iVar16 = FUN_007cafe0();
          if (iVar16 == 2) {
LAB_007603ee:
            FUN_00758a70(2,1,0);
            uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
          }
          else {
            iVar16 = FUN_007cafe0();
            if (iVar16 == 1) {
              in_ECX[0x4d3] = 2;
              FUN_007592a0();
              FUN_00758a70(2,1,0);
              uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
            }
            else {
              iVar16 = FUN_007cafe0();
              if (iVar16 != 4) {
                in_ECX[0x4d0] = 0;
                FUN_007588a0(2,0);
                goto LAB_007603ee;
              }
              in_ECX[0x762] = 0;
              FUN_007ca840(1);
              FUN_00758a70(2,1,0);
              uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
            }
          }
        }
        break;
      case (int *)0x74:
        uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
        if ((char)local_1c4 != '\0') {
          uVar13 = 0;
          do {
            iVar16 = FUN_007c38c0(uVar13,0,0);
            uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
            if (iVar16 != 0) break;
            uVar13 = uVar13 + 1;
            uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
          } while (uVar13 < 4);
        }
        break;
      case (int *)0x7a:
switchD_0075fbd5_caseD_7a:
        FUN_007c9ea0();
        uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
        break;
      case (int *)0x8b:
switchD_0075fbd5_caseD_8b:
        uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
        if ((char)local_1c4 != '\0') {
          FUN_00813520(local_2ec,in_ECX + 0xcf,0x42200000,0,0,0);
          uVar31 = FUN_007e90f0();
          uVar29 = 0;
          puVar15 = local_2ec;
          iVar16 = 0x15e;
          goto LAB_007627f9;
        }
        break;
      case (int *)0x8d:
        uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
        if ((char)local_1c4 != '\0') {
          puVar20 = (uint *)0x0;
          local_84[1] = 0x31;
          local_84[2] = 0x32;
          local_84[3] = 0x33;
          local_84[4] = 0x34;
          local_84[0] = 0x18;
          local_84[5] = 0x7e;
          local_84[6] = 0x83;
          local_84[7] = 0x93;
          local_84[8] = 0xac;
          local_1f8 = 0;
          local_1c8 = (uint *)0x0;
          local_1f4 = (uint *)0x0;
          local_1cc = (uint *)0x0;
          local_1f0 = (uint *)0x0;
          local_8 = 7;
          puVar25 = local_84;
          local_1c0 = (int *)0x9;
          do {
            puVar10 = local_1cc;
            local_1d8 = *(int **)(DAT_00c7169c + 0x2a410);
            if ((((int)(*puVar25 & 0x7fff) < *(int *)(DAT_00c7169c + 0x2a414) - (int)local_1d8 >> 2)
                && (local_1d8[*puVar25 & 0x7fff] != 0)) &&
               (cVar11 = FUN_007300d0(0xffffffff), puVar20 = local_1c8, cVar11 != '\0')) {
              if (local_1c8 == puVar10) {
                FUN_0042c920(local_1c8,puVar25);
                local_1cc = local_1f0;
                puVar20 = local_1f4;
                local_1c8 = local_1f4;
              }
              else {
                *local_1c8 = *puVar25;
                puVar20 = local_1c8 + 1;
                local_1f4 = puVar20;
                local_1c8 = puVar20;
              }
            }
            puVar10 = local_1d4;
            in_ECX = local_1dc;
            puVar25 = puVar25 + 1;
            local_1c0 = (int *)((int)local_1c0 + -1);
          } while (local_1c0 != (int *)0x0);
          local_1d0 = (uint *)0x0;
          if (3 < (uint)((int)puVar20 - local_1f8)) {
            iVar16 = FUN_007e9020((int)puVar20 - local_1f8 >> 2);
            local_1d0 = *(uint **)(local_1f8 + iVar16 * 4);
          }
          local_1d8 = (int *)((local_1d0 != (uint *)0x0) + 7);
          if (local_1d0 == (uint *)0x0) {
            local_1c0 = (int *)0xffffffff;
          }
          else {
            local_1c0 = (int *)FUN_007e9020(local_1d8);
          }
          local_1c8 = (uint *)0x0;
          do {
            FUN_00813520(local_1ec,in_ECX + 0xcf,0x42200000,0,0,0);
            uVar13 = *puVar10;
            if (local_1c8 == (uint *)local_1c0) {
              if (uVar13 == 0) {
                FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                uVar13 = *puVar10;
                if (uVar13 == 0) {
                  pcVar3 = (code *)swi(3);
                  (*pcVar3)();
                  return;
                }
              }
              uVar13 = uVar13 >> ((byte)puVar10[1] & 0x1f) ^ uVar13;
              uVar13 = uVar13 << ((byte)puVar10[2] & 0x1f) ^ uVar13;
              uVar13 = uVar13 >> ((byte)puVar10[3] & 0x1f) ^ uVar13;
              *puVar10 = uVar13;
              uVar29 = 0x15e;
              puVar25 = local_1d0;
            }
            else {
              if (uVar13 == 0) {
                FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                uVar13 = *puVar10;
                if (uVar13 == 0) {
                  pcVar3 = (code *)swi(3);
                  (*pcVar3)();
                  return;
                }
              }
              uVar13 = uVar13 >> ((byte)puVar10[1] & 0x1f) ^ uVar13;
              uVar13 = uVar13 << ((byte)puVar10[2] & 0x1f) ^ uVar13;
              uVar13 = uVar13 >> ((byte)puVar10[3] & 0x1f) ^ uVar13;
              puVar25 = (uint *)0x0;
              *puVar10 = uVar13;
              uVar29 = 0x14;
            }
            iVar16 = FUN_00428b20(5,uVar29,local_1ec,&DAT_00c7b640,in_ECX,puVar25,uVar13);
            *(uint **)(iVar16 + 0x554) = local_1c8;
            local_1c8 = (uint *)((int)local_1c8 + 1);
          } while ((int)local_1c8 < (int)local_1d8);
          local_8 = 0xffffffff;
          uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
          if (local_1f8 != 0) {
            uVar13 = (int)local_1cc - local_1f8 & 0xfffffffc;
            iVar16 = local_1f8;
            if (0xfff < uVar13) {
              iVar16 = *(int *)(local_1f8 + -4);
              uVar13 = uVar13 + 0x23;
              if (0x1f < (local_1f8 - iVar16) - 4U) {
                    /* WARNING: Subroutine does not return */
                _invalid_parameter_noinfo_noreturn();
              }
            }
            FUN_00aef15c(iVar16,uVar13);
            uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
          }
        }
        break;
      case (int *)0x8e:
        FUN_009302e0(0x8e,1,1);
        uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
        break;
      case (int *)0x9b:
        local_1c0 = (int *)0xed;
        FUN_00956780();
        FUN_0092dc30(local_1c0,0x3f800000,2,0,0x3f800000,0);
        uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
        break;
      case (int *)0xb3:
        goto switchD_0075fbd5_caseD_b3;
      case (int *)0xc2:
        uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
        if ((char)local_1c4 != '\0') {
          FUN_00813520(local_23c,in_ECX + 0xcf,0x42200000,0,0,0);
          uVar31 = FUN_007e90f0();
          uVar13 = FUN_007e90f0();
          uVar29 = FUN_00734180(uVar13,0x19,0,10,1);
          uStack_b8 = 0x900000005;
          uStack_b0 = 7;
          local_bc = uVar13;
          uVar29 = FUN_00865340(&local_bc,uVar29,1,0,0);
          puVar15 = local_23c;
          in_ECX = local_1dc;
          piVar22 = local_1dc;
LAB_007627ee:
          iVar16 = 300;
          goto LAB_007627f9;
        }
        break;
      case (int *)0xc3:
        uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
        if ((char)local_1c4 != '\0') {
          local_1c0 = (int *)0x0;
          do {
            FUN_00813520(local_244,in_ECX + 0xcf,0x42200000,0,0,0);
            uVar13 = *puVar25;
            if (uVar13 == 0) {
              FUN_00a112c0(0x10,"RNG Seed is zero!\n");
              uVar13 = *puVar25;
              if (uVar13 == 0) {
                pcVar3 = (code *)swi(3);
                (*pcVar3)();
                return;
              }
            }
            uVar13 = uVar13 >> ((byte)puVar25[1] & 0x1f) ^ uVar13;
            uVar13 = uVar13 << ((byte)puVar25[2] & 0x1f) ^ uVar13;
            uVar13 = uVar13 >> ((byte)puVar25[3] & 0x1f) ^ uVar13;
            *puVar25 = uVar13;
            iVar16 = FUN_00428b20(5,0x46,local_244,&DAT_00c7b640,in_ECX,0,uVar13);
            *(int **)(iVar16 + 0x554) = local_1c0;
            local_1c0 = (int *)((int)local_1c0 + 1);
            uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
          } while ((int)local_1c0 < 4);
        }
        break;
      case (int *)0xc4:
        uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
        if ((char)local_1c4 != '\0') {
          local_1c0 = (int *)0x0;
          do {
            FUN_00813520(local_24c,in_ECX + 0xcf,0x42200000,0,0,0);
            uVar13 = *puVar25;
            if (uVar13 == 0) {
              FUN_00a112c0(0x10,"RNG Seed is zero!\n");
              uVar13 = *puVar25;
              if (uVar13 == 0) {
                pcVar3 = (code *)swi(3);
                (*pcVar3)();
                return;
              }
            }
            uVar13 = uVar13 >> ((byte)puVar25[1] & 0x1f) ^ uVar13;
            uVar13 = uVar13 << ((byte)puVar25[2] & 0x1f) ^ uVar13;
            uVar13 = uVar13 >> ((byte)puVar25[3] & 0x1f) ^ uVar13;
            *puVar25 = uVar13;
            iVar16 = FUN_00428b20(5,10,local_24c,&DAT_00c7b640,in_ECX,3,uVar13);
            *(int **)(iVar16 + 0x554) = local_1c0;
            local_1c0 = (int *)((int)local_1c0 + 1);
            uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
          } while ((int)local_1c0 < 2);
        }
        break;
      case (int *)0xc6:
        uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
        if ((char)local_1c4 != '\0') {
          local_1c8 = (uint *)0x0;
          do {
            FUN_00813520(local_254,in_ECX + 0xcf,0x42200000,0,0,0);
            uVar13 = *puVar25;
            if (uVar13 == 0) {
              FUN_00a112c0(0x10,"RNG Seed is zero!\n");
              uVar13 = *puVar25;
              if (uVar13 == 0) {
                pcVar3 = (code *)swi(3);
                (*pcVar3)();
                return;
              }
            }
            uVar13 = uVar13 >> ((byte)puVar25[1] & 0x1f) ^ uVar13;
            uVar13 = uVar13 << ((byte)puVar25[2] & 0x1f) ^ uVar13;
            uVar13 = uVar13 >> ((byte)puVar25[3] & 0x1f) ^ uVar13;
            *puVar25 = uVar13;
            iVar16 = FUN_00428b20(5,*(undefined4 *)(&DAT_00b67400 + (int)local_1c8 * 4),local_254,
                                  &DAT_00c7b640,in_ECX,0,uVar13);
            *(uint **)(iVar16 + 0x554) = local_1c8;
            local_1c8 = (uint *)((int)local_1c8 + 1);
            uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
          } while ((int)local_1c8 < 7);
        }
        break;
      case (int *)0xc9:
        uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
        if ((char)local_1c4 != '\0') {
          iVar16 = FUN_007911c0(0x93);
          uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
          if (-1 < iVar16) {
            FUN_007c38c0(iVar16,1,0);
            uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
          }
        }
        break;
      case (int *)0xe6:
        uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
        if ((char)local_1c4 != '\0') {
          iVar16 = in_ECX[0x766];
          if (iVar16 == 0) {
            iVar24 = 0;
          }
          else {
            iVar24 = *(int *)(iVar16 + 0x1340);
          }
          local_1c8 = (uint *)(iVar24 + 4 + in_ECX[0x4d0]);
          if ((int)DAT_00c71678[0x9985] < 2) {
            in_ECX[0x4d1] = 0;
            iVar24 = 0;
          }
          else {
            local_1c8 = (uint *)((uint)local_1c8 >> 4);
            iVar24 = in_ECX[0x4d0] / 2;
          }
          in_ECX[0x4d0] = iVar24;
          if (iVar16 != 0) {
            *(undefined4 *)(iVar16 + 0x1344) = 0;
            *(undefined4 *)(in_ECX[0x766] + 0x1340) = 0;
          }
          FUN_007c9ea0();
          FUN_00758f90(local_1c8);
          FUN_007caad0();
          uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
        }
        break;
      case (int *)0xe8:
        FUN_007ea2d0();
        *(float *)(iVar16 + 0x2a2d4) = in_XMM0_Da;
        uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
        break;
      case (int *)0xf6:
switchD_0075fbd5_caseD_f6:
        FUN_007488d0();
        uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
        break;
      case (int *)0xfb:
        uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
        if ((char)local_1c4 != '\0') {
          if (DAT_00c71678[0x9961] == 0x2b) {
            local_1c0 = (int *)0x3;
            do {
              puVar25 = local_1d4;
              uVar13 = *local_1d4;
              if (uVar13 == 0) {
                FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                uVar13 = *puVar25;
                if (uVar13 == 0) {
                  pcVar3 = (code *)swi(3);
                  (*pcVar3)();
                  return;
                }
              }
              uVar13 = uVar13 >> ((byte)puVar25[1] & 0x1f) ^ uVar13;
              uVar13 = uVar13 << ((byte)puVar25[2] & 0x1f) ^ uVar13;
              uVar13 = uVar13 >> ((byte)local_1d4[3] & 0x1f) ^ uVar13;
              *local_1d4 = uVar13;
              uVar29 = FUN_00813520(local_330,in_ECX + 0xcf,0x42200000,0,0,0);
              FUN_00428b20(5,300,uVar29,&DAT_00c7b640,in_ECX,1,uVar13);
              local_1c0 = (int *)((int)local_1c0 + -1);
            } while (local_1c0 != (int *)0x0);
            local_1c0 = (int *)0x0;
            uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
          }
          else {
            uVar29 = FUN_007e90f0();
            uVar31 = FUN_00813520(local_338,in_ECX + 0xcf,0x42200000,0,0,0);
            FUN_00428b20(5,300,uVar31,&DAT_00c7b640,in_ECX,0,uVar29);
            puVar25 = local_1d4;
            local_1c8 = (uint *)(in_ECX + 0x5e8);
            local_1c0 = (int *)0x4;
            do {
              if ((*local_1c8 != 0) && (local_1c8[1] == 0)) {
                local_1c8[1] = 1;
                uVar13 = *puVar25;
                if (uVar13 == 0) {
                  FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                  uVar13 = *puVar25;
                  if (uVar13 == 0) {
                    pcVar3 = (code *)swi(3);
                    (*pcVar3)();
                    return;
                  }
                }
                uVar13 = uVar13 >> ((byte)puVar25[1] & 0x1f) ^ uVar13;
                uVar13 = uVar13 << ((byte)puVar25[2] & 0x1f) ^ uVar13;
                uVar13 = uVar13 >> ((byte)puVar25[3] & 0x1f) ^ uVar13;
                *puVar25 = uVar13;
                uVar29 = FUN_00734180(uVar13,0x19,0,10,1);
                uStack_a8 = 0x900000005;
                uStack_a0 = 7;
                local_ac = uVar13;
                iVar16 = FUN_00865340(&local_ac,uVar29,1,0,0);
                *local_1c8 = iVar16;
              }
              local_1c8 = local_1c8 + 2;
              local_1c0 = (int *)((int)local_1c0 + -1);
            } while (local_1c0 != (int *)0x0);
            local_1c0 = (int *)0x0;
            in_ECX = local_1dc;
            uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
          }
        }
        break;
      case (int *)0xfc:
        uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
        if ((char)local_1c4 != '\0') {
          uVar29 = FUN_007e90f0();
          uVar31 = FUN_00813520(local_358,in_ECX + 0xcf,0x42200000,0,0,0);
          FUN_00428b20(5,0x46,uVar31,&DAT_00c7b640,in_ECX,0,uVar29);
          puVar25 = local_1d4;
          piVar22 = in_ECX + 0x5e8;
          local_1c0 = (int *)0x4;
          do {
            puVar14 = DAT_00c71678;
            if ((*piVar22 != 0) && (piVar22[1] == 1)) {
              piVar22[1] = 0;
              local_1d8 = puVar14 + 0x69d0;
              uVar13 = *puVar25;
              if (uVar13 == 0) {
                FUN_00a112c0(0x10,"RNG Seed is zero!\n");
                uVar13 = *puVar25;
                if (uVar13 == 0) {
                  pcVar3 = (code *)swi(3);
                  (*pcVar3)();
                  return;
                }
              }
              uVar13 = uVar13 >> ((byte)puVar25[1] & 0x1f) ^ uVar13;
              uVar13 = uVar13 << ((byte)puVar25[2] & 0x1f) ^ uVar13;
              uVar13 = uVar13 >> ((byte)puVar25[3] & 0x1f) ^ uVar13;
              *puVar25 = uVar13;
              iVar16 = FUN_00734900(uVar13);
              *piVar22 = iVar16;
            }
            piVar22 = piVar22 + 2;
            local_1c0 = (int *)((int)local_1c0 + -1);
          } while (local_1c0 != (int *)0x0);
          local_1c0 = (int *)0x0;
          in_ECX = local_1dc;
          uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
        }
        break;
      case (int *)0x104:
        uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
        if ((char)local_1c4 != '\0') {
          FUN_00748bc0(0xffffffff);
          uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
        }
        break;
      case (int *)0x107:
        uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
        if ((char)local_1c4 != '\0') {
          uVar29 = FUN_007e90f0();
          uVar29 = FUN_00734180(uVar29,0,0xffffffff,0,1);
          FUN_00813520(local_25c,in_ECX + 0xcf,0x42200000,0,0,0);
          uVar31 = FUN_007e90f0();
          puVar15 = local_25c;
          piVar22 = (int *)0x0;
          goto LAB_007627ee;
        }
      }
    }
    goto switchD_0075fbd5_caseD_d;
  }
  if ((int)local_1e0 < 0x245) {
    if (local_1e0 == (int *)0x244) {
      FUN_008271e0();
      uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
    }
    else {
      uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
      switch(local_1e0) {
      case (int *)0x139:
        FUN_009302e0(0x139,1,1);
        local_9c._0_1_ = 'S';
        local_9c._1_1_ = 'h';
        local_9c._2_1_ = 'i';
        local_9c._3_1_ = 'm';
        local_98 = 0x656d;
        local_88 = 0xf;
        local_8c = 7;
        local_96 = 0x72;
        local_95 = 0;
        local_8 = 6;
        FUN_00759f50(0x139,1,&local_9c,0xffffffff,extraout_ECX);
        local_8 = 0xffffffff;
        uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
        if (0xf < local_88) {
          uVar13 = local_88 + 1;
          iVar16 = local_9c;
          if (0xfff < uVar13) {
            iVar16 = *(int *)(local_9c + -4);
            uVar13 = local_88 + 0x24;
            if (0x1f < (local_9c - iVar16) - 4U) {
                    /* WARNING: Subroutine does not return */
              _invalid_parameter_noinfo_noreturn();
            }
          }
          FUN_00aef15c(iVar16,uVar13);
          uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
        }
        break;
      case (int *)0x14d:
        FUN_00748860();
        FUN_00748940(1);
        goto switchD_0075fbd5_caseD_f6;
      case (int *)0x157:
        uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
        if ((char)local_1c4 != '\0') {
          local_1c0 = (int *)0x0;
          do {
            puVar25 = local_1d4;
            uVar13 = *local_1d4;
            if (uVar13 == 0) {
              FUN_00a112c0(0x10,"RNG Seed is zero!\n");
              uVar13 = *puVar25;
              if (uVar13 == 0) {
                pcVar3 = (code *)swi(3);
                (*pcVar3)();
                return;
              }
            }
            uVar13 = uVar13 >> ((byte)puVar25[1] & 0x1f) ^ uVar13;
            uVar13 = uVar13 << ((byte)puVar25[2] & 0x1f) ^ uVar13;
            uVar13 = uVar13 >> ((byte)local_1d4[3] & 0x1f) ^ uVar13;
            *local_1d4 = uVar13;
            uVar29 = FUN_00813520(local_348,in_ECX + 0xcf,0x42200000,0,0,0);
            iVar16 = FUN_00428b20(5,0x1e,uVar29,&DAT_00c7b640,in_ECX,0,uVar13);
            uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
            *(int **)(iVar16 + 0x554) = local_1c0;
            local_1c0 = (int *)((int)local_1c0 + 1);
          } while ((int)local_1c0 < 2);
        }
        break;
      case (int *)0x158:
        uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
        if ((char)local_1c4 != '\0') {
          local_1c0 = (int *)0x0;
          do {
            puVar25 = local_1d4;
            uVar13 = *local_1d4;
            if (uVar13 == 0) {
              FUN_00a112c0(0x10,"RNG Seed is zero!\n");
              uVar13 = *puVar25;
              if (uVar13 == 0) {
                pcVar3 = (code *)swi(3);
                (*pcVar3)();
                return;
              }
            }
            uVar13 = uVar13 >> ((byte)puVar25[1] & 0x1f) ^ uVar13;
            uVar13 = uVar13 << ((byte)puVar25[2] & 0x1f) ^ uVar13;
            uVar13 = uVar13 >> ((byte)local_1d4[3] & 0x1f) ^ uVar13;
            *local_1d4 = uVar13;
            uVar29 = FUN_00813520(local_340,in_ECX + 0xcf,0x42200000,0,0,0);
            iVar16 = FUN_00428b20(5,0x28,uVar29,&DAT_00c7b640,in_ECX,0,uVar13);
            *(int **)(iVar16 + 0x554) = local_1c0;
            local_1c0 = (int *)((int)local_1c0 + 1);
          } while ((int)local_1c0 < 3);
          cVar11 = FUN_00734130(0x29);
          uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
          if (cVar11 != '\0') {
            uVar29 = FUN_007e90f0();
            uVar31 = FUN_00813520(local_2b4,in_ECX + 0xcf,0x42200000,0,0,0);
            iVar16 = FUN_00428b20(5,0x15e,uVar31,&DAT_00c7b640,in_ECX,0x29,uVar29);
            *(undefined4 *)(iVar16 + 0x554) = 3;
            uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
          }
        }
        break;
      case (int *)0x15e:
        piVar22 = (int *)DAT_00c71678[0x60c0];
        local_1d8 = piVar22;
        iVar16 = FUN_00456540();
        uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
        if (0 < iVar16) {
          cVar11 = '\0';
          local_1cc = (uint *)((uint)local_1cc & 0xffffff);
          local_1c0 = (int *)0x0;
          uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
          if (piVar22[0x499] != 0) {
            do {
              iVar16 = *(int *)(piVar22[0x497] + (int)local_1c0 * 4);
              if (((1 < (int)DAT_00c71678[0x9985]) && (*(int *)(iVar16 + 0x28) == 1)) ||
                 (*(int *)(iVar16 + 0x28) - 10U < 0x3de)) {
                local_2b0 = *(undefined4 *)(iVar16 + 0x16c);
                if (((*(uint *)(iVar16 + 0x168) & 0x11) == 0) &&
                   ((*(uint *)(iVar16 + 0x168) & 0x20000011) == 0)) {
                  FUN_00431310(in_ECX);
                  FUN_006ad500(local_3b4,0x5a,0,0);
                  local_1cc = (uint *)CONCAT13(1,(undefined3)local_1cc);
                  cVar11 = '\x01';
                }
                else {
                  cVar11 = local_1cc._3_1_;
                }
              }
              local_1c0 = (int *)((int)local_1c0 + 1);
              piVar22 = local_1d8;
            } while (local_1c0 < (int *)local_1d8[0x499]);
            uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
            if (cVar11 != '\0') {
              FUN_00407170();
              local_37c = 0;
              uStack_378 = 0x3f800000;
              uStack_374 = 0;
              uStack_370 = 0x3f800000;
              FUN_009960b0(extraout_ECX_00);
              uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
            }
          }
        }
        break;
      case (int *)0x162:
        uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
        if ((char)local_1c4 != '\0') {
          FUN_00813520(local_264,in_ECX + 0xcf,0x42200000,0,0,0);
          uVar31 = FUN_007e90f0();
          uVar29 = 0;
          puVar15 = local_264;
          iVar16 = 0x15e;
          goto LAB_007627f9;
        }
        break;
      case (int *)0x172:
        uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
        if ((char)local_1c4 != '\0') {
          local_1c0 = (int *)0x0;
          do {
            uVar13 = *puVar25;
            if (uVar13 == 0) {
              FUN_00a112c0(0x10,"RNG Seed is zero!\n");
              uVar13 = *puVar25;
              if (uVar13 == 0) {
                pcVar3 = (code *)swi(3);
                (*pcVar3)();
                return;
              }
            }
            uVar13 = uVar13 >> ((byte)puVar25[1] & 0x1f) ^ uVar13;
            local_1c8 = (uint *)0x0;
            uVar13 = uVar13 << ((byte)puVar25[2] & 0x1f) ^ uVar13;
            uVar13 = uVar13 >> ((byte)puVar25[3] & 0x1f) ^ uVar13;
            *puVar25 = uVar13;
            uVar13 = uVar13 % 3;
            if (uVar13 == 0) {
              local_1c8 = (uint *)0x1;
            }
            else if (uVar13 == 1) {
              local_1c8 = (uint *)0x3;
            }
            else if (uVar13 == 2) {
              local_1c8 = (uint *)&DAT_00000006;
            }
            FUN_00813520(local_26c,in_ECX + 0xcf,0x42200000,0,0,0);
            uVar29 = FUN_007e90f0();
            iVar16 = FUN_00428b20(5,10,local_26c,&DAT_00c7b640,in_ECX,local_1c8,uVar29);
            uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
            *(int **)(iVar16 + 0x554) = local_1c0;
            local_1c0 = (int *)((int)local_1c0 + 1);
          } while ((int)local_1c0 < 3);
        }
        break;
      case (int *)0x17d:
        uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
        if ((char)local_1c4 != '\0') {
          cVar11 = FUN_006dae20();
          uVar9 = local_218;
          if (cVar11 == '\0') {
            iVar16 = DAT_00c7169c + 0x14;
            if (*(int *)(DAT_00c7169c + 0x4b3d8) != *(int *)(DAT_00c7169c + 0x4b3dc)) {
              local_218 = FUN_00a23920();
              iVar16 = FUN_0090c300(&local_218);
            }
            local_1d8 = (int *)0x1;
            iVar24 = 0x10000;
            if (*(int *)(DAT_00c7169c + 0x4b3d8) == *(int *)(DAT_00c7169c + 0x4b3dc)) {
              iVar24 = 1;
            }
            *(int *)(iVar16 + 0x484) = *(int *)(iVar16 + 0x484) + iVar24;
            uVar9 = local_218;
          }
        }
        break;
      case (int *)0x192:
        uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
        if ((char)local_1c4 != '\0') {
          iVar16 = FUN_007e9020(6);
          local_1d8 = (int *)(iVar16 + 1);
          local_1c0 = (int *)0x0;
          uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
          if (0 < (int)local_1d8) {
            do {
              FUN_00813520(local_274,in_ECX + 0xcf,0x42200000,0,0,0);
              FUN_007e90f0();
              uVar29 = *(undefined4 *)(&DAT_00b6bd90 + (*puVar25 & 7) * 4);
              uVar31 = FUN_007e90f0();
              iVar16 = FUN_00428b20(5,uVar29,local_274,&DAT_00c7b640,in_ECX,0,uVar31);
              uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
              *(int **)(iVar16 + 0x554) = local_1c0;
              local_1c0 = (int *)((int)local_1c0 + 1);
              puVar25 = local_1d4;
            } while ((int)local_1c0 < (int)local_1d8);
          }
        }
        break;
      case (int *)0x19c:
        in_ECX[0x64d] = 0;
        FUN_007c7d70(1);
        uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
        break;
      case (int *)0x19d:
        in_ECX[0x64c] = 0;
        FUN_007c7d70(0);
        uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
        break;
      case (int *)0x1a8:
        uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
        if ((char)local_1c4 != '\0') {
          FUN_00813520(local_27c,in_ECX + 0xcf,0x42200000,0,0,0);
          uVar31 = FUN_007e90f0();
          uVar29 = 0;
          puVar15 = local_27c;
          iVar16 = 0x45;
          goto LAB_007627f9;
        }
        break;
      case (int *)0x1a9:
        FUN_00748bc0(1);
        uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
        break;
      case (int *)0x1b7:
        cVar11 = FUN_00771550(0x79,0);
        if ((cVar11 != '\0') && (cVar11 = FUN_00771620(0x79), cVar11 == '\0')) {
          FUN_007db0a0();
        }
        iVar16 = FUN_007cb6e0(0x6d);
        uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
        if ((1 < iVar16) &&
           (uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218), in_ECX[0x7bc] == 0)) {
          in_ECX[0x7bc] = 1;
          uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
        }
        break;
      case (int *)0x1c3:
        uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
        if ((char)local_1c4 != '\0') {
          FUN_00813520(local_2e4,in_ECX + 0xcf,0x42200000,0,0,0);
          uVar29 = FUN_007e90f0();
          uVar29 = FUN_00734180(uVar29,0,0,0,0);
          uVar31 = FUN_007e90f0();
          puVar15 = local_2e4;
          piVar22 = (int *)0x0;
          goto LAB_007627ee;
        }
        break;
      case (int *)0x1c6:
        uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
        if ((char)local_1c4 != '\0') {
          FUN_00813520(local_304,in_ECX + 0xcf,0x42200000,0,0,0);
          uVar31 = FUN_007e90f0();
          iVar16 = FUN_007e9020(2);
          puVar15 = local_304;
          uVar29 = 0;
          iVar16 = (-(uint)(iVar16 != 0) & 0xffffff1a) + 300;
          goto LAB_007627f9;
        }
        break;
      case (int *)0x1c7:
        uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
        if ((char)local_1c4 != '\0') {
          FUN_00813520(local_284,in_ECX + 0xcf,0x42200000,0,0,0);
          uVar31 = FUN_007e90f0();
          uVar29 = 5;
          puVar15 = local_284;
          iVar16 = 0x14;
          goto LAB_007627f9;
        }
        break;
      case (int *)0x1ca:
        goto switchD_0075fbd5_caseD_8b;
      case (int *)0x1f1:
        uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
        if (1 < (int)DAT_00c71678[0x9985]) {
          FUN_009302e0(0x1f1,1,1);
          uVar13 = 0;
          uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
          if ((int)(DAT_00c71678[0x6eab] - DAT_00c71678[0x6eaa]) >> 2 != 0) {
            do {
              local_1d8 = (int *)FUN_009b92c0(uVar13);
              if ((local_1d8 != in_ECX) && (local_1d8 != (int *)in_ECX[0x79a])) {
                FUN_00431310(in_ECX);
                FUN_006add70(local_3dc,0x5a,0);
              }
              uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
              uVar13 = uVar13 + 1;
            } while (uVar13 < (uint)((int)(DAT_00c71678[0x6eab] - DAT_00c71678[0x6eaa]) >> 2));
          }
        }
        break;
      case (int *)0x1f5:
        FUN_007ce420();
        uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
        break;
      case (int *)0x219:
        uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
        if ((char)local_1c4 != '\0') {
          FUN_00813520(local_2ac,in_ECX + 0xcf,0x42200000,0,0,0);
          uVar31 = FUN_007e90f0();
          uVar29 = 0;
          puVar15 = local_2ac;
          iVar16 = 0x46;
          goto LAB_007627f9;
        }
        break;
      case (int *)0x21a:
        uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
        if ((char)local_1c4 != '\0') {
          local_1c0 = (int *)0x0;
          do {
            FUN_00813520(local_2dc,in_ECX + 0xcf,0x42200000,0,0,0);
            uVar29 = FUN_007e90f0();
            iVar16 = FUN_00428b20(5,0x15e,local_2dc,&DAT_00c7b640,in_ECX,0,uVar29);
            uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
            *(int **)(iVar16 + 0x554) = local_1c0;
            local_1c0 = (int *)((int)local_1c0 + 1);
          } while ((int)local_1c0 < 3);
        }
        break;
      case (int *)0x21d:
        uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
        if ((char)local_1c4 != '\0') {
          FUN_007ca840(1);
          local_1c0 = (int *)0x0;
          do {
            FUN_00813520(local_2d4,in_ECX + 0xcf,0x42200000,0,0,0);
            uVar29 = FUN_007e90f0();
            iVar16 = FUN_00428b20(5,10,local_2d4,&DAT_00c7b640,in_ECX,1,uVar29);
            uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
            *(int **)(iVar16 + 0x554) = local_1c0;
            local_1c0 = (int *)((int)local_1c0 + 1);
          } while ((int)local_1c0 < 3);
        }
        break;
      case (int *)0x223:
        uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
        if ((char)local_1c4 != '\0') {
          FUN_007ca840(1);
          if ((*(char *)(DAT_00c7169c + 199) != '\0') ||
             (((uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218),
               *(int *)(DAT_00c7169c + 8) == 2 &&
               (uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218),
               DAT_00c71678 != (undefined4 *)0x0)) &&
              ((DAT_00c71678[0x998c] != 0 ||
               (uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218),
               *(char *)((int)DAT_00c71678 + 0x26589) != '\0')))))) {
            cVar11 = FUN_00734130(0x15);
            uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
            if (cVar11 != '\0') {
              FUN_00813520(local_2cc,in_ECX + 0xcf,0x42200000,0,0,0);
              uVar31 = FUN_007e90f0();
              uVar29 = 0x15;
              puVar15 = local_2cc;
              iVar16 = 0x15e;
              goto LAB_007627f9;
            }
          }
        }
        break;
      case (int *)0x225:
        uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
        if ((char)local_1c4 != '\0') {
          iVar16 = FUN_007cafe0();
          if ((iVar16 == 3) || (iVar16 = FUN_007cafe0(), iVar16 == 2)) {
            *(short *)(in_ECX + 0x624) = (short)in_ECX[0x624] + 1;
            in_ECX[0x55d] = in_ECX[0x55d] | 2;
          }
          else {
            in_ECX[0x4d1] = 0;
            in_ECX[0x4d0] = 0;
            if (in_ECX[0x766] != 0) {
              *(undefined4 *)(in_ECX[0x766] + 0x1344) = 0;
              *(undefined4 *)(in_ECX[0x766] + 0x1340) = 0;
              FUN_007ca840(6);
              uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
              break;
            }
          }
          FUN_007ca840(6);
          uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
        }
        break;
      case (int *)0x227:
        piVar22 = in_ECX + 0x560;
        local_1cc = (uint *)0x0;
        if (in_ECX[0x560] == 0x226) {
          local_1cc = (uint *)(in_ECX[0x563] + in_ECX[0x562]);
        }
        if (in_ECX[0x568] == 0x226) {
          local_1cc = (uint *)(in_ECX[0x56b] + in_ECX[0x56a]);
        }
        if (in_ECX[0x570] == 0x226) {
          local_1cc = (uint *)(in_ECX[0x573] + in_ECX[0x572]);
        }
        if (in_ECX[0x578] == 0x226) {
          local_1cc = (uint *)(in_ECX[0x57b] + in_ECX[0x57a]);
        }
        cVar11 = FUN_007706e0(0x226,0);
        uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
        if (cVar11 != '\0') {
          FUN_0078f840(0x226,0,0,1);
          FUN_0078f840(0x227,0,0,1);
          FUN_0075f0e0(0x228,0,0,0,0,0);
          uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
          uVar13 = 0;
          do {
            if (*piVar22 == 0x228) {
              uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
              if (-1 < (int)uVar13) {
                FUN_00791420(local_1cc,uVar13);
                uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
              }
              break;
            }
            uVar13 = uVar13 + 1;
            piVar22 = piVar22 + 8;
          } while (uVar13 < 4);
        }
      }
    }
    goto switchD_0075fbd5_caseD_d;
  }
  uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
  switch(local_1e0) {
  case (int *)0x24c:
    FUN_00748a30();
    uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
    break;
  case (int *)0x24d:
    FUN_00748a70();
    uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
    break;
  case (int *)0x251:
    *(undefined1 *)(in_ECX + 0x7a6) = 1;
    in_ECX[0x7a4] = 0;
    in_ECX[0x7a5] = -1;
    uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
    break;
  case (int *)0x252:
    in_ECX[0x7ba] = 0x3f800000;
    uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
    break;
  case (int *)0x253:
    uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
    if ((char)local_1c4 != '\0') {
      FUN_007d3e40();
      uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
    }
    break;
  case (int *)0x259:
switchD_0075fbd5_caseD_b3:
    uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
    if ((char)local_1c4 != '\0') {
      FUN_00758c20(1);
      uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
    }
    break;
  case (int *)0x25a:
    FUN_007f8190(0);
    uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
    break;
  case (int *)0x25b:
    uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
    if ((char)local_1c4 != '\0') {
      uVar13 = 0;
      do {
        iVar16 = FUN_007c38c0(uVar13,0,0);
        if (iVar16 != 0) break;
        uVar13 = uVar13 + 1;
      } while (uVar13 < 4);
      local_1d8 = in_ECX + 0xcf;
      uVar13 = 0;
      do {
        FUN_00813520(local_2fc,local_1d8,0x42200000,0,0,0);
        uVar29 = FUN_007e90f0();
        iVar16 = FUN_00428b20(5,0x5a,local_2fc,&DAT_00c7b640,0,uVar13 == 0,uVar29);
        uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
        *(uint *)(iVar16 + 0x554) = uVar13;
        uVar13 = uVar13 + 1;
        in_ECX = local_1dc;
      } while (uVar13 < 3);
    }
    break;
  case (int *)0x26b:
    uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
    switch(in_ECX[0x4f0]) {
    case 1:
    case 0xe:
    case 0x16:
      uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
      if ((char)local_1c4 != '\0') {
        FUN_007588a0(2,0);
        FUN_00758a70(2,0,0);
        uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
      }
      break;
    case 3:
    case 0xc:
      puVar25 = (uint *)(in_ECX + 0x568);
      local_1d0 = (uint *)0x1;
      do {
        if (*puVar25 == 0x22) {
          local_ac = *puVar25;
          uStack_a8 = *(undefined8 *)(puVar25 + 1);
          uStack_a0 = puVar25[3];
          local_bc = puVar25[4];
          uStack_b8 = *(undefined8 *)(puVar25 + 5);
          uStack_b0 = puVar25[7];
          FUN_0078f840(0x22,1,local_1d0,0);
          if (*puVar25 == 0x3b) {
            *puVar25 = local_ac;
            puVar25[1] = (uint)uStack_a8;
            puVar25[2] = uStack_a8._4_4_;
            puVar25[3] = uStack_a0;
            puVar25[4] = local_bc;
            puVar25[5] = (uint)uStack_b8;
            puVar25[6] = uStack_b8._4_4_;
            puVar25[7] = uStack_b0;
            *puVar25 = 0x3b;
          }
        }
        uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
        local_1d0 = (uint *)((int)local_1d0 + -1);
        puVar25 = puVar25 + -8;
      } while (-1 < (int)local_1d0);
      break;
    case 5:
      goto switchD_0075fbd5_caseD_7a;
    case 9:
      uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
      if ((char)local_1c4 != '\0') {
        local_1e8 = in_ECX + 0xcf;
        local_1cc = (uint *)0x3;
        iVar16 = -1;
        do {
          FUN_00813520(local_29c,local_1e8,0x42200000,0,0,0);
          local_1d0 = (uint *)0x0;
          do {
            iVar24 = FUN_007e9020((*(int *)(DAT_00c7169c + 0x2a408) -
                                   *(int *)(DAT_00c7169c + 0x2a404) >> 2) + -1);
            local_1c8 = (uint *)(iVar24 + 1);
            local_1c0 = (int *)FUN_0072fd10(local_1c8);
            cVar11 = FUN_0072fe30(local_1c8);
            if (((cVar11 != '\0') && ((local_1c0[0x2f] & 1U) == 0)) &&
               ((cVar11 = FUN_007300d0(0xffffffff), cVar11 != '\0' && (*local_1c0 != 3)))) {
              if (local_1c8 != (uint *)0x0) goto LAB_007620a4;
              break;
            }
            local_1d0 = (uint *)((int)local_1d0 + 1);
          } while ((int)local_1d0 < 100);
          local_1c8 = (uint *)FUN_007ec0a0(*(undefined4 *)(DAT_00c71678[0x60c0] + 4));
          if (local_1c8 != (uint *)0x0) {
LAB_007620a4:
            FUN_00733ff0(local_1c8,0,0);
          }
          uVar29 = FUN_007e90f0();
          local_1d8 = (int *)FUN_00428b20(5,100,local_29c,&DAT_00c7b640,0,local_1c8,uVar29);
          iVar24 = FUN_00732ef0(local_1c8);
          local_1d8[0x14c] = iVar24;
          if (iVar16 < 0) {
            iVar16 = FUN_006eed30();
          }
          else {
            local_1d8[0x14a] = iVar16;
          }
          local_1cc = (uint *)((int)local_1cc + -1);
        } while (local_1cc != (uint *)0x0);
        local_1cc = (uint *)0x0;
        in_ECX = local_1dc;
        uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
      }
      break;
    case 0xb:
      uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
      if ((char)local_1c4 != '\0') {
        in_ECX[0x79d] = 0x708;
        uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
      }
      break;
    case 0x13:
    case 0x14:
      uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
      if ((((char)local_1c4 != '\0') &&
          (uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218), in_ECX[0x79a] != 0)) &&
         (uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218), in_ECX[0xef] == 0)) {
        local_1cc = (uint *)0x0;
        local_34 = 0;
        local_2c = 0;
        iVar16 = FUN_0042c7f0();
        uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
        if (0 < iVar16) {
          local_1c0 = (int *)(iVar16 + -1);
          puVar25 = (uint *)0x0;
          if (-1 < (int)local_1c0) {
            local_1d0 = (uint *)((int)local_1c0 * 0x1c);
            puVar20 = (uint *)0x0;
            do {
              puVar25 = local_1cc;
              if (2 < (int)puVar20) break;
              iVar16 = *(int *)(*(int *)(in_ECX[0x79a] + 0x1dec) + 8 + (int)local_1d0);
              if (*(char *)(*(int *)(in_ECX[0x79a] + 0x1dec) + 4 + (int)local_1d0) == '\0') {
                cVar11 = FUN_007ce2a0(iVar16,0);
                if (((cVar11 != '\0') && (piVar22 = (int *)FUN_0072fd10(iVar16), *piVar22 != 3)) &&
                   (0 < *(int *)(*(int *)(in_ECX[0x79a] + 0x16c8) + iVar16 * 4))) {
                  *(int *)((int)&local_34 + (int)local_1cc * 4) = iVar16;
                  local_1cc = (uint *)((int)local_1cc + 1);
                }
              }
              else {
                *(int *)((int)&local_34 + (int)puVar20 * 4) = -iVar16;
                local_1cc = (uint *)((int)puVar20 + 1);
              }
              local_1c0 = (int *)((int)local_1c0 + -1);
              local_1d0 = (uint *)((int)local_1d0 + -0x1c);
              puVar20 = local_1cc;
              puVar25 = local_1cc;
            } while (-1 < (int)local_1c0);
          }
          uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
          local_1d0 = puVar25;
          while (local_1d0 = (uint *)((int)local_1d0 + -1), -1 < (int)local_1d0) {
            iVar16 = *(int *)((int)&local_34 + (int)local_1d0 * 4);
            if (iVar16 < 0) {
              uVar13 = -iVar16;
              local_31c = 1;
              local_1c0 = (int *)(uVar13 & 0x7fff);
              local_314 = 1;
              uStack_310 = 0;
              uStack_30c = 1;
              uStack_308 = 0;
              local_320 = DAT_00c71678[0x993e];
              local_318 = uVar13;
              FUN_00721a70(&local_320);
              if ((uVar13 & 0x8000) == 0) {
                psVar2 = (short *)(in_ECX[0x5d2] + (int)local_1c0 * 4);
                *psVar2 = *psVar2 + 1;
              }
              else {
                psVar2 = (short *)(in_ECX[0x5d2] + 2 + (int)local_1c0 * 4);
                *psVar2 = *psVar2 + 1;
              }
            }
            else if (0 < iVar16) {
              FUN_0075f0e0(iVar16,0,0,0,0,0);
            }
            uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
          }
        }
      }
      break;
    case 0x1e:
      in_ECX[0x7c5] = DAT_00c71678[0x993e] + 1;
      uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
      break;
    case 0x23:
      FUN_007d41d0(0x2ca,2,0);
      uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
      break;
    case 0x24:
      uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
      if ((char)local_1c4 != '\0') {
        FUN_00930390(0x7a,0,4);
        uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
      }
    }
    break;
  case (int *)0x26d:
    uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
    if ((char)local_1c4 != '\0') {
      iVar16 = 0x1518;
      if (1 < (int)DAT_00c71678[0x9985]) {
        iVar16 = 600;
      }
      in_ECX[0x79d] = iVar16;
      uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
    }
    break;
  case (int *)0x270:
    uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
    if ((char)local_1c4 != '\0') {
      piVar22 = in_ECX + 0xcf;
      local_1d0 = (uint *)0x0;
      local_1d8 = piVar22;
      do {
        if (local_1d0 == (uint *)0x0) {
          uVar29 = FUN_007e90f0();
          uVar30 = 1;
          uVar31 = 0xf;
        }
        else {
          uVar29 = FUN_007e90f0();
          uVar30 = 5;
          uVar31 = 0x19;
        }
        local_1c0 = (int *)FUN_00734180(uVar29,uVar31,0,uVar30,0);
        FUN_00813520(local_2bc,piVar22,0x42200000,0,0,0);
        uVar29 = FUN_007e90f0();
        iVar16 = FUN_00428b20(5,300,local_2bc,&DAT_00c7b640,0,local_1c0,uVar29);
        uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
        *(uint **)(iVar16 + 0x554) = local_1d0;
        local_1d0 = (uint *)((int)local_1d0 + 1);
        in_ECX = local_1dc;
      } while (local_1d0 < (uint *)0x5);
    }
    break;
  case (int *)0x279:
    uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
    if ((char)local_1c4 != '\0') {
      iVar16 = FUN_007cae60(0);
      if (0xc < iVar16) {
        iVar16 = 0xc;
      }
      iVar16 = (iVar16 - in_ECX[0x4d3]) - in_ECX[0x4d1];
      if (0 < iVar16) {
        FUN_00758a70(iVar16,1,0);
        iVar16 = FUN_007cae60(0);
        if (0xc < iVar16) {
          iVar16 = 0xc;
        }
        iVar16 = (iVar16 - in_ECX[0x4d3]) - in_ECX[0x4d1];
        if (0 < iVar16) {
          FUN_00758d00(iVar16,0);
        }
      }
      FUN_009302e0(0x139,1,1);
      uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
    }
    break;
  case (int *)0x284:
    uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
    if ((char)local_1c4 == '\0') break;
    local_44 = (float)in_ECX[0x55a] * 4.5 - 2.0;
    iVar16 = in_ECX[0x518];
    FUN_009bfc40();
    fVar27 = (float)in_ECX[0x51c];
    local_40 = iVar16;
    FUN_004e4690();
    local_1d0 = (uint *)0xffffffff;
    local_3c = fVar27 * 2.231179 - 2.0;
    iVar16 = 0;
    local_38 = ((float)in_ECX[0x520] - 230.0) / 60.0 + 2.0;
    local_1cc = (uint *)0x501502f9;
    local_1c0 = (int *)0x501502f9;
    do {
      local_1d8 = local_1c0;
      FUN_007e90f0();
      piVar22 = local_1dc;
      piVar28 = (int *)(((&local_44)[iVar16] - 0.01) +
                       (float)((double)(int)*puVar25 +
                              (double)(&DAT_00bacb00)[-((int)*puVar25 >> 0x1f)]) * 2.3283062e-10 *
                       0.02);
      if ((float)piVar28 < (float)local_1c0) {
        local_1c0 = piVar28;
      }
      puVar20 = (uint *)iVar16;
      if ((float)local_1d8 <= (float)piVar28) {
        puVar20 = local_1d0;
      }
      iVar16 = iVar16 + 1;
      local_1d0 = puVar20;
    } while (iVar16 < 4);
    switch(puVar20) {
    case (uint *)0x0:
      local_1dc[0x548] = local_1dc[0x548] + 1;
      local_1dc[0x55d] = local_1dc[0x55d] | 0x10;
      break;
    case (uint *)0x1:
      local_1dc[0x549] = local_1dc[0x549] + 1;
      local_1dc[0x55d] = local_1dc[0x55d] | 2;
      break;
    case (uint *)0x2:
      local_1dc[0x54a] = local_1dc[0x54a] + 1;
      local_1dc[0x55d] = local_1dc[0x55d] | 1;
      break;
    case (uint *)0x3:
      local_1dc[0x54b] = local_1dc[0x54b] + 1;
      local_1dc[0x55d] = local_1dc[0x55d] | 8;
    }
    FUN_00763570();
    iVar16 = piVar22[0x4f0];
    local_28[0] = (float)piVar22[0x4da];
    local_28[1] = (float)piVar22[0x4d7] * 3.0;
    if (iVar16 == 0x19) {
      local_28[3] = 1e+10;
      local_28[2] = (float)piVar22[0x7d5] * 3.0;
LAB_00761b7c:
      local_28[4] = 1e+10;
    }
    else {
      local_28[2] = (float)piVar22[0x4d9] * 3.0;
      if (iVar16 == 0x12) {
        local_28[3] = ((float)piVar22[0x76a] + (float)piVar22[0x76a]) - 1.0;
        goto LAB_00761b7c;
      }
      local_28[3] = 1e+10;
      if (iVar16 != 0x24) goto LAB_00761b7c;
      local_28[4] = ((float)piVar22[0x76b] + (float)piVar22[0x76b]) - 1.0;
    }
    piVar22 = (int *)0x0;
    local_1c8 = (uint *)0xffffffff;
    do {
      FUN_007e90f0();
      puVar20 = (uint *)local_28[(int)piVar22];
      puVar10 = (uint *)piVar22;
      if (((float)local_1cc <= (float)puVar20) &&
         (((float)puVar20 != (float)local_1cc || ((*puVar25 & 1) == 0)))) {
        puVar20 = local_1cc;
        puVar10 = local_1c8;
      }
      local_1c8 = puVar10;
      local_1cc = puVar20;
      piVar22 = (int *)((int)piVar22 + 1);
    } while (piVar22 < &DAT_00000005);
    local_1d0 = (uint *)0x0;
    in_ECX = local_1dc;
    uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
    switch(local_1c8) {
    case (uint *)0x0:
      local_1cc = (uint *)&DAT_00000014;
      local_1c8 = (uint *)0x3;
      break;
    case (uint *)0x1:
      local_1cc = (uint *)0x1e;
      local_1c8 = (uint *)0x1;
      break;
    case (uint *)0x2:
      local_1cc = (uint *)0x28;
      local_1c8 = (uint *)0x1;
      break;
    case (uint *)0x3:
      local_1d0 = (uint *)0x3;
      local_1c8 = (uint *)0x1;
      goto LAB_00761cd5;
    case (uint *)0x4:
      local_1d0 = (uint *)0x1;
      local_1c8 = (uint *)0x2;
LAB_00761cd5:
      local_1cc = (uint *)0xa;
      break;
    default:
      goto switchD_0075fbd5_caseD_d;
    }
    local_1d8 = local_1dc + 0xcf;
    iVar16 = 0;
    do {
      uVar29 = FUN_007e90f0();
      uVar31 = FUN_00813520(local_350,local_1d8,0x42400000,0,0,0);
      iVar24 = FUN_00428b20(5,local_1cc,uVar31,&DAT_00c7b640,0,local_1d0,uVar29);
      uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
      *(int *)(iVar24 + 0x554) = iVar16;
      iVar16 = iVar16 + 1;
      in_ECX = local_1dc;
    } while (iVar16 < (int)local_1c8);
    break;
  case (int *)0x28e:
switchD_0075fbd5_caseD_4b:
    uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
    if ((char)local_1c4 != '\0') {
      FUN_00813520(local_2c4,in_ECX + 0xcf,0x42200000,0,0,0);
      uVar29 = FUN_007e90f0();
      FUN_00428b20(5,0x46,local_2c4,&DAT_00c7b640,in_ECX,0,uVar29);
      puVar14 = DAT_00c71678;
      uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
      uVar13 = 1;
      do {
        uVar21 = -(uint)((uVar13 & 0x7ff) != 0) & uVar13 & 0x7ff;
        uVar23 = 0xe;
        if (uVar21 < 0xe) {
          uVar23 = uVar21;
        }
        uVar13 = uVar13 + 1;
        *(undefined1 *)((int)puVar14 + uVar23 + 0x1af20) = 1;
      } while (uVar13 < 0xf);
    }
    break;
  case (int *)0x29c:
    cVar11 = FUN_00827bc0();
    puVar14 = DAT_00c71678;
    uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
    if (cVar11 != '\0') {
      cVar11 = FUN_0074f090();
      uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
      if ((cVar11 == '\0') &&
         (uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218), (int)puVar14[0x19de2] < 1)) {
        puVar14[0x19de2] = 1;
        uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
      }
    }
    break;
  case (int *)0x29f:
    uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
    if ((char)local_1c4 != '\0') {
      FUN_00813520(local_28c,in_ECX + 0xcf,0x42200000,0,0,0);
      uVar31 = FUN_007e90f0();
      uVar29 = 1;
      piVar22 = (int *)0x0;
      puVar15 = local_28c;
      iVar16 = 10;
LAB_007627f9:
      FUN_00428b20(5,iVar16,puVar15,&DAT_00c7b640,piVar22,uVar29,uVar31);
      uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
    }
    break;
  case (int *)0x2ad:
    uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
    if ((-1 < (int)local_1d0) &&
       (uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218),
       in_ECX[(int)local_1d0 * 8 + 0x567] < 2)) {
      in_ECX[(int)local_1d0 * 8 + 0x567] = 2;
      uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
    }
    break;
  case (int *)0x2ae:
    uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
    if ((char)local_1c4 != '\0') {
      FUN_00813520(local_294,in_ECX + 0xcf,0x42200000,0,0,0);
      uVar31 = FUN_007e90f0();
      uVar29 = 3;
      piVar22 = (int *)0x0;
      puVar15 = local_294;
      iVar16 = 10;
      goto LAB_007627f9;
    }
    break;
  case (int *)0x2b4:
    FUN_00827bf0(0);
    uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
    break;
  case (int *)0x2b5:
    uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
    if ((char)local_1c4 != '\0') {
      iVar16 = 8;
      do {
        FUN_00759bf0(in_ECX + 0xcf);
        uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
        iVar16 = iVar16 + -1;
      } while (iVar16 != 0);
    }
    break;
  case (int *)0x2b6:
    iVar16 = FUN_007cafe0();
    if (iVar16 == 3) {
      iVar16 = FUN_007cae60(0);
      iVar24 = 1;
      iVar18 = (iVar16 + -2) / 2;
      bVar26 = SBORROW4(iVar18,1);
      iVar16 = iVar18 + -1;
    }
    else {
      iVar16 = FUN_007cae60(1);
      uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
      if (iVar16 < 9) break;
      iVar16 = FUN_007cae60(0);
      iVar24 = 3;
      iVar18 = (iVar16 + -2) / 2;
      bVar26 = SBORROW4(iVar18,3);
      iVar16 = iVar18 + -3;
    }
    if (bVar26 != iVar16 < 0) {
      iVar24 = iVar18;
    }
    uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
    if (0 < iVar24) {
      FUN_007d2a40(iVar24);
      uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
    }
    break;
  case (int *)0x2cc:
    uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
    if ((char)local_1c4 != '\0') {
      local_1e8 = in_ECX + 0xcf;
      FUN_00813520(&local_200,local_1e8,0x42200000,0,0,0);
      uVar29 = FUN_007e90f0();
      FUN_00428b20(5,0x1e,&local_200,&DAT_00c7b640,0,0,uVar29);
      iVar16 = 3;
      do {
        puVar14 = (undefined4 *)FUN_00813520(local_360,local_1e8,0x42200000,0,0,0);
        local_200 = *puVar14;
        local_1fc = puVar14[1];
        uVar29 = FUN_007e90f0();
        FUN_00428b20(5,0x14,&local_200,&DAT_00c7b640,0,0,uVar29);
        uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
        iVar16 = iVar16 + -1;
        in_ECX = local_1dc;
      } while (iVar16 != 0);
    }
    break;
  case (int *)0x2d1:
    uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
    if ((char)local_1c4 != '\0') {
      FUN_007e2100(0x3c23d70a);
      FUN_00417510(DAT_00c71678[0x60c0] + 0x1258);
      local_8 = 8;
      local_1d0 = (uint *)0x0;
      if (local_204 != (uint *)0x0) {
        do {
          iVar16 = *(int *)(local_20c + (int)local_1d0 * 4);
          if (((((1 < (int)DAT_00c71678[0x9985]) && (iVar24 = 1, *(int *)(iVar16 + 0x28) == 1)) ||
               (iVar24 = *(int *)(iVar16 + 0x28), iVar24 - 10U < 0x3de)) &&
              ((*(char *)(iVar16 + 0x173) == '\0' && (iVar24 != 0x21)))) && (iVar24 != 0x11)) {
            *(undefined4 *)(iVar16 + 0x238) = 0;
            FUN_006a8a20();
            FUN_00431310(in_ECX);
            FUN_006ae280(local_404,6000,0,0);
            FUN_00431310(in_ECX);
            FUN_006ad3c0(local_42c,6000,0);
          }
          local_1d0 = (uint *)((int)local_1d0 + 1);
        } while (local_1d0 < local_204);
      }
      local_8 = 0xffffffff;
      FUN_004175b0();
      uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
    }
    break;
  case (int *)0x2dc:
    uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
    if ((char)local_1c4 != '\0') {
      local_1c0 = (int *)0x1;
      local_1e8 = (int *)(*(int *)(DAT_00c7169c + 0x2a42c) - *(int *)(DAT_00c7169c + 0x2a428) >> 2);
      uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
      if ((int *)0x1 < local_1e8) {
        do {
          if (((int)local_1c0 < 0) ||
             (*(int *)(DAT_00c7169c + 0x2a42c) - *(int *)(DAT_00c7169c + 0x2a428) >> 2 <=
              (int)local_1c0)) {
            iVar16 = 0;
          }
          else {
            iVar16 = *(int *)(*(int *)(DAT_00c7169c + 0x2a428) + (int)local_1c0 * 4);
          }
          if ((((local_1c0 != (int *)&DAT_00000037) && (iVar16 != 0)) &&
              (*(int *)(iVar16 + 0x58) == 2)) && (cVar11 = FUN_00730aa0(), cVar11 != '\0')) {
            uVar29 = FUN_007e90f0();
            uVar29 = FUN_00734180(uVar29,0,0xffffffff,0,1);
            FUN_00813520(local_2a4,in_ECX + 0xcf,0,0,0,0);
            uVar31 = FUN_007e90f0();
            puVar15 = local_2a4;
            goto LAB_007627ee;
          }
          uVar9 = CONCAT44(local_218._4_4_,(undefined4)local_218);
          local_1c0 = (int *)((int)local_1c0 + 1);
        } while (local_1c0 < local_1e8);
      }
    }
  }
switchD_0075fbd5_caseD_d:
  local_218 = uVar9;
  cVar11 = FUN_007706e0(0x298,0);
  if (cVar11 == '\0') {
LAB_00762861:
    cVar11 = (char)local_1c4;
  }
  else {
    cVar12 = FUN_005b1500(0x40000,0);
    cVar11 = (char)local_1c4;
    if ((cVar12 != '\0') && (cVar11 != '\0')) {
      iVar16 = in_ECX[0x79d];
      if (iVar16 < 900) {
        iVar16 = 900;
      }
      in_ECX[0x79d] = iVar16;
      FUN_00758a70(2,0,0);
      goto LAB_00762861;
    }
  }
  switch(local_1e0) {
  case (int *)0xf0:
    if (cVar11 != '\0') {
      iVar16 = 6;
      local_84[9] = 0;
      local_84[10] = 1;
      local_84[0xb] = 2;
      local_84[0xc] = 3;
      local_84[0xd] = 4;
      local_84[0xe] = 5;
      local_84[0xf] = 6;
      do {
        iVar24 = FUN_007e9020(iVar16 + 1);
        uVar13 = local_84[iVar16 + 9];
        local_84[iVar16 + 9] = local_84[iVar24 + 9];
        iVar16 = iVar16 + -1;
        local_84[iVar24 + 9] = uVar13;
      } while (0 < iVar16);
      uVar13 = 0;
      do {
        iVar16 = (-(uint)(uVar13 < 4) & 2) - 1;
        switch(local_84[uVar13 + 9]) {
        case 0:
          if ((local_1dc[0xb] == 0) &&
             ((2 < local_1dc[0x4d3] + local_1dc[0x762] * 2 + local_1dc[0x4d0] || (uVar13 < 4)))) {
            FUN_007588a0(iVar16 * 2,0);
          }
          break;
        case 1:
          local_1dc[0x548] = local_1dc[0x548] + iVar16;
          break;
        case 2:
          local_1dc[0x549] = local_1dc[0x549] + iVar16;
          break;
        case 3:
          local_1dc[0x54a] = local_1dc[0x54a] + iVar16;
          break;
        case 4:
          local_1dc[0x54b] = local_1dc[0x54b] + iVar16;
          break;
        case 5:
          local_1dc[0x54c] = local_1dc[0x54c] + iVar16;
          break;
        case 6:
          local_1dc[0x54d] = local_1dc[0x54d] + iVar16;
        }
        uVar13 = uVar13 + 1;
        in_ECX = local_1dc;
      } while ((int)uVar13 < 6);
    }
    break;
  case (int *)0x102:
    if (cVar11 != '\0') {
      if ((in_ECX[0xb] == 0) && (*(char *)((int)in_ECX + 0x20a9) == '\0')) {
        FUN_005b39d0((int)&local_1cc + 2,0x11c,1,0xffffffff,0);
        if ((in_ECX[0xb] == 0) && (*(char *)((int)in_ECX + 0x20a9) == '\0')) {
          FUN_0040ccd0("Glitch",6);
        }
      }
      iVar16 = FUN_007e9020(3);
      in_ECX[0x548] = in_ECX[0x548] + iVar16 + -1;
      iVar16 = FUN_007e9020(3);
      in_ECX[0x549] = in_ECX[0x549] + iVar16 + -1;
      iVar16 = FUN_007e9020(3);
      in_ECX[0x54a] = in_ECX[0x54a] + iVar16 + -1;
      iVar16 = FUN_007e9020(3);
      in_ECX[0x54b] = in_ECX[0x54b] + iVar16 + -1;
      iVar16 = FUN_007e9020(3);
      in_ECX[0x54c] = in_ECX[0x54c] + iVar16 + -1;
      iVar16 = FUN_007e9020(3);
      in_ECX[0x55d] = 0xffff;
      in_ECX[0x54d] = in_ECX[0x54d] + iVar16 + -1;
    }
    break;
  case (int *)0x154:
    if (cVar11 != '\0') {
      if (in_ECX[0xb] != 0) goto LAB_00762c3c;
      uVar29 = FUN_007e90f0();
      uVar31 = FUN_00813520(local_328,in_ECX + 0xcf,0x42200000,0,0,0);
      FUN_00428b20(5,0x46,uVar31,&DAT_00c7b640,in_ECX,0,uVar29);
    }
    break;
  case (int *)0x188:
    uVar29 = FUN_007c7960();
    iVar16 = FUN_0072fd10(uVar29);
    if (iVar16 != 0) {
      in_ECX[0x55d] = in_ECX[0x55d] | *(uint *)(iVar16 + 0x54);
    }
    break;
  case (int *)0x197:
    FUN_005b17c0(0x197);
    iVar16 = FUN_007e9020(4);
    in_ECX[0x64b] = iVar16;
    FUN_009302e0(0x197,1,1);
    if ((int)(*(int *)(DAT_00c7169c + 0x2a420) - *(int *)(DAT_00c7169c + 0x2a41c) & 0xfffffffcU) <
        0x45) {
      uVar29 = 0;
    }
    else {
      uVar29 = *(undefined4 *)(*(int *)(DAT_00c7169c + 0x2a41c) + 0x44);
    }
    FUN_0075d1d0(uVar29,0);
    FUN_007c7c60();
    *(undefined2 *)(in_ECX + 0xbb2) = 0;
    break;
  case (int *)0x19f:
    cVar11 = FUN_009305f0(0x19f);
    if (cVar11 == '\0') {
      FUN_009302e0(0x19f,1,1);
      FUN_0040a380("FloatGlow",0);
    }
    break;
  case (int *)0x1b8:
    in_ECX[0x643] = DAT_00c71678[0x993e];
    break;
  case (int *)0x1ba:
    cVar11 = FUN_009305f0(0x1ba);
    if (cVar11 == '\0') {
      FUN_0040a380("FloatNoGlow",0);
    }
  }
switchD_00762884_caseD_f1:
  if ((in_ECX[0xb] == 0) && ((char)local_1c4 != '\0')) {
    uVar13 = 0;
    piVar22 = (int *)(DAT_00c7169c + 0x2a448);
    if (*(int *)(DAT_00c7169c + 0x2a44c) - *piVar22 >> 2 != 0) {
      do {
        if (((-1 < (int)uVar13) && ((int)uVar13 < piVar22[1] - *piVar22 >> 2)) &&
           (iVar16 = *(int *)(*piVar22 + uVar13 * 4), iVar16 != 0)) {
          if (*(int *)(iVar16 + 8) != 0 || *(int *)(iVar16 + 0xc) != 0) {
            cVar11 = FUN_0072fe80(*(int *)(iVar16 + 8),*(int *)(iVar16 + 0xc));
            if (cVar11 != '\0') {
              FUN_0075e320(uVar13,1);
            }
          }
        }
        uVar13 = uVar13 + 1;
        piVar22 = (int *)(DAT_00c7169c + 0x2a448);
      } while (uVar13 < (uint)(*(int *)(DAT_00c7169c + 0x2a44c) - *piVar22 >> 2));
    }
  }
LAB_00762c3c:
  FUN_00763570();
  piVar22 = local_1e0;
  if (((int)local_1e0 < 0) &&
     (((local_1e4[0x16] < 0 || (local_1e4[0x17] < 0)) ||
      ((local_1e4[0x18] < 0 || (local_1e4[0x19] < 0)))))) {
    FUN_007caad0();
  }
  if (*(char *)((int)local_1e4 + 0xb2) == '\0') {
    if ((*local_1e4 == 3) && (in_ECX[0x580] != 0)) {
      FUN_007ad330(3,0);
    }
  }
  else {
    FUN_0075d1d0(local_1e4,0);
  }
  iVar24 = 0;
  piVar28 = (int *)in_ECX[0x5b2];
  iVar16 = in_ECX[0x5b3] - (int)piVar28 >> 2;
  if (iVar16 != 0) {
    do {
      iVar24 = iVar24 + *piVar28;
      piVar28 = piVar28 + 1;
      iVar16 = iVar16 + -1;
    } while (iVar16 != 0);
    if (0x32 < iVar24) {
      FUN_00929a20(0x14a);
    }
  }
  FUN_007d3200(piVar22 == (int *)0x248);
  if (*(int *)(DAT_00c7169c + 0x4b3d8) != *(int *)(DAT_00c7169c + 0x4b3dc)) {
    iVar16 = FUN_0090ac70(in_ECX);
    if (iVar16 != 0) {
      FUN_00425ac0(2,in_ECX);
    }
  }
  ExceptionList = local_10;
  return;
}

