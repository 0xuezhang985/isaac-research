/* Static decompiler output; not original source. Address 0x006fbc10 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_006fbc10(void)

{
  char *pcVar1;
  code *pcVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 **ppuVar10;
  undefined4 **ppuVar11;
  undefined *puVar12;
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
  undefined4 extraout_ECX_09;
  undefined4 extraout_ECX_10;
  int iVar13;
  undefined4 extraout_ECX_11;
  undefined4 extraout_ECX_12;
  undefined4 extraout_ECX_13;
  undefined4 extraout_ECX_14;
  undefined4 extraout_ECX_15;
  undefined4 extraout_ECX_16;
  undefined4 *in_XMM0_Da;
  float fVar14;
  float fVar15;
  undefined1 *puVar16;
  undefined1 local_300 [112];
  undefined1 local_290 [112];
  undefined1 local_220 [112];
  undefined1 local_1b0 [116];
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined1 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined1 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined1 local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  undefined1 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined1 local_8c;
  float local_88;
  float local_84;
  undefined4 *local_80;
  char local_7a;
  char local_79;
  undefined4 *local_78 [12];
  undefined4 *local_48;
  float local_44;
  undefined8 local_40;
  undefined4 local_38;
  float local_34;
  float local_30;
  undefined8 local_2c;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00afc1d6;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_88 = in_ECX;
  puVar16 = &stack0xfffffffc;
  if (*(char *)((int)in_ECX + 0x26534) != '\0') {
    FUN_007084c0(local_24);
    *(undefined1 *)((int)in_ECX + 0x26534) = 0;
    puVar16 = puStack_20;
  }
  puStack_20 = puVar16;
  FUN_0080ea80();
  if (*(int *)((int)in_ECX + 0x26614) == 4) {
    (**(code **)(**(int **)((int)in_ECX + 0x26620) + 0x14))();
  }
  iVar8 = DAT_00c71678;
  local_78[0] = (undefined4 *)&DAT_00000008;
  FUN_004288a0(&local_30,local_78);
  if ((*(char *)(local_2c._4_4_ + 0xd) != '\0') ||
     (iVar13 = local_2c._4_4_, 8 < *(int *)(local_2c._4_4_ + 0x10))) {
    iVar13 = *(int *)(iVar8 + 0x1bbd8);
  }
  if (iVar13 != *(int *)(iVar8 + 0x1bbd8)) {
    in_XMM0_Da = (undefined4 *)0x0;
    local_2c = 0;
    FUN_006856c0(&local_2c);
    puVar6 = (undefined4 *)FUN_00684f30();
    if ((byte *)(puVar6 + 1) != (byte *)0x0) {
      *(byte *)(puVar6 + 1) = (byte)(DAT_00c798e4 >> 5) & 1;
    }
    *puVar6 = DAT_00c79948;
    FUN_00a18300(DAT_00c79794,1);
  }
  if (0 < *(int *)((int)in_ECX + 0x26538)) {
    in_XMM0_Da = (undefined4 *)0x0;
    local_2c = 0;
    FUN_006856c0(&local_2c);
    puVar6 = (undefined4 *)FUN_00684f30();
    if ((byte *)(puVar6 + 1) != (byte *)0x0) {
      *(byte *)(puVar6 + 1) = (byte)(DAT_00c798e4 >> 5) & 1;
    }
    *puVar6 = DAT_00c79948;
    FUN_00a18300(DAT_00c7979c,1);
  }
  fVar14 = 0.0;
  fVar15 = 1.0;
  if (*(char *)(DAT_00c7169c + 0x2a3c7) != '\0') {
    iVar8 = *(int *)((int)in_ECX + 0x1ba78);
    if ((iVar8 == 3) || (iVar8 == 2)) {
      in_XMM0_Da = (undefined4 *)
                   ((float)((double)*(int *)((int)in_ECX + 0x1ba7c) +
                           (double)(&DAT_00bacb00)[-(*(int *)((int)in_ECX + 0x1ba7c) >> 0x1f)]) /
                   (float)((double)*(int *)((int)in_ECX + 0x1ba80) +
                          (double)(&DAT_00bacb00)[-(*(int *)((int)in_ECX + 0x1ba80) >> 0x1f)]));
      if (iVar8 == 3) {
        in_XMM0_Da = (undefined4 *)(1.0 - (float)in_XMM0_Da);
      }
      if (((float)in_XMM0_Da < 0.0) || (cVar5 = FUN_009301d0(), cVar5 == '\0')) goto LAB_006fbde8;
    }
    else {
LAB_006fbde8:
      if (*(int *)((int)in_ECX + 0x1b83c) == 2) {
        in_XMM0_Da = (undefined4 *)(float)*(int *)((int)in_ECX + 0x1b844);
        fVar15 = (float)*(int *)((int)in_ECX + 0x1b840) / (float)in_XMM0_Da;
      }
      else {
        if (*(int *)((int)in_ECX + 0x1b83c) != 3) goto LAB_006fbe57;
        in_XMM0_Da = (undefined4 *)(float)*(int *)((int)in_ECX + 0x1b844);
        fVar15 = fVar15 - (float)*(int *)((int)in_ECX + 0x1b840) / (float)in_XMM0_Da;
      }
      if ((fVar15 < fVar14) || (*(int *)((int)in_ECX + 0x1b858) != 2)) goto LAB_006fbe57;
    }
    FUN_00683680();
    FUN_00a18300(DAT_00c79758,1);
  }
LAB_006fbe57:
  if ((0 < *(int *)((int)in_ECX + 0x26528)) && (*(char *)(DAT_00c7169c + 0x2a3c8) != '\0')) {
    FUN_00a18230();
    in_XMM0_Da = (undefined4 *)0x0;
    local_2c = 0;
    FUN_006856c0(&local_2c);
    puVar6 = (undefined4 *)FUN_00684f30();
    if ((byte *)(puVar6 + 1) != (byte *)0x0) {
      *(byte *)(puVar6 + 1) = (byte)(DAT_00c798e4 >> 5) & 1;
    }
    *puVar6 = DAT_00c79948;
    FUN_00a18300(DAT_00c79774,1);
  }
  pcVar1 = *(char **)((int)in_ECX + 0x18300);
  if ((*pcVar1 == '\0') || (*(int *)(DAT_00c71678 + 0x264f8) - *(int *)(pcVar1 + 0x11f0) != 0x1e)) {
LAB_006fbf42:
    if (*(char *)((int)in_ECX + 0x26540) != -1) {
      local_79 = '\0';
      goto LAB_006fbfa2;
    }
  }
  else {
    in_XMM0_Da = (undefined4 *)0x9;
    local_40 = 0x500000009;
    uVar7 = *(uint *)(*(int *)(pcVar1 + 4) + 0x5c);
    local_78[0] = (undefined4 *)0x19;
    if (uVar7 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    uVar7 = uVar7 >> 9 ^ uVar7;
    uVar7 = uVar7 << 5 ^ uVar7;
    uVar7 = uVar7 >> 0x19 ^ uVar7;
    if ((uVar7 != (uVar7 / 3) * 3) && (*(char *)((int)in_ECX + 0x26540) != '\0')) goto LAB_006fbf42;
  }
  local_79 = '\x01';
  in_XMM0_Da = (undefined4 *)0x0;
  local_2c = 0;
  FUN_006856c0(&local_2c);
  puVar6 = (undefined4 *)FUN_00684f30();
  if ((byte *)(puVar6 + 1) != (byte *)0x0) {
    *(byte *)(puVar6 + 1) = (byte)(DAT_00c798e4 >> 5) & 1;
  }
  *puVar6 = DAT_00c79948;
  FUN_00a18300(DAT_00c797a4,1);
  *(undefined1 *)((int)in_ECX + 0x26540) = 1;
LAB_006fbfa2:
  FUN_008f7420();
  iVar8 = *(int *)((int)in_ECX + 0x1b83c);
  if (((((iVar8 == 2) || (iVar8 == 3)) && (*(int *)((int)in_ECX + 0x1ba74) != 0)) && (iVar8 == 2))
     || (*(char *)(DAT_00c7169c + 0x2a3cb) == '\0')) {
    local_7a = '\0';
  }
  else {
    local_7a = '\x01';
    in_XMM0_Da = (undefined4 *)0x0;
    local_2c = 0;
    FUN_006856c0(&local_2c);
    local_78[0] = (undefined4 *)FUN_00684f30();
    if ((byte *)(local_78[0] + 1) != (byte *)0x0) {
      *(byte *)(local_78[0] + 1) = (byte)(DAT_00c798e4 >> 5) & 1;
    }
    *local_78[0] = DAT_00c79948;
    FUN_00a18300(DAT_00c797ac,1);
  }
  FUN_00a18230();
  DAT_00c79904 = 1;
  DAT_00c79900 = 0;
  if ((DAT_00c798e4 & 4) == 0) {
    DAT_00c79904 = 6;
  }
  DAT_00c79908 = 7;
  DAT_00c7990c = 1;
  DAT_00c79910 = 7;
  if ((*(int *)((int)in_ECX + 0x1b83c) == 2) || (*(int *)((int)in_ECX + 0x1b83c) == 3)) {
    FUN_00832850();
  }
  else {
    FUN_0080f200();
  }
  FUN_00863680();
  iVar8 = *(int *)((int)in_ECX + 0x2653c) + -0x14;
  if (iVar8 < 0) {
    iVar8 = 0;
  }
  if (((iVar8 < *(int *)((int)in_ECX + 0x26538)) && (local_79 == '\0')) &&
     (DAT_00c797a4 != (int *)0x0)) {
    local_9c = 0;
    local_ac = 0;
    local_a0 = 0;
    local_a8 = 0;
    local_8c = 0;
    local_94 = 0x3f800000;
    local_a4 = 0x3f800000;
    local_90 = 0x3f800000;
    local_98 = 0x3f800000;
    FUN_00a0f550(0xffffffff);
    FUN_00a10d00(DAT_00c78edc,extraout_ECX);
    fVar14 = ((float)((*(int *)((int)in_ECX + 0x26538) - *(int *)((int)in_ECX + 0x2653c)) + 0x14) *
             3.1415927) / 20.0;
    FUN_0041d520();
    in_XMM0_Da = (undefined4 *)(fVar14 * 0.5);
    local_38 = 0;
    local_48 = (undefined4 *)0x3f800000;
    local_44 = 1.0;
    local_40 = CONCAT44(in_XMM0_Da,0x3f800000);
    (**(code **)(*DAT_00c797a4 + 0x14))(&local_ac,local_220,&local_48);
  }
  if (local_7a != '\0') {
    FUN_00a19180(1);
    FUN_006836c0();
    FUN_00a18230();
    puVar12 = &DAT_00c79348;
    if ((DAT_00c7934c & 1) == 0) {
      puVar12 = DAT_00c379b8;
    }
    DAT_00c79900 = 0;
    DAT_00c79904 = 1;
    DAT_00c79908 = 0;
    DAT_00c7990c = 1;
    DAT_00c79910 = 0;
    DAT_00c379b8 = puVar12;
    FUN_00a14c00("Amount",8,(int)in_ECX + 0x676c4,puVar12);
    FUN_00a14c00("Brightness",8,(int)in_ECX + 0x676c8,extraout_ECX_00);
    FUN_00a14c00("Contrast",8,(int)in_ECX + 0x676cc,extraout_ECX_01);
    local_9c = 0;
    local_ac = 0;
    local_a0 = 0;
    local_a8 = 0;
    local_94 = 0x3f800000;
    local_a4 = 0x3f800000;
    local_90 = 0x3f800000;
    local_98 = 0x3f800000;
    local_8c = 0;
    FUN_00a0f550(0xffffffff);
    FUN_00a10d00(DAT_00c78edc,extraout_ECX_02);
    in_XMM0_Da = *(undefined4 **)((int)in_ECX + 0x676b8);
    local_44 = *(float *)((int)in_ECX + 0x676bc);
    local_38 = 0;
    local_40 = CONCAT44(0x3f800000,*(undefined4 *)((int)in_ECX + 0x676c0));
    local_48 = in_XMM0_Da;
    (**(code **)(*DAT_00c797ac + 0x14))(&local_ac,local_220,&local_48);
    DAT_00c79904 = 1;
    DAT_00c79900 = 0;
    if ((DAT_00c798e4 & 4) == 0) {
      DAT_00c79904 = 6;
    }
    DAT_00c79908 = 7;
    DAT_00c7990c = 1;
    DAT_00c79910 = 7;
    FUN_00a14050(6);
  }
  FUN_0042dbb0();
  FUN_009c3890(0);
  FUN_009a3eb0();
  if (*(int *)((int)in_ECX + 0x26614) == 4) {
    (**(code **)(**(int **)((int)in_ECX + 0x26620) + 0x18))();
  }
  FUN_0092ffc0();
  FUN_009acfe0();
  FUN_00421400();
  FUN_009c3890(1);
  if (((*(int *)((int)in_ECX + 0x267ac) != 0) && (*(char *)((int)in_ECX + 0x267bc) != '\0')) &&
     (FUN_00837c10(), *(char *)((int)in_ECX + 0x268a8) != '\0')) {
    local_80 = (undefined4 *)((float)DAT_00c78edc - 55.0);
    local_84 = DAT_00c78dc4 * 0.5 - 32.0;
    FUN_0040a0d0(&local_84,&DAT_00c7b640,&DAT_00c7b640);
    FUN_00420a80(&local_44,"%d/%d",DAT_00c79880,
                 (*(int *)(DAT_00c7169c + 0x4b27c) - *(int *)(DAT_00c7169c + 0x4b278)) / 0x14);
    FUN_00a1a580(1);
    local_14 = 0;
    FUN_00a0f550(0xff362f2d);
    local_78[0] = (undefined4 *)(local_84 + 28.0);
    in_XMM0_Da = (undefined4 *)((float)local_80 + 6.0);
    local_2c = CONCAT44(in_XMM0_Da,local_78[0]);
    FUN_00a1aec0(&local_44,&local_2c,extraout_ECX_03,&local_a4);
    local_14 = 0xffffffff;
    if (DAT_00c79880 != 0) {
      uVar9 = FUN_0091cac0();
      FUN_00420a80(&local_44,&DAT_00b1bb84,uVar9);
      FUN_00a1a580(1);
      local_14 = 1;
      FUN_00a0f550(0xff362f2d);
      in_XMM0_Da = (undefined4 *)((float)local_80 + 28.0);
      local_2c = CONCAT44(in_XMM0_Da,local_78[0]);
      FUN_00a1aec0(&local_44,&local_2c,extraout_ECX_04,&local_a4);
      local_14 = 0xffffffff;
    }
  }
  if (*(int *)((int)in_ECX + 0x23a74) != 0) {
    FUN_009b7190();
  }
  FUN_008d2450();
  FUN_008efe10();
  FUN_00998880();
  FUN_00858050();
  FUN_008caa30();
  FUN_009c3890(2);
  FUN_008f74c0();
  if (local_79 != '\0') {
    FUN_00a19180(1);
    FUN_006836c0();
    FUN_00a18230();
    FUN_00a13510(0);
    local_9c = 0;
    local_ac = 0;
    local_a0 = 0;
    local_a8 = 0;
    local_94 = 0x3f800000;
    local_a4 = 0x3f800000;
    local_90 = 0x3f800000;
    local_98 = 0x3f800000;
    local_8c = 0;
    FUN_00a0f550(0xffffffff);
    in_XMM0_Da = DAT_00c78edc;
    FUN_00a10d00(DAT_00c78edc,extraout_ECX_05);
    (**(code **)(*DAT_00c797a4 + 0x14))(&local_ac,local_290,&DAT_00c37944);
  }
  if ((0 < *(int *)((int)in_ECX + 0x26528)) && (*(char *)(DAT_00c7169c + 0x2a3c8) != '\0')) {
    FUN_00a19180(1);
    FUN_006836c0();
    FUN_00a18230();
    FUN_00a13510(0);
    puVar12 = &DAT_00c792f8;
    if ((DAT_00c792fc & 1) == 0) {
      puVar12 = DAT_00c379b8;
    }
    fVar14 = (float)*(int *)((int)in_ECX + 0x2652c) * 0.5;
    fVar14 = (1.0 - ABS((float)*(int *)((int)in_ECX + 0x26528) - fVar14) / fVar14) * 3.1415927 * 0.5
    ;
    DAT_00c379b8 = puVar12;
    FUN_0041d520();
    local_78[0] = (undefined4 *)(fVar14 * *(float *)((int)in_ECX + 0x26530));
    local_2c = CONCAT44(2.0 / (float)((double)DAT_00c79774[7] +
                                     (double)(&DAT_00bacb00)[-(DAT_00c79774[7] >> 0x1f)]),
                        2.0 / (float)((double)DAT_00c79774[6] +
                                     (double)(&DAT_00bacb00)[-(DAT_00c79774[6] >> 0x1f)]));
    FUN_00a14c00("BloomAmount",8,local_78,DAT_00c79774);
    FUN_00a14c00("Ratio",9,&local_2c,extraout_ECX_06);
    local_108 = 0;
    local_118 = 0;
    local_10c = 0;
    local_114 = 0;
    local_100 = 0x3f800000;
    local_110 = 0x3f800000;
    local_fc = 0x3f800000;
    local_104 = 0x3f800000;
    local_f8 = 0;
    FUN_00a0f550(0xffffffff);
    in_XMM0_Da = DAT_00c78edc;
    FUN_00a10d00(DAT_00c78edc,extraout_ECX_07);
    (**(code **)(*DAT_00c79774 + 0x14))(&local_118,local_300,&DAT_00c37944);
  }
  if (*(char *)(DAT_00c7169c + 0x2a3c7) != '\0') {
    FUN_00930160();
    fVar14 = 0.0;
    if (((0.0 <= (float)in_XMM0_Da) && (cVar5 = FUN_009301d0(), cVar5 != '\0')) ||
       ((FUN_00832fd0(), fVar14 <= (float)in_XMM0_Da && (*(int *)((int)in_ECX + 0x1b858) == 2)))) {
      FUN_00a19180(1);
      FUN_006836c0();
      FUN_00a18230();
      FUN_00832fd0();
      puVar6 = in_XMM0_Da;
      local_78[0] = in_XMM0_Da;
      FUN_00930160();
      local_80 = puVar6;
      ppuVar10 = local_78;
      if ((float)in_XMM0_Da <= (float)puVar6) {
        ppuVar10 = &local_80;
      }
      puVar12 = &DAT_00c792a8;
      if ((DAT_00c792ac & 1) == 0) {
        puVar12 = DAT_00c379b8;
      }
      local_78[0] = (undefined4 *)0x38d1b717;
      local_80 = (undefined4 *)((float)*ppuVar10 * 0.3);
      ppuVar11 = &local_80;
      if ((float)*ppuVar10 * 0.3 <= 0.0001) {
        ppuVar11 = local_78;
      }
      local_80 = *ppuVar11;
      local_34 = (float)((double)DAT_00c79758[4] +
                        (double)(&DAT_00bacb00)[-(DAT_00c79758[4] >> 0x1f)]);
      local_30 = (float)((double)DAT_00c79758[5] +
                        (double)(&DAT_00bacb00)[-(DAT_00c79758[5] >> 0x1f)]);
      local_2c = CONCAT44((float)((double)DAT_00c79758[7] +
                                 (double)(&DAT_00bacb00)[-(DAT_00c79758[7] >> 0x1f)]),
                          (float)((double)DAT_00c79758[6] +
                                 (double)(&DAT_00bacb00)[-(DAT_00c79758[6] >> 0x1f)]));
      DAT_00c379b8 = puVar12;
      FUN_00a14c00("PixelationAmount",8,&local_80,DAT_00c79758);
      FUN_00a14c00("ScreenSize",0xb,&local_34,extraout_ECX_08);
      local_12c = 0;
      local_13c = 0;
      local_130 = 0;
      local_138 = 0;
      local_124 = 0x3f800000;
      local_134 = 0x3f800000;
      local_120 = 0x3f800000;
      local_128 = 0x3f800000;
      local_11c = 0;
      FUN_00a0f550(0xffffffff);
      FUN_00a10d00(DAT_00c78edc,extraout_ECX_09);
      (**(code **)(*DAT_00c79758 + 0x14))(&local_13c,local_1b0,&DAT_00c37944);
    }
  }
  if (0 < *(int *)((int)in_ECX + 0x26538)) {
    FUN_00a19180(1);
    FUN_006836c0();
    FUN_00a18230();
    FUN_00a13510(0);
    local_e4 = 0;
    local_f4 = 0;
    local_e8 = 0;
    local_f0 = 0;
    local_dc = 0x3f800000;
    local_ec = 0x3f800000;
    local_d8 = 0x3f800000;
    local_e0 = 0x3f800000;
    local_d4 = 0;
    FUN_00a0f550(0xffffffff);
    FUN_00a10d00(DAT_00c78edc,extraout_ECX_10);
    local_78[0] = (undefined4 *)0x3f800000;
    puVar12 = &DAT_00c794d8;
    if ((DAT_00c794dc & 1) == 0) {
      puVar12 = DAT_00c379b8;
    }
    iVar8 = *(int *)((int)in_ECX + 0x26538);
    iVar13 = *(int *)((int)in_ECX + 0x2653c) + -10;
    if (iVar13 < iVar8) {
      local_78[0] = (undefined4 *)(1.0 - (float)(iVar8 - iVar13) / 10.0);
    }
    else if (iVar8 < 10) {
      local_78[0] = (undefined4 *)((float)iVar8 / 10.0);
    }
    local_34 = (float)((double)DAT_00c7979c[4] + (double)(&DAT_00bacb00)[-(DAT_00c7979c[4] >> 0x1f)]
                      );
    local_30 = (float)((double)DAT_00c7979c[5] + (double)(&DAT_00bacb00)[-(DAT_00c7979c[5] >> 0x1f)]
                      );
    local_2c = CONCAT44((float)((double)DAT_00c7979c[7] +
                               (double)(&DAT_00bacb00)[-(DAT_00c7979c[7] >> 0x1f)]),
                        (float)((double)DAT_00c7979c[6] +
                               (double)(&DAT_00bacb00)[-(DAT_00c7979c[6] >> 0x1f)]));
    DAT_00c379b8 = puVar12;
    FUN_00a14c00("Amount",8,local_78,DAT_00c7979c);
    FUN_00a14c00("ScreenSize",0xb,&local_34,extraout_ECX_11);
    puVar16 = local_220;
    (**(code **)(*DAT_00c7979c + 0x14))(&local_f4,puVar16,&DAT_00c37944);
    if ((float)local_78[0] < 0.999) {
      uVar7 = *(uint *)(DAT_00c7169c + 0x4abbc) & 0x80000003;
      if ((int)uVar7 < 0) {
        uVar7 = (uVar7 - 1 | 0xfffffffc) + 1;
      }
      if ((uVar7 == 1) || (uVar7 == 3)) {
        bVar3 = true;
      }
      else {
        bVar3 = false;
      }
      if ((uVar7 == 2) || (uVar7 == 3)) {
        bVar4 = true;
        local_bc = 0.0;
      }
      else {
        bVar4 = false;
        iVar8 = *(int *)(*(int *)((int)in_ECX + 0x26520) + 0x14);
        local_bc = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]);
      }
      if (bVar3) {
        local_c8 = 0.0;
      }
      else {
        iVar8 = *(int *)(*(int *)((int)in_ECX + 0x26520) + 0x10);
        local_c8 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]);
      }
      if (bVar4) {
        iVar8 = *(int *)(*(int *)((int)in_ECX + 0x26520) + 0x14);
        local_cc = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]);
      }
      else {
        local_cc = 0.0;
      }
      local_d0 = 0.0;
      if (bVar3) {
        iVar8 = *(int *)(*(int *)((int)in_ECX + 0x26520) + 0x10);
        local_d0 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]);
      }
      puVar12 = &DAT_00c79118;
      if ((DAT_00c7911c & 1) == 0) {
        puVar12 = DAT_00c379b8;
      }
      local_b0 = 1;
      uVar9 = 0x6fce6d;
      DAT_00c379b8 = puVar12;
      local_c4 = local_cc;
      local_c0 = local_d0;
      local_b8 = local_c8;
      local_b4 = local_bc;
      FUN_00407170();
      FUN_0040c550((undefined4 *)((int)in_ECX + 0x26520));
      FUN_00683060(1,puVar16,uVar9);
      local_38 = 0;
      local_48 = (undefined4 *)0x3f800000;
      local_44 = 1.0;
      local_40 = CONCAT44(1.0 - (float)local_78[0],0x3f800000);
      (**(code **)(**(int **)((int)in_ECX + 0x26520) + 0x14))(&local_d0,local_220,&local_48);
      in_ECX = local_88;
    }
  }
  cVar5 = FUN_00665c60(8);
  uVar9 = extraout_ECX_12;
  if (cVar5 != '\0') {
    FUN_00a19180(1);
    FUN_006836c0();
    FUN_00a18230();
    FUN_00a13510(0);
    local_e4 = 0;
    local_f4 = 0;
    local_e8 = 0;
    local_f0 = 0;
    local_dc = 0x3f800000;
    local_ec = 0x3f800000;
    local_d8 = 0x3f800000;
    local_e0 = 0x3f800000;
    local_d4 = 0;
    FUN_00a0f550(0xffffffff);
    FUN_00a10d00(DAT_00c78edc,extraout_ECX_13);
    puVar12 = &DAT_00c79438;
    if ((DAT_00c7943c & 1) == 0) {
      puVar12 = DAT_00c379b8;
    }
    local_88 = (float)*(int *)(DAT_00c71678 + 0x264f8) * 0.05;
    local_34 = (float)((double)DAT_00c79794[4] + (double)(&DAT_00bacb00)[-(DAT_00c79794[4] >> 0x1f)]
                      );
    local_30 = (float)((double)DAT_00c79794[5] + (double)(&DAT_00bacb00)[-(DAT_00c79794[5] >> 0x1f)]
                      );
    local_2c = CONCAT44((float)((double)DAT_00c79794[7] +
                               (double)(&DAT_00bacb00)[-(DAT_00c79794[7] >> 0x1f)]),
                        (float)((double)DAT_00c79794[6] +
                               (double)(&DAT_00bacb00)[-(DAT_00c79794[6] >> 0x1f)]));
    DAT_00c379b8 = puVar12;
    FUN_00a14c00(&DAT_00b6837c,8,&local_88,DAT_00c79794);
    FUN_00a14c00("ScreenSize",0xb,&local_34,extraout_ECX_14);
    (**(code **)(*DAT_00c79794 + 0x14))(&local_f4,local_1b0,&DAT_00c37944);
    uVar9 = extraout_ECX_15;
  }
  FUN_00a14050(uVar9);
  if (0 < *(int *)((int)in_ECX + 0x67788)) {
    FUN_00a13510(2);
    local_38 = 0;
    local_48 = (undefined4 *)0x3f800000;
    fVar14 = (float)*(int *)((int)in_ECX + 0x67788) / 90.0;
    local_44 = 1.0;
    if (fVar14 <= 0.0) {
      fVar14 = 0.0;
    }
    if (1.0 <= fVar14) {
      fVar14 = 1.0;
    }
    local_40 = CONCAT44(fVar14,0x3f800000);
    FUN_00a10d00(DAT_00c78edc,&local_48);
    FUN_00a1dfd0(local_1b0);
    FUN_00a13510(1);
  }
  if (*(float *)((int)in_ECX + 0x26598) <= 0.0) {
    if (0.0 < *(float *)((int)in_ECX + 0x265b0)) {
      FUN_00a10d00(DAT_00c78edc,(int)in_ECX + 0x265a4);
      FUN_00a1dfd0(local_1b0);
    }
  }
  else {
    FUN_00a13510(1);
    FUN_00a10d00(DAT_00c78edc,(int)in_ECX + 0x2658c);
    FUN_00a1dfd0(local_1b0);
    if (*(char *)((int)in_ECX + 0x265a0) != '\0') {
      FUN_009522b0();
    }
  }
  if (((*(uint *)((int)in_ECX + 0x26544) >> 0xb & 1) != 0) &&
     (*(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8) >> 2 != 0)) {
    FUN_00417870(0);
    local_2c = 0x4120000041200000;
    FUN_007cfba0(&local_2c);
  }
  if ((*(int *)(DAT_00c7169c + 0x4b3d8) != *(int *)(DAT_00c7169c + 0x4b3dc)) &&
     (*(int *)(DAT_00c7169c + 0x4c5a0) != 0)) {
    fVar14 = ((float)(*(int *)(DAT_00c7169c + 0x4abbc) % 0x1e) * 3.1415927) / 15.0;
    FUN_0041d520();
    fVar14 = fVar14 * 0.15 + 0.15;
    FUN_00a1a580(1);
    local_14 = 2;
    local_38 = 0;
    local_48 = (undefined4 *)0x3f800000;
    local_40 = CONCAT44(0x3f800000,fVar14);
    local_44 = fVar14;
    FUN_00a1b140("DESYNCED",DAT_00c78dc4 * 0.5,0x41200000,0x40000000,0x40000000,&local_48,
                 extraout_ECX_16);
    local_14 = 0xffffffff;
  }
  FUN_00872090();
  FUN_0068c2e0();
  ExceptionList = local_1c;
  return;
}

