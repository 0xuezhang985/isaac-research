/* Static decompiler output; not original source. Address 0x009cc1a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

undefined1 FUN_009cc1a0(undefined4 *param_1,char param_2)

{
  ushort uVar1;
  undefined8 *puVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  byte **ppbVar6;
  byte *pbVar7;
  uint uVar8;
  undefined1 *in_ECX;
  uint *puVar9;
  char *pcVar10;
  byte *pbVar11;
  uint uVar12;
  undefined4 *puVar13;
  byte **ppbVar14;
  undefined1 *puVar15;
  uint uVar16;
  int *piVar17;
  undefined4 *puVar18;
  bool bVar19;
  byte *local_6e8;
  uint uStack_6e4;
  byte *pbStack_6e0;
  byte *pbStack_6dc;
  byte *local_6d8;
  byte *pbStack_6d4;
  byte *local_6d0;
  byte *local_6c8;
  byte *local_6c4;
  byte *local_6c0;
  byte *local_6bc;
  byte *local_6b8;
  uint local_6b4;
  byte local_6ad;
  byte *local_6ac;
  undefined1 *local_6a8;
  byte *local_6a4;
  byte *local_6a0;
  byte *local_69c;
  byte local_695;
  undefined4 *local_694;
  undefined4 local_690;
  byte *local_688;
  undefined4 *local_684;
  byte local_67d;
  byte local_67c [484];
  ushort local_498 [360];
  undefined4 local_1c8;
  int local_a4 [3];
  char local_98 [84];
  undefined1 local_44 [16];
  undefined1 local_34;
  char local_30 [9];
  undefined1 local_27;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0f33b;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_684 = param_1;
  local_6a8 = in_ECX;
  (**(code **)(**(int **)(in_ECX + 0x1fe24) + 0x14))(local_44,1,0x10,local_24);
  local_34 = 0;
  iVar4 = FUN_00837090(local_44,"ISAACNG_GSR%u",in_ECX + 0x1fdf0);
  if (iVar4 < 1) {
    *(undefined4 *)(in_ECX + 0x1fdf0) = 0;
    iVar4 = 0;
LAB_009cc232:
    FUN_00a112c0(1,"[warn] GameState header is incorrect (%u != %u).\n",iVar4,0xa9);
    (**(code **)(**(int **)(in_ECX + 0x1fe24) + 0x34))();
    FUN_009c8350();
    ExceptionList = local_1c;
    return in_ECX[0x1fdec];
  }
  iVar4 = *(int *)(in_ECX + 0x1fdf0);
  if (0xe < iVar4 - 0x9bU) goto LAB_009cc232;
  FUN_00a112c0(1,"GameState Version Loaded: %u\n",iVar4);
  uVar5 = FUN_00683580(0x10,4);
  *(undefined4 *)(in_ECX + 0x1fda4) = uVar5;
  (**(code **)(**(int **)(in_ECX + 0x1fe24) + 0xc))(0xfffffffc,2);
  local_6b4 = 0;
  (**(code **)(**(int **)(in_ECX + 0x1fe24) + 0x14))(&local_6b4,4,1);
  (**(code **)(**(int **)(in_ECX + 0x1fe24) + 0xc))(0x10,0);
  local_6b4 = local_6b4 ^ 0x96696996;
  if ((param_2 != '\0') &&
     ((local_6b4 != *(uint *)(in_ECX + 0x1fda4) ||
      (*(uint *)(in_ECX + 0x1fda4) != *(uint *)(DAT_00c7169c + 0xf98))))) {
    puVar13 = (undefined4 *)(in_ECX + 0x1fdac);
    if (0xf < *(uint *)(in_ECX + 0x1fdc0)) {
      puVar13 = (undefined4 *)*puVar13;
    }
    FUN_00a112c0(1,"[warn] GameState File %s: Checksum invalid!\n",puVar13);
    ExceptionList = local_1c;
    return 0;
  }
  param_1[2] = *(undefined4 *)(in_ECX + 0x1fdf0);
  FUN_009d84a0(in_ECX);
  if (0x32 < *(uint *)(in_ECX + 0x1fdf0)) {
    FUN_009d8550(in_ECX + 4);
  }
  (**(code **)(*(int *)*param_1 + 0x14))(&local_6ad,1,1);
  local_694 = param_1 + 3;
  local_67c[0] = local_6ad;
  FUN_00683410(local_67c,1);
  local_6ac = in_ECX + 0x1e724;
  *local_6ac = local_6ad;
  FUN_009d8550(in_ECX + 5);
  FUN_009d84a0(in_ECX + 8);
  ppbVar14 = (byte **)(in_ECX + 0xc);
  FUN_009d8470(ppbVar14);
  local_6a0 = (byte *)0x35;
  ppbVar6 = &local_6a0;
  if (*(ushort *)ppbVar14 < 0x36) {
    ppbVar6 = ppbVar14;
  }
  uVar1 = *(ushort *)ppbVar6;
  *(ushort *)ppbVar14 = uVar1;
  puVar15 = local_6a8 + 0xe;
  (**(code **)(*(int *)*local_684 + 0x14))(puVar15,1,uVar1);
  FUN_00683410(puVar15,uVar1);
  puVar13 = local_684;
  puVar15 = local_6a8;
  FUN_009d84a0(local_6a8 + 0x44);
  FUN_009d84a0(puVar15 + 0x48);
  if (0x56 < *(uint *)(puVar15 + 0x1fdf0)) {
    FUN_009d84a0(puVar15 + 0x4c);
  }
  FUN_009d84a0(puVar15 + 0x50);
  FUN_009d84a0(puVar15 + 0x54);
  FUN_009d84a0(puVar15 + 0x58);
  if (0x3f < *(uint *)(puVar15 + 0x1fdf0)) {
    FUN_009d84a0(puVar15 + 0x5c);
  }
  FUN_009d84a0(puVar15 + 0x60);
  FUN_009d84a0(puVar15 + 100);
  uVar12 = *(uint *)(puVar15 + 0x1fdf0);
  if (0x92 < uVar12) {
    FUN_009d84a0(puVar15 + 0x68);
    uVar12 = *(uint *)(puVar15 + 0x1fdf0);
  }
  if (0x9a < uVar12) {
    FUN_009d84a0(puVar15 + 0x6c);
  }
  FUN_009d84a0(puVar15 + 0x70);
  FUN_009d84a0(puVar15 + 0x74);
  FUN_009d84a0(puVar15 + 0x78);
  uVar12 = *(uint *)(puVar15 + 0x1fdf0);
  if (0x33 < uVar12) {
    FUN_009d84a0(puVar15 + 0x7c);
    uVar12 = *(uint *)(puVar15 + 0x1fdf0);
  }
  if (uVar12 < 0x43) {
    FUN_009d84a0(&local_69c);
    local_6a0 = (byte *)0x0;
    if (local_69c != (byte *)0x0) {
      do {
        cVar3 = (**(code **)(**(int **)(puVar15 + 0x1fe24) + 0x10))();
        if (cVar3 != '\0') {
          puVar13 = (undefined4 *)(puVar15 + 0x1fdac);
          if (0xf < *(uint *)(puVar15 + 0x1fdc0)) {
            puVar13 = (undefined4 *)*puVar13;
          }
          FUN_00a112c0(1,"[warn] Invalid history count %d. Save file %s might be corrupt.\n",
                       local_69c,puVar13);
          ExceptionList = local_1c;
          return 0;
        }
        (**(code **)(*(int *)*puVar13 + 0x14))(&local_690,4,1);
        local_688 = local_690;
        FUN_00683410(&local_688,4);
        (**(code **)(*(int *)*puVar13 + 0x14))(&local_6bc,4,1);
        local_688 = local_6bc;
        FUN_00683410(&local_688,4);
        (**(code **)(*(int *)*puVar13 + 0x14))(&local_6c0,4,1);
        local_688 = local_6c0;
        FUN_00683410(&local_688,4);
        (**(code **)(*(int *)*puVar13 + 0x14))(&local_6c4,4,1);
        local_688 = local_6c4;
        FUN_00683410(&local_688,4);
        (**(code **)(*(int *)*puVar13 + 0x14))(&local_6a4,4,1);
        local_688 = local_6a4;
        FUN_00683410(&local_688,4);
        (**(code **)(*(int *)*puVar13 + 0x14))(&local_6c8,4,1);
        local_688 = local_6c8;
        FUN_00683410(&local_688,4);
        pbStack_6e0 = local_690;
        pbStack_6dc = local_6bc;
        local_6d8 = local_6c0;
        pbStack_6d4 = local_6c4;
        uStack_6e4 = uStack_6e4 & 0xffffff00;
        local_6e8 = local_6c8;
        local_6d0 = local_6a4;
        if ((int)local_6c8 < 0) {
          local_6e8 = *(byte **)(DAT_00c71678 + 0x264f8);
        }
        piVar17 = *(int **)(puVar15 + 0x1a13c);
        if (piVar17 == *(int **)(puVar15 + 0x1a140)) {
          FUN_00722330(piVar17,&local_6e8);
        }
        else {
          *piVar17 = (int)local_6e8;
          piVar17[1] = uStack_6e4;
          piVar17[2] = (int)local_690;
          piVar17[3] = (int)local_6bc;
          piVar17[4] = (int)local_6c0;
          piVar17[5] = (int)local_6c4;
          piVar17[6] = (int)local_6a4;
          *(int *)(puVar15 + 0x1a13c) = *(int *)(puVar15 + 0x1a13c) + 0x1c;
        }
        local_6a0 = local_6a0 + 1;
      } while (local_6a0 < local_69c);
    }
  }
  (**(code **)(*(int *)*local_684 + 0x14))(puVar15 + 0x80,4,1);
  local_688 = *(byte **)(puVar15 + 0x80);
  FUN_00683410(&local_688,4);
  uVar12 = *(uint *)(puVar15 + 0x1fdf0);
  if (0x2a < uVar12) {
    (**(code **)(*(int *)*local_684 + 0x14))(puVar15 + 0xdc,4,1);
    local_688 = *(byte **)(puVar15 + 0xdc);
    FUN_00683410(&local_688,4);
    uVar12 = *(uint *)(puVar15 + 0x1fdf0);
  }
  if (0x2d < uVar12) {
    (**(code **)(*(int *)*local_684 + 0x14))(puVar15 + 0xe0,4,1);
    local_688 = *(byte **)(puVar15 + 0xe0);
    FUN_00683410(&local_688,4);
  }
  (**(code **)(*(int *)*local_684 + 0x14))(puVar15 + 0x84,1,1);
  local_67c[0] = puVar15[0x84];
  FUN_00683410(local_67c,1);
  (**(code **)(*(int *)*local_684 + 0x14))(puVar15 + 0x88,4,1);
  local_688 = *(byte **)(puVar15 + 0x88);
  FUN_00683410(&local_688,4);
  FUN_009d71b0(local_684);
  (**(code **)(*(int *)*local_684 + 0x14))(puVar15 + 0xe4,4,1);
  local_688 = *(byte **)(puVar15 + 0xe4);
  FUN_00683410(&local_688,4);
  (**(code **)(*(int *)*local_684 + 0x14))(puVar15 + 0xe8,4,1);
  local_688 = *(byte **)(puVar15 + 0xe8);
  FUN_00683410(&local_688,4);
  (**(code **)(*(int *)*local_684 + 0x14))(puVar15 + 0xec,4,1);
  local_688 = *(byte **)(puVar15 + 0xec);
  FUN_00683410(&local_688,4);
  (**(code **)(*(int *)*local_684 + 0x14))(puVar15 + 0xf0,4,1);
  local_688 = *(byte **)(puVar15 + 0xf0);
  FUN_00683410(&local_688,4);
  (**(code **)(*(int *)*local_684 + 0x14))(puVar15 + 0xf4,4,1);
  local_688 = *(byte **)(puVar15 + 0xf4);
  FUN_00683410(&local_688,4);
  (**(code **)(*(int *)*local_684 + 0x14))(puVar15 + 0xf8,4,1);
  local_688 = *(byte **)(puVar15 + 0xf8);
  FUN_00683410(&local_688,4);
  (**(code **)(*(int *)*local_684 + 0x14))(puVar15 + 0xfc,4,1);
  local_688 = *(byte **)(puVar15 + 0xfc);
  FUN_00683410(&local_688,4);
  if (0x20 < *(uint *)(puVar15 + 0x1fdf0)) {
    (**(code **)(*(int *)*local_684 + 0x14))(puVar15 + 0x100,4,1);
    local_688 = *(byte **)(puVar15 + 0x100);
    FUN_00683410(&local_688,4);
  }
  (**(code **)(*(int *)*local_684 + 0x14))(puVar15 + 0x104,1,1);
  local_67c[0] = puVar15[0x104];
  FUN_00683410(local_67c,1);
  (**(code **)(*(int *)*local_684 + 0x14))(puVar15 + 0x105,1,1);
  local_67c[0] = puVar15[0x105];
  FUN_00683410(local_67c,1);
  (**(code **)(*(int *)*local_684 + 0x14))(puVar15 + 0x106,1,1);
  local_67c[0] = puVar15[0x106];
  FUN_00683410(local_67c,1);
  (**(code **)(*(int *)*local_684 + 0x14))(puVar15 + 0x107,1,1);
  local_67c[0] = puVar15[0x107];
  FUN_00683410(local_67c,1);
  ppbVar6 = (byte **)(puVar15 + 0x108);
  (**(code **)(*(int *)*local_684 + 0x14))(ppbVar6,2,1);
  local_688 = (byte *)(uint)*(ushort *)ppbVar6;
  FUN_00683410(&local_688,2);
  local_688 = (byte *)0x1a;
  ppbVar14 = &local_688;
  if (*(ushort *)ppbVar6 < 0x1b) {
    ppbVar14 = ppbVar6;
  }
  uVar1 = *(ushort *)ppbVar14;
  *(ushort *)ppbVar6 = uVar1;
  puVar15 = local_6a8 + 0x10a;
  (**(code **)(*(int *)*local_684 + 0x14))(puVar15,1,uVar1);
  FUN_00683410(puVar15,uVar1);
  puVar15 = local_6a8;
  puVar13 = (undefined4 *)(local_6a8 + 0x124);
  (**(code **)(*(int *)*local_684 + 0x14))(puVar13,4,1);
  local_688 = (byte *)*puVar13;
  FUN_00683410(&local_688,4);
  (**(code **)(*(int *)*local_684 + 0x14))(puVar15 + 0x128,4,0xc);
  FUN_00683410(puVar15 + 0x128,0x30);
  (**(code **)(*(int *)*local_684 + 0x14))(puVar15 + 0x158,4,1);
  local_688 = *(byte **)(puVar15 + 0x158);
  FUN_00683410(&local_688,4);
  (**(code **)(*(int *)*local_684 + 0x14))(puVar15 + 0x15c,4,1);
  local_688 = *(byte **)(puVar15 + 0x15c);
  FUN_00683410(&local_688,4);
  (**(code **)(*(int *)*local_684 + 0x14))(puVar15 + 0x160,4,1);
  local_688 = *(byte **)(puVar15 + 0x160);
  FUN_00683410(&local_688,4);
  puVar13 = local_684;
  local_69c = puVar15 + 0x164;
  local_6a0 = (byte *)((0x50 < (uint)local_684[2]) + 0xd);
  do {
    (**(code **)(*(int *)*puVar13 + 0x14))(local_69c,4,1);
    local_688 = *(byte **)local_69c;
    FUN_00683410(&local_688,4);
    local_69c = local_69c + 4;
    local_6a0 = local_6a0 + -1;
  } while (local_6a0 != (byte *)0x0);
  if (0x55 < (uint)puVar13[2]) {
    (**(code **)(*(int *)*puVar13 + 0x14))(&local_6a0,4,1);
    local_688 = local_6a0;
    FUN_00683410(&local_688,4);
    pbVar7 = *(byte **)(puVar15 + 0x1952c);
    local_688 = local_6a0;
    bVar19 = local_6a0 < pbVar7;
    if (pbVar7 < local_6a0) {
      do {
        pbVar11 = *(byte **)(puVar15 + 0x19524);
        if (pbVar11 <= pbVar7 + 1) {
          local_6a4 = pbVar7;
          FUN_007530f0(pbVar7);
          pbVar11 = *(byte **)(puVar15 + 0x19524);
          pbVar7 = *(byte **)(puVar15 + 0x1952c);
        }
        uVar12 = *(uint *)(puVar15 + 0x19528);
        *(uint *)(puVar15 + 0x19528) = (uint)(pbVar11 + -1) & uVar12;
        local_6a4 = (byte *)((uint)(pbVar11 + -1) & (uint)(pbVar7 + ((uint)(pbVar11 + -1) & uVar12))
                            );
        iVar4 = *(int *)(puVar15 + 0x19520);
        if (*(int *)(iVar4 + (int)local_6a4 * 4) == 0) {
          uVar5 = FUN_00a0f4c0(0xc);
          *(undefined4 *)(*(int *)(puVar15 + 0x19520) + (int)local_6a4 * 4) = uVar5;
          iVar4 = *(int *)(puVar15 + 0x19520);
        }
        puVar2 = *(undefined8 **)(iVar4 + (int)local_6a4 * 4);
        *puVar2 = 0;
        *(undefined4 *)(puVar2 + 1) = 0;
        pbVar7 = (byte *)(*(int *)(puVar15 + 0x1952c) + 1);
        *(byte **)(puVar15 + 0x1952c) = pbVar7;
      } while (pbVar7 < local_688);
      bVar19 = local_688 < pbVar7;
    }
    if (bVar19) {
      do {
        pbVar7 = pbVar7 + -1;
        *(byte **)(puVar15 + 0x1952c) = pbVar7;
        if (pbVar7 == (byte *)0x0) {
          *(undefined4 *)(puVar15 + 0x19528) = 0;
        }
      } while (local_688 < pbVar7);
    }
    local_6a4 = (byte *)0x0;
    if (pbVar7 != (byte *)0x0) {
      do {
        local_688 = *(byte **)(puVar15 + 0x19528);
        FUN_009c86e0(puVar13);
        local_6a4 = local_6a4 + 1;
      } while (local_6a4 < *(byte **)(puVar15 + 0x1952c));
    }
  }
  (**(code **)(*(int *)*puVar13 + 0x14))(puVar15 + 0x19c,4,1);
  local_688 = *(byte **)(puVar15 + 0x19c);
  FUN_00683410(&local_688,4);
  uVar12 = puVar13[2];
  if (uVar12 < 0x56) {
    local_690 = (byte *)0x89;
  }
  else if (uVar12 < 0x6b) {
    local_690 = (byte *)0x8f;
  }
  else if (uVar12 < 0x6d) {
    local_690 = (byte *)0x90;
  }
  else if (uVar12 < 0x76) {
    local_690 = (byte *)0x91;
  }
  else if (uVar12 < 0x7b) {
    local_690 = (byte *)0x92;
  }
  else if (uVar12 < 0x84) {
    local_690 = (byte *)0x164;
  }
  else if (uVar12 < 0x94) {
    local_690 = (byte *)0x20d;
  }
  else {
    local_690 = (byte *)(0x20f - (uint)(uVar12 < 0x9a));
  }
  uVar12 = *(uint *)(puVar15 + 0x19c);
  if (0x1fa < uVar12) {
    puVar13 = (undefined4 *)(puVar15 + 0x1fdac);
    if (0xf < *(uint *)(puVar15 + 0x1fdc0)) {
      puVar13 = (undefined4 *)*puVar13;
    }
    FUN_00a112c0(1,"[warn] Invalid room count %d. Save file %s might be corrupt.\n",uVar12,puVar13);
    ExceptionList = local_1c;
    return 0;
  }
  local_69c = (byte *)0x0;
  if (uVar12 != 0) {
    local_6a4 = puVar15 + 0x17c68;
    local_6a0 = puVar15 + 0x1a0;
    do {
      cVar3 = FUN_009cb620(local_6a4,local_6a0,puVar13);
      if (cVar3 == '\0') goto LAB_009cd058;
      local_69c = local_69c + 1;
      local_6a0 = local_6a0 + 0xb8;
      local_6a4 = local_6a4 + 0xc;
    } while (local_69c < *(byte **)(puVar15 + 0x19c));
  }
  local_69c = (byte *)0x1fb;
  if ((byte *)0x1fb < local_690) {
    local_6a4 = puVar15 + 0x1942c;
    local_6a0 = puVar15 + 0x16e08;
    do {
      cVar3 = FUN_009cb620(local_6a4,local_6a0,puVar13);
      if (cVar3 == '\0') {
LAB_009cd058:
        puVar13 = (undefined4 *)(puVar15 + 0x1fdac);
        if (0xf < *(uint *)(puVar15 + 0x1fdc0)) {
          puVar13 = (undefined4 *)*puVar13;
        }
        FUN_00a112c0(1,"[warn] Could not read room #%d. Save file %s might be corrupt.\n",local_69c,
                     puVar13);
        ExceptionList = local_1c;
        return 0;
      }
      local_69c = local_69c + 1;
      local_6a0 = local_6a0 + 0xb8;
      local_6a4 = local_6a4 + 0xc;
    } while (local_69c < local_690);
  }
  if ((uint)puVar13[2] < 0x7b) {
    (**(code **)(*(int *)*puVar13 + 0x14))(puVar15 + 0x19530,4,0xa9);
    FUN_00683410(puVar15 + 0x19530,0x2a4);
  }
  else {
    local_690 = (byte *)0x0;
    (**(code **)(*(int *)*puVar13 + 0x14))(&local_690,2,1);
    local_688 = (byte *)((uint)local_690 & 0xffff);
    FUN_00683410(&local_688,2);
    uVar12 = (uint)local_690 & 0xffff;
    (**(code **)(*(int *)*local_684 + 0x14))(local_498,2,uVar12);
    FUN_00683410(local_498,uVar12 * 2);
    local_69c = (byte *)0x0;
    uVar12 = 0;
    uVar16 = 0x19530;
    local_688 = local_690;
    pbVar7 = local_688;
    do {
      pbVar11 = local_69c;
      if ((short)uVar12 == 0) {
        local_688._0_2_ = (ushort)local_690;
        if ((ushort)local_688 <= (ushort)local_69c) goto LAB_009cd14a;
        local_69c = local_69c + 1;
        uVar8 = (uint)local_498[(uint)pbVar11 & 0xffff];
        if ((short)local_498[(uint)pbVar11 & 0xffff] < 0) {
          uVar12 = uVar8 & 0x7fff;
          goto LAB_009cd14a;
        }
      }
      else {
        uVar12 = uVar12 + 0xffff;
LAB_009cd14a:
        uVar8 = 0xffffffff;
      }
      puVar9 = (uint *)(puVar15 + uVar16);
      uVar16 = uVar16 + 4;
      *puVar9 = uVar8;
      local_688 = pbVar7;
    } while (uVar16 < 0x19d1c);
  }
  (**(code **)(*(int *)*local_684 + 0x14))(puVar15 + 0x19d1c,4,1);
  local_688 = *(byte **)(puVar15 + 0x19d1c);
  FUN_00683410(&local_688,4);
  uVar12 = local_684[2];
  if (0x7a < uVar12) {
    (**(code **)(*(int *)*local_684 + 0x14))(puVar15 + 0x19d2c,1,1);
    local_67c[0] = puVar15[0x19d2c];
    FUN_00683410(local_67c,1);
    uVar12 = local_684[2];
  }
  if (0x7b < uVar12) {
    (**(code **)(*(int *)*local_684 + 0x14))(puVar15 + 0x19d2d,1,1);
    local_67c[0] = puVar15[0x19d2d];
    FUN_00683410(local_67c,1);
  }
  (**(code **)(*(int *)*local_684 + 0x14))(puVar15 + 0x19d20,4,1);
  local_688 = *(byte **)(puVar15 + 0x19d20);
  FUN_00683410(&local_688,4);
  if (0xa4 < (uint)local_684[2]) {
    (**(code **)(*(int *)*local_684 + 0x14))(puVar15 + 0x19d24,1,1);
    local_67c[0] = puVar15[0x19d24];
    FUN_00683410(local_67c,1);
    (**(code **)(*(int *)*local_684 + 0x14))(puVar15 + 0x19d28,4,1);
    local_688 = *(byte **)(puVar15 + 0x19d28);
    FUN_00683410(&local_688,4);
  }
  (**(code **)(*(int *)*local_684 + 0x14))(puVar15 + 0x19d30,4,1);
  local_688 = *(byte **)(puVar15 + 0x19d30);
  FUN_00683410(&local_688,4);
  (**(code **)(*(int *)*local_684 + 0x14))(puVar15 + 0x19d34,4,1);
  local_688 = *(byte **)(puVar15 + 0x19d34);
  FUN_00683410(&local_688,4);
  (**(code **)(*(int *)*local_684 + 0x14))(puVar15 + 0x19d38,4,1);
  local_688 = *(byte **)(puVar15 + 0x19d38);
  FUN_00683410(&local_688,4);
  if (0x85 < *(uint *)(puVar15 + 0x1fdf0)) {
    (**(code **)(*(int *)*local_684 + 0x14))(puVar15 + 0x19d3c,4,1);
    local_688 = *(byte **)(puVar15 + 0x19d3c);
    FUN_00683410(&local_688,4);
    (**(code **)(*(int *)*local_684 + 0x14))(puVar15 + 0x19d40,4,1);
    local_688 = *(byte **)(puVar15 + 0x19d40);
    FUN_00683410(&local_688,4);
    (**(code **)(*(int *)*local_684 + 0x14))(puVar15 + 0x19d48,4,1);
    local_688 = *(byte **)(puVar15 + 0x19d48);
    FUN_00683410(&local_688,4);
    (**(code **)(*(int *)*local_684 + 0x14))(puVar15 + 0x19d44,1,1);
    local_67c[0] = puVar15[0x19d44];
    FUN_00683410(local_67c,1);
    (**(code **)(*(int *)*local_684 + 0x14))(puVar15 + 0x19d4c,1,1);
    local_67c[0] = puVar15[0x19d4c];
    FUN_00683410(local_67c,1);
  }
  (**(code **)(*(int *)*local_684 + 0x14))(puVar15 + 0x19d50,4,1);
  local_688 = *(byte **)(puVar15 + 0x19d50);
  FUN_00683410(&local_688,4);
  uVar12 = *(uint *)(puVar15 + 0x1fdf0);
  if (0x46 < uVar12) {
    (**(code **)(*(int *)*local_684 + 0x14))(puVar15 + 0x19d54,4,1);
    local_688 = *(byte **)(puVar15 + 0x19d54);
    FUN_00683410(&local_688,4);
    (**(code **)(*(int *)*local_684 + 0x14))(puVar15 + 0x19d58,4,1);
    local_688 = *(byte **)(puVar15 + 0x19d58);
    FUN_00683410(&local_688,4);
    (**(code **)(*(int *)*local_684 + 0x14))(puVar15 + 0x19d60,4,1);
    local_688 = *(byte **)(puVar15 + 0x19d60);
    FUN_00683410(&local_688,4);
    (**(code **)(*(int *)*local_684 + 0x14))(puVar15 + 0x19d64,4,1);
    local_688 = *(byte **)(puVar15 + 0x19d64);
    FUN_00683410(&local_688,4);
    uVar12 = *(uint *)(puVar15 + 0x1fdf0);
  }
  if (0x86 < uVar12) {
    (**(code **)(*(int *)*local_684 + 0x14))(puVar15 + 0x19d5c,1,1);
    local_67c[0] = puVar15[0x19d5c];
    FUN_00683410(local_67c,1);
    (**(code **)(*(int *)*local_684 + 0x14))(puVar15 + 0x19d68,1,1);
    local_67c[0] = puVar15[0x19d68];
    FUN_00683410(local_67c,1);
    uVar12 = *(uint *)(puVar15 + 0x1fdf0);
  }
  if (0x47 < uVar12) {
    (**(code **)(*(int *)*local_684 + 0x14))(puVar15 + 0x19d6c,4,1);
    local_688 = *(byte **)(puVar15 + 0x19d6c);
    FUN_00683410(&local_688,4);
  }
  piVar17 = (int *)(puVar15 + 0x19d70);
  (**(code **)(*(int *)*local_684 + 0x14))(piVar17,4,1);
  local_688 = (byte *)*piVar17;
  FUN_00683410(&local_688,4);
  iVar4 = *piVar17;
  if (((iVar4 < 0) ||
      ((*(int *)(DAT_00c7169c + 0x2a67c) - *(int *)(DAT_00c7169c + 0x2a678)) / 0x148 <= iVar4)) ||
     (iVar4 * 0x148 + *(int *)(DAT_00c7169c + 0x2a678) == 0)) {
    FUN_00a112c0(1,"[warn] Invalid starting player type: %d\n",iVar4);
    ExceptionList = local_1c;
    return 0;
  }
  uVar12 = *(uint *)(puVar15 + 0x1fdf0);
  if (0x32 < uVar12) {
    (**(code **)(*(int *)*local_684 + 0x14))(puVar15 + 0x19d74,1,1);
    local_67c[0] = puVar15[0x19d74];
    FUN_00683410(local_67c,1);
    uVar12 = *(uint *)(puVar15 + 0x1fdf0);
  }
  puVar13 = local_684;
  if (uVar12 < 0x44) {
    cVar3 = FUN_009d05d0(local_684);
    if (cVar3 == '\0') {
      ExceptionList = local_1c;
      return 0;
    }
  }
  else {
    (**(code **)(*(int *)*local_684 + 0x14))(&local_67d,1,1);
    local_67c[0] = local_67d;
    FUN_00683410(local_67c,1);
    *(int *)(puVar15 + 0x19d78) = (int)(char)local_67d;
    local_6a0 = (byte *)0x0;
    if (0 < (char)local_67d) {
      local_6a4 = puVar15 + 0x19d7c;
      do {
        cVar3 = FUN_009d05d0(puVar13);
        if (cVar3 == '\0') {
          FUN_00a112c0(8,"Failed to read player data from gamestate \n");
          ExceptionList = local_1c;
          return 0;
        }
        local_6a0 = local_6a0 + 1;
        local_6a4 = local_6a4 + 0x5dc;
      } while ((int)local_6a0 < *(int *)(puVar15 + 0x19d78));
    }
  }
  if (0x8c < *(uint *)(puVar15 + 0x1fdf0)) {
    (**(code **)(*(int *)*puVar13 + 0x14))(&local_67d,1,1);
    local_67c[0] = local_67d;
    FUN_00683410(local_67c,1);
    local_688 = (byte *)(int)(char)local_67d;
    local_69c = (byte *)0x0;
    if (0 < (int)local_688) {
      local_690 = puVar15 + 0x1cc5c;
      do {
        (**(code **)(*(int *)*puVar13 + 0x14))(&local_67d,1,1);
        local_67c[0] = local_67d;
        FUN_00683410(local_67c,1);
        if (local_67d != 0) {
          if ((int)local_69c < 4) {
            cVar3 = FUN_009d05d0(puVar13);
            if (cVar3 == '\0') {
              ExceptionList = local_1c;
              return 0;
            }
          }
          else {
            FUN_00754980();
            local_14 = 0;
            FUN_009d05d0(puVar13);
            local_14 = 0xffffffff;
            FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
                      (local_a4,*(undefined4 *)(local_a4[0] + 4));
            FUN_00aef15c(local_a4[0],0x18);
            FUN_007dc8d0();
            FUN_004b3950();
            FID_conflict__Tidy();
            FUN_007dcd30();
            FUN_007dcd30();
            FUN_007dcd30();
            FUN_00499380();
            uVar5 = local_1c8;
            local_1c8 = 0;
            FUN_00aef15c(uVar5,8);
            FID_conflict__Tidy();
            FUN_004b3950();
            FUN_007221e0();
            FUN_007221e0();
            FUN_007dc8d0();
            FUN_00708e20();
            FUN_00426980();
            FID_conflict__Tidy();
            FID_conflict__Tidy();
            FID_conflict__Tidy();
            FID_conflict__Tidy();
            FID_conflict__Tidy();
            FUN_00426980();
            FID_conflict__Tidy();
            FID_conflict__Tidy();
          }
        }
        local_690 = local_690 + 0x5dc;
        local_69c = local_69c + 1;
      } while ((int)local_69c < (int)local_688);
    }
  }
  FUN_009ce720(puVar13);
  (**(code **)(*(int *)*puVar13 + 0x14))(local_30,1,9);
  FUN_00683410(local_30,9);
  pcVar10 = local_30;
  local_27 = 0;
  local_6d8 = (byte *)0x0;
  pbStack_6d4 = (byte *)0xf;
  local_6e8 = (byte *)0x0;
  do {
    cVar3 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar3 != '\0');
  FUN_0040ccd0(local_30,(int)pcVar10 - (int)(local_30 + 1));
  local_14 = 1;
  uVar5 = FUN_009eb6b0(&local_6e8);
  FUN_009eb880(uVar5);
  local_14 = 0xffffffff;
  if (0xf < pbStack_6d4) {
    uVar12 = (int)pbStack_6d4 + 1;
    pbVar7 = local_6e8;
    if (0xfff < uVar12) {
      pbVar7 = *(byte **)(local_6e8 + -4);
      uVar12 = (int)pbStack_6d4 + 0x24;
      if ((byte *)0x1f < local_6e8 + (-4 - (int)pbVar7)) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pbVar7,uVar12);
  }
  local_688 = puVar15 + 0x1e778;
  if (*(uint *)(puVar15 + 0x1fdf0) < 0x54) {
    (**(code **)(*(int *)*puVar13 + 0x14))(local_98,1,0x4d);
    FUN_00683410(local_98,0x4d);
    pbVar7 = local_688;
    iVar4 = *(int *)local_688;
    FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
              (local_688,*(undefined4 *)(iVar4 + 4));
    *(int *)(iVar4 + 4) = iVar4;
    *(int *)iVar4 = iVar4;
    *(int *)(iVar4 + 8) = iVar4;
    uVar12 = 0;
    pbVar7[4] = 0;
    pbVar7[5] = 0;
    pbVar7[6] = 0;
    pbVar7[7] = 0;
    do {
      if (local_98[uVar12] != '\0') {
        FUN_006ef8f0(uVar12);
      }
      uVar12 = uVar12 + 1;
      puVar15 = local_6a8;
    } while (uVar12 < 0x4d);
  }
  else {
    (**(code **)(*(int *)*puVar13 + 0x14))(&local_67d,1,1);
    local_67c[0] = local_67d;
    FUN_00683410(local_67c,1);
    iVar4 = *(int *)(puVar15 + 0x1e778);
    FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
              (puVar15 + 0x1e778,*(undefined4 *)(iVar4 + 4));
    *(int *)(iVar4 + 4) = iVar4;
    *(int *)iVar4 = iVar4;
    *(int *)(iVar4 + 8) = iVar4;
    uVar12 = 0;
    *(undefined4 *)(puVar15 + 0x1e77c) = 0;
    local_67c[0] = 0;
    if (local_67d != 0) {
      do {
        puVar15 = local_6a8;
        if (0x4f < uVar12) break;
        (**(code **)(*(int *)*local_684 + 0x14))(&local_695,1,1);
        local_690 = (byte *)CONCAT31(local_690._1_3_,local_695);
        FUN_00683410(&local_690,1);
        local_6a0 = (byte *)0x0;
        local_6a4 = (byte *)0x1;
        do {
          if (0x4f < uVar12) break;
          if ((local_695 & (byte)local_6a4) != 0) {
            FUN_006ef8f0(uVar12);
          }
          local_6a0 = local_6a0 + 1;
          local_6a4 = (byte *)((int)local_6a4 << 1 | (uint)((int)local_6a4 < 0));
          uVar12 = uVar12 + 1;
        } while ((int)local_6a0 < 8);
        local_67c[0] = local_67c[0] + 1;
        puVar15 = local_6a8;
      } while (local_67c[0] < local_67d);
    }
  }
  (**(code **)(*(int *)*local_684 + 0x14))(puVar15 + 0x1e780,4,1);
  local_688 = *(byte **)(puVar15 + 0x1e780);
  FUN_00683410(&local_688,4);
  (**(code **)(*(int *)*local_684 + 0x14))(puVar15 + 0x1e784,4,1);
  local_688 = *(byte **)(puVar15 + 0x1e784);
  FUN_00683410(&local_688,4);
  (**(code **)(*(int *)*local_684 + 0x14))(puVar15 + 0x1e788,4,1);
  local_688 = *(byte **)(puVar15 + 0x1e788);
  FUN_00683410(&local_688,4);
  puVar13 = local_684;
  if (*(uint *)(puVar15 + 0x1fdf0) < 0x2f) goto LAB_009cdedb;
  local_690 = (byte *)0x0;
  (**(code **)(*(int *)*local_684 + 0x14))(&local_690,4,1);
  local_688 = local_690;
  FUN_00683410(&local_688,4);
  local_69c = *(byte **)(puVar15 + 0x1e7a0);
  local_6a0 = puVar15 + 0x1e79c;
  local_688 = (byte *)((int)local_69c - *(int *)local_6a0 >> 3);
  if (local_690 < local_688) {
    pbVar7 = (byte *)(*(int *)local_6a0 + (int)local_690 * 8);
LAB_009cde1a:
    *(byte **)(puVar15 + 0x1e7a0) = pbVar7;
  }
  else if (local_688 < local_690) {
    if (local_690 <= (byte *)(*(int *)(puVar15 + 0x1e7a4) - *(int *)local_6a0 >> 3)) {
      local_688 = local_690 + -(int)local_688;
      pbVar7 = local_69c;
      if (local_688 != (byte *)0x0) {
        memset(local_69c,0,(int)local_688 * 8);
        pbVar7 = local_69c + (int)local_688 * 8;
      }
      goto LAB_009cde1a;
    }
    FUN_009d88a0(local_690,local_6a0);
  }
  local_6ac = (byte *)0x0;
  pbVar7 = puVar15 + 0x1e79c;
  if (0 < (int)local_690) {
    do {
      iVar4 = (int)local_6ac * 8;
      piVar17 = (int *)(*(int *)pbVar7 + iVar4);
      (**(code **)(*(int *)*local_684 + 0x14))(piVar17,4,1);
      local_688 = (byte *)*piVar17;
      FUN_00683410(&local_688,4);
      puVar13 = local_684;
      piVar17 = (int *)(iVar4 + *(int *)(local_6a8 + 0x1e79c) + 4);
      if (*(uint *)(local_6a8 + 0x1fdf0) < 0x30) {
        *piVar17 = 0;
      }
      else {
        (**(code **)(*(int *)*local_684 + 0x14))(piVar17,4,1);
        local_688 = (byte *)*piVar17;
        FUN_00683410(&local_688,4);
      }
      local_6ac = local_6ac + 1;
      pbVar7 = local_6a0;
      puVar15 = local_6a8;
    } while ((int)local_6ac < (int)local_690);
  }
LAB_009cdedb:
  local_6a4 = puVar15 + 0x1e680;
  if (*(uint *)(puVar15 + 0x1fdf0) < 0x42) {
    FUN_009cf000();
  }
  else {
    FUN_009c84c0(0x68);
    (**(code **)(*(int *)*puVar13 + 0x14))(&local_690,2,1);
    local_688 = (byte *)((uint)local_690 & 0xffff);
    FUN_00683410(&local_688,2);
    local_6a0 = (byte *)0x0;
    if ((ushort)local_690 != 0) {
      do {
        (**(code **)(*(int *)*puVar13 + 0x14))(&local_6ac,4,1);
        local_688 = local_6ac;
        FUN_00683410(&local_688,4);
        if ((ushort)local_6a0 < 0x25) {
          *(byte **)(local_6a4 + ((uint)local_6a0 & 0xffff) * 4) = local_6ac;
          puVar13 = local_684;
        }
        local_6a0 = local_6a0 + 1;
        puVar15 = local_6a8;
      } while ((ushort)local_6a0 < (ushort)local_690);
    }
  }
  uVar12 = *(uint *)(puVar15 + 0x1fdf0);
  if (0x4f < uVar12) {
    (**(code **)(*(int *)*local_684 + 0x14))(puVar15 + 0x1e78c,4,1);
    local_688 = *(byte **)(puVar15 + 0x1e78c);
    FUN_00683410(&local_688,4);
    uVar12 = *(uint *)(puVar15 + 0x1fdf0);
  }
  puVar13 = local_684;
  puVar18 = puVar13;
  if (0x58 < uVar12) {
    local_67d = 0;
    (**(code **)(*(int *)*local_684 + 0x14))(&local_67d,1,1);
    local_690 = (byte *)CONCAT31(local_690._1_3_,local_67d);
    FUN_00683410(&local_690,1);
    local_69c = puVar15 + 0x1e790;
    FUN_00708ae0(local_67d);
    local_6ac = (byte *)0x0;
    iVar4 = *(int *)(puVar15 + 0x1e794) - *(int *)(puVar15 + 0x1e790) >> 0x1f;
    if ((*(int *)(puVar15 + 0x1e794) - *(int *)(puVar15 + 0x1e790)) / 0xc + iVar4 != iVar4) {
      local_690 = (byte *)0x0;
      do {
        pbVar7 = local_690 + *(int *)local_69c;
        (**(code **)(*(int *)*puVar13 + 0x14))(pbVar7,4,1);
        local_688 = *(byte **)pbVar7;
        FUN_00683410(&local_688,4);
        pbVar7 = local_690 + *(int *)local_69c + 4;
        (**(code **)(*(int *)*puVar13 + 0x14))(pbVar7,4,1);
        local_688 = *(byte **)pbVar7;
        FUN_00683410(&local_688,4);
        pbVar7 = local_690 + *(int *)local_69c + 8;
        (**(code **)(*(int *)*puVar13 + 0x14))(pbVar7,4,1);
        local_688 = *(byte **)pbVar7;
        FUN_00683410(&local_688,4);
        local_690 = local_690 + 0xc;
        local_6ac = local_6ac + 1;
        puVar18 = local_684;
        puVar15 = local_6a8;
      } while (local_6ac < (byte *)((*(int *)(local_69c + 4) - *(int *)local_69c) / 0xc));
    }
  }
  uVar12 = *(uint *)(puVar15 + 0x1fdf0);
  if (0x52 < uVar12) {
    (**(code **)(*(int *)*puVar18 + 0x14))(&local_690,2,1);
    local_688 = (byte *)((uint)local_690 & 0xffff);
    FUN_00683410(&local_688,2);
    *(uint *)(puVar15 + 0x1e7a8) = (uint)local_690 & 0xffff;
    (**(code **)(*(int *)*puVar18 + 0x14))(&local_690,2,1);
    local_688 = (byte *)((uint)local_690 & 0xffff);
    FUN_00683410(&local_688,2);
    uVar12 = *(uint *)(puVar15 + 0x1fdf0);
    *(uint *)(puVar15 + 0x1e7ac) = (uint)local_690 & 0xffff;
  }
  if (0x80 < uVar12) {
    (**(code **)(*(int *)*local_684 + 0x14))(puVar15 + 0x1e7b0,1,1);
    local_690 = (byte *)CONCAT31(local_690._1_3_,puVar15[0x1e7b0]);
    FUN_00683410(&local_690,1);
    puVar13 = local_684;
    local_6a8 = puVar15 + 0x1ead0;
    local_6ac = (byte *)0x7;
    do {
      (**(code **)(*(int *)*puVar13 + 0x14))(local_67c,1,1);
      local_690 = (byte *)CONCAT31(local_690._1_3_,local_67c[0]);
      FUN_00683410(&local_690,1);
      *(int *)(local_6a8 + -4) = (int)(char)local_67c[0];
      if (((char)local_67c[0] != 0) || (0x88 < *(uint *)(puVar15 + 0x1fdf0))) {
        (**(code **)(*(int *)*puVar13 + 0x14))(&local_67d,1,1);
        local_690 = (byte *)CONCAT31(local_690._1_3_,local_67d);
        FUN_00683410(&local_690,1);
        *(int *)(local_6a8 + -0xc) = (int)(char)local_67d;
        local_695 = 0;
        if ('\0' < (char)local_67d) {
          do {
            FUN_009cb620(local_6a8 + (char)local_695 * 0xc + -0x1ac,
                         local_6a8 + (char)local_695 * 0xb8 + -0x31c,puVar13);
            local_695 = local_695 + 1;
          } while ((char)local_695 < (char)local_67d);
        }
        (**(code **)(*(int *)*puVar13 + 0x14))(&local_67d,1,1);
        local_690 = (byte *)CONCAT31(local_690._1_3_,local_67d);
        FUN_00683410(&local_690,1);
        *(int *)(local_6a8 + -8) = (int)(char)local_67d;
        local_695 = 0;
        if ('\0' < (char)local_67d) {
          do {
            FUN_009cb620(local_6a8 + ((char)local_695 + -3) * 0xc,
                         local_6a8 + (char)local_695 * 0xb8 + -0x194,puVar13);
            local_695 = local_695 + 1;
          } while ((char)local_695 < (char)local_67d);
        }
        (**(code **)(*(int *)*puVar13 + 0x14))(local_6a8,1,1);
        local_690 = (byte *)CONCAT31(local_690._1_3_,*local_6a8);
        FUN_00683410(&local_690,1);
      }
      local_6a8 = local_6a8 + 800;
      local_6ac = local_6ac + -1;
    } while (local_6ac != (byte *)0x0);
    uVar12 = *(uint *)(puVar15 + 0x1fdf0);
    local_6ac = (byte *)0x0;
  }
  if (0x84 < uVar12) {
    (**(code **)(*(int *)*local_684 + 0x14))(puVar15 + 0x1fd94,2,1);
    local_688 = (byte *)(uint)*(ushort *)(puVar15 + 0x1fd94);
    FUN_00683410(&local_688,2);
    uVar12 = *(uint *)(puVar15 + 0x1fdf0);
  }
  if (0x89 < uVar12) {
    FUN_009d8580(puVar15 + 0x1fd98);
    uVar12 = *(uint *)(puVar15 + 0x1fdf0);
  }
  if (0x97 < uVar12) {
    (**(code **)(*(int *)*local_684 + 0x14))(puVar15 + 0x1fddc,1,1);
    local_690 = (byte *)CONCAT31(local_690._1_3_,puVar15[0x1fddc]);
    FUN_00683410(&local_690,1);
    uVar12 = *(uint *)(puVar15 + 0x1fdf0);
  }
  puVar13 = local_684;
  if (0x94 < uVar12) {
    FUN_009d8580(puVar15 + 0x1fde0);
  }
  cVar3 = (**(code **)(*(int *)*puVar13 + 0x10))();
  local_690._3_1_ = cVar3;
  (**(code **)(*(int *)*puVar13 + 0x14))(&local_6b8,4,1);
  local_688 = local_6b8;
  FUN_00683410(&local_688,4);
  local_6b8 = (byte *)((uint)local_6b8 ^ 0x96696996);
  if (((local_6b8 == *(byte **)(puVar15 + 0x1fda4)) && (local_690._3_1_ == '\0')) &&
     (cVar3 = (**(code **)(*(int *)*puVar13 + 0x10))(), cVar3 != '\0')) {
    ExceptionList = local_1c;
    return 1;
  }
  FUN_00a112c0(1,"[warn] Bad Gamestate Offset! Gamestate corrupted or has new data!\n");
  ExceptionList = local_1c;
  return 0;
}

