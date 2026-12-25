/* Static decompiler output; not original source. Address 0x00755470 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00755470(undefined4 param_1,int param_2,uint *param_3,uint param_4)

{
  byte *pbVar1;
  char *pcVar2;
  code *pcVar3;
  char cVar4;
  uint uVar5;
  uint *puVar6;
  int *piVar7;
  byte *pbVar8;
  int iVar9;
  int iVar10;
  byte bVar11;
  byte bVar12;
  int in_ECX;
  undefined4 *puVar13;
  byte *pbVar14;
  undefined4 uVar15;
  char *pcVar16;
  uint uVar17;
  uint *puVar18;
  char *pcVar19;
  int iVar20;
  bool bVar21;
  float fVar22;
  uint *puVar23;
  undefined4 uVar24;
  TypeDescriptor *pTVar25;
  TypeDescriptor *pTVar26;
  undefined4 uVar27;
  undefined4 local_1a0 [8];
  undefined4 local_180;
  undefined4 uStack_17c;
  undefined4 local_178;
  undefined4 local_174 [8];
  undefined4 local_154;
  undefined4 uStack_150;
  undefined4 local_14c;
  undefined8 local_144;
  undefined8 local_134;
  undefined8 local_124;
  undefined8 local_114;
  undefined1 local_108 [4];
  int *local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  undefined8 local_e4;
  undefined4 local_dc;
  int local_d8;
  undefined4 local_d4;
  uint *local_d0;
  uint *local_cc;
  uint *local_c8;
  int *local_c4;
  uint *local_c0;
  uint local_bc [5];
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  uint local_9c [4];
  uint *local_8c;
  undefined8 uStack_88;
  undefined4 uStack_80;
  char *local_7c [4];
  undefined4 local_6c;
  uint local_68;
  char *local_64 [4];
  undefined4 local_54;
  uint local_50;
  char *local_4c [4];
  undefined4 local_3c;
  uint local_38;
  uint local_2c [2];
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  uint uStack_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afebb0;
  local_10 = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_e4 = 0xb00000001;
  local_d4 = 0x10;
  local_dc = 0x10;
  local_14 = uVar5;
  if (param_4 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  param_4 = param_4 >> 1 ^ param_4;
  param_4 = param_4 << 0xb ^ param_4;
  local_114 = 0x1300000001;
  puVar18 = (uint *)(param_4 >> 0x10 ^ param_4);
  local_c4 = (int *)0x0;
  local_c8 = (uint *)0x3;
  local_d8 = in_ECX;
  local_c0 = puVar18;
  if (*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) >> 2 != 0) {
    do {
      if (puVar18 == (uint *)0x0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      uVar17 = (uint)puVar18 >> ((byte)local_114 & 0x1f) ^ (uint)puVar18;
      uStack_88 = 0x900000005;
      uVar17 = uVar17 << ((byte)((ulonglong)local_114 >> 0x20) & 0x1f) ^ uVar17;
      puVar18 = (uint *)(uVar17 >> ((byte)local_c8 & 0x1f) ^ uVar17);
      uStack_80 = 7;
      puVar6 = *(uint **)(in_ECX + 0x1774);
      local_8c = puVar18;
      if (puVar6 == *(uint **)(in_ECX + 0x1778)) {
        FUN_004b39b0(puVar6,&local_8c);
      }
      else {
        *puVar6 = (uint)puVar18;
        puVar6[1] = 5;
        puVar6[2] = 9;
        puVar6[3] = 7;
        *(int *)(in_ECX + 0x1774) = *(int *)(in_ECX + 0x1774) + 0x10;
      }
      local_c4 = (int *)((int)local_c4 + 1);
    } while (local_c4 <
             (int *)(*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) >> 2));
  }
  iVar20 = local_d8;
  if (local_c0 == (uint *)0x0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  uVar17 = (uint)local_c0 >> ((byte)local_e4 & 0x1f) ^ (uint)local_c0;
  local_124 = 0x1500000001;
  uVar17 = uVar17 << ((byte)((ulonglong)local_e4 >> 0x20) & 0x1f) ^ uVar17;
  local_cc = (uint *)0x14;
  uVar17 = uVar17 >> ((byte)local_d4 & 0x1f) ^ uVar17;
  local_c4 = (int *)0x0;
  local_c8 = (uint *)uVar17;
  if (*(int *)(DAT_00c7169c + 0x2a414) - *(int *)(DAT_00c7169c + 0x2a410) >> 2 != 0) {
    local_c0 = (uint *)(local_d8 + 0x177c);
    do {
      if (uVar17 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      uVar17 = uVar17 >> ((byte)local_124 & 0x1f) ^ uVar17;
      local_9c[1] = 5;
      local_9c[2] = 9;
      uVar17 = uVar17 << ((byte)((ulonglong)local_124 >> 0x20) & 0x1f) ^ uVar17;
      uVar17 = uVar17 >> ((byte)local_cc & 0x1f) ^ uVar17;
      local_9c[3] = 7;
      puVar18 = *(uint **)(iVar20 + 0x1780);
      local_9c[0] = uVar17;
      if (puVar18 == *(uint **)(iVar20 + 0x1784)) {
        FUN_004b39b0(puVar18,local_9c);
      }
      else {
        *puVar18 = uVar17;
        puVar18[1] = 5;
        puVar18[2] = 9;
        puVar18[3] = 7;
        *(int *)(iVar20 + 0x1780) = *(int *)(iVar20 + 0x1780) + 0x10;
      }
      local_c4 = (int *)((int)local_c4 + 1);
    } while (local_c4 <
             (int *)(*(int *)(DAT_00c7169c + 0x2a414) - *(int *)(DAT_00c7169c + 0x2a410) >> 2));
  }
  iVar20 = local_d8;
  if (local_c8 == (uint *)0x0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  uVar17 = (uint)local_c8 >> ((byte)local_e4 & 0x1f) ^ (uint)local_c8;
  local_134 = 0x1b00000001;
  uVar17 = uVar17 << ((byte)((ulonglong)local_e4 >> 0x20) & 0x1f) ^ uVar17;
  local_cc = (uint *)0x1b;
  uVar17 = uVar17 >> ((byte)local_d4 & 0x1f) ^ uVar17;
  local_c4 = (int *)0x0;
  local_c8 = (uint *)uVar17;
  if (*(int *)(DAT_00c7169c + 0x2a438) - *(int *)(DAT_00c7169c + 0x2a434) >> 2 != 0) {
    local_c0 = (uint *)(local_d8 + 0x1788);
    do {
      if (uVar17 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      uVar17 = uVar17 >> ((byte)local_134 & 0x1f) ^ uVar17;
      uStack_a8 = 0x900000005;
      uVar17 = uVar17 << ((byte)((ulonglong)local_134 >> 0x20) & 0x1f) ^ uVar17;
      uVar17 = uVar17 >> ((byte)local_cc & 0x1f) ^ uVar17;
      uStack_a0 = 7;
      puVar18 = *(uint **)(iVar20 + 0x178c);
      local_bc[4] = uVar17;
      if (puVar18 == *(uint **)(iVar20 + 0x1790)) {
        FUN_004b39b0(puVar18,local_bc + 4);
      }
      else {
        *puVar18 = uVar17;
        puVar18[1] = 5;
        puVar18[2] = 9;
        puVar18[3] = 7;
        *(int *)(iVar20 + 0x178c) = *(int *)(iVar20 + 0x178c) + 0x10;
      }
      local_c4 = (int *)((int)local_c4 + 1);
    } while (local_c4 <
             (int *)(*(int *)(DAT_00c7169c + 0x2a438) - *(int *)(DAT_00c7169c + 0x2a434) >> 2));
  }
  iVar20 = local_d8;
  if (local_c8 == (uint *)0x0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  uVar17 = (uint)local_c8 >> ((byte)local_e4 & 0x1f) ^ (uint)local_c8;
  local_144 = 0x500000002;
  uVar17 = uVar17 << ((byte)((ulonglong)local_e4 >> 0x20) & 0x1f) ^ uVar17;
  local_cc = (uint *)&DAT_0000000f;
  uVar17 = uVar17 >> ((byte)local_d4 & 0x1f) ^ uVar17;
  local_c4 = (int *)0x0;
  puVar18 = (uint *)uVar17;
  if (*(int *)(DAT_00c7169c + 0x2a42c) - *(int *)(DAT_00c7169c + 0x2a428) >> 2 != 0) {
    local_c0 = (uint *)(local_d8 + 0x1794);
    local_c8 = (uint *)uVar17;
    do {
      if (uVar17 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      uVar17 = uVar17 >> ((byte)local_144 & 0x1f) ^ uVar17;
      local_bc[1] = 5;
      local_bc[2] = 9;
      uVar17 = uVar17 << ((byte)((ulonglong)local_144 >> 0x20) & 0x1f) ^ uVar17;
      uVar17 = uVar17 >> ((byte)local_cc & 0x1f) ^ uVar17;
      local_bc[3] = 7;
      puVar18 = *(uint **)(iVar20 + 0x1798);
      local_bc[0] = uVar17;
      if (puVar18 == *(uint **)(iVar20 + 0x179c)) {
        FUN_004b39b0(puVar18,local_bc);
      }
      else {
        *puVar18 = uVar17;
        puVar18[1] = 5;
        puVar18[2] = 9;
        puVar18[3] = 7;
        *(int *)(iVar20 + 0x1798) = *(int *)(iVar20 + 0x1798) + 0x10;
      }
      local_c4 = (int *)((int)local_c4 + 1);
      puVar18 = local_c8;
    } while (local_c4 <
             (int *)(*(int *)(DAT_00c7169c + 0x2a42c) - *(int *)(DAT_00c7169c + 0x2a428) >> 2));
  }
  iVar20 = local_d8;
  if (*(char *)(local_d8 + 0x1df8) == '\0') {
    *(undefined4 *)(local_d8 + 0x1df0) = *(undefined4 *)(local_d8 + 0x1dec);
    *(undefined4 *)(local_d8 + 0x1e00) = 0xffffffff;
    *(undefined4 *)(local_d8 + 0x1e04) = 0xffffffff;
    *(undefined4 *)(local_d8 + 0x1e08) = 0xffffffff;
    *(undefined4 *)(local_d8 + 0x1e0c) = 0xffffffff;
    *(undefined4 *)(local_d8 + 0x1e10) = 0xffffffff;
    *(undefined4 *)(local_d8 + 0x1e14) = 0xffffffff;
    *(undefined4 *)(local_d8 + 0x1e18) = 0xffffffff;
    *(undefined4 *)(local_d8 + 0x1e1c) = 0xffffffff;
    *(undefined4 *)(local_d8 + 0x1e20) = 0xffffffff;
    *(undefined4 *)(local_d8 + 0x1e24) = 0xffffffff;
    *(undefined4 *)(local_d8 + 0x1e28) = 0xffffffff;
    *(undefined4 *)(local_d8 + 0x1e2c) = 0xffffffff;
    *(undefined4 *)(local_d8 + 0x1e30) = 0xffffffff;
    *(undefined4 *)(local_d8 + 0x1e34) = 0xffffffff;
    *(undefined4 *)(local_d8 + 0x1e38) = 0xffffffff;
    *(undefined4 *)(local_d8 + 0x1e3c) = 0xffffffff;
  }
  iVar9 = DAT_00c7169c;
  if (param_2 == 1) {
    *(undefined4 *)(local_d8 + 0x13c0) = 0;
    local_c8 = param_3;
    if (param_3 == (uint *)0x19) {
      *(undefined1 *)(local_d8 + 0x1b18) = 1;
      param_3 = (uint *)FUN_007c2e90();
    }
    else {
      *(undefined1 *)(local_d8 + 0x1b18) = 0;
    }
    puVar6 = param_3;
    if ((uint *)0x46 < param_3) {
      puVar6 = (uint *)0x47;
    }
    *(uint **)(iVar20 + 0x1aec) = puVar6;
    local_d4 = local_dc;
    local_c8 = param_3;
  }
  else {
    *(undefined4 *)(local_d8 + 0x1aec) = 0xffffffff;
    local_c8 = param_3;
    if ((uint *)((*(int *)(iVar9 + 0x2a67c) - *(int *)(iVar9 + 0x2a678)) / 0x148) <= param_3) {
      FUN_00a112c0(0x10,"Got non existing player type %d in Player::Init!",param_3,uVar5);
    }
    *(uint **)(iVar20 + 0x13c0) = local_c8;
  }
  FUN_0040ccd0(&DAT_00b1a4ec,0);
  puVar6 = local_c8;
  if (puVar18 == (uint *)0x0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  uVar5 = (uint)puVar18 >> ((byte)local_e4 & 0x1f) ^ (uint)puVar18;
  uVar5 = uVar5 << ((byte)((ulonglong)local_e4 >> 0x20) & 0x1f) ^ uVar5;
  local_c4 = (int *)(uVar5 >> ((byte)local_d4 & 0x1f) ^ uVar5);
  FUN_006a93a0(param_1,param_2,local_c8,local_c4);
  iVar9 = DAT_00c7169c;
  *(undefined4 *)(iVar20 + 0x354) = 5;
  FUN_00a112c0(1,"[Frame: %d] Initialized player with Variant %d and Subtype %d\n",
               *(undefined4 *)(iVar9 + 0x4b3e4),param_2,puVar6);
  FUN_009306c0(1);
  puVar13 = DAT_00c73634;
  *(undefined4 *)(iVar20 + 0x1d98) = 0;
  *(undefined1 *)(iVar20 + 0x131c) = 0;
  *(undefined1 *)(iVar20 + 0x20a9) = 0;
  *(undefined2 *)(iVar20 + 0x1360) = 0;
  *(undefined4 *)(iVar20 + 0x194c) = 0;
  *(undefined4 *)(iVar20 + 0x380) = 0x3f800000;
  *(undefined4 *)(iVar20 + 900) = 0x3f800000;
  *(undefined4 *)(iVar20 + 0x1d8c) = 0;
  *(undefined4 *)(iVar20 + 0x1d88) = 0;
  *(undefined4 *)(iVar20 + 0x1348) = 0;
  *(undefined4 *)(iVar20 + 0x1350) = 0;
  *(undefined4 *)(iVar20 + 0x135c) = 0;
  *(undefined4 *)(iVar20 + 0x1368) = 0;
  *(undefined4 *)(iVar20 + 0x1364) = 0;
  *(undefined4 *)(iVar20 + 0x134c) = 0;
  *(undefined4 *)(iVar20 + 0x1340) = 0;
  *(undefined4 *)(iVar20 + 0x1344) = 0;
  *(undefined4 *)(iVar20 + 0x1560) = 0;
  *(undefined4 *)(iVar20 + 0x155c) = 0;
  *(undefined4 *)(iVar20 + 0x1558) = 0;
  *(undefined4 *)(iVar20 + 0x1550) = 0;
  *(undefined4 *)(iVar20 + 0x154c) = 0;
  *(undefined4 *)(iVar20 + 0x1554) = 0;
  *(undefined4 *)(iVar20 + 0x1354) = 0;
  *(undefined4 *)(iVar20 + 0x1358) = 0;
  *(undefined4 *)(iVar20 + 0x1374) = 0;
  *(undefined4 *)(iVar20 + 0x1378) = 0;
  *(undefined4 *)(iVar20 + 0x137c) = 0;
  *(undefined4 *)(iVar20 + 0x13bc) = 0;
  *(undefined4 *)(iVar20 + 0x13f0) = 0;
  *(undefined4 *)(iVar20 + 0x13f4) = 0;
  *(undefined4 *)(iVar20 + 0x13f8) = 0;
  *(undefined4 *)(iVar20 + 0x13fc) = 0;
  *(undefined1 *)(iVar20 + 0x1400) = 0;
  *(undefined1 *)(iVar20 + 0x13f1) = 1;
  *(undefined4 *)(iVar20 + 0x13e0) = 0;
  *(undefined4 *)(iVar20 + 0x13e4) = 0;
  *(undefined4 *)(iVar20 + 0x13e8) = 0;
  *(undefined4 *)(iVar20 + 0x13ec) = 0;
  *(undefined4 *)(iVar20 + 0x13dc) = 0;
  if (puVar13 == (undefined4 *)0x0) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = (int *)(**(code **)*puVar13)();
    (**(code **)(*piVar7 + 4))(1,iVar20);
  }
  *(int **)(iVar20 + 0x13e0) = piVar7;
  *(undefined4 *)(iVar20 + 0x140c) = 0;
  *(undefined4 *)(iVar20 + 0x1410) = 0;
  *(undefined4 *)(iVar20 + 0x1420) = 0;
  *(undefined4 *)(iVar20 + 0x1424) = 0;
  *(undefined4 *)(iVar20 + 0x1428) = 0;
  *(undefined4 *)(iVar20 + 0x142c) = 0;
  *(undefined4 *)(iVar20 + 0x1430) = 0;
  *(undefined4 *)(iVar20 + 0x1434) = 0;
  *(undefined4 *)(iVar20 + 0x1438) = 0;
  *(undefined4 *)(iVar20 + 0x1448) = 0;
  *(undefined4 *)(iVar20 + 0x144c) = 0;
  *(undefined4 *)(iVar20 + 0x1450) = 0;
  *(undefined4 *)(iVar20 + 0x1454) = 0;
  *(undefined4 *)(iVar20 + 0x1458) = 0;
  *(undefined4 *)(iVar20 + 0x143c) = 0;
  *(undefined4 *)(iVar20 + 0x1440) = 0;
  *(undefined4 *)(iVar20 + 0x1444) = 0;
  *(undefined4 *)(iVar20 + 0x1600) = 0;
  *(undefined4 *)(iVar20 + 0x136c) = 0;
  *(undefined4 *)(iVar20 + 0x1370) = 0;
  *(undefined4 *)(iVar20 + 0x1404) = 0;
  *(undefined4 *)(iVar20 + 0x1408) = 0;
  *(undefined4 *)(iVar20 + 0x1884) = 0;
  *(undefined4 *)(iVar20 + 0x192c) = 0;
  *(undefined4 *)(iVar20 + 0x1930) = 0;
  *(undefined4 *)(iVar20 + 0x1934) = 0;
  *(undefined4 *)(iVar20 + 0x1938) = 0;
  *(undefined4 *)(iVar20 + 0x1520) = 0;
  *(undefined4 *)(iVar20 + 0x1524) = 0;
  *(undefined4 *)(iVar20 + 0x1528) = 0;
  *(undefined4 *)(iVar20 + 0x152c) = 0;
  *(undefined4 *)(iVar20 + 0x1530) = 0;
  *(undefined4 *)(iVar20 + 0x1534) = 0;
  *(undefined4 *)(iVar20 + 0x1538) = 0;
  *(undefined4 *)(iVar20 + 0x1ae0) = 0;
  *(undefined4 *)(iVar20 + 0x18c0) = 0;
  *(undefined4 *)(iVar20 + 0x18c4) = 0;
  *(undefined4 *)(iVar20 + 0x18c8) = 0;
  *(undefined4 *)(iVar20 + 0x18cc) = 0;
  *(undefined4 *)(iVar20 + 0x18d0) = 0;
  *(undefined4 *)(iVar20 + 0x18d4) = 0;
  *(undefined4 *)(iVar20 + 0x18d8) = 0;
  *(undefined4 *)(iVar20 + 0x18dc) = 0;
  *(undefined4 *)(iVar20 + 0x18e0) = 0;
  *(undefined4 *)(iVar20 + 0x18e4) = 0;
  *(undefined4 *)(iVar20 + 0x18e8) = 0;
  *(undefined4 *)(iVar20 + 0x18ec) = 0;
  *(undefined4 *)(iVar20 + 0x153c) = 0;
  *(undefined4 *)(iVar20 + 0x1540) = 0;
  *(undefined4 *)(iVar20 + 0x1544) = 0;
  *(undefined2 *)(iVar20 + 0x1548) = 0;
  *(undefined1 *)(iVar20 + 0x154a) = 0;
  *(undefined4 *)(iVar20 + 0x18f4) = 0;
  *(undefined4 *)(iVar20 + 0x1654) = DAT_00c7b640;
  *(undefined4 *)(iVar20 + 0x1658) = DAT_00c7b644;
  *(undefined4 *)(iVar20 + 0x165c) = 0;
  *(undefined4 *)(iVar20 + 0x18b0) = 0;
  *(undefined4 *)(iVar20 + 0x18b4) = 0;
  *(undefined4 *)(iVar20 + 0x18a4) = 0;
  *(undefined4 *)(iVar20 + 0x18a8) = 0;
  *(undefined4 *)(iVar20 + 0x18ac) = 0xffffffff;
  *(undefined4 *)(iVar20 + 0x18f8) = 0;
  *(undefined4 *)(iVar20 + 0x18fc) = 0x1e;
  *(undefined4 *)(iVar20 + 0x1900) = 0;
  *(undefined4 *)(iVar20 + 0x1904) = 0;
  *(undefined1 *)(iVar20 + 0x1908) = 0;
  *(undefined4 *)(iVar20 + 0x190c) = 0;
  *(undefined4 *)(iVar20 + 0x18b8) = 0;
  *(undefined4 *)(iVar20 + 0x18bc) = 0;
  *(undefined4 *)(iVar20 + 0x1564) = 0;
  *(undefined4 *)(iVar20 + 0x1394) = 3;
  *(undefined4 *)(iVar20 + 0x145c) = 0;
  *(undefined2 *)(iVar20 + 0x13b4) = 0;
  *(undefined1 *)(iVar20 + 0x13b6) = 0;
  *(undefined4 *)(iVar20 + 0x13b8) = 0;
  *(undefined4 *)(iVar20 + 0x18f0) = 0;
  *(undefined4 *)(iVar20 + 0x1608) = 0;
  *(undefined4 *)(iVar20 + 0x160c) = 0;
  *(undefined2 *)(iVar20 + 0x1398) = 0;
  *(undefined1 *)(iVar20 + 0x139a) = 0;
  *(undefined4 *)(iVar20 + 0x1820) = 0;
  *(undefined4 *)(iVar20 + 0x18a0) = 0;
  *(undefined4 *)(iVar20 + 0x1950) = 0;
  *(undefined4 *)(iVar20 + 0x1910) = 0;
  *(undefined4 *)(iVar20 + 0x193c) = 0x3f800000;
  *(undefined4 *)(iVar20 + 0x1948) = 0x3f800000;
  *(undefined4 *)(iVar20 + 0x1944) = 0x3f800000;
  *(undefined4 *)(iVar20 + 0x1940) = 0x3f800000;
  iVar9 = *(int *)(iVar20 + 0x177c);
  puVar18 = (uint *)(iVar9 + 0x610);
  uVar5 = *puVar18;
  local_c0 = puVar18;
  if (uVar5 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    uVar5 = *puVar18;
    if (uVar5 == 0) {
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
  }
  uVar5 = uVar5 >> ((byte)*(undefined4 *)(iVar9 + 0x614) & 0x1f) ^ uVar5;
  uVar5 = uVar5 << ((byte)*(undefined4 *)(iVar9 + 0x618) & 0x1f) ^ uVar5;
  uVar5 = uVar5 >> ((byte)local_c0[3] & 0x1f) ^ uVar5;
  *local_c0 = uVar5;
  *(short *)(iVar20 + 0x1380) = (short)uVar5 + (short)(uVar5 / 7) * -7 + 6;
  *(undefined4 *)(iVar20 + 0x1382) = 0;
  FUN_007cba30();
  *(undefined4 *)(iVar20 + 0x1888) = 0;
  *(undefined4 *)(iVar20 + 0x1ae8) = 0;
  *(undefined4 *)(iVar20 + 0x188c) = 0;
  *(undefined4 *)(iVar20 + 5000) = 0;
  *(undefined2 *)(iVar20 + 0x1890) = 0;
  *(undefined4 *)(iVar20 + 0x138c) = 0;
  *(undefined1 *)(iVar20 + 0x1eec) = 0;
  *(undefined4 *)(iVar20 + 0x1ef0) = 0;
  *(undefined4 *)(iVar20 + 0x1390) = 0;
  *(undefined4 *)(iVar20 + 0x1738) = 0;
  *(undefined4 *)(iVar20 + 0x1660) = *(undefined4 *)(iVar20 + 0x360);
  *(undefined4 *)(iVar20 + 0x1664) = *(undefined4 *)(iVar20 + 0x364);
  *(undefined1 *)(iVar20 + 0x1824) = 0;
  if (*(int *)(iVar20 + 0x2c) == 1) {
    *(undefined1 *)(iVar20 + 0x1824) = 1;
  }
  piVar7 = (int *)(iVar20 + 0x16c8);
  FUN_007310e0(*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) >> 2);
  uVar5 = 0;
  if (*(int *)(iVar20 + 0x16cc) - *piVar7 >> 2 != 0) {
    do {
      *(undefined4 *)(*piVar7 + uVar5 * 4) = 0;
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)(*(int *)(iVar20 + 0x16cc) - *piVar7 >> 2));
  }
  iVar9 = DAT_00c7169c;
  piVar7 = (int *)(iVar20 + 0x1748);
  *(undefined4 *)(iVar20 + 0x17dc) = 0;
  *(undefined4 *)(iVar20 + 0x17e0) = 0;
  *(undefined4 *)(iVar20 + 0x17e4) = 0;
  *(undefined4 *)(iVar20 + 0x17e8) = 0;
  *(undefined4 *)(iVar20 + 0x17ec) = 0;
  *(undefined4 *)(iVar20 + 0x17f0) = 0;
  *(undefined4 *)(iVar20 + 0x17f4) = 0;
  *(undefined4 *)(iVar20 + 0x17f8) = 0;
  *(undefined4 *)(iVar20 + 0x17fc) = 0;
  *(undefined4 *)(iVar20 + 0x1800) = 0;
  *(undefined4 *)(iVar20 + 0x1804) = 0;
  *(undefined4 *)(iVar20 + 0x1808) = 0;
  *(undefined4 *)(iVar20 + 0x180c) = 0;
  *(undefined4 *)(iVar20 + 0x1810) = 0;
  *(undefined4 *)(iVar20 + 0x1814) = 0;
  *(undefined4 *)(iVar20 + 0x1818) = 0;
  *(undefined4 *)(iVar20 + 0x181c) = 0;
  *(undefined4 *)(iVar20 + 0x16c0) = 0;
  *(undefined4 *)(iVar20 + 0x16c4) = 0;
  puVar13 = *(undefined4 **)(iVar20 + 0x174c);
  local_c0 = (uint *)((int)puVar13 - *piVar7 >> 2);
  puVar18 = (uint *)(*(int *)(iVar9 + 0x2a414) - *(int *)(iVar9 + 0x2a410) >> 2);
  if (puVar18 < local_c0) {
    puVar13 = (undefined4 *)(*piVar7 + (int)puVar18 * 4);
LAB_007561bc:
    *(undefined4 **)(iVar20 + 0x174c) = puVar13;
  }
  else if (local_c0 < puVar18) {
    if (puVar18 <= (uint *)(*(int *)(iVar20 + 0x1750) - *piVar7 >> 2)) {
      for (iVar9 = (int)puVar18 - (int)local_c0; iVar9 != 0; iVar9 = iVar9 + -1) {
        *puVar13 = 0;
        puVar13 = puVar13 + 1;
      }
      goto LAB_007561bc;
    }
    FUN_007de9f0(puVar18,puVar13);
    puVar13 = *(undefined4 **)(iVar20 + 0x174c);
  }
  uVar5 = 0;
  if ((int)puVar13 - *piVar7 >> 2 != 0) {
    do {
      *(undefined4 *)(*piVar7 + uVar5 * 4) = 0;
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)(*(int *)(iVar20 + 0x174c) - *piVar7 >> 2));
  }
  piVar7 = (int *)(iVar20 + 0x16d4);
  FUN_007310e0(*(int *)(DAT_00c7169c + 0x2a438) - *(int *)(DAT_00c7169c + 0x2a434) >> 2);
  uVar5 = 0;
  if (*(int *)(iVar20 + 0x16d8) - *piVar7 >> 2 != 0) {
    do {
      *(undefined4 *)(*piVar7 + uVar5 * 4) = 0;
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)(*(int *)(iVar20 + 0x16d8) - *piVar7 >> 2));
  }
  *(undefined4 *)(iVar20 + 0x16e0) = 0x3f800000;
  *(undefined4 *)(iVar20 + 0x16e4) = 0x3f800000;
  *(undefined4 *)(iVar20 + 0x16e8) = 0x3f800000;
  *(undefined4 *)(iVar20 + 0x16ec) = 0x3f800000;
  *(undefined4 *)(iVar20 + 0x16f0) = 0;
  *(undefined4 *)(iVar20 + 0x16f4) = 0;
  *(undefined4 *)(iVar20 + 0x16f8) = 0;
  *(undefined4 *)(iVar20 + 0x16fc) = 0;
  *(undefined4 *)(iVar20 + 0x1700) = 0;
  *(undefined4 *)(iVar20 + 0x1704) = 0;
  *(undefined4 *)(iVar20 + 0x1708) = 0;
  *(undefined4 *)(iVar20 + 0x17a0) = 0;
  *(undefined4 *)(iVar20 + 0x17a8) = 0;
  *(undefined4 *)(iVar20 + 0x17a4) = 1;
  *(undefined4 *)(iVar20 + 0x17ac) = 1;
  *(undefined4 *)(iVar20 + 0x17b0) = 0;
  *(undefined4 *)(iVar20 + 0x17b4) = 1;
  *(undefined4 *)(iVar20 + 0x17b8) = 0;
  *(undefined4 *)(iVar20 + 0x17bc) = 1;
  *(undefined4 *)(iVar20 + 0x17c8) = 0;
  *(undefined4 *)(iVar20 + 0x17c4) = 0;
  *(undefined1 *)(iVar20 + 0x17d8) = 0;
  *(undefined4 *)(iVar20 + 0x1468) = 0;
  *(undefined4 *)(iVar20 + 0x1460) = 0x41200000;
  *(undefined4 *)(iVar20 + 0x1464) = 0x3f800000;
  *(undefined4 *)(iVar20 + 0x1470) = 0x40600000;
  *(undefined4 *)(iVar20 + 0x1474) = 0xc1be0000;
  *(undefined4 *)(iVar20 + 0x1478) = 0x3e4ccccd;
  *(undefined4 *)(iVar20 + 0x147c) = 0;
  uVar27 = DAT_00c7910c;
  uVar24 = DAT_00c79108;
  uVar15 = DAT_00c79104;
  *(undefined4 *)(iVar20 + 0x1488) = DAT_00c79100;
  *(undefined4 *)(iVar20 + 0x148c) = uVar15;
  *(undefined4 *)(iVar20 + 0x1490) = uVar24;
  *(undefined4 *)(iVar20 + 0x1494) = uVar27;
  *(undefined4 *)(iVar20 + 0x156c) = 0;
  *(undefined4 *)(iVar20 + 0x1568) = 0x3f800000;
  *(undefined4 *)(iVar20 + 0x1574) = 0;
  *(undefined1 *)(iVar20 + 0x1570) = 0;
  *(undefined4 *)(iVar20 + 0x146c) = 0;
  *(undefined4 *)(iVar20 + 0x157c) = 0x40600000;
  *(undefined4 *)(iVar20 + 0x1480) = 0x43820000;
  *(undefined4 *)(iVar20 + 0x1604) = 0;
  *(undefined4 *)(iVar20 + 0x1580) = 0;
  *(undefined4 *)(iVar20 + 0x1584) = 0;
  *(undefined4 *)(iVar20 + 0x1588) = 0;
  *(undefined4 *)(iVar20 + 0x158c) = 0;
  *(undefined4 *)(iVar20 + 0x1590) = 0;
  *(undefined4 *)(iVar20 + 0x1594) = 0;
  *(undefined4 *)(iVar20 + 0x1598) = 0;
  *(undefined4 *)(iVar20 + 0x159c) = 0;
  *(undefined4 *)(iVar20 + 0x15a0) = 0;
  *(undefined4 *)(iVar20 + 0x15a4) = 0;
  *(undefined4 *)(iVar20 + 0x15a8) = 0;
  *(undefined4 *)(iVar20 + 0x15ac) = 0;
  *(undefined4 *)(iVar20 + 0x15b0) = 0;
  *(undefined4 *)(iVar20 + 0x15b4) = 0;
  *(undefined4 *)(iVar20 + 0x15b8) = 0;
  *(undefined4 *)(iVar20 + 0x15bc) = 0;
  *(undefined4 *)(iVar20 + 0x15c0) = 0;
  *(undefined4 *)(iVar20 + 0x15c4) = 0;
  *(undefined4 *)(iVar20 + 0x15c8) = 0;
  *(undefined4 *)(iVar20 + 0x15cc) = 0;
  local_24 = 0;
  uStack_20 = 0;
  *(undefined4 *)(iVar20 + 0x15d0) = 0;
  *(undefined4 *)(iVar20 + 0x15d4) = 0;
  *(undefined4 *)(iVar20 + 0x15d8) = 0;
  *(undefined4 *)(iVar20 + 0x15dc) = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  *(undefined4 *)(iVar20 + 0x15e0) = 0;
  *(undefined4 *)(iVar20 + 0x15e4) = 0;
  *(undefined4 *)(iVar20 + 0x15e8) = 0;
  *(undefined4 *)(iVar20 + 0x15ec) = 0;
  *(undefined4 *)(iVar20 + 0x15f0) = 0;
  *(undefined4 *)(iVar20 + 0x15f4) = 0;
  *(undefined4 *)(iVar20 + 0x15f8) = 0;
  *(undefined4 *)(iVar20 + 0x15fc) = 0;
  *(undefined1 *)(iVar20 + 0x1578) = 1;
  *(undefined4 *)(iVar20 + 0x1610) = 0;
  *(undefined4 *)(iVar20 + 0x1614) = 0;
  FUN_0040ccd0("HeadDown",8);
  *(undefined4 *)(iVar20 + 0x1338) = 0;
  *(undefined4 *)(iVar20 + 0x133c) = 0;
  *(undefined4 *)(iVar20 + 0x1624) = 0xffffffff;
  *(undefined4 *)(iVar20 + 0x1628) = 3;
  *(undefined4 *)(iVar20 + 0x162c) = 0xffffffff;
  *(undefined4 *)(iVar20 + 0x1630) = DAT_00c7b640;
  *(undefined4 *)(iVar20 + 0x1634) = DAT_00c7b644;
  *(undefined1 *)(iVar20 + 0x1638) = 0;
  *(undefined4 *)(iVar20 + 0x163c) = DAT_00c7b640;
  *(undefined4 *)(iVar20 + 0x1640) = DAT_00c7b644;
  *(undefined4 *)(iVar20 + 0x1644) = DAT_00c7b640;
  *(undefined4 *)(iVar20 + 0x1648) = DAT_00c7b644;
  *(undefined4 *)(iVar20 + 0x1ae4) = 0;
  *(undefined4 *)(iVar20 + 0x164c) = DAT_00c7b640;
  *(undefined4 *)(iVar20 + 0x1650) = DAT_00c7b644;
  *(undefined4 *)(iVar20 + 0x16a8) = 0;
  *(undefined4 *)(iVar20 + 0x16ac) = 0;
  *(undefined4 *)(iVar20 + 0x16b0) = 0;
  *(undefined4 *)(iVar20 + 0x16b4) = 0;
  *(undefined4 *)(iVar20 + 0x16b8) = 0;
  *(undefined4 *)(iVar20 + 0x16bc) = 0;
  if (*(char *)(iVar20 + 0xfed) == '\0') {
    local_3c = 0;
    local_38 = 0xf;
    local_4c[0] = (char *)0x0;
    local_4c[0] = (char *)FUN_0040cf00();
    local_3c = 0x1e;
    local_38 = 0x1f;
    builtin_strncpy(local_4c[0],"gfx/characters/blood gush.anm2",0x1f);
    local_8 = 0;
    FUN_0040bd50(local_4c,1);
    local_8 = 0xffffffff;
    if (0xf < local_38) {
      uVar5 = local_38 + 1;
      pcVar19 = local_4c[0];
      if (0xfff < uVar5) {
        pcVar19 = *(char **)(local_4c[0] + -4);
        uVar5 = local_38 + 0x24;
        if ((char *)0x1f < local_4c[0] + (-4 - (int)pcVar19)) {
LAB_0075664b:
          local_8 = 0xffffffff;
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(pcVar19,uVar5);
    }
    pbVar1 = *(byte **)(iVar20 + 0xf18);
    local_3c = 0;
    local_38 = 0xf;
    local_4c[0] = (char *)((uint)local_4c[0] & 0xffffff00);
    if (pbVar1 != (byte *)0x0) {
      pbVar8 = pbVar1;
      if (0xf < *(uint *)(pbVar1 + 0x14)) {
        pbVar8 = *(byte **)pbVar1;
      }
      pbVar14 = &DAT_00b1bc54;
      do {
        bVar12 = *pbVar8;
        bVar21 = bVar12 < *pbVar14;
        if (bVar12 != *pbVar14) {
LAB_007566a6:
          uVar5 = -(uint)bVar21 | 1;
          goto LAB_007566ab;
        }
        if (bVar12 == 0) break;
        bVar12 = pbVar8[1];
        bVar21 = bVar12 < pbVar14[1];
        if (bVar12 != pbVar14[1]) goto LAB_007566a6;
        pbVar8 = pbVar8 + 2;
        pbVar14 = pbVar14 + 2;
      } while (bVar12 != 0);
      uVar5 = 0;
LAB_007566ab:
      if ((uVar5 == 0) && ((pbVar1[0x34] == 0 || (*(char *)(iVar20 + 0xf28) != '\0'))))
      goto LAB_007566e8;
    }
    cVar4 = FUN_0040a5d0(&DAT_00b1bc54,1);
    if (cVar4 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(iVar20 + 0xf28) = 1;
    }
  }
LAB_007566e8:
  if (*(char *)(iVar20 + 0x639) == '\0') {
    local_54 = 0;
    local_50 = 0xf;
    local_64[0] = (char *)0x0;
    local_64[0] = (char *)FUN_0040cf00();
    local_54 = 0x15;
    local_50 = 0x1f;
    builtin_strncpy(local_64[0],"gfx/CrownOfLight.anm2",0x16);
    local_8 = 1;
    FUN_0040bd50(local_64,1);
    local_8 = 0xffffffff;
    if (0xf < local_50) {
      uVar5 = local_50 + 1;
      pcVar19 = local_64[0];
      if (0xfff < uVar5) {
        pcVar19 = *(char **)(local_64[0] + -4);
        uVar5 = local_50 + 0x24;
        if ((char *)0x1f < local_64[0] + (-4 - (int)pcVar19)) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(pcVar19,uVar5);
    }
    uVar5 = DAT_00c798e4;
    local_54 = 0;
    local_50 = 0xf;
    local_64[0] = (char *)((uint)local_64[0] & 0xffffff00);
    iVar9 = FUN_0040b220(1);
    uVar15 = 1;
    if ((uVar5 & 4) == 0) {
      uVar15 = 6;
    }
    *(undefined4 *)(iVar9 + 0x78) = 0;
    *(undefined4 *)(iVar9 + 0x7c) = uVar15;
    *(undefined4 *)(iVar9 + 0x80) = 1;
    *(undefined4 *)(iVar9 + 0x84) = 1;
    *(undefined4 *)(iVar9 + 0x88) = 1;
    *(undefined4 *)(iVar20 + 0x5cc) = DAT_00c3793c;
    *(undefined4 *)(iVar20 + 0x5d0) = DAT_00c37940;
  }
  if (*(char *)(iVar20 + 0x74d) == '\0') {
    local_6c = 0;
    local_68 = 0xf;
    local_7c[0] = (char *)0x0;
    local_7c[0] = (char *)FUN_0040cf00();
    local_6c = 0x19;
    local_68 = 0x1f;
    builtin_strncpy(local_7c[0],"gfx/DarkPrincesCrown.anm2",0x1a);
    local_8 = 2;
    FUN_0040bd50(local_7c,1);
    local_8 = 0xffffffff;
    if (0xf < local_68) {
      uVar5 = local_68 + 1;
      pcVar19 = local_7c[0];
      if (0xfff < uVar5) {
        pcVar19 = *(char **)(local_7c[0] + -4);
        uVar5 = local_68 + 0x24;
        if ((char *)0x1f < local_7c[0] + (-4 - (int)pcVar19)) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(pcVar19,uVar5);
    }
    uVar5 = DAT_00c798e4;
    local_6c = 0;
    local_68 = 0xf;
    local_7c[0] = (char *)((uint)local_7c[0] & 0xffffff00);
    iVar9 = FUN_0040b220(1);
    uVar15 = 1;
    if ((uVar5 & 4) == 0) {
      uVar15 = 6;
    }
    *(undefined4 *)(iVar9 + 0x78) = 0;
    *(undefined4 *)(iVar9 + 0x7c) = uVar15;
    *(undefined4 *)(iVar9 + 0x80) = 1;
    *(undefined4 *)(iVar9 + 0x84) = 1;
    *(undefined4 *)(iVar9 + 0x88) = 1;
    *(undefined4 *)(iVar20 + 0x6e0) = DAT_00c3793c;
    *(undefined4 *)(iVar20 + 0x6e4) = DAT_00c37940;
  }
  pcVar19 = (char *)(iVar20 + 0x861);
  local_cc = (uint *)0x0;
  do {
    if (*pcVar19 == '\0') {
      pcVar2 = (char *)local_cc[0x2daf6c];
      uStack_1c = 0;
      uStack_18 = 0xf;
      local_c0 = (uint *)(pcVar2 + 1);
      local_2c[0] = 0;
      pcVar16 = pcVar2;
      do {
        cVar4 = *pcVar16;
        pcVar16 = pcVar16 + 1;
      } while (cVar4 != '\0');
      FUN_0040ccd0(pcVar2,(int)pcVar16 - (int)local_c0);
      local_8 = 3;
      FUN_0040bd50(local_2c,1);
      local_8 = 0xffffffff;
      if (0xf < uStack_18) {
        uVar17 = uStack_18 + 1;
        uVar5 = local_2c[0];
        if (0xfff < uVar17) {
          uVar5 = *(uint *)(local_2c[0] - 4);
          uVar17 = uStack_18 + 0x24;
          if (0x1f < (local_2c[0] - uVar5) - 4) goto LAB_0075664b;
        }
        FUN_00aef15c(uVar5,uVar17);
      }
      *(undefined4 *)(pcVar19 + -0x6d) = DAT_00c3793c;
      uStack_1c = 0;
      uStack_18 = 0xf;
      local_2c[0] = local_2c[0] & 0xffffff00;
      *(undefined4 *)(pcVar19 + -0x69) = DAT_00c37940;
    }
    local_cc = local_cc + 1;
    pcVar19 = pcVar19 + 0x114;
  } while (local_cc < &DAT_0000001c);
  *(undefined4 *)(iVar20 + 0x1b24) = 0;
  *(undefined4 *)(iVar20 + 0x1b2c) = 0;
  if (((*(int *)(iVar20 + 0x2c) == 0) && (local_c8 != (uint *)&DAT_00000014)) &&
     (local_c8 != (uint *)0x28)) {
    uVar15 = *(undefined4 *)(DAT_00c7169c + 0x4abd4);
  }
  else {
    uVar15 = 0xffffffff;
  }
  FUN_007a6450(uVar15,0);
  if (*(int *)(DAT_00c7169c + 0x4b3d8) != *(int *)(DAT_00c7169c + 0x4b3dc)) {
    local_d0 = *(uint **)(DAT_00c7169c + 0x4b278);
    local_c8 = (uint *)0x0;
    local_c0 = (uint *)((*(int *)(DAT_00c7169c + 0x4b27c) - (int)local_d0) / 0x14);
    if (local_c0 != (uint *)0x0) {
      local_cc = (uint *)(DAT_00c71678 + 0x1baa8);
      do {
        iVar9 = FUN_009b9310(local_c8);
        iVar10 = FUN_00417800();
        if (iVar9 == iVar10) {
          *(uint *)(iVar20 + 0x1e50) = local_d0[(int)local_c8 * 5 + 1];
          break;
        }
        local_c8 = (uint *)((int)local_c8 + 1);
      } while (local_c8 < local_c0);
    }
  }
  iVar9 = *(int *)(iVar20 + 0x330);
  if (iVar9 == 0) {
    FUN_00a112c0(0x10,"Player Config invalid!\n");
    iVar9 = *(int *)(iVar20 + 0x330);
  }
  FUN_0040bd50(iVar9 + 0x74,0);
  if (*(int *)(iVar20 + 0x2c) == 0) {
    cVar4 = FUN_0040a5d0("WalkDown",1);
    if (((cVar4 != '\0') && (*(int *)(iVar20 + 0x7c) != 0)) &&
       (FUN_00408e00(), *(int *)(iVar20 + 0x7c) != 0)) {
      *(undefined1 *)(iVar20 + 0x8c) = 0;
    }
    cVar4 = FUN_0040aaf0("HeadDown",1);
    if ((cVar4 != '\0') && (*(int *)(iVar20 + 0x9c) != 0)) {
      FUN_00408e00();
    }
  }
  *(undefined1 *)(iVar20 + 0x410) = 1;
  *(undefined4 *)(iVar20 + 0x414) = 0;
  *(undefined4 *)(iVar20 + 0x418) = 0;
  iVar9 = *(int *)(iVar20 + 0x1228) - *(int *)(iVar20 + 0x1220);
  if ((uint)(iVar9 / 0x130) < 0x20) {
    FUN_007dcff0(iVar9);
  }
  FUN_0075dfe0();
  *(undefined4 *)(iVar20 + 0x14f0) = DAT_00c3793c;
  *(undefined4 *)(iVar20 + 0x14f4) = DAT_00c37940;
  *(undefined4 *)(iVar20 + 0x14f8) = DAT_00c3793c;
  *(undefined4 *)(iVar20 + 0x14fc) = DAT_00c37940;
  *(undefined4 *)(iVar20 + 0x1500) = DAT_00c3793c;
  *(undefined4 *)(iVar20 + 0x1504) = DAT_00c37940;
  if (*(int *)(iVar20 + 0x2c) == 0) {
    FUN_007bebb0();
  }
  else if (*(int *)(iVar20 + 0x2c) == 1) {
    if (*(char *)(iVar20 + 0x1b18) == '\0') {
      FUN_007bf040();
    }
    else {
      uVar15 = *(undefined4 *)(iVar20 + 0x1aec);
      *(undefined4 *)(iVar20 + 0x1aec) = 0x19;
      FUN_007bf040();
      *(undefined4 *)(iVar20 + 0x1aec) = uVar15;
    }
  }
  *(undefined4 *)(iVar20 + 0x1574) = 0xffff;
  *(undefined1 *)(iVar20 + 0x1826) = 0;
  local_154 = 0;
  uStack_150 = 0;
  local_14c = 0;
  if ((undefined4 *)(iVar20 + 0x1854) != local_174) {
    *(undefined4 *)(iVar20 + 0x1864) = 0;
    *(undefined4 *)(iVar20 + 0x1868) = 0;
    *(undefined4 *)(iVar20 + 0x186c) = 0;
    *(undefined4 *)(iVar20 + 0x1870) = 0;
    *(undefined8 *)(iVar20 + 0x1874) = 0;
    *(undefined4 *)(iVar20 + 0x1854) = 0;
    *(undefined4 *)(iVar20 + 0x1858) = 0;
    *(undefined4 *)(iVar20 + 0x185c) = 0;
    *(undefined4 *)(iVar20 + 0x1860) = 0;
    *(undefined4 *)(iVar20 + 0x187c) = 0;
  }
  local_180 = 0;
  uStack_17c = 0;
  local_178 = 0;
  if ((undefined4 *)(iVar20 + 0x1828) != local_1a0) {
    *(undefined4 *)(iVar20 + 0x1838) = 0;
    *(undefined4 *)(iVar20 + 0x183c) = 0;
    *(undefined4 *)(iVar20 + 0x1840) = 0;
    *(undefined4 *)(iVar20 + 0x1844) = 0;
    *(undefined8 *)(iVar20 + 0x1848) = 0;
    *(undefined4 *)(iVar20 + 0x1828) = 0;
    *(undefined4 *)(iVar20 + 0x182c) = 0;
    *(undefined4 *)(iVar20 + 0x1830) = 0;
    *(undefined4 *)(iVar20 + 0x1834) = 0;
    *(undefined4 *)(iVar20 + 0x1850) = 0;
  }
  *(undefined4 *)(iVar20 + 0x1880) = 0;
  puVar18 = (uint *)(iVar20 + 0x1b14);
  *(undefined4 *)(iVar20 + 0x189c) = 0;
  *(undefined4 *)(iVar20 + 0x3fc) = 0;
  *(undefined4 *)(iVar20 + 0x400) = 0;
  *puVar18 = 0;
  if (*(int *)(iVar20 + 0x2c) == 1) {
    iVar9 = *(int *)(iVar20 + 0x1aec);
    if (iVar9 == 7) {
      *(undefined1 **)(iVar20 + 0x1af8) = &DAT_bf800000;
      *(undefined4 *)(iVar20 + 0x1af0) = 0x3f800000;
      *(undefined4 *)(iVar20 + 0x1af4) = 0;
      *(undefined4 *)(iVar20 + 0x1afc) = 0;
      *(undefined4 *)(iVar20 + 0x1b00) = 0;
      *(undefined4 *)(iVar20 + 0x1b04) = 0x3f800000;
      *(undefined4 *)(iVar20 + 0x1b08) = 0;
      *(undefined1 **)(iVar20 + 0x1b0c) = &DAT_bf800000;
      FUN_007dd310((undefined4 *)(iVar20 + 0x1af0));
    }
    else {
      bVar12 = (byte)((ulonglong)local_e4 >> 0x20);
      bVar11 = (byte)local_d4;
      if (iVar9 == 2) {
        if (local_c4 == (int *)0x0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
        uVar5 = (uint)local_c4 >> ((byte)local_e4 & 0x1f) ^ (uint)local_c4;
        uVar5 = uVar5 << (bVar12 & 0x1f) ^ uVar5;
        iVar9 = FUN_006eef60();
        fVar22 = (float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) * 2.3283064e-10
                 * 3.14;
        puVar6 = (uint *)(fVar22 + fVar22);
        local_d0 = puVar6;
        FUN_0041d520();
        puVar18 = local_d0;
        local_c0 = puVar6;
        FUN_0041d540();
        uVar27 = 0;
        local_f0 = (float)puVar18 * 20.0 + *(float *)(iVar20 + 0x33c);
        pTVar26 = &IsaacRepentancePlus::Entity_Familiar::RTTI_Type_Descriptor;
        local_ec = (float)local_c0 * 20.0 + *(float *)(iVar20 + 0x340);
        pTVar25 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
        uVar24 = 0;
        uVar15 = FUN_00428b20(3,0x21,&local_f0,&DAT_00c7b640,iVar20,0,
                              uVar5 >> (bVar11 & 0x1f) ^ uVar5);
        puVar18 = (uint *)__RTDynamicCast(uVar15,uVar24,pTVar25,pTVar26,uVar27);
        local_c0 = puVar18;
        FUN_0062e020(iVar20);
        (**(code **)(*puVar18 + 0xc))();
        puVar18 = (uint *)(iVar20 + 0x1b14);
        if (*(int *)(iVar20 + 0x1b14) != 0) {
          local_d0 = puVar18;
          FUN_004cf210(&local_d0);
        }
        *puVar18 = (uint)local_c0;
        FUN_004cdcf0(puVar18);
      }
      else if (iVar9 == 0x38) {
        if (local_c4 == (int *)0x0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
        uVar5 = (uint)local_c4 >> ((byte)local_e4 & 0x1f) ^ (uint)local_c4;
        uVar5 = uVar5 << (bVar12 & 0x1f) ^ uVar5;
        local_cc = (uint *)(uVar5 >> (bVar11 & 0x1f) ^ uVar5);
        iVar9 = FUN_006eef60();
        fVar22 = (float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) * 2.3283064e-10
                 * 3.14;
        puVar23 = (uint *)(fVar22 + fVar22);
        local_d0 = puVar23;
        FUN_0041d520();
        puVar6 = local_d0;
        local_c0 = puVar23;
        FUN_0041d540();
        uVar27 = 0;
        local_f8 = (float)puVar6 * 20.0 + *(float *)(iVar20 + 0x33c);
        pTVar26 = &IsaacRepentancePlus::Entity_Familiar::RTTI_Type_Descriptor;
        local_f4 = (float)local_c0 * 20.0 + *(float *)(iVar20 + 0x340);
        pTVar25 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
        uVar24 = 0;
        uVar15 = FUN_00428b20(3,0x21,&local_f8,&DAT_00c7b640,iVar20,0,local_cc);
        local_c4 = (int *)__RTDynamicCast(uVar15,uVar24,pTVar25,pTVar26,uVar27);
        FUN_0062e020(iVar20);
        (**(code **)(*local_c4 + 0xc))();
        if (*puVar18 != 0) {
          local_c0 = puVar18;
          FUN_004cf210(&local_c0);
        }
        *puVar18 = (uint)local_c4;
        FUN_004cdcf0(puVar18);
        if (local_cc == (uint *)0x0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
        uVar5 = (uint)local_cc >> ((byte)local_e4 & 0x1f) ^ (uint)local_cc;
        uVar5 = uVar5 << ((byte)((ulonglong)local_e4 >> 0x20) & 0x1f) ^ uVar5;
        bVar12 = (byte)local_d4;
        iVar9 = FUN_006eef60();
        fVar22 = (float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) * 2.3283064e-10
                 * 3.14;
        puVar6 = (uint *)(fVar22 + fVar22);
        local_d0 = puVar6;
        FUN_0041d520();
        puVar18 = local_d0;
        local_c0 = puVar6;
        FUN_0041d540();
        uVar27 = 0;
        local_100 = (float)puVar18 * 20.0 + *(float *)(iVar20 + 0x33c);
        pTVar26 = &IsaacRepentancePlus::Entity_Familiar::RTTI_Type_Descriptor;
        local_fc = (float)local_c0 * 20.0 + *(float *)(iVar20 + 0x340);
        pTVar25 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
        uVar24 = 0;
        uVar15 = FUN_00428b20(3,0x21,&local_100,&DAT_00c7b640,iVar20,0,
                              uVar5 >> (bVar12 & 0x1f) ^ uVar5);
        piVar7 = (int *)__RTDynamicCast(uVar15,uVar24,pTVar25,pTVar26,uVar27);
        FUN_0062e020(iVar20);
        local_d0 = (uint *)(local_c4 + 0xf0);
        if (*local_d0 != 0) {
          local_cc = local_d0;
          FUN_004cf210(&local_cc);
        }
        *local_d0 = (uint)piVar7;
        if (piVar7 != (int *)0x0) {
          FUN_004cdcf0(local_d0);
        }
        (**(code **)(*piVar7 + 0xc))();
      }
    }
    *(undefined1 *)(iVar20 + 0x1b10) = 1;
  }
  *(undefined4 *)(iVar20 + 0x1b1c) = DAT_00c7b640;
  *(undefined4 *)(iVar20 + 0x1b20) = DAT_00c7b644;
  *(undefined4 *)(iVar20 + 0x1ad4) = 0;
  *(undefined4 *)(iVar20 + 0x1ad8) = 0;
  *(undefined4 *)(iVar20 + 0x1adc) = 0;
  *(undefined4 *)(iVar20 + 0x1758) = *(undefined4 *)(iVar20 + 0x1754);
  *(undefined4 *)(iVar20 + 0x1764) = *(undefined4 *)(iVar20 + 0x1760);
  puVar18 = *(uint **)(iVar20 + 0x1d80);
  puVar6 = *(uint **)(iVar20 + 0x1d7c);
  local_d0 = puVar18;
  if (puVar6 != puVar18) {
    do {
      FUN_004d6ee0();
      puVar6 = puVar6 + 0x1e;
    } while (puVar6 != puVar18);
    puVar6 = *(uint **)(local_d8 + 0x1d7c);
    iVar20 = local_d8;
  }
  *(uint **)(iVar20 + 0x1d80) = puVar6;
  *(undefined4 *)(iVar20 + 0x176c) = 0xffffffff;
  *(undefined4 *)(iVar20 + 0x1d90) = 0;
  *(undefined4 *)(iVar20 + 0x1d94) = 0;
  *(undefined4 *)(iVar20 + 0x1d9c) = 0;
  FUN_007dd800(0);
  *(undefined4 *)(iVar20 + 0x1e70) = 0;
  *(undefined4 *)(iVar20 + 0x1e74) = 0;
  *(undefined4 *)(iVar20 + 0x1e78) = 0;
  *(undefined4 *)(iVar20 + 0x1e7c) = 0;
  *(undefined4 *)(iVar20 + 0x1e80) = 0;
  *(undefined4 *)(iVar20 + 0x1e88) = 0;
  *(undefined4 *)(iVar20 + 0x1eac) = 0;
  *(undefined4 *)(iVar20 + 0x1da0) = 0;
  *(undefined4 *)(iVar20 + 0x1da4) = 0;
  *(undefined4 *)(iVar20 + 0x1da8) = 0;
  *(undefined4 *)(iVar20 + 0x1db0) = 0;
  *(undefined4 *)(iVar20 + 0x1db4) = 0;
  *(undefined4 *)(iVar20 + 0x1db8) = 0;
  *(undefined4 *)(iVar20 + 0x1dbc) = 0;
  *(undefined8 *)(iVar20 + 0x1dc0) = 0;
  *(undefined4 *)(iVar20 + 0x1dc8) = 0;
  *(undefined4 *)(iVar20 + 0x1e90) = 0;
  *(undefined1 *)(iVar20 + 0x1e98) = 1;
  *(undefined4 *)(iVar20 + 0x1e94) = 0xffffffff;
  *(undefined4 *)(iVar20 + 0x1e9c) = 0;
  *(undefined4 *)(iVar20 + 0x1ea0) = 0;
  *(undefined4 *)(iVar20 + 0x1ea4) = 0;
  *(undefined4 *)(iVar20 + 0x1ea8) = 0;
  *(undefined4 *)(iVar20 + 0x1dd0) = 0;
  *(undefined4 *)(iVar20 + 0x1dd4) = 0;
  *(undefined1 *)(iVar20 + 0x1dd8) = 0;
  *(undefined4 *)(iVar20 + 0x1eb0) = 0;
  *(undefined4 *)(iVar20 + 0x1eb4) = 0;
  *(undefined4 *)(iVar20 + 0x1eb8) = 0;
  *(undefined4 *)(iVar20 + 0x1ebc) = 0;
  *(undefined4 *)(iVar20 + 0x1ec0) = 0;
  *(undefined4 *)(iVar20 + 0x1ec4) = 0xc61c3c00;
  *(undefined4 *)(iVar20 + 0x1ecc) = 0;
  *(undefined4 *)(iVar20 + 0x1ed0) = 0;
  *(undefined4 *)(iVar20 + 0x1ed4) = 0;
  *(undefined4 *)(iVar20 + 0x1ed8) = 0xffffffff;
  *(undefined4 *)(iVar20 + 0x1ec8) = 0;
  *(undefined4 *)(iVar20 + 0x1edc) = 0;
  *(undefined4 *)(iVar20 + 0x1ee0) = 0;
  *(undefined4 *)(iVar20 + 0x1ee8) = 0;
  *(undefined4 *)(iVar20 + 0x1ef4) = 0;
  *(undefined4 *)(iVar20 + 0x1ef8) = 0;
  *(undefined4 *)(iVar20 + 0x1efc) = 0;
  *(undefined4 *)(iVar20 + 0x1f00) = 0;
  *(undefined4 *)(iVar20 + 0x1ee4) = 0;
  *(undefined4 *)(iVar20 + 0x1f04) = 0;
  *(undefined4 *)(iVar20 + 0x1f08) = 0xfffe7961;
  *(undefined4 *)(iVar20 + 0x1f14) = 0xffffffff;
  *(undefined4 *)(iVar20 + 0x1e6c) = 0;
  FUN_00499380();
  *(undefined4 *)(iVar20 + 0x1f2c) = 0;
  *(undefined4 *)(iVar20 + 0x1f30) = 0;
  *(undefined4 *)(iVar20 + 0x1f34) = DAT_00c7b640;
  *(undefined4 *)(iVar20 + 0x1f38) = DAT_00c7b644;
  *(undefined4 *)(iVar20 + 0x1f3c) = DAT_00c7b640;
  *(undefined4 *)(iVar20 + 8000) = DAT_00c7b644;
  *(undefined8 *)(iVar20 + 0x1f44) = 0;
  *(undefined4 *)(iVar20 + 0x1f4c) = 0;
  *(undefined4 *)(iVar20 + 0x1f50) = 0xffffffff;
  *(undefined4 *)(iVar20 + 0x1f78) = 0;
  *(undefined4 *)(iVar20 + 0x1f58) = 0;
  *(undefined2 *)(iVar20 + 0x1f5c) = 0;
  *(undefined4 *)(iVar20 + 0x1f5e) = 0;
  *(undefined4 *)(iVar20 + 0x1f62) = 0;
  *(undefined4 *)(iVar20 + 0x1f66) = 0;
  *(undefined4 *)(iVar20 + 0x1f6a) = 0;
  *(undefined4 *)(iVar20 + 0x1f6e) = 0;
  *(undefined1 *)(iVar20 + 0x1f72) = 0;
  *(undefined4 *)(iVar20 + 0x1f54) = 0;
  *(undefined4 *)(iVar20 + 0x1f74) = 0;
  *(undefined4 *)(iVar20 + 0x1f7c) = 0;
  *(undefined4 *)(iVar20 + 0x1dac) = 0;
  *(undefined4 *)(iVar20 + 0x1f88) = 0;
  *(undefined4 *)(iVar20 + 0x1f8c) = 0;
  *(undefined4 *)(iVar20 + 0x1f90) = 0;
  *(undefined4 *)(iVar20 + 0x1f94) = 0;
  *(undefined4 *)(iVar20 + 0x1f98) = 0;
  *(undefined4 *)(iVar20 + 0x1f9c) = 0;
  *(undefined4 *)(iVar20 + 0x1fa0) = 0;
  *(undefined4 *)(iVar20 + 0x200c) = 0;
  *(undefined1 *)(iVar20 + 0x2004) = 0;
  *(undefined4 *)(iVar20 + 0x1fb8) = 0;
  *(undefined4 *)(iVar20 + 0x1fbc) = 0;
  *(undefined4 *)(iVar20 + 0x1fc0) = 0;
  *(undefined1 *)(iVar20 + 0x1fc4) = 0;
  iVar9 = *(int *)(iVar20 + 0x1fcc);
  *(int *)(iVar20 + 0x1fc8) = iVar20;
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (iVar20 + 0x1fcc,*(undefined4 *)(iVar9 + 4));
  iVar10 = DAT_00c7169c;
  *(int *)(iVar9 + 4) = iVar9;
  *(int *)iVar9 = iVar9;
  *(int *)(iVar9 + 8) = iVar9;
  *(undefined4 *)(iVar20 + 0x1fd0) = 0;
  piVar7 = (int *)(local_d8 + 0x1fd4);
  FUN_007dccd0(*(int *)(iVar10 + 0x2a408) - *(int *)(iVar10 + 0x2a404) >> 2);
  uVar5 = 0;
  if (*(int *)(local_d8 + 0x1fd8) != *piVar7) {
    do {
      *(undefined1 *)(*piVar7 + uVar5) = 0;
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)(*(int *)(local_d8 + 0x1fd8) - *piVar7));
  }
  piVar7 = (int *)(local_d8 + 0x1fe0);
  FUN_007dccd0(*(int *)(DAT_00c7169c + 0x2a414) - *(int *)(DAT_00c7169c + 0x2a410) >> 2);
  uVar5 = 0;
  if (*(int *)(local_d8 + 0x1fe4) != *piVar7) {
    do {
      *(undefined1 *)(*piVar7 + uVar5) = 0;
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)(*(int *)(local_d8 + 0x1fe4) - *piVar7));
  }
  *(undefined4 *)(local_d8 + 0x1fec) = 0;
  *(undefined4 *)(local_d8 + 0x1ff0) = 0;
  *(undefined4 *)(local_d8 + 0x1ff4) = 0;
  *(undefined4 *)(local_d8 + 0x1ff8) = 0;
  *(undefined4 *)(local_d8 + 0x1ffc) = 0;
  *(undefined4 *)(local_d8 + 0x2000) = 0;
  *(undefined4 *)(local_d8 + 0x2024) = 0;
  *(undefined4 *)(local_d8 + 0x2028) = 0;
  *(undefined1 *)(local_d8 + 0x202c) = 0;
  *(undefined4 *)(local_d8 + 0x2060) = 0;
  *(undefined4 *)(local_d8 + 0x2068) = 0;
  *(undefined4 *)(local_d8 + 0x2064) = 1;
  *(undefined4 *)(local_d8 + 0x206c) = 1;
  *(undefined4 *)(local_d8 + 0x2070) = 0;
  *(undefined4 *)(local_d8 + 0x2074) = 1;
  *(undefined4 *)(local_d8 + 0x2078) = 0;
  *(undefined4 *)(local_d8 + 0x207c) = 1;
  *(undefined4 *)(local_d8 + 0x2080) = 0;
  *(undefined4 *)(local_d8 + 0x2084) = 0;
  *(undefined4 *)(local_d8 + 0x20ac) = 0;
  *(undefined4 *)(local_d8 + 0x20b4) = 0;
  *(undefined4 *)(local_d8 + 0x20b0) = 1;
  *(undefined4 *)(local_d8 + 0x20b8) = 1;
  *(undefined4 *)(local_d8 + 0x20bc) = 0;
  *(undefined4 *)(local_d8 + 0x20c0) = 1;
  *(undefined4 *)(local_d8 + 0x20c4) = 0;
  *(undefined4 *)(local_d8 + 0x20c8) = 1;
  *(undefined4 *)(local_d8 + 0x20cc) = 0;
  *(undefined4 *)(local_d8 + 0x20d0) = 0;
  *(undefined1 *)(local_d8 + 0x2090) = 0xff;
  *(undefined4 *)(local_d8 + 0x2094) = 0;
  *(undefined4 *)(local_d8 + 0x2098) = 0;
  *(undefined4 *)(local_d8 + 0x209c) = 0;
  *(undefined4 *)(local_d8 + 0x20a0) = 0;
  *(undefined4 *)(local_d8 + 0x20a4) = 0;
  *(undefined1 *)(local_d8 + 0x20a8) = 1;
  *(undefined1 *)(local_d8 + 0x20e8) = 0;
  *(undefined1 *)(local_d8 + 0x26cc) = 0;
  if (*(int *)(local_d8 + 0x2c) == 0) {
    FUN_007bbbd0();
  }
  *(undefined4 *)(local_d8 + 0x26d0) = 0;
  *(undefined1 *)(local_d8 + 0x26d4) = 0;
  uVar15 = FUN_009588a0(local_108,"gfx/shadow.png");
  local_8 = 4;
  FUN_0040c3b0(uVar15);
  local_8 = 5;
  if (((local_104 != (int *)0x0) && (cVar4 = (**(code **)(*local_104 + 0xc))(), cVar4 != '\0')) &&
     (DAT_00c7163c != (code *)0x0)) {
    (*DAT_00c7163c)(local_108);
  }
  local_8 = 0xffffffff;
  FUN_0042fba0();
  *(undefined4 *)(local_d8 + 0x2ea0) = 0;
  piVar7 = (int *)(local_d8 + 0x1e84);
  *(undefined4 *)(local_d8 + 0x2ea4) = 0;
  *(undefined4 *)(local_d8 + 0x2ea8) = 0;
  *(undefined4 *)(local_d8 + 0x2eac) = 0;
  *(undefined4 *)(local_d8 + 0x2eb0) = 0;
  *(undefined4 *)(local_d8 + 0x2eb4) = 0;
  *(undefined4 *)(local_d8 + 0x2eb8) = 0;
  *(undefined4 *)(local_d8 + 0x2ebc) = 0;
  *(undefined4 *)(local_d8 + 0x2ec0) = 0;
  *(undefined4 *)(local_d8 + 0x2ec4) = 0;
  *(undefined4 *)(local_d8 + 0x2ec8) = 0;
  *(undefined4 *)(local_d8 + 0x2ecc) = 0;
  *(undefined1 *)(local_d8 + 0x2ed0) = 0;
  *(undefined2 *)(local_d8 + 0x2ed2) = 0;
  *(undefined4 *)(local_d8 + 0x2ed4) = 0x41700000;
  *(undefined1 *)(local_d8 + 0x2ed8) = 0;
  *(undefined4 *)(local_d8 + 0x2edc) = 0;
  *(undefined4 *)(local_d8 + 12000) = 0;
  if (((int *)*piVar7 != (int *)0x0) && ((**(code **)(*(int *)*piVar7 + 0x28))(), *piVar7 != 0)) {
    local_c4 = piVar7;
    FUN_004cf210(&local_c4);
    *piVar7 = 0;
  }
  if (((*(int *)(local_d8 + 0x13c0) == 0x12) && (*(int *)(DAT_00c71678 + 0x26584) != 0x25)) &&
     (*(int *)(DAT_00c71678 + 0x26584) != 0x26)) {
    FUN_00763570();
    FUN_007915a0(4,0,0,0,0);
  }
  FUN_00864050(local_d8);
  ExceptionList = local_10;
  return;
}

