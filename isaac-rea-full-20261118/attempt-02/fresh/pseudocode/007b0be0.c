/* Static decompiler output; not original source. Address 0x007b0be0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_007b0be0(undefined4 *param_1,char param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  uint uVar5;
  int **ppiVar6;
  undefined4 uVar7;
  int in_ECX;
  int *piVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  bool bVar12;
  int *piVar13;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined1 local_74;
  int local_70;
  undefined4 local_6c;
  int *local_68;
  int local_64;
  int *local_60;
  int *local_5c;
  int local_58;
  int *local_54;
  int local_50;
  undefined4 *local_4c;
  int *local_48;
  int *local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00affc4d;
  local_1c = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_4c = param_1;
  param_1[0x149] = *(undefined4 *)(in_ECX + 0x1618);
  *(bool *)((int)param_1 + 0x32) = *(char *)(in_ECX + 0x13b4) != '\0';
  *param_1 = *(undefined4 *)(in_ECX + 0x13c0);
  param_1[1] = *(undefined4 *)(in_ECX + 0x1344);
  param_1[2] = *(undefined4 *)(in_ECX + 0x1340);
  param_1[3] = *(undefined4 *)(in_ECX + 0x134c);
  param_1[4] = *(undefined4 *)(in_ECX + 0x1350);
  param_1[0xdd] = *(undefined4 *)(in_ECX + 0x1d88);
  param_1[0xde] = *(undefined4 *)(in_ECX + 0x1d8c);
  param_1[5] = *(undefined4 *)(in_ECX + 0x1348);
  local_58 = in_ECX;
  local_24 = uVar5;
  if (*(int *)(in_ECX + 0x1d98) == 0) {
    *(undefined1 *)(param_1 + 0xe6) = 0;
    puStack_20 = &stack0xfffffffc;
  }
  else {
    *(undefined1 *)(param_1 + 0xe6) = 1;
    FUN_007b0b40(param_1 + 0xe7);
  }
  piVar8 = (int *)0x0;
  local_50 = 0;
  local_64 = 0;
  local_38 = (int *)0x0;
  local_60 = (int *)0x0;
  local_54 = (int *)0x0;
  local_5c = (int *)0x0;
  local_14 = 0;
  piVar13 = DAT_00c71678 + 0x6eaa;
  local_44 = (int *)0x0;
  if (DAT_00c71678[0x6eab] - *piVar13 >> 2 != 0) {
    do {
      iVar10 = piVar13[1];
      if (iVar10 - *piVar13 >> 2 == 0) {
        FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n",uVar5);
        iVar10 = piVar13[1];
        piVar8 = local_38;
      }
      piVar13 = (int *)*piVar13;
      if (local_44 < (uint)(iVar10 - (int)piVar13 >> 2)) {
        piVar13 = piVar13 + (int)local_44;
      }
      piVar13 = (int *)*piVar13;
      if (piVar13[0xb] == 1) {
        iVar10 = piVar13[0xef];
        if ((iVar10 == 0) || (*(int *)(iVar10 + 0x28) != 1)) {
          local_3c = DAT_00c71678;
          piVar8 = (int *)DAT_00c71678[0x6eaa];
          if (DAT_00c71678[0x6eab] - (int)piVar8 >> 2 == 0) {
            FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n",uVar5);
            piVar8 = (int *)local_3c[0x6eaa];
          }
          iVar10 = *piVar8;
        }
        piVar8 = local_38;
        if ((iVar10 == in_ECX) && (piVar13[0xef] == 0)) {
          local_3c = piVar13;
          if (local_38 == local_54) {
            FUN_0042c920(local_38,&local_3c);
            local_54 = local_5c;
            piVar8 = local_60;
            local_38 = local_60;
          }
          else {
            *local_38 = (int)piVar13;
            piVar8 = local_38 + 1;
            local_60 = piVar8;
            local_38 = piVar8;
          }
        }
      }
      piVar13 = DAT_00c71678 + 0x6eaa;
      local_44 = (int *)((int)local_44 + 1);
    } while (local_44 < (uint)(DAT_00c71678[0x6eab] - *piVar13 >> 2));
    local_50 = local_64;
    param_1 = local_4c;
  }
  local_3c = param_1 + 0xe3;
  local_38 = (int *)((int)piVar8 - local_50 >> 2);
  local_64 = local_50;
  FUN_007dc840(local_38);
  piVar13 = local_38;
  if (local_38 != (undefined4 *)0x0) {
    local_40 = (int *)0x0;
    puVar11 = (undefined4 *)0x0;
    do {
      FUN_007b0b40(*local_3c + (int)local_40);
      puVar11 = (undefined4 *)((int)puVar11 + 1);
      local_40 = local_40 + 7;
      param_1 = local_4c;
      in_ECX = local_58;
    } while (puVar11 < piVar13);
  }
  if (param_1 + 0xef != (undefined4 *)(in_ECX + 0x1dec)) {
    FUN_00722570(*(undefined4 *)(in_ECX + 0x1dec),*(undefined4 *)(in_ECX + 0x1df0),local_48);
  }
  uVar7 = *(undefined4 *)(in_ECX + 0x1e04);
  uVar2 = *(undefined4 *)(in_ECX + 0x1e08);
  uVar3 = *(undefined4 *)(in_ECX + 0x1e0c);
  param_1[0xf2] = *(undefined4 *)(in_ECX + 0x1e00);
  param_1[0xf3] = uVar7;
  param_1[0xf4] = uVar2;
  param_1[0xf5] = uVar3;
  uVar7 = *(undefined4 *)(in_ECX + 0x1e14);
  uVar2 = *(undefined4 *)(in_ECX + 0x1e18);
  uVar3 = *(undefined4 *)(in_ECX + 0x1e1c);
  param_1[0xf6] = *(undefined4 *)(in_ECX + 0x1e10);
  param_1[0xf7] = uVar7;
  param_1[0xf8] = uVar2;
  param_1[0xf9] = uVar3;
  uVar7 = *(undefined4 *)(in_ECX + 0x1e24);
  uVar2 = *(undefined4 *)(in_ECX + 0x1e28);
  uVar3 = *(undefined4 *)(in_ECX + 0x1e2c);
  param_1[0xfa] = *(undefined4 *)(in_ECX + 0x1e20);
  param_1[0xfb] = uVar7;
  param_1[0xfc] = uVar2;
  param_1[0xfd] = uVar3;
  uVar7 = *(undefined4 *)(in_ECX + 0x1e34);
  uVar2 = *(undefined4 *)(in_ECX + 0x1e38);
  uVar3 = *(undefined4 *)(in_ECX + 0x1e3c);
  param_1[0xfe] = *(undefined4 *)(in_ECX + 0x1e30);
  param_1[0xff] = uVar7;
  param_1[0x100] = uVar2;
  param_1[0x101] = uVar3;
  param_1[6] = *(undefined4 *)(in_ECX + 0x1354);
  param_1[7] = *(undefined4 *)(in_ECX + 0x1358);
  param_1[8] = *(undefined4 *)(in_ECX + 0x1368);
  param_1[9] = *(undefined4 *)(in_ECX + 0x135c);
  param_1[10] = *(undefined4 *)(in_ECX + 0x1364);
  *(undefined1 *)(param_1 + 0xb) = *(undefined1 *)(in_ECX + 0x1360);
  *(undefined1 *)((int)param_1 + 0x2d) = *(undefined1 *)(in_ECX + 0x1361);
  *(undefined2 *)((int)param_1 + 0x2e) = *(undefined2 *)(in_ECX + 0x1394);
  *(undefined2 *)(param_1 + 0xc) = *(undefined2 *)(in_ECX + 0x16b4);
  param_1[0x12] = *(undefined4 *)(in_ECX + 0x1520);
  param_1[0x13] = *(undefined4 *)(in_ECX + 0x1524);
  param_1[0x14] = *(undefined4 *)(in_ECX + 0x1528);
  param_1[0x15] = *(undefined4 *)(in_ECX + 0x152c);
  param_1[0x16] = *(undefined4 *)(in_ECX + 0x1530);
  param_1[0x17] = *(undefined4 *)(in_ECX + 0x1534);
  param_1[0x18] = *(undefined4 *)(in_ECX + 0x1538);
  param_1[0x19] = *(undefined4 *)(in_ECX + 0x153c);
  param_1[0x1a] = *(undefined4 *)(in_ECX + 0x1540);
  *(undefined2 *)(param_1 + 0xee) = *(undefined2 *)(in_ECX + 0x1890);
  param_1[0x10f] = *(undefined4 *)(in_ECX + 0x1e74);
  param_1[0x110] = *(undefined4 *)(in_ECX + 0x1da0);
  param_1[0x111] = *(undefined4 *)(in_ECX + 0x1da4);
  param_1[0x112] = *(undefined4 *)(in_ECX + 0x1da8);
  param_1[0x113] = *(undefined4 *)(in_ECX + 0x1dcc);
  param_1[0x114] = *(undefined4 *)(in_ECX + 0x1dd0);
  param_1[0x115] = *(undefined4 *)(in_ECX + 0x1dd4);
  *(undefined8 *)(param_1 + 0x116) = *(undefined8 *)(in_ECX + 0x1db0);
  param_1[0x118] = *(undefined4 *)(in_ECX + 0x1db8);
  *(undefined8 *)(param_1 + 0x119) = *(undefined8 *)(in_ECX + 0x1dbc);
  param_1[0x11b] = *(undefined4 *)(in_ECX + 0x1dc4);
  param_1[0x11c] = *(undefined4 *)(in_ECX + 0x1dc8);
  param_1[0x11f] = *(undefined4 *)(in_ECX + 0x1eb8);
  param_1[0x11e] = *(undefined4 *)(in_ECX + 0x1eb4);
  param_1[0x122] = *(undefined4 *)(in_ECX + 0x1ec4);
  param_1[0x120] = *(undefined4 *)(in_ECX + 0x1ebc);
  param_1[0x11d] = *(undefined4 *)(in_ECX + 0x1eb0);
  param_1[0x121] = *(undefined4 *)(in_ECX + 0x1ec0);
  param_1[0x123] = *(undefined4 *)(in_ECX + 0x1ecc);
  param_1[0x124] = *(undefined4 *)(in_ECX + 0x1ed4);
  param_1[0x125] = *(undefined4 *)(in_ECX + 0x1ed8);
  param_1[0x126] = *(undefined4 *)(in_ECX + 0x1ec8);
  param_1[0x127] = *(undefined4 *)(in_ECX + 0x1f08);
  param_1[0x128] = *(undefined4 *)(in_ECX + 0x1f0c);
  param_1[0x129] = *(undefined4 *)(in_ECX + 0x1f10);
  param_1[0x12a] = *(undefined4 *)(in_ECX + 0x1f14);
  param_1[299] = *(undefined4 *)(in_ECX + 0x1ef4);
  if (param_1 + 300 != (undefined4 *)(in_ECX + 0x1f18)) {
    local_3c = (int *)((uint)local_3c & 0xffffff00);
    FUN_007dd090((undefined4 *)(in_ECX + 0x1f18),local_3c);
  }
  piVar13 = param_1 + 0x131;
  FUN_007dccd0(8);
  *(undefined1 *)*piVar13 = *(undefined1 *)(in_ECX + 0x1f44);
  *(undefined1 *)(*piVar13 + 1) = *(undefined1 *)(in_ECX + 0x1f45);
  *(undefined1 *)(*piVar13 + 2) = *(undefined1 *)(in_ECX + 0x1f46);
  *(undefined1 *)(*piVar13 + 3) = *(undefined1 *)(in_ECX + 0x1f47);
  *(undefined1 *)(*piVar13 + 4) = *(undefined1 *)(in_ECX + 0x1f48);
  *(undefined1 *)(*piVar13 + 5) = *(undefined1 *)(in_ECX + 0x1f49);
  *(undefined1 *)(*piVar13 + 6) = *(undefined1 *)(in_ECX + 0x1f4a);
  *(undefined1 *)(*piVar13 + 7) = *(undefined1 *)(in_ECX + 0x1f4b);
  uVar7 = *(undefined4 *)(in_ECX + 0x1f4c);
  local_4c[0x135] = *(undefined4 *)(in_ECX + 0x1f50);
  local_4c[0x134] = uVar7;
  piVar13 = local_4c + 0x137;
  FUN_007dccd0(6);
  puVar11 = local_4c;
  *(undefined1 *)*piVar13 = *(undefined1 *)(in_ECX + 0x1f58);
  *(undefined1 *)(*piVar13 + 1) = *(undefined1 *)(in_ECX + 0x1f59);
  *(undefined1 *)(*piVar13 + 2) = *(undefined1 *)(in_ECX + 0x1f5a);
  *(undefined1 *)(*piVar13 + 3) = *(undefined1 *)(in_ECX + 0x1f5b);
  *(undefined1 *)(*piVar13 + 4) = *(undefined1 *)(in_ECX + 0x1f5c);
  *(undefined1 *)(*piVar13 + 5) = *(undefined1 *)(in_ECX + 0x1f5d);
  FUN_007dccd0(0x14);
  uVar5 = 0;
  do {
    *(undefined1 *)(uVar5 + puVar11[0x13a]) = *(undefined1 *)(in_ECX + 0x1f5e + uVar5);
    *(undefined1 *)(puVar11[0x13a] + 1 + uVar5) = *(undefined1 *)(in_ECX + 0x1f5f + uVar5);
    *(undefined1 *)(puVar11[0x13a] + 2 + uVar5) = *(undefined1 *)(in_ECX + 0x1f60 + uVar5);
    *(undefined1 *)(puVar11[0x13a] + 3 + uVar5) = *(undefined1 *)(in_ECX + 0x1f61 + uVar5);
    *(undefined1 *)(puVar11[0x13a] + 4 + uVar5) = *(undefined1 *)(in_ECX + 0x1f62 + uVar5);
    uVar5 = uVar5 + 5;
  } while (uVar5 < 0x14);
  *(undefined1 *)(puVar11 + 0x13d) = *(undefined1 *)(in_ECX + 0x1f72);
  puVar11[0x136] = *(undefined4 *)(in_ECX + 0x1f54);
  puVar11[0x13e] = *(undefined4 *)(in_ECX + 0x1f74);
  puVar11[0x13f] = *(undefined4 *)(in_ECX + 0x1dac);
  if (puVar11 + 0x140 != (int *)(in_ECX + 0x1fa4)) {
    local_3c = *(int **)(in_ECX + 0x1fa4);
    local_44 = (int *)(*(int *)(in_ECX + 0x1fa8) - (int)local_3c);
    local_40 = (int *)((int)local_44 >> 2);
    local_38 = (int *)puVar11[0x140];
    if ((int *)(puVar11[0x142] - (int)local_38 >> 2) < local_40) {
      FUN_006a0d30(local_40);
      local_38 = (int *)puVar11[0x140];
    }
    memmove(local_38,local_3c,(size_t)local_44);
    puVar11[0x141] = (int)local_44 + (int)local_38;
  }
  puVar11[0x143] = *(undefined4 *)(in_ECX + 0x1fb8);
  puVar11[0x144] = *(undefined4 *)(in_ECX + 0x1fbc);
  *(undefined1 *)(puVar11 + 0x14d) = *(undefined1 *)(in_ECX + 0x1fc4);
  *(undefined1 *)((int)puVar11 + 0x535) = *(undefined1 *)(in_ECX + 0x202c);
  uVar7 = *(undefined4 *)(in_ECX + 0x2034);
  uVar2 = *(undefined4 *)(in_ECX + 0x2038);
  uVar3 = *(undefined4 *)(in_ECX + 0x203c);
  puVar11[0x14e] = *(undefined4 *)(in_ECX + 0x2030);
  puVar11[0x14f] = uVar7;
  puVar11[0x150] = uVar2;
  puVar11[0x151] = uVar3;
  uVar7 = *(undefined4 *)(in_ECX + 0x2044);
  uVar2 = *(undefined4 *)(in_ECX + 0x2048);
  uVar3 = *(undefined4 *)(in_ECX + 0x204c);
  puVar11[0x152] = *(undefined4 *)(in_ECX + 0x2040);
  puVar11[0x153] = uVar7;
  puVar11[0x154] = uVar2;
  puVar11[0x155] = uVar3;
  if (puVar11 + 0x156 != (undefined4 *)(in_ECX + 0x2050)) {
    FUN_007dee40(*(undefined4 *)(in_ECX + 0x2050),*(undefined4 *)(in_ECX + 0x2054),local_48);
  }
  puVar11[0x159] = *(undefined4 *)(in_ECX + 0x205c);
  uVar7 = *(undefined4 *)(in_ECX + 0x2064);
  puVar11[0x15a] = *(undefined4 *)(in_ECX + 0x2060);
  puVar11[0x15b] = uVar7;
  uVar7 = *(undefined4 *)(in_ECX + 0x206c);
  puVar11[0x15c] = *(undefined4 *)(in_ECX + 0x2068);
  puVar11[0x15d] = uVar7;
  uVar7 = *(undefined4 *)(in_ECX + 0x2074);
  puVar11[0x15e] = *(undefined4 *)(in_ECX + 0x2070);
  puVar11[0x15f] = uVar7;
  uVar7 = *(undefined4 *)(in_ECX + 0x207c);
  puVar11[0x160] = *(undefined4 *)(in_ECX + 0x2078);
  puVar11[0x161] = uVar7;
  puVar11[0x162] = *(undefined4 *)(in_ECX + 0x2080);
  puVar11[0x163] = *(undefined4 *)(in_ECX + 0x2084);
  *(undefined1 *)(puVar11 + 0x164) = *(undefined1 *)(in_ECX + 0x20a9);
  uVar7 = *(undefined4 *)(in_ECX + 0x20b0);
  puVar11[0x165] = *(undefined4 *)(in_ECX + 0x20ac);
  puVar11[0x166] = uVar7;
  uVar7 = *(undefined4 *)(in_ECX + 0x20b8);
  puVar11[0x167] = *(undefined4 *)(in_ECX + 0x20b4);
  puVar11[0x168] = uVar7;
  uVar7 = *(undefined4 *)(in_ECX + 0x20c0);
  puVar11[0x169] = *(undefined4 *)(in_ECX + 0x20bc);
  puVar11[0x16a] = uVar7;
  uVar7 = *(undefined4 *)(in_ECX + 0x20c8);
  puVar11[0x16b] = *(undefined4 *)(in_ECX + 0x20c4);
  puVar11[0x16c] = uVar7;
  puVar11[0x16d] = *(undefined4 *)(in_ECX + 0x20cc);
  puVar11[0x16e] = *(undefined4 *)(in_ECX + 0x20d0);
  *(undefined1 *)(puVar11 + 0x16f) = *(undefined1 *)(in_ECX + 0x2090);
  puVar11[0x170] = *(undefined4 *)(in_ECX + 0x2094);
  puVar11[0x171] = *(undefined4 *)(in_ECX + 0x2098);
  puVar11[0x172] = *(undefined4 *)(in_ECX + 0x209c);
  puVar11[0x173] = *(undefined4 *)(in_ECX + 0x20a0);
  iVar10 = *(int *)(in_ECX + 0x3bc);
  if ((iVar10 != 0) && (*(int *)(iVar10 + 0x28) == 1)) {
    puVar11[0x14b] = *(undefined4 *)(iVar10 + 0x1620);
  }
  piVar13 = (int *)0x0;
  if (*(int *)(in_ECX + 0x1fc0) != 0) {
    local_3c = *(int **)(*(int *)(in_ECX + 0x1fc0) + 0x380);
    local_40 = (int *)0x0;
    ppiVar6 = &local_3c;
    if ((float)local_3c <= 0.0) {
      ppiVar6 = &local_40;
    }
    piVar13 = *ppiVar6;
  }
  puVar11[0x14c] = piVar13;
  FUN_0092cb30(in_ECX + 0x1fcc);
  puVar11[0x1b] = *(undefined4 *)(in_ECX + 0x154c);
  puVar11[0x1c] = *(undefined4 *)(in_ECX + 0x1550);
  puVar11[0x1d] = *(undefined4 *)(in_ECX + 0x1554);
  puVar11[0x1e] = *(undefined4 *)(in_ECX + 0x1558);
  puVar11[0x1f] = *(undefined4 *)(in_ECX + 0x155c);
  puVar11[0x20] = *(undefined4 *)(in_ECX + 0x1560);
  puVar11[0x21] = *(undefined4 *)(in_ECX + 0x1608);
  puVar11[0x22] = *(undefined4 *)(in_ECX + 0x160c);
  puVar11[0x23] = *(undefined4 *)(in_ECX + 0x1580);
  puVar11[0x24] = *(undefined4 *)(in_ECX + 0x1584);
  puVar11[0x25] = *(undefined4 *)(in_ECX + 0x1588);
  puVar11[0x26] = *(undefined4 *)(in_ECX + 0x158c);
  puVar11[0x27] = *(undefined4 *)(in_ECX + 0x1598);
  puVar11[0x28] = *(undefined4 *)(in_ECX + 0x159c);
  puVar11[0x29] = *(undefined4 *)(in_ECX + 0x15a0);
  puVar11[0x2a] = *(undefined4 *)(in_ECX + 0x15a4);
  puVar11[0x2b] = *(undefined4 *)(in_ECX + 0x15a8);
  puVar11[0x2c] = *(undefined4 *)(in_ECX + 0x15ac);
  puVar11[0x2d] = *(undefined4 *)(in_ECX + 0x15b8);
  puVar11[0x2e] = *(undefined4 *)(in_ECX + 0x15bc);
  puVar11[0x2f] = *(undefined4 *)(in_ECX + 0x15c0);
  puVar11[0x30] = *(undefined4 *)(in_ECX + 0x15c4);
  puVar11[0x31] = *(undefined4 *)(in_ECX + 0x15c8);
  puVar11[0x32] = *(undefined4 *)(in_ECX + 0x15cc);
  puVar11[0x33] = *(undefined4 *)(in_ECX + 0x15d8);
  puVar11[0x34] = *(undefined4 *)(in_ECX + 0x15dc);
  puVar11[0x35] = *(undefined4 *)(in_ECX + 0x15e0);
  puVar11[0x36] = *(undefined4 *)(in_ECX + 0x15e4);
  puVar11[0x37] = *(undefined4 *)(in_ECX + 0x15e8);
  puVar11[0x38] = *(undefined4 *)(in_ECX + 0x15ec);
  puVar11[0x39] = *(undefined4 *)(in_ECX + 0x15f8);
  puVar11[0x3a] = *(undefined4 *)(in_ECX + 0x15fc);
  puVar11[0x11] = *(undefined4 *)(in_ECX + 0x1738);
  *(undefined2 *)(puVar11 + 0xd) = *(undefined2 *)(in_ECX + 0x1380);
  *(undefined2 *)((int)puVar11 + 0x36) = *(undefined2 *)(in_ECX + 0x1382);
  *(undefined2 *)(puVar11 + 0xe) = *(undefined2 *)(in_ECX + 0x1384);
  puVar11[0x3b] = *(undefined4 *)(in_ECX + 0x14f0);
  puVar11[0x3c] = *(undefined4 *)(in_ECX + 0x14f4);
  if ((*(int *)(in_ECX + 0x2c) == 0) && (*(char *)(in_ECX + 0x20a9) == '\0')) {
    puVar11[0x3d] = *(undefined4 *)(in_ECX + 0x1500);
    puVar11[0x3e] = *(undefined4 *)(in_ECX + 0x1504);
    puVar11[0x3f] = *(undefined4 *)(in_ECX + 0x14f8);
    puVar11[0x40] = *(undefined4 *)(in_ECX + 0x14fc);
  }
  uVar7 = *(undefined4 *)(in_ECX + 0x17a0);
  puVar11[0x42] = *(undefined4 *)(in_ECX + 0x17a4);
  puVar11[0x41] = uVar7;
  uVar7 = *(undefined4 *)(in_ECX + 0x17a8);
  puVar11[0x44] = *(undefined4 *)(in_ECX + 0x17ac);
  puVar11[0x43] = uVar7;
  uVar7 = *(undefined4 *)(in_ECX + 0x17b0);
  puVar11[0x46] = *(undefined4 *)(in_ECX + 0x17b4);
  puVar11[0x45] = uVar7;
  uVar7 = *(undefined4 *)(in_ECX + 0x17b8);
  puVar11[0x48] = *(undefined4 *)(in_ECX + 0x17bc);
  puVar11[0x47] = uVar7;
  uVar7 = *(undefined4 *)(in_ECX + 0x17e0);
  uVar2 = *(undefined4 *)(in_ECX + 0x17e4);
  uVar3 = *(undefined4 *)(in_ECX + 0x17e8);
  puVar11[0x49] = *(undefined4 *)(in_ECX + 0x17dc);
  puVar11[0x4a] = uVar7;
  puVar11[0x4b] = uVar2;
  puVar11[0x4c] = uVar3;
  uVar7 = *(undefined4 *)(in_ECX + 0x17f0);
  uVar2 = *(undefined4 *)(in_ECX + 0x17f4);
  uVar3 = *(undefined4 *)(in_ECX + 0x17f8);
  puVar11[0x4d] = *(undefined4 *)(in_ECX + 0x17ec);
  puVar11[0x4e] = uVar7;
  puVar11[0x4f] = uVar2;
  puVar11[0x50] = uVar3;
  uVar7 = *(undefined4 *)(in_ECX + 0x1800);
  uVar2 = *(undefined4 *)(in_ECX + 0x1804);
  uVar3 = *(undefined4 *)(in_ECX + 0x1808);
  puVar11[0x51] = *(undefined4 *)(in_ECX + 0x17fc);
  puVar11[0x52] = uVar7;
  puVar11[0x53] = uVar2;
  puVar11[0x54] = uVar3;
  uVar7 = *(undefined4 *)(in_ECX + 0x1810);
  uVar2 = *(undefined4 *)(in_ECX + 0x1814);
  uVar3 = *(undefined4 *)(in_ECX + 0x1818);
  puVar11[0x55] = *(undefined4 *)(in_ECX + 0x180c);
  puVar11[0x56] = uVar7;
  puVar11[0x57] = uVar2;
  puVar11[0x58] = uVar3;
  puVar11[0x59] = *(undefined4 *)(in_ECX + 0x181c);
  if (puVar11 + 0x5a != (int *)(in_ECX + 0x16c8)) {
    local_3c = *(int **)(in_ECX + 0x16c8);
    local_44 = (int *)(*(int *)(in_ECX + 0x16cc) - (int)local_3c);
    local_40 = (int *)((int)local_44 >> 2);
    local_38 = (int *)puVar11[0x5a];
    if ((int *)(puVar11[0x5c] - (int)local_38 >> 2) < local_40) {
      FUN_006a0d30(local_40);
      local_38 = (int *)puVar11[0x5a];
    }
    memmove(local_38,local_3c,(size_t)local_44);
    puVar11[0x5b] = (int)local_44 + (int)local_38;
  }
  if (puVar11 + 0x5d != (int *)(in_ECX + 0x1754)) {
    local_3c = *(int **)(in_ECX + 0x1754);
    local_44 = (int *)(*(int *)(in_ECX + 0x1758) - (int)local_3c);
    local_40 = (int *)((int)local_44 >> 2);
    local_38 = (int *)puVar11[0x5d];
    if ((int *)(puVar11[0x5f] - (int)local_38 >> 2) < local_40) {
      FUN_006a0d30(local_40);
      local_38 = (int *)puVar11[0x5d];
    }
    memmove(local_38,local_3c,(size_t)local_44);
    puVar11[0x5e] = (int)local_44 + (int)local_38;
  }
  if (puVar11 + 0x60 != (int *)(in_ECX + 0x1760)) {
    local_3c = *(int **)(in_ECX + 0x1760);
    local_44 = (int *)(*(int *)(in_ECX + 0x1764) - (int)local_3c);
    local_40 = (int *)((int)local_44 >> 3);
    local_38 = (int *)puVar11[0x60];
    if ((int *)(puVar11[0x62] - (int)local_38 >> 3) < local_40) {
      FUN_007099a0(local_40);
      local_38 = (int *)puVar11[0x60];
    }
    memmove(local_38,local_3c,(size_t)local_44);
    puVar11[0x61] = (int)local_44 + (int)local_38;
  }
  puVar11[99] = *(undefined4 *)(in_ECX + 0x16c0);
  puVar11[100] = *(undefined4 *)(in_ECX + 0x16c4);
  iVar10 = (*(int *)(in_ECX + 0x1224) - *(int *)(in_ECX + 0x1220)) / 0x130;
  puVar11[0x74] = iVar10;
  FUN_007dc940(iVar10);
  local_40 = (int *)0x0;
  if (puVar11[0x74] != 0) {
    local_44 = (int *)0x0;
    do {
      *(undefined4 *)(puVar11[0x75] + (int)local_40 * 8) =
           **(undefined4 **)(*(int *)(in_ECX + 0x1220) + 0x114 + (int)local_44);
      *(undefined4 *)(puVar11[0x75] + 4 + (int)local_40 * 8) =
           *(undefined4 *)(*(int *)(*(int *)(in_ECX + 0x1220) + (int)local_44 + 0x114) + 4);
      local_40 = (int *)((int)local_40 + 1);
      local_44 = (int *)((int)local_44 + 0x130);
    } while (local_40 < (int *)puVar11[0x74]);
  }
  local_48 = puVar11 + 0x78;
  FUN_007dc9b0((*(int *)(in_ECX + 0x1d80) - *(int *)(in_ECX + 0x1d7c)) / 0x78);
  local_44 = *(int **)(in_ECX + 0x1d7c);
  local_40 = (int *)0x0;
  iVar9 = *(int *)(in_ECX + 0x1d80) - (int)local_44;
  iVar10 = iVar9 >> 0x1f;
  if (iVar9 / 0x78 + iVar10 != iVar10) {
    local_3c = (int *)0x0;
    do {
      local_38 = (int *)(*local_48 + (int)local_3c);
      *local_38 = *(undefined4 *)((int)local_3c + (int)local_44);
      local_38[1] = *(undefined4 *)((int)local_3c + (int)local_44 + 4);
      local_38[2] = *(undefined4 *)((int)local_3c + (int)local_44 + 8);
      local_38[3] = *(undefined4 *)((int)local_3c + (int)local_44 + 0xc);
      local_38[4] = *(undefined4 *)((int)local_3c + (int)local_44 + 0x10);
      local_38[5] = *(undefined4 *)((int)local_3c + (int)local_44 + 0x14);
      local_38[6] = *(undefined4 *)((int)local_3c + (int)local_44 + 0x18);
      *(undefined1 *)((int)local_38 + 0x22) = *(undefined1 *)((int)local_3c + (int)local_44 + 0x22);
      local_38[9] = *(undefined4 *)((int)local_3c + (int)local_44 + 0x24);
      local_38[7] = *(undefined4 *)((int)local_3c + (int)local_44 + 0x1c);
      *(undefined2 *)(local_38 + 8) = *(undefined2 *)((int)local_3c + (int)local_44 + 0x20);
      local_38[10] = *(undefined4 *)((int)local_3c + (int)local_44 + 0x28);
      local_38[0xb] = *(undefined4 *)((int)local_3c + (int)local_44 + 0x2c);
      local_38[0xc] = *(undefined4 *)((int)local_3c + (int)local_44 + 0x30);
      local_38[0xd] = *(undefined4 *)((int)local_3c + (int)local_44 + 0x34);
      local_38[0xe] = *(undefined4 *)((int)local_3c + (int)local_44 + 0x38);
      local_38[0xf] = *(undefined4 *)((int)local_3c + (int)local_44 + 0x3c);
      local_38[0x10] = *(undefined4 *)((int)local_3c + (int)local_44 + 0x40);
      iVar10 = *(int *)((int)local_3c + (int)local_44 + 0x3c);
      local_38[0x12] = iVar10;
      local_38[0x13] = iVar10 >> 0x1f;
      *(undefined1 *)((int)local_38 + 0x23) = *(undefined1 *)((int)local_3c + (int)local_44 + 0x23);
      local_38[0x14] = *(undefined4 *)((int)local_3c + (int)local_44 + 0x50);
      local_38[0x15] = *(undefined4 *)((int)local_3c + (int)local_44 + 0x54);
      *(undefined1 *)(local_38 + 0x18) = *(undefined1 *)((int)local_3c + (int)local_44 + 0x60);
      local_38[0x16] = *(undefined4 *)((int)local_3c + (int)local_44 + 0x58);
      local_38[0x17] = *(undefined4 *)((int)local_3c + (int)local_44 + 0x5c);
      puVar11 = (undefined4 *)FUN_004d7250((int)local_44 + 100 + (int)local_3c);
      uVar7 = puVar11[1];
      puVar11[1] = local_38[0x1a];
      local_38[0x1a] = uVar7;
      uVar7 = *puVar11;
      *puVar11 = local_38[0x19];
      local_38[0x19] = uVar7;
      local_14._0_1_ = 1;
      if (((local_68 != (int *)0x0) && (cVar4 = (**(code **)(*local_68 + 0xc))(), cVar4 != '\0')) &&
         (DAT_00c7e850 != (code *)0x0)) {
        (*DAT_00c7e850)(&local_6c);
      }
      piVar13 = local_3c;
      local_14 = (uint)local_14._1_3_ << 8;
      FUN_004d74a0((int)local_44 + 0x6c + (int)local_3c);
      local_44 = *(int **)(in_ECX + 0x1d7c);
      local_3c = piVar13 + 0x1e;
      local_40 = (int *)((int)local_40 + 1);
      puVar11 = local_4c;
    } while (local_40 < (int *)((*(int *)(in_ECX + 0x1d80) - (int)local_44) / 0x78));
  }
  local_48 = puVar11 + 0x65;
  FUN_007310e0(*(int *)(in_ECX + 0x1774) - *(int *)(in_ECX + 6000) >> 4);
  uVar5 = 0;
  if (*(int *)(in_ECX + 0x1774) - *(int *)(in_ECX + 6000) >> 4 != 0) {
    iVar10 = 0;
    do {
      iVar10 = iVar10 + 0x10;
      *(undefined4 *)(*local_48 + uVar5 * 4) =
           *(undefined4 *)(*(int *)(in_ECX + 6000) + -0x10 + iVar10);
      uVar5 = uVar5 + 1;
      puVar11 = local_4c;
    } while (uVar5 < (uint)(*(int *)(in_ECX + 0x1774) - *(int *)(in_ECX + 6000) >> 4));
  }
  local_48 = puVar11 + 0x68;
  FUN_007310e0(*(int *)(in_ECX + 0x1780) - *(int *)(in_ECX + 0x177c) >> 4);
  uVar5 = 0;
  if (*(int *)(in_ECX + 0x1780) - *(int *)(in_ECX + 0x177c) >> 4 != 0) {
    iVar10 = 0;
    do {
      iVar10 = iVar10 + 0x10;
      *(undefined4 *)(*local_48 + uVar5 * 4) =
           *(undefined4 *)(*(int *)(in_ECX + 0x177c) + -0x10 + iVar10);
      uVar5 = uVar5 + 1;
      puVar11 = local_4c;
    } while (uVar5 < (uint)(*(int *)(in_ECX + 0x1780) - *(int *)(in_ECX + 0x177c) >> 4));
  }
  local_48 = puVar11 + 0x6b;
  FUN_007310e0(*(int *)(in_ECX + 0x178c) - *(int *)(in_ECX + 0x1788) >> 4);
  uVar5 = 0;
  if (*(int *)(in_ECX + 0x178c) - *(int *)(in_ECX + 0x1788) >> 4 != 0) {
    iVar10 = 0;
    do {
      iVar10 = iVar10 + 0x10;
      *(undefined4 *)(*local_48 + uVar5 * 4) =
           *(undefined4 *)(*(int *)(in_ECX + 0x1788) + -0x10 + iVar10);
      uVar5 = uVar5 + 1;
      puVar11 = local_4c;
    } while (uVar5 < (uint)(*(int *)(in_ECX + 0x178c) - *(int *)(in_ECX + 0x1788) >> 4));
  }
  local_48 = puVar11 + 0x6e;
  FUN_007310e0(*(int *)(in_ECX + 0x1798) - *(int *)(in_ECX + 0x1794) >> 4);
  uVar5 = 0;
  if (*(int *)(in_ECX + 0x1798) - *(int *)(in_ECX + 0x1794) >> 4 != 0) {
    iVar10 = 0;
    do {
      iVar10 = iVar10 + 0x10;
      *(undefined4 *)(*local_48 + uVar5 * 4) =
           *(undefined4 *)(*(int *)(in_ECX + 0x1794) + -0x10 + iVar10);
      uVar5 = uVar5 + 1;
      puVar11 = local_4c;
    } while (uVar5 < (uint)(*(int *)(in_ECX + 0x1798) - *(int *)(in_ECX + 0x1794) >> 4));
  }
  if (puVar11 + 0x71 != (int *)(in_ECX + 0x16d4)) {
    local_48 = *(int **)(in_ECX + 0x16d4);
    local_40 = (int *)(*(int *)(in_ECX + 0x16d8) - (int)local_48);
    local_3c = (int *)((int)local_40 >> 2);
    local_44 = (int *)puVar11[0x71];
    if ((int *)(puVar11[0x73] - (int)local_44 >> 2) < local_3c) {
      FUN_006a0d30(local_3c);
      local_44 = (int *)puVar11[0x71];
    }
    memmove(local_44,local_48,(size_t)local_40);
    puVar11[0x72] = (int)local_40 + (int)local_44;
  }
  puVar11[0x82] = *(undefined4 *)(in_ECX + 0x145c);
  *(undefined2 *)(puVar11 + 0x83) = *(undefined2 *)(in_ECX + 0x137c);
  *(undefined2 *)((int)puVar11 + 0x20e) = *(undefined2 *)(in_ECX + 0x137e);
  piVar13 = DAT_00c71678;
  uVar7 = *(undefined4 *)(in_ECX + 0x1914);
  uVar2 = *(undefined4 *)(in_ECX + 0x1918);
  uVar3 = *(undefined4 *)(in_ECX + 0x191c);
  local_74 = 1;
  puVar11[0x84] = *(undefined4 *)(in_ECX + 0x1910);
  puVar11[0x85] = uVar7;
  puVar11[0x86] = uVar2;
  puVar11[0x87] = uVar3;
  uVar7 = *(undefined4 *)(in_ECX + 0x1924);
  puVar11[0x88] = *(undefined4 *)(in_ECX + 0x1920);
  puVar11[0x89] = uVar7;
  puVar11[0x8a] = *(undefined4 *)(in_ECX + 0x1928);
  puVar11[0xd2] = *(undefined4 *)(in_ECX + 0x192c);
  puVar11[0xd3] = *(undefined4 *)(in_ECX + 0x1930);
  puVar11[0xd4] = *(undefined4 *)(in_ECX + 0x1934);
  puVar11[0xd5] = *(undefined4 *)(in_ECX + 0x1938);
  puVar11[0xd6] = *(undefined4 *)(in_ECX + 0x193c);
  puVar11[0xd7] = *(undefined4 *)(in_ECX + 0x1940);
  puVar11[0xd8] = *(undefined4 *)(in_ECX + 0x1944);
  puVar11[0xd9] = *(undefined4 *)(in_ECX + 0x1948);
  puVar11[0xda] = *(undefined4 *)(in_ECX + 0x194c);
  puVar11[0xf] = *(undefined4 *)(in_ECX + 0x188c);
  puVar11[0x10] = *(undefined4 *)(in_ECX + 0x18e8);
  puVar11[0x8b] = 0;
  iVar10 = piVar13[0x60c0];
  local_70 = *(int *)(iVar10 + 0x125c);
  local_6c = *(undefined4 *)(iVar10 + 0x1260);
  local_68 = *(int **)(iVar10 + 0x1264);
  local_14._0_1_ = 2;
  local_44 = local_68;
  local_38 = (int *)local_70;
  if ((*(int *)(in_ECX + 0x26c8) == 0) &&
     ((((iVar10 = *(int *)(in_ECX + 0x1e68), iVar10 == 0 || (*(int *)(iVar10 + 0x161c) == -1)) ||
       ((puVar11 = local_4c, *(int *)(in_ECX + 0x161c) <= *(int *)(iVar10 + 0x161c) ||
        (iVar10 == in_ECX)))) && (local_40 = (int *)0x0, local_68 != (int *)0x0)))) {
    do {
      if (9 < (int)puVar11[0x8b]) break;
      local_3c = (int *)__RTDynamicCast(*(undefined4 *)((int)local_38 + (int)local_40 * 4),0,
                                        &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                        &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0);
      if (((local_3c != (int *)0x0) && ((local_3c[0x5a] & 0x20000000U) != 0)) &&
         ((cVar4 = (**(code **)(*local_3c + 0x4c))(), cVar4 == '\0' &&
          (((local_3c[10] != 0x17 || (local_3c[0xb] != 0)) || (local_3c[0xc] != 1)))))) {
        if (local_3c[0x3c7] == -1) {
          if (*(int *)(in_ECX + 0x161c) == 0) {
LAB_007b1ea4:
            iVar10 = puVar11[0x8b];
            puVar11[0x8b] = iVar10 + 1;
            FUN_006d0370(puVar11 + (iVar10 + 0x14) * 7);
          }
        }
        else if (*(int *)(in_ECX + 0x1618) == local_3c[0x3c7]) goto LAB_007b1ea4;
      }
      local_40 = (int *)((int)local_40 + 1);
    } while (local_40 < local_44);
  }
  if (*(char *)(in_ECX + 0x20e8) == '\0') {
    local_34 = CONCAT31(local_34._1_3_,1);
    iVar10 = DAT_00c71678[0x60c0];
    uStack_30 = *(undefined4 *)(iVar10 + 0x124c);
    uStack_2c = *(undefined4 *)(iVar10 + 0x1250);
    uStack_28 = *(undefined4 *)(iVar10 + 0x1254);
    local_14._0_1_ = 3;
    local_3c = (int *)0x0;
    piVar13 = local_38;
    piVar8 = local_44;
    if (local_44 != (int *)0x0) {
      do {
        iVar10 = *(int *)((int)piVar13 + (int)local_3c * 4);
        if ((*(int *)(iVar10 + 0x28) == 3) && (*(int *)(iVar10 + 0x410) == in_ECX)) {
          iVar9 = *(int *)(iVar10 + 0x2c);
          if (iVar9 == 900) {
LAB_007b1f9d:
            bVar12 = false;
          }
          else {
            if (iVar9 == 0xce) {
              bVar12 = *(int *)(iVar10 + 0x30) == 0x18c;
            }
            else {
              bVar12 = iVar9 == 0xf0;
            }
            if ((bVar12) || ((param_2 == '\0' && (*(char *)(iVar10 + 0xd76) != '\0'))))
            goto LAB_007b1f9d;
            bVar12 = true;
          }
          piVar13 = local_38;
          if (bVar12) {
            uStack_84 = 0;
            local_88 = 0;
            FUN_00630450(&local_a8);
            puVar1 = (undefined4 *)puVar11[0xe1];
            if (puVar1 == (undefined4 *)puVar11[0xe2]) {
              FUN_007ddd20(puVar1,&local_a8);
              piVar13 = local_38;
              piVar8 = local_44;
            }
            else {
              *puVar1 = local_a8;
              puVar1[1] = uStack_a4;
              puVar1[2] = uStack_a0;
              puVar1[3] = uStack_9c;
              puVar1[4] = local_98;
              puVar1[5] = uStack_94;
              puVar1[6] = uStack_90;
              puVar1[7] = uStack_8c;
              puVar1[8] = local_88;
              puVar1[9] = uStack_84;
              puVar1[10] = uStack_80;
              puVar1[0xb] = uStack_7c;
              puVar1[0xc] = local_78;
              puVar11[0xe1] = puVar11[0xe1] + 0x34;
              piVar13 = local_38;
              piVar8 = local_44;
            }
          }
        }
        local_3c = (int *)((int)local_3c + 1);
      } while (local_3c < piVar8);
    }
    local_14._0_1_ = 2;
  }
  else if (puVar11 + 0xe0 != (undefined4 *)(in_ECX + 0x246c)) {
    FUN_007dee40(*(undefined4 *)(in_ECX + 0x246c),*(undefined4 *)(in_ECX + 0x2470),local_48);
  }
  puVar11[0xdf] = (int)(puVar11[0xe1] - puVar11[0xe0]) / 0x34;
  FUN_007525e0(in_ECX + 0x173c);
  if (((*(uint *)(in_ECX + 0x16c) & 4) == 0) || (*(int *)(in_ECX + 0x28c) != in_ECX)) {
    uVar7 = 0;
  }
  else {
    uVar7 = *(undefined4 *)(in_ECX + 0x138c);
  }
  puVar11[0x10c] = uVar7;
  puVar11[0x10d] = (int)*(short *)(in_ECX + 0x1544);
  *(undefined2 *)(puVar11 + 0x10e) = *(undefined2 *)(in_ECX + 0x1546);
  puVar11[0x147] = puVar11[0x146];
  local_48 = (int *)(in_ECX + 0x150c);
  local_3c = (int *)*local_48;
  local_40 = (int *)0x0;
  if (*(int *)(in_ECX + 0x1510) - (int)local_3c >> 4 != 0) {
    iVar10 = 0;
    do {
      if ((*(int *)((int)local_3c + iVar10) != 0) &&
         (*(char *)(*(int *)((int)local_3c + iVar10) + 0xb4) != '\0')) {
        puVar1 = (undefined4 *)puVar11[0x147];
        local_34 = 0;
        uStack_30 = 0;
        uStack_2c = 0;
        uStack_28 = 0;
        if (puVar1 == (undefined4 *)puVar11[0x148]) {
          FUN_007ddc40(puVar1,&local_34);
        }
        else {
          *puVar1 = 0;
          puVar1[1] = 0;
          puVar1[2] = 0;
          puVar1[3] = 0;
          puVar11[0x147] = puVar11[0x147] + 0x10;
        }
        *(undefined4 *)(puVar11[0x147] + -0x10) = **(undefined4 **)((int)local_3c + iVar10);
        *(undefined4 *)(puVar11[0x147] + -0xc) =
             *(undefined4 *)(*(int *)((int)local_3c + iVar10) + 4);
        *(undefined4 *)(puVar11[0x147] + -8) = *(undefined4 *)((int)local_3c + iVar10 + 4);
        *(undefined4 *)(puVar11[0x147] + -4) = *(undefined4 *)((int)local_3c + iVar10 + 8);
      }
      iVar10 = iVar10 + 0x10;
      local_40 = (int *)((int)local_40 + 1);
      local_3c = (int *)*local_48;
      in_ECX = local_58;
    } while (local_40 < (int *)(local_48[1] - (int)local_3c >> 4));
  }
  *(undefined1 *)(puVar11 + 0x174) = *(undefined1 *)(in_ECX + 0x1eec);
  *(undefined1 *)((int)puVar11 + 0x5d1) = *(undefined1 *)(in_ECX + 0x1ef0);
  puVar11[0x102] = *(undefined4 *)(in_ECX + 0x17c4);
  puVar11[0x103] = *(undefined4 *)(in_ECX + 0x17c8);
  *(undefined1 *)(puVar11 + 0x104) = *(undefined1 *)(in_ECX + 0x17cc);
  FUN_007dca70(in_ECX + 0x150c);
  puVar11[0x108] = *(undefined4 *)(in_ECX + 0x18a0);
  if (local_50 != 0) {
    deallocate(local_50,(int)local_54 - local_50 >> 2);
  }
  ExceptionList = local_1c;
  return;
}

