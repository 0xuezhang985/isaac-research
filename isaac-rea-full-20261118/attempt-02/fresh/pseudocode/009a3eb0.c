/* Static decompiler output; not original source. Address 0x009a3eb0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

void FUN_009a3eb0(void)

{
  byte bVar1;
  code *pcVar2;
  byte *pbVar3;
  void *pvVar4;
  char cVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  byte *pbVar11;
  int *in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined *puVar12;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  char *pcVar13;
  byte *pbVar14;
  undefined4 extraout_ECX_04;
  undefined4 *******pppppppuVar15;
  int *piVar16;
  char extraout_DL;
  undefined *puVar17;
  bool bVar18;
  float *pfVar19;
  undefined *puVar20;
  undefined **ppuVar21;
  float fVar22;
  float fVar23;
  undefined8 uVar24;
  undefined1 local_1b0 [116];
  float local_13c;
  float local_138;
  undefined1 local_134 [4];
  undefined **local_130;
  float local_12c;
  undefined4 local_128;
  float local_124;
  undefined1 local_120 [8];
  undefined **local_118;
  int local_114;
  int *local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined **local_d4;
  undefined **local_d0;
  float *local_cc;
  float *local_c8;
  float *local_c4;
  undefined *local_c0;
  undefined *local_bc;
  float *local_b8;
  char local_b3;
  char local_b2;
  char local_b1;
  undefined *local_b0;
  undefined **local_ac;
  undefined8 local_a8;
  char local_99;
  int *local_98;
  undefined *local_94;
  undefined *local_90;
  int *local_8c;
  undefined *local_88;
  float local_84;
  char local_7e;
  char local_7d;
  undefined **local_7c;
  undefined *local_78;
  float local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined *local_64;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 *******local_44;
  uint local_40;
  undefined1 local_3c;
  undefined4 local_34;
  uint local_30;
  undefined1 local_2c [4];
  int local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  pvVar4 = ExceptionList;
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0dd45;
  local_1c = ExceptionList;
  uVar6 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  in_ECX[0x1af] = 0x4b189680;
  in_ECX[0x1b0] = 0x4b189680;
  in_ECX[0x1b1] = -0x34e76980;
  in_ECX[0x1b2] = -0x34e76980;
  in_ECX[0x366] = 0x4b189680;
  in_ECX[0x367] = 0x4b189680;
  in_ECX[0x368] = -0x34e76980;
  in_ECX[0x369] = -0x34e76980;
  in_ECX[0x51d] = 0x4b189680;
  in_ECX[0x51e] = 0x4b189680;
  in_ECX[0x51f] = -0x34e76980;
  in_ECX[0x520] = -0x34e76980;
  in_ECX[0x6d4] = 0x4b189680;
  in_ECX[0x6d5] = 0x4b189680;
  in_ECX[0x6d6] = -0x34e76980;
  in_ECX[0x6d7] = -0x34e76980;
  in_ECX[0x88b] = 0x4b189680;
  in_ECX[0x88c] = 0x4b189680;
  in_ECX[0x88d] = -0x34e76980;
  in_ECX[0x88e] = -0x34e76980;
  in_ECX[0xa42] = 0x4b189680;
  in_ECX[0xa43] = 0x4b189680;
  in_ECX[0xa44] = -0x34e76980;
  in_ECX[0xa45] = -0x34e76980;
  in_ECX[0xbf9] = 0x4b189680;
  in_ECX[0xbfa] = 0x4b189680;
  in_ECX[0xbfb] = -0x34e76980;
  in_ECX[0xbfc] = -0x34e76980;
  in_ECX[0xdb0] = 0x4b189680;
  in_ECX[0xdb1] = 0x4b189680;
  in_ECX[0xdb2] = -0x34e76980;
  in_ECX[0xdb3] = -0x34e76980;
  piVar16 = DAT_00c71678;
  if ((char)in_ECX[0x1533] == '\0') {
    ExceptionList = pvVar4;
    return;
  }
  local_ac = (undefined **)0xa;
  local_98 = in_ECX;
  local_24 = uVar6;
  FUN_004288a0(&local_118,&local_ac);
  if ((*(char *)((int)local_110 + 0xd) != '\0') || (piVar7 = local_110, 10 < local_110[4])) {
    piVar7 = (int *)piVar16[0x6ef6];
  }
  if (piVar7 != (int *)piVar16[0x6ef6]) {
    ExceptionList = local_1c;
    return;
  }
  piVar7 = *(int **)(*(int *)(piVar16[0x60c0] + 4) + 0x10);
  if (((piVar7 == (int *)0x0) || (piVar7[2] != 0x10)) || (*piVar7 != 0x23)) {
    local_b3 = '\0';
  }
  else {
    local_b3 = '\x01';
  }
  local_90 = (undefined *)piVar16[0x9943];
  local_94 = (undefined *)piVar16[0x9944];
  FUN_009a8230(uVar6);
  local_ac = *(undefined ***)(DAT_00c7169c + 0x2a384);
  if ((0 < (int)local_ac) && (extraout_DL == '\0')) {
    fVar22 = 1.0 - *(float *)(DAT_00c7169c + 0x2a388);
    fVar23 = fVar22 * -14.0;
    fVar22 = fVar22 * 24.0;
    iVar8 = FUN_0098b570(&local_130);
    local_a8 = CONCAT44(fVar23 + *(float *)(iVar8 + 4) + 32.0,(DAT_00c78dc4 - 87.0) + fVar22);
    FUN_0083ac20(&local_a8,local_ac == (undefined **)0x2);
    piVar16 = DAT_00c71678;
  }
  if (((piVar16[0x9985] < 2) &&
      (FUN_0098e4d0(), piVar16 = DAT_00c71678, (char)DAT_00c71678[0x997a] != '\0')) &&
     (*(int *)(DAT_00c71678[0x60c0] + 8) == 0x11)) {
    local_a8 = 0x4200000042800000;
    local_d4 = (undefined **)((DAT_00c78dc4 - 64.0) * 0.5 + (float)local_90);
    local_7c = (undefined **)
               ((1.0 - *(float *)(DAT_00c7169c + 0x2a388)) * -24.0 + 20.0 + (float)local_94);
    if (0.0 < (float)DAT_00c71678[0x9867]) {
      local_7c = (undefined **)((float)local_7c + 20.0);
    }
    if (DAT_00c71678[0x998c] != 0) {
      local_7c = (undefined **)((float)local_7c + 20.0);
    }
    local_d0 = local_7c;
    local_ac = local_d4;
    FUN_00a0f550(0xffffffff);
    FUN_00a10e70(&local_d4,&local_a8,extraout_ECX);
    pcVar2 = *(code **)(*(int *)in_ECX[0x1531] + 0x1c);
    FUN_00a0f550(0xffffffff);
    (*pcVar2)(local_1b0,extraout_ECX_00);
    FUN_0041e420(local_2c,8,"%d/%d",DAT_00c71678[0x997b],DAT_00c71678[0x9978]);
    uVar9 = FUN_00a1a540();
    local_14 = 0;
    FUN_00a0f550(0xffffffff);
    FUN_00a1b8e0(local_2c,0xffffffff);
    FUN_00a1af90(local_2c,local_120,uVar9);
    local_14 = 0xffffffff;
    local_4c = 0;
    local_48 = 0;
    piVar16 = DAT_00c71678;
    in_ECX = local_98;
  }
  local_88 = (undefined *)((float)in_ECX[0x164d] + 20.0);
  piVar7 = (int *)piVar16[0x6eaa];
  local_8c = (int *)(DAT_00c7169c + 0x4afa4);
  local_84 = (float)in_ECX[0x164e] + 46.0;
  local_7c = (undefined **)0x41400000;
  local_78 = (undefined *)local_84;
  if (piVar16[0x6eab] - (int)piVar7 >> 2 == 0) {
    FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
    piVar7 = (int *)piVar16[0x6eaa];
    piVar16 = DAT_00c71678;
  }
  local_bc = (undefined *)*piVar7;
  if ((1 < piVar16[0x9985]) && (iVar8 = FUN_0090b070(), iVar8 != 0)) {
    local_bc = (undefined *)FUN_004253d0();
  }
  if (local_bc == (undefined *)0x0) {
    ExceptionList = local_1c;
    return;
  }
  if (*(int *)((int)local_bc + 0x13c0) == 0x13) {
    local_84 = (float)local_78 + 14.0;
    local_78 = (undefined *)local_84;
  }
  local_98 = (int *)FUN_009be630(0x12);
  local_b8 = (float *)FUN_009be630(0x24);
  local_7e = FUN_009be670(extraout_ECX_01);
  local_ac = (undefined **)FUN_009be630(0x19);
  if (((local_98 != (int *)0x0) || (local_b8 != (float *)0x0)) ||
     ((local_ac != (undefined **)0x0 && (local_7e == '\0')))) {
    local_7c = (undefined **)0x41300000;
  }
  cVar5 = FUN_0040a5d0(&DAT_00b1bc54,1);
  if (((cVar5 != '\0') && (in_ECX[0xeba] != 0)) && (FUN_00408e00(), in_ECX[0xeba] != 0)) {
    *(undefined1 *)(in_ECX + 0xebe) = 0;
  }
  puVar12 = local_78;
  if (*(char *)((int)in_ECX + 0x3bbd) != '\0') {
    if ((char)in_ECX[0xec9] == '\0') {
      FUN_0040a030(&local_88,&DAT_00c7b640,&DAT_00c7b640);
      FUN_0040a030(&local_88,&DAT_00c7b640,&DAT_00c7b640);
      puVar12 = (undefined *)local_84;
    }
    else {
      FUN_0040a030(&local_88,&DAT_00c7b640,&DAT_00c7b640);
      FUN_0040a030(&local_88,&DAT_00c7b640,&DAT_00c7b640);
      puVar12 = (undefined *)local_84;
    }
  }
  local_78 = (undefined *)((float)local_90 + (float)local_88);
  uVar9 = *(undefined4 *)((int)local_bc + 0x1368);
  local_74 = (float)local_94 + (float)puVar12;
  iVar8 = FUN_009be080(0x1a0,DAT_00c71678 + 0x6eaa,1);
  puVar12 = &DAT_00b6d170;
  if (iVar8 == 0) {
    puVar12 = &DAT_00b7ddac;
  }
  FUN_0041e420(&DAT_00c94328,0x10,puVar12,uVar9);
  local_f0 = 0;
  local_ec = 0xffff;
  local_e8 = 0;
  local_e4 = 0x3f800000;
  local_e0 = 0xffffffff;
  local_dc = 0;
  local_d8 = 0;
  local_14 = 1;
  uVar9 = FUN_00a0f550(0xffffffff);
  FUN_00a1b140(&DAT_00c94328,(float)local_78 + 16.0,local_74 + 1.0,0x3f800000,0x3f800000,uVar9,
               &local_f0);
  puVar12 = local_bc;
  local_14 = 0xffffffff;
  local_88 = (undefined *)((float)local_78 - (float)local_90);
  local_84 = (local_74 - (float)local_94) + (float)local_7c;
  if (local_7e == '\0') {
    if (*(int *)((int)local_bc + 0x1dd4) == 0) {
      if (*(char *)((int)local_bc + 0x1361) == '\0') {
        iVar8 = in_ECX[0xeba];
      }
      else {
        iVar8 = in_ECX[0xeba];
      }
    }
    else {
      iVar8 = in_ECX[0xeba];
    }
    if (iVar8 != 0) {
      FUN_00408e00();
    }
    FUN_0040a0d0(&local_88,&DAT_00c7b640,&DAT_00c7b640);
    local_78 = (undefined *)((float)local_90 + (float)local_88);
    local_74 = (float)local_94 + local_84;
    FUN_0041e420(&DAT_00c94328,0x10,&DAT_00b7ddac,*(undefined4 *)((int)puVar12 + 0x1364));
    local_f0 = 0;
    local_ec = 0xffff;
    local_e8 = 0;
    local_e4 = 0x3f800000;
    local_e0 = 0xffffffff;
    local_dc = 0;
    local_d8 = 0;
    local_14 = 2;
    uVar9 = FUN_00a0f550(0xffffffff);
    FUN_00a1b140(&DAT_00c94328,(float)local_78 + 16.0,local_74 + 1.0,0x3f800000,0x3f800000,uVar9,
                 &local_f0);
    local_88 = (undefined *)((float)local_78 - (float)local_90);
    local_84 = (local_74 - (float)local_94) + (float)local_7c;
  }
  local_14 = 0xffffffff;
  if (local_ac != (undefined **)0x0) {
    if (in_ECX[0xeba] != 0) {
      FUN_00408e00();
    }
    FUN_0040a0d0(&local_88,&DAT_00c7b640,&DAT_00c7b640);
    local_78 = (undefined *)((float)local_90 + (float)local_88);
    uVar9 = *(undefined4 *)((int)puVar12 + 0x1f54);
    local_74 = (float)local_94 + local_84;
    iVar8 = FUN_009bf930(0x19);
    puVar12 = &DAT_00b7ddac;
    if (iVar8 == 0) {
      puVar12 = &DAT_00b1bb84;
    }
    FUN_0041e420(&DAT_00c94328,0x10,puVar12,uVar9);
    local_f0 = 0;
    local_ec = 0xffff;
    local_e8 = 0;
    local_e4 = 0x3f800000;
    local_e0 = 0xffffffff;
    local_dc = 0;
    local_d8 = 0;
    local_14 = 3;
    uVar9 = FUN_00a0f550(0xffffffff);
    FUN_00a1b140(&DAT_00c94328,(float)local_78 + 16.0,local_74 + 1.0,0x3f800000,0x3f800000,uVar9,
                 &local_f0);
    local_88 = (undefined *)((float)local_78 - (float)local_90);
    local_84 = (local_74 - (float)local_94) + (float)local_7c;
  }
  local_14 = 0xffffffff;
  if (in_ECX[0xeba] != 0) {
    FUN_00408e00();
  }
  if (*(char *)((int)in_ECX + 0x3bbd) != '\0') {
    if ((char)in_ECX[0xec9] == '\0') {
      FUN_0040a030(&local_88,&DAT_00c7b640,&DAT_00c7b640);
    }
    else {
      FUN_0040a030(&local_88,&DAT_00c7b640,&DAT_00c7b640);
    }
    FUN_0040a030(&local_88,&DAT_00c7b640,&DAT_00c7b640);
  }
  local_78 = (undefined *)((float)local_90 + (float)local_88);
  local_74 = (float)local_94 + local_84;
  FUN_0041e420(&DAT_00c94328,0x10,&DAT_00b7ddac,*(undefined4 *)((int)local_bc + 0x135c));
  local_f0 = 0;
  local_ec = 0xffff;
  local_e8 = 0;
  local_e4 = 0x3f800000;
  local_e0 = 0xffffffff;
  local_dc = 0;
  local_d8 = 0;
  local_14 = 4;
  uVar9 = FUN_00a0f550(0xffffffff);
  FUN_00a1b140(&DAT_00c94328,(float)local_78 + 16.0,local_74 + 1.0,0x3f800000,0x3f800000,uVar9,
               &local_f0);
  local_14 = 0xffffffff;
  local_88 = (undefined *)((float)local_78 - (float)local_90);
  local_74 = local_74 - (float)local_94;
  local_78 = local_88;
  if (local_b8 != (float *)0x0) {
    local_84 = local_74 + (float)local_7c;
    if (in_ECX[0xeba] != 0) {
      FUN_00408e00();
    }
    FUN_0040a0d0(&local_88,&DAT_00c7b640,&DAT_00c7b640);
    local_78 = (undefined *)((float)local_90 + (float)local_88);
    local_74 = (float)local_94 + local_84;
    FUN_0041e420(&DAT_00c94328,0x10,&DAT_00b7ddac,*(undefined4 *)((int)local_bc + 0x1dac));
    local_f0 = 0;
    local_ec = 0xffff;
    local_e8 = 0;
    local_e4 = 0x3f800000;
    local_e0 = 0xffffffff;
    local_dc = 0;
    local_d8 = 0;
    local_14 = 5;
    uVar9 = FUN_00a0f550(0xffffffff);
    FUN_00a1b140(&DAT_00c94328,(float)local_78 + 16.0,local_74 + 1.0,0x3f800000,0x3f800000,uVar9,
                 &local_f0);
    local_78 = (undefined *)((float)local_78 - (float)local_90);
    local_74 = local_74 - (float)local_94;
  }
  local_14 = 0xffffffff;
  if (local_98 != (int *)0x0) {
    local_84 = (float)local_7c + local_74;
    local_88 = local_78;
    if (in_ECX[0xeba] != 0) {
      FUN_00408e00();
    }
    FUN_0040a0d0(&local_88,&DAT_00c7b640,&DAT_00c7b640);
    local_78 = (undefined *)((float)local_90 + (float)local_88);
    local_74 = (float)local_94 + local_84;
    FUN_0041e420(&DAT_00c94328,0x10,&DAT_00b7ddac,*(undefined4 *)((int)local_bc + 0x1da8));
    local_10c = 0;
    local_108 = 0xffff;
    local_104 = 0;
    local_100 = 0x3f800000;
    local_fc = 0xffffffff;
    local_f8 = 0;
    local_f4 = 0;
    local_14 = 6;
    uVar9 = FUN_00a0f550(0xffffffff);
    FUN_00a1b140(&DAT_00c94328,(float)local_78 + 16.0,local_74 + 1.0,0x3f800000,0x3f800000,uVar9,
                 &local_10c);
    local_78 = (undefined *)((float)local_78 - (float)local_90);
    local_74 = local_74 - (float)local_94;
  }
  piVar16 = DAT_00c71678;
  local_14 = 0xffffffff;
  local_88 = local_78;
  local_84 = local_74;
  if ((((char)DAT_00c71678[0x6ee1] != '\0') || (cVar5 = FUN_009e9b50(), cVar5 != '\0')) ||
     ((cVar5 = FUN_009595e0(extraout_ECX_02), cVar5 != '\0' ||
      (((char)piVar16[0x9962] != '\0' || (local_b2 = '\0', piVar16[0x9961] != 0)))))) {
    local_b2 = '\x01';
  }
  local_98 = (int *)piVar16[0x998c];
  if ((local_98 == (int *)0x0) && (piVar16[0x9961] == 0)) {
    local_7e = '\0';
  }
  else {
    local_7e = '\x01';
  }
  iVar8 = piVar16[0x9a72];
  if ((iVar8 == 1) && (local_7e == '\0')) {
    local_b1 = '\x01';
LAB_009a4ece:
    local_7d = '\0';
LAB_009a4ed3:
    local_99 = '\0';
  }
  else {
    local_b1 = '\0';
    if (((iVar8 != 2) && (iVar8 != 3)) || (1 < piVar16[0x9985])) goto LAB_009a4ece;
    local_7d = '\x01';
    iVar8 = FUN_00740bc0(piVar16[0x60c1],0xffffffff);
    if (((*(int *)(iVar8 + 8) != DAT_00c71678[0x60c5]) ||
        ((*(byte *)(*(int *)(DAT_00c71678[0x60c0] + 4) + 0x44) & 1) == 0)) || (*DAT_00c71678 != 7))
    goto LAB_009a4ed3;
    local_99 = '\x01';
  }
  local_cc = (float *)0x0;
  local_c8 = (float *)0x0;
  local_c4 = (float *)0x0;
  local_14._0_1_ = 7;
  local_14._1_3_ = 0;
  FUN_0042c880(3);
  if (local_b1 != '\0') {
    local_ac = (undefined **)0x4;
    if (local_c8 == local_c4) {
      FUN_0042c920(local_c8,&local_ac);
    }
    else {
      *local_c8 = 5.60519e-45;
      local_c8 = local_c8 + 1;
    }
  }
  if (local_b2 == '\0') {
    if (local_98 != (int *)0x0) goto LAB_009a500e;
  }
  else {
    if (local_98 == (int *)0x0) {
      local_ac = (undefined **)0x5;
      if (local_c8 != local_c4) {
        *local_c8 = 7.00649e-45;
        local_c8 = local_c8 + 1;
        goto LAB_009a504a;
      }
    }
    else {
LAB_009a500e:
      local_ac = (undefined **)0x8;
      if (local_c8 != local_c4) {
        *local_c8 = 1.12104e-44;
        local_c8 = local_c8 + 1;
        goto LAB_009a504a;
      }
    }
    FUN_0042c920(local_c8,&local_ac);
  }
LAB_009a504a:
  if (local_7d != '\0') {
    if (local_99 == '\0') {
      local_ac = (undefined **)((uint)(DAT_00c71678[0x9a72] == 3) * 4 + 7);
      if (local_c8 == local_c4) goto LAB_009a50b3;
      *local_c8 = (float)local_ac;
      local_c8 = local_c8 + 1;
    }
    else {
      local_ac = (undefined **)0x9;
      if (local_c8 == local_c4) {
LAB_009a50b3:
        FUN_0042c920(local_c8,&local_ac);
      }
      else {
        *local_c8 = 1.26117e-44;
        local_c8 = local_c8 + 1;
      }
    }
  }
  local_7c = (undefined **)DAT_00c7b640;
  local_b8 = DAT_00c7b644;
  local_bc = local_78;
  if (local_cc != local_c8) {
    local_84 = local_74 + 16.0;
    puVar12 = (undefined *)((int)local_c8 - (int)local_cc >> 2);
    local_74 = local_84;
    if (puVar12 == (undefined *)0x1) {
      if ((local_7e == '\0') && ((local_7d == '\0' || (6 < *DAT_00c71678)))) {
        local_7c = (undefined **)0x40800000;
        local_b8 = (float *)0x0;
      }
    }
    else if (puVar12 == (undefined *)0x0) goto LAB_009a5258;
    local_ac = (undefined **)(local_84 + (float)local_b8);
    local_98 = (int *)0x0;
    ppuVar21 = local_7c;
    do {
      if (in_ECX[0xeba] != 0) {
        FUN_00408e00();
        ppuVar21 = local_7c;
      }
      local_d4 = (undefined **)((float)ppuVar21 + (float)local_78);
      local_d0 = local_ac;
      if (*(char *)((int)in_ECX + 0x3bbd) != '\0') {
        if ((char)in_ECX[0xec9] == '\0') {
          FUN_0040a030(&local_d4,&DAT_00c7b640,&DAT_00c7b640);
        }
        else {
          FUN_0040a030(&local_d4,&DAT_00c7b640,&DAT_00c7b640);
        }
        FUN_0040a030(&local_d4,&DAT_00c7b640,&DAT_00c7b640);
        ppuVar21 = local_7c;
      }
      local_88 = (undefined *)((float)local_78 + 16.0);
      local_98 = (int *)((int)local_98 + 1);
      local_78 = local_88;
    } while (local_98 < puVar12);
  }
LAB_009a5258:
  if (local_7d != '\0') {
    local_90 = (undefined *)((float)local_90 + (float)local_78);
    fVar22 = (float)local_94 + local_74;
    local_74 = fVar22;
    if (*DAT_00c71678 < 7) {
      FUN_0041e420(&DAT_00c94328,0x10,"%d/%d",DAT_00c71678[0x60cd],
                   (DAT_00c71678[0x9a72] == 3) + '\n');
      local_14._0_1_ = 8;
LAB_009a5404:
      local_f4 = 0;
      local_f8 = 0;
      local_fc = 0xffffffff;
      local_100 = 0x3f800000;
      local_104 = 0;
      local_108 = 0xffff;
      local_10c = 0;
      FUN_00a0f550(0xffffffff);
      FUN_00a1af90(&DAT_00c94328,extraout_ECX_03,&local_10c);
      local_14._0_1_ = 7;
    }
    else if (local_99 != '\0') {
      iVar8 = DAT_00c7169c + 0x14;
      if (*(int *)(DAT_00c7169c + 0x4b3d8) != *(int *)(DAT_00c7169c + 0x4b3dc)) {
        local_12c = DAT_00c73674;
        local_130 = KAGE::System::UserProfile::vftable;
        local_14._0_1_ = 9;
        if (DAT_00c73674 == 0.0) {
          fVar22 = 0.0;
          local_a8._4_4_ = (undefined **)0x0;
          local_a8._0_4_ = (undefined *)0x0;
        }
        else {
          local_a8._0_4_ = *(undefined **)((int)DAT_00c73674 + 8);
          local_a8._4_4_ = *(undefined ***)((int)DAT_00c73674 + 0xc);
        }
        iVar10 = FUN_0090c300(&local_a8);
        local_14._0_1_ = 7;
        if (iVar10 != 0) {
          iVar8 = iVar10;
        }
      }
      FUN_00417870(0);
      FUN_007cbb90(iVar8);
      FUN_0041e420(&DAT_00c94328,0x10,&DAT_00b6d148,(int)(fVar22 + 0.5));
      local_14._0_1_ = 10;
      goto LAB_009a5404;
    }
    local_84 = local_74 - (float)local_94;
    fVar22 = local_84;
    goto LAB_009a5660;
  }
  if (local_7e == '\0') {
    fVar22 = local_74;
    if (0 < DAT_00c71678[0x99dd]) {
      if (in_ECX[0xeba] != 0) {
        FUN_00408e00();
      }
      FUN_0040a0d0(&local_88,&DAT_00c7b640,&DAT_00c7b640);
      local_74 = (float)local_94 + local_84;
      FUN_0041e420(&DAT_00c94328,0x10,&DAT_00b1bb84,DAT_00c71678[0x99dd]);
      local_10c = 0;
      local_108 = 0xffff;
      local_104 = 0;
      local_100 = 0x3f800000;
      local_fc = 0xffffffff;
      local_f8 = 0;
      local_f4 = 0;
      local_14._0_1_ = 0xb;
      FUN_00a0f550(0xffffffff);
      FUN_00a1af90(&DAT_00c94328,extraout_ECX_04,&local_10c);
      local_14._0_1_ = 7;
      local_84 = local_74 - (float)local_94;
      fVar22 = local_84;
    }
    goto LAB_009a5660;
  }
  pbVar3 = (byte *)in_ECX[0xeba];
  if (pbVar3 == (byte *)0x0) {
LAB_009a54b9:
    cVar5 = FUN_0040a5d0("Destination",1);
    if (cVar5 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0xebe) = 1;
    }
  }
  else {
    pbVar11 = pbVar3;
    if (0xf < *(uint *)(pbVar3 + 0x14)) {
      pbVar11 = *(byte **)pbVar3;
    }
    pcVar13 = "Destination";
    do {
      bVar1 = *pbVar11;
      bVar18 = bVar1 < (byte)*pcVar13;
      if (bVar1 != *pcVar13) {
LAB_009a5498:
        uVar6 = -(uint)bVar18 | 1;
        goto LAB_009a549d;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar11[1];
      bVar18 = bVar1 < (byte)pcVar13[1];
      if (bVar1 != pcVar13[1]) goto LAB_009a5498;
      pbVar11 = pbVar11 + 2;
      pcVar13 = pcVar13 + 2;
    } while (bVar1 != 0);
    uVar6 = 0;
LAB_009a549d:
    if ((uVar6 != 0) || ((pbVar3[0x34] != 0 && ((char)in_ECX[0xebe] == '\0')))) goto LAB_009a54b9;
  }
  iVar8 = FUN_00706940();
  if (*(char *)(iVar8 + 0x74) != '\0') {
    iVar8 = in_ECX[0xeba];
    goto joined_r0x009a5562;
  }
  if (*(int *)(iVar8 + 0x80) == 3) {
    iVar8 = in_ECX[0xeba];
    goto joined_r0x009a5562;
  }
  if (*(int *)(iVar8 + 0x40) == 0xc) {
    iVar8 = in_ECX[0xeba];
    goto joined_r0x009a5562;
  }
  switch(*(int *)(iVar8 + 0x40)) {
  case 6:
    iVar8 = in_ECX[0xeba];
    break;
  default:
    goto switchD_009a5554_caseD_7;
  case 8:
    if (in_ECX[0xeba] == 0) goto switchD_009a5554_caseD_7;
    goto LAB_009a55b3;
  case 10:
    iVar8 = in_ECX[0xeba];
    break;
  case 0xb:
    iVar8 = in_ECX[0xeba];
  }
joined_r0x009a5562:
  if (iVar8 != 0) {
LAB_009a55b3:
    FUN_00408e00();
  }
switchD_009a5554_caseD_7:
  local_a8 = CONCAT44((float)local_b8 + local_74,(float)local_7c + (float)local_78);
  FUN_0040a0d0(&local_a8,&DAT_00c7b640,&DAT_00c7b640);
  pbVar3 = (byte *)in_ECX[0xeba];
  if (pbVar3 != (byte *)0x0) {
    pbVar11 = pbVar3;
    if (0xf < *(uint *)(pbVar3 + 0x14)) {
      pbVar11 = *(byte **)pbVar3;
    }
    pbVar14 = &DAT_00b1bc54;
    do {
      bVar1 = *pbVar11;
      bVar18 = bVar1 < *pbVar14;
      if (bVar1 != *pbVar14) {
LAB_009a5637:
        uVar6 = -(uint)bVar18 | 1;
        goto LAB_009a563c;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar11[1];
      bVar18 = bVar1 < pbVar14[1];
      if (bVar1 != pbVar14[1]) goto LAB_009a5637;
      pbVar11 = pbVar11 + 2;
      pbVar14 = pbVar14 + 2;
    } while (bVar1 != 0);
    uVar6 = 0;
LAB_009a563c:
    if ((uVar6 == 0) && ((fVar22 = local_74, pbVar3[0x34] == 0 || ((char)in_ECX[0xebe] != '\0'))))
    goto LAB_009a5660;
  }
  cVar5 = FUN_0040a5d0(&DAT_00b1bc54,1);
  fVar22 = local_74;
  if (cVar5 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0xebe) = 1;
    fVar22 = local_74;
  }
LAB_009a5660:
  local_88 = local_bc;
  if (local_b3 == '\0') {
    local_a8 = CONCAT44(fVar22 + 16.0,(float)local_bc + 0.0);
    FUN_0084c2c0(&local_a8);
  }
  local_14._0_1_ = 0xff;
  local_14._1_3_ = 0xffffff;
  if (local_cc != (float *)0x0) {
    uVar6 = ((int)local_c4 - (int)local_cc >> 2) * 4;
    pfVar19 = local_cc;
    if (0xfff < uVar6) {
      pfVar19 = (float *)local_cc[-1];
      uVar6 = uVar6 + 0x23;
      if (0x1f < (uint)((int)local_cc + (-4 - (int)pfVar19))) {
LAB_009a56f1:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pfVar19,uVar6);
  }
  FUN_009a6a70();
  local_7c = (undefined **)0x0;
  uVar6 = 0;
  piVar16 = in_ECX;
  do {
    local_8c = piVar16;
    if (*(int *)(DAT_00c7169c + 0x4b3d8) == *(int *)(DAT_00c7169c + 0x4b3dc)) {
LAB_009a5887:
      if (*piVar16 != 0) {
        uVar9 = FUN_009a6570(uVar6,*piVar16);
        FUN_009a6fe0(uVar6,uVar9);
        piVar16 = local_8c;
        if (uVar6 < 4) {
          local_7c = (undefined **)((int)local_7c + 1);
        }
      }
    }
    else {
      uVar24 = FUN_009a84c0();
      piVar16 = (int *)((ulonglong)uVar24 >> 0x20);
      if ((((int)uVar24 != 3) || (uVar6 == 0)) || (uVar6 == 4)) goto LAB_009a5887;
    }
    uVar6 = uVar6 + 1;
    piVar16 = piVar16 + 0x1b7;
  } while (uVar6 < 8);
  if (*(int *)(DAT_00c7169c + 0x4b3d8) != *(int *)(DAT_00c7169c + 0x4b3dc)) {
    local_b8 = (float *)(DAT_00c7169c + 0x4cc3c);
    local_118 = KAGE::Network::Multiplayer::ConstLobby::vftable;
    local_114 = 0;
    local_110 = (int *)0x0;
    local_14 = 0xc;
    local_8c = piVar16;
    FUN_00a288a0(&DAT_00c79a74);
    local_118 = KAGE::Network::Multiplayer::Lobby::vftable;
    local_14._1_3_ = 0;
    local_8c = (int *)0x0;
    while (((local_14._0_1_ = 0xd, local_114 != 0 &&
            (local_8c < (uint)(*(int *)(local_114 + 0x14) - *(int *)(local_114 + 0x10) >> 3))) &&
           (local_7c < 4))) {
      local_d4 = KAGE::System::UserProfileBase::vftable;
      local_d0 = (undefined **)FUN_00a23ae0();
      local_14._0_1_ = 0xe;
      local_d4 = KAGE::System::UserProfile::vftable;
      if (((local_d0 != (undefined **)0x0) &&
          (local_d0[2] != (undefined *)0x0 || local_d0[3] != (undefined *)0x0)) &&
         (local_d0[5] == (undefined *)0x0)) {
        FUN_00a23610();
      }
      ppuVar21 = local_d0;
      if (local_d0 == (undefined **)0x0) {
        local_a8 = 0;
        local_a8._4_4_ = (undefined **)0x0;
        local_a8._0_4_ = (undefined *)0x0;
        local_b0 = (undefined *)local_a8;
        local_ac = local_a8._4_4_;
      }
      else {
        local_b0 = local_d0[2];
        local_ac = (undefined **)local_d0[3];
      }
      iVar8 = FUN_0090abf0(&local_b0);
      if (iVar8 == 0) {
        local_30 = 0xf;
        local_34 = 8;
        local_44 = (undefined4 *******)0x4c204e49;
        local_40._0_1_ = 'O';
        local_40._1_1_ = 'B';
        local_40._2_1_ = 'B';
        local_40._3_1_ = 'Y';
        local_3c = 0;
        local_14 = CONCAT31(local_14._1_3_,0x10);
        if (ppuVar21 == (undefined **)0x0) {
          local_a8 = 0;
          local_a8._4_4_ = (undefined **)0x0;
          local_a8._0_4_ = (undefined *)0x0;
          local_c0 = (undefined *)local_a8;
          puVar12 = (undefined *)local_a8._4_4_;
        }
        else {
          local_c0 = ppuVar21[2];
          puVar12 = ppuVar21[3];
        }
        local_bc = puVar12;
        local_98 = (int *)local_c0;
        FUN_00731ee0(local_134,&local_c0);
        if (((*(char *)((int)local_12c + 0xd) == '\0') &&
            (*(undefined **)((int)local_12c + 0x14) <= puVar12)) &&
           (((*(undefined **)((int)local_12c + 0x14) < puVar12 ||
             (*(undefined **)((int)local_12c + 0x10) <= local_98)) && (local_12c != *local_b8)))) {
          local_34 = 7;
          memmove(&local_44,"WAITING",7);
          local_40 = local_40 & 0xffffff;
          uVar6 = *(uint *)(DAT_00c7169c + 0x4abbc) & 0x78;
          if (0x1d < uVar6) {
            if (uVar6 < 0x3c) {
              iVar8 = 1;
            }
            else {
              if (0x59 < uVar6) goto LAB_009a5af4;
              iVar8 = 2;
            }
            do {
              FUN_004997f0(&DAT_00b1cebc,1);
              iVar8 = iVar8 + -1;
            } while (iVar8 != 0);
          }
        }
LAB_009a5af4:
        ppuVar21 = local_7c;
        FUN_009a6140(&local_128,local_7c,4);
        FUN_009a79b0(ppuVar21,KAGE::System::UserProfile::vftable,local_d0,local_128,local_124);
        fVar22 = local_124 + 8.0;
        local_10c = 0;
        local_108 = 0xffff;
        local_104 = 0;
        local_100 = 0x3f800000;
        local_fc = 0xffffffff;
        local_f8 = 0;
        local_f4 = 0;
        local_14._0_1_ = 0x11;
        local_124 = fVar22;
        uVar9 = FUN_00a0f550(0xffffffff);
        pppppppuVar15 = &local_44;
        if (0xf < local_30) {
          pppppppuVar15 = local_44;
        }
        FUN_00a1b140(pppppppuVar15,local_128,fVar22 - 14.0,0x3f800000,0x3f800000,uVar9,&local_10c);
        local_7c = (undefined **)((int)local_7c + 1);
        local_14._0_1_ = 0xf;
        if (0xf < local_30) {
          uVar6 = local_30 + 1;
          pppppppuVar15 = local_44;
          if (0xfff < uVar6) {
            pppppppuVar15 = (undefined4 *******)local_44[-1];
            uVar6 = local_30 + 0x24;
            if (0x1f < (uint)((int)local_44 + (-4 - (int)pppppppuVar15))) goto LAB_009a56f1;
          }
          FUN_00aef15c(pppppppuVar15,uVar6);
        }
        local_34 = 0;
        local_30 = 0xf;
        local_44 = (undefined4 *******)((uint)local_44 & 0xffffff00);
      }
      local_8c = (int *)((int)local_8c + 1);
      local_d4 = KAGE::System::UserProfileBase::vftable;
    }
    local_118 = KAGE::Network::Multiplayer::ConstLobby::vftable;
    local_14 = 0x12;
    if (((local_110 != (int *)0x0) && (cVar5 = (**(code **)(*local_110 + 0xc))(), cVar5 != '\0')) &&
       (DAT_00c7f60c != (code *)0x0)) {
      (*DAT_00c7f60c)(&local_114);
    }
    local_14._0_1_ = 0xff;
    local_14._1_3_ = 0xffffff;
  }
  local_ac = (undefined **)(in_ECX + 0x1655);
  local_bc = (undefined *)0x0;
  local_8c = DAT_00c71678;
  piVar16 = DAT_00c71678;
  do {
    puVar12 = local_bc;
    if ((-1 < *(int *)((int)local_bc + 0x1bab4U + (int)piVar16)) &&
       (-1 < *(int *)((int)local_bc + 0x1babcU + (int)piVar16))) {
      local_94 = *local_ac;
      local_90 = local_ac[1];
      if ((float)local_94 < 0.0) {
        local_94 = (undefined *)((float)local_94 + DAT_00c78dc4);
      }
      if ((float)local_90 < 0.0) {
        local_90 = (undefined *)((float)local_90 + DAT_00c78edc);
      }
      local_a8 = CONCAT44(local_90,local_94);
      fVar22 = *(float *)((int)local_bc + 0x1bac0U + (int)piVar16);
      fVar23 = fVar22 + 1.0;
      local_78 = (undefined *)(int)fVar23;
      puVar17 = (undefined *)(int)fVar23;
      local_7c = (undefined **)(int)(fVar22 - 1.0);
      if ((int)local_7c <= (int)puVar17) {
        do {
          fVar22 = (float)(int)local_7c - *(float *)((int)puVar12 + 0x1bac0U + (int)piVar16);
          local_74 = fVar22 * 24.0;
          fVar22 = ABS(fVar22);
          puVar20 = (undefined *)(1.0 - fVar22 * 0.5);
          pfVar19 = (float *)(1.0 - fVar22 * 0.25);
          local_98 = (int *)(undefined *)0x0;
          if (0.0 <= (float)puVar20) {
            local_98 = (int *)puVar20;
          }
          local_b8 = (float *)0x3f000000;
          if (0.5 <= (float)pfVar19) {
            local_b8 = pfVar19;
          }
          if (0.0 < (float)local_98) {
            uVar6 = piVar16[0x6ec7] - piVar16[0x6ec6] >> 2;
            iVar8 = *(int *)(piVar16[0x6ec6] + (((int)local_7c + uVar6) % uVar6) * 4);
            local_28 = iVar8;
            if (iVar8 < 0x29) {
              if ((in_ECX[0x1544] != 0) &&
                 ((0 < *(int *)(in_ECX[0x1543] + 0x80) ||
                  (FUN_00a112c0(0x10,"LayerId out of bounds\n"), 0 < *(int *)(in_ECX[0x1543] + 0x80)
                  )))) {
                iVar8 = in_ECX[0x1544];
                local_124 = *(float *)(iVar8 + 0x38);
                if ((iVar8 == 0) ||
                   (((int)local_124 < 0 || (*(int *)(iVar8 + 0x1c) <= (int)local_124)))) {
                  FUN_00a112c0(0x10,"id out of bounds\n");
                }
                *(undefined4 *)(in_ECX[0x1545] + (int)local_124 * 4) = 0;
                FUN_00408b90(local_124);
              }
              in_ECX[0x1564] = (int)local_98;
              fVar22 = (float)local_b8 * DAT_00c37940;
              in_ECX[0x155e] = (int)((float)local_b8 * DAT_00c3793c);
              local_130 = (undefined **)(local_74 + (float)local_94);
              in_ECX[0x155f] = (int)fVar22;
              local_12c = (float)local_90 + 0.0;
              piVar16 = local_8c;
              puVar17 = local_78;
              puVar12 = local_bc;
              if (((in_ECX[0x1544] != 0) && (0 < *(int *)(in_ECX[0x1543] + 0x80))) &&
                 (iVar8 = *(int *)(in_ECX[0x1544] + 0x38), -1 < iVar8)) {
                FUN_00409120(&local_130,*(undefined4 *)(in_ECX[0x1545] + iVar8 * 4),&DAT_00c7b640,
                             &DAT_00c7b640,in_ECX[0x1543]);
                piVar16 = local_8c;
                puVar17 = local_78;
                puVar12 = local_bc;
              }
            }
            else {
              FUN_00682ed0();
              local_64 = (undefined *)local_98;
              local_13c = (float)local_b8 * DAT_00c3793c;
              local_138 = (float)local_b8 * DAT_00c37940;
              local_c8 = (float *)(local_74 + (float)local_94);
              local_70 = 0x3f800000;
              local_6c = 0x3f800000;
              local_c4 = (float *)((float)local_90 + 0.0);
              local_68 = 0x3f800000;
              FUN_008f8ee0(iVar8,&local_c8,&local_13c,&local_70);
              piVar16 = local_8c;
              puVar17 = local_78;
              puVar12 = local_bc;
            }
          }
          local_7c = (undefined **)((int)local_7c + 1);
        } while ((int)local_7c <= (int)puVar17);
      }
      in_ECX[0x1564] = 0x3f800000;
      in_ECX[0x155e] = (int)DAT_00c3793c;
      in_ECX[0x155f] = (int)DAT_00c37940;
      if (in_ECX[0x154c] != 0) {
        FUN_00408e00();
      }
      FUN_0040a030(&local_a8,&DAT_00c7b640,&DAT_00c7b640);
      local_8c = DAT_00c71678;
      piVar16 = DAT_00c71678;
    }
    local_bc = (undefined *)((int)puVar12 + 0x14);
    local_ac = local_ac + 2;
  } while (local_bc < 0x50);
  FUN_009a7c90(local_88,local_84);
  ExceptionList = local_1c;
  return;
}

