/* Static decompiler output; not original source. Address 0x0098a040 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0098a040(void)

{
  float fVar1;
  char cVar2;
  code *pcVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined *puVar7;
  undefined4 extraout_ECX;
  undefined4 *extraout_ECX_00;
  undefined4 *extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 *puVar8;
  int iVar9;
  float fVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined1 local_148 [112];
  undefined4 local_d8 [8];
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  float fStack_a0;
  undefined4 local_8c;
  undefined4 uStack_88;
  undefined4 local_84;
  undefined4 *local_6c;
  undefined4 *local_68;
  int local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  char local_49;
  undefined8 local_48;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  
  iVar9 = DAT_00c72a20;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  local_49 = *(char *)(DAT_00c7169c + 0x2a3cb);
  local_64 = DAT_00c72a20;
  if (local_49 != '\0') {
    local_48 = 0;
    FUN_006856c0(&local_48);
    puVar5 = (undefined4 *)FUN_00684f30();
    if ((byte *)(puVar5 + 1) != (byte *)0x0) {
      *(byte *)(puVar5 + 1) = (byte)(DAT_00c798e4 >> 5) & 1;
    }
    *puVar5 = DAT_00c79948;
    FUN_00a18300(DAT_00c798b0,1);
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
  uVar6 = FUN_00a0f550(0xffccbebb);
  uVar6 = FUN_00a10d00(DAT_00c78edc,uVar6);
  puVar5 = (undefined4 *)0x98a14f;
  FUN_00a1dfd0(uVar6);
  local_48 = CONCAT44(*(float *)(DAT_00c72a20 + 0x48) + *(float *)(iVar9 + 0x1d8),
                      *(float *)(DAT_00c72a20 + 0x44) + *(float *)(iVar9 + 0x1d4));
  if (*(char *)(iVar9 + 0x2e5) != '\0') {
    if (*(char *)(iVar9 + 0x24c) == '\0') {
      FUN_0040a030(&local_48,&DAT_00c7b640,&DAT_00c7b640);
    }
    else {
      FUN_0040a030(&local_48,&DAT_00c7b640,&DAT_00c7b640);
    }
    puVar5 = &DAT_00c7b640;
    FUN_0040a030(&local_48,&DAT_00c7b640,&DAT_00c7b640);
  }
  FUN_009462c0();
  FUN_008cfd40();
  FUN_0094ef10();
  FUN_008c66a0();
  FUN_009ecdd0();
  FUN_0094a500();
  FUN_00981c80();
  FUN_008f06e0();
  FUN_008c99b0();
  FUN_008d9340();
  FUN_009b31c0();
  FUN_008cf0e0();
  FUN_008ce430();
  FUN_008e3db0();
  FUN_008ddae0();
  FUN_008e8af0();
  FUN_008e4e30();
  FUN_009b31c0();
  FUN_008cc1a0();
  FUN_008e6a80();
  FUN_009da6d0();
  puVar12 = (undefined4 *)0x98a2c5;
  FUN_00858050();
  local_48 = CONCAT44(*(float *)(iVar9 + 0x48) + *(float *)(iVar9 + 0xf80c),
                      *(float *)(iVar9 + 0x44) + *(float *)(iVar9 + 0xf808));
  if (*(char *)(iVar9 + 0xf921) != '\0') {
    if (*(char *)(iVar9 + 0xf888) == '\0') {
      FUN_0040a030(&local_48,&DAT_00c7b640,&DAT_00c7b640);
    }
    else {
      FUN_0040a030(&local_48,&DAT_00c7b640,&DAT_00c7b640);
    }
    puVar12 = &DAT_00c7b640;
    puVar5 = &DAT_00c7b640;
    FUN_0040a030(&local_48,&DAT_00c7b640,&DAT_00c7b640);
  }
  iVar4 = DAT_00c7169c;
  if (*(char *)(iVar9 + 0x30) == '\0') {
switchD_0098a35a_caseD_1:
    *(undefined4 *)(DAT_00c7169c + 0x4aa68) = 0x42c00000;
    goto LAB_0098a3c0;
  }
  switch(*(undefined4 *)(iVar9 + 0x40)) {
  case 1:
    goto switchD_0098a35a_caseD_1;
  case 2:
  case 3:
  case 5:
  case 6:
  case 7:
  case 10:
  case 0xb:
  case 0xc:
    *(undefined4 *)(DAT_00c7169c + 0x4aa68) = 0;
    *(undefined4 *)(iVar4 + 0x4ab98) = 0;
    goto switchD_0098a35a_default;
  case 4:
  case 8:
  case 0xd:
  case 0xe:
    *(undefined4 *)(DAT_00c7169c + 0x4aa68) = 0x41c80000;
    break;
  case 9:
    cVar2 = *(char *)(iVar9 + 0x2b48);
    *(undefined4 *)(DAT_00c7169c + 0x4aa68) = 0;
    if (cVar2 == '\0') {
      *(undefined4 *)(iVar4 + 0x4ab98) = 0;
      goto switchD_0098a35a_default;
    }
    break;
  default:
    goto switchD_0098a35a_default;
  }
LAB_0098a3c0:
  *(undefined4 *)(iVar4 + 0x4ab98) = 0x42c00000;
switchD_0098a35a_default:
  if ((*(int *)(iVar9 + 0x153c) == 1) || (*(int *)(iVar9 + 0x153c) == 3)) {
    fVar10 = 0.5;
  }
  else {
    fVar10 = 0.0;
  }
  fVar1 = *(float *)(iVar9 + 0x34);
  if (0.025 < ABS(fVar1 - fVar10)) {
    if (fVar10 <= fVar1) {
      fVar10 = fVar1 - 0.025;
    }
    else {
      fVar10 = fVar1 + 0.025;
    }
  }
  *(float *)(iVar9 + 0x34) = fVar10;
  local_40 = 0x3f800000;
  uStack_3c = 0x3f800000;
  uStack_38 = 0x3f800000;
  uStack_34 = 0x3f800000;
  puVar7 = &DAT_00c79118;
  if ((DAT_00c7911c & 1) == 0) {
    puVar7 = DAT_00c379b8;
  }
  puVar8 = (undefined4 *)(iVar9 + 0x168);
  local_20 = 0;
  local_1c = 0;
  local_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  local_18 = 0;
  DAT_00c379b8 = puVar7;
  local_6c = puVar8;
  FUN_0040c550(puVar8);
  puVar11 = (undefined4 *)0x98a47b;
  FUN_00683060(1,puVar5,puVar12);
  pcVar3 = *(code **)(*(int *)*puVar8 + 0x1c);
  FUN_00a0f550(0xffffffff);
  uVar6 = FUN_00a10d00(DAT_00c78edc + 0.5,extraout_ECX);
  (*pcVar3)(uVar6,&DAT_00c37944);
  iVar9 = local_64;
  local_48 = (ulonglong)(uint)(DAT_00c78edc - 148.0) << 0x20;
  puVar5 = extraout_ECX_00;
  if (*(char *)(local_64 + 0x155) != '\0') {
    if (*(char *)(local_64 + 0xbc) == '\0') {
      FUN_0040a030(&local_48,&DAT_00c7b640,&DAT_00c7b640);
    }
    else {
      FUN_0040a030(&local_48,&DAT_00c7b640,&DAT_00c7b640);
    }
    puVar11 = &DAT_00c7b640;
    FUN_0040a030(&local_48,&DAT_00c7b640,&DAT_00c7b640);
    puVar5 = extraout_ECX_01;
  }
  fVar10 = *(float *)(iVar9 + 0x34);
  if (0.0 < fVar10) {
    local_68 = (undefined4 *)(iVar9 + 0xf4);
    local_ac = 0x3f800000;
    uStack_a8 = 0x3f800000;
    uStack_a4 = 0x3f800000;
    local_8c = 0;
    uStack_88 = 0;
    local_84 = 0;
    if (local_68 != &local_ac) {
      *(undefined4 *)(iVar9 + 0x104) = 0;
      *(undefined4 *)(iVar9 + 0x108) = 0;
      *(undefined4 *)(iVar9 + 0x10c) = 0;
      *(undefined4 *)(iVar9 + 0x110) = 0;
      *local_68 = 0x3f800000;
      *(undefined4 *)(iVar9 + 0xf8) = 0x3f800000;
      *(undefined4 *)(iVar9 + 0xfc) = 0x3f800000;
      *(float *)(iVar9 + 0x100) = fVar10;
      *(undefined8 *)(iVar9 + 0x114) = 0;
      *(undefined4 *)(iVar9 + 0x11c) = 0;
    }
    puVar7 = &DAT_00c79118;
    if ((DAT_00c7911c & 1) == 0) {
      puVar7 = DAT_00c379b8;
    }
    uVar6 = 0x98a5ea;
    DAT_00c379b8 = puVar7;
    fStack_a0 = fVar10;
    FUN_00407170();
    puVar5 = local_6c;
    FUN_0040c550(local_6c);
    FUN_00683060(1,puVar11,uVar6);
    local_50 = 0;
    local_60 = 0x3f800000;
    local_5c = 0x3f800000;
    pcVar3 = *(code **)(*(int *)*puVar5 + 0x1c);
    local_58 = 0x3f800000;
    local_54 = *(undefined4 *)(local_64 + 0x34);
    FUN_00a0f550(0xffffffff);
    uVar6 = FUN_00a10d00(DAT_00c78edc + 0.5,extraout_ECX_02);
    (*pcVar3)(uVar6,&local_60);
    local_b8 = 0;
    uStack_b4 = 0;
    local_b0 = 0;
    puVar5 = local_68;
    iVar9 = local_64;
    if (local_68 != local_d8) {
      local_68[4] = 0;
      local_68[5] = 0;
      local_68[6] = 0;
      local_68[7] = 0;
      *(undefined8 *)(local_68 + 8) = 0;
      *local_68 = 0x3f800000;
      local_68[1] = 0x3f800000;
      local_68[2] = 0x3f800000;
      local_68[3] = 0x3f800000;
      local_68[10] = 0;
    }
  }
  if (local_49 != '\0') {
    FUN_00a19180(1);
    FUN_006836c0();
    FUN_00a18230();
    puVar7 = &DAT_00c79348;
    if ((DAT_00c7934c & 1) == 0) {
      puVar7 = DAT_00c379b8;
    }
    DAT_00c79900 = 0;
    DAT_00c79904 = 1;
    DAT_00c79908 = 0;
    DAT_00c7990c = 1;
    DAT_00c79910 = 0;
    DAT_00c379b8 = puVar7;
    FUN_00a14c00("Amount",8,iVar9 + 0xf7cc,puVar7);
    FUN_00a14c00("Brightness",8,iVar9 + 0xf7d0,extraout_ECX_03);
    FUN_00a14c00("Contrast",8,iVar9 + 0xf7d4,extraout_ECX_04);
    uStack_28 = 0;
    uStack_38 = 0;
    uStack_2c = 0;
    uStack_34 = 0;
    local_20 = 0x3f800000;
    local_30 = 0x3f800000;
    local_1c = 0x3f800000;
    uStack_24 = 0x3f800000;
    local_18 = local_18 & 0xffffff00;
    FUN_00a0f550(0xffffffff);
    FUN_00a10d00(DAT_00c78edc,extraout_ECX_05);
    local_60 = *(undefined4 *)(iVar9 + 0xf7c0);
    local_5c = *(undefined4 *)(iVar9 + 0xf7c4);
    local_58 = *(undefined4 *)(iVar9 + 0xf7c8);
    local_50 = 0;
    local_54 = 0x3f800000;
    (**(code **)(*DAT_00c798b0 + 0x14))(&uStack_38,local_148,&local_60);
    DAT_00c79904 = 1;
    DAT_00c79900 = 0;
    puVar5 = (undefined4 *)&DAT_00000006;
    DAT_00c79908 = 7;
    if ((DAT_00c798e4 & 4) == 0) {
      DAT_00c79904 = 6;
    }
    DAT_00c7990c = 1;
    DAT_00c79910 = 7;
  }
  uVar6 = 1;
  FUN_00a14050(puVar5);
  if (*(char *)(iVar9 + 0xd) != '\0') {
    DAT_00c79904 = 1;
    if ((DAT_00c798e4 & 4) == 0) {
      DAT_00c79904 = 6;
    }
    DAT_00c79900 = 0;
    DAT_00c79908 = 7;
    DAT_00c7990c = 1;
    DAT_00c79910 = 7;
    local_54 = *(undefined4 *)(iVar9 + 0x10);
    local_50 = 0;
    local_60 = 0;
    local_5c = 0;
    local_58 = 0;
    FUN_00a10d00(DAT_00c78edc,&local_60);
    FUN_00a1dfd0(local_148);
    FUN_009522b0();
  }
  if (*(char *)(iVar9 + 0x14) != '\0') {
    DAT_00c79900 = 0;
    if ((DAT_00c798e4 & 4) == 0) {
      uVar6 = 6;
    }
    DAT_00c79908 = 7;
    DAT_00c7990c = 1;
    DAT_00c79910 = 7;
    local_60 = *(undefined4 *)(iVar9 + 0x1c);
    local_50 = *(undefined4 *)(iVar9 + 0x2c);
    local_5c = *(undefined4 *)(iVar9 + 0x20);
    local_58 = *(undefined4 *)(iVar9 + 0x24);
    local_54 = *(undefined4 *)(iVar9 + 0x18);
    DAT_00c79904 = uVar6;
    FUN_00a10d00(DAT_00c78edc,&local_60);
    FUN_00a1dfd0(local_148);
    if (*(float *)(iVar9 + 0x18) <= 0.0) {
      *(undefined1 *)(iVar9 + 0x14) = 0;
      *(undefined4 *)(iVar9 + 0x18) = 0;
    }
  }
  return;
}

