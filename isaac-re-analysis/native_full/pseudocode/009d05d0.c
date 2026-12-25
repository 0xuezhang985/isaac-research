/* Static decompiler output; not original source. Address 0x009d05d0 */

uint FUN_009d05d0(undefined4 *param_1)

{
  short sVar1;
  int **ppiVar2;
  int iVar3;
  uint uVar4;
  undefined4 *in_ECX;
  undefined4 *puVar5;
  int *piVar6;
  undefined1 *puVar7;
  ushort *puVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  char *pcVar11;
  uint uStack_120;
  int local_94;
  int local_90;
  int local_8c;
  int *local_84;
  undefined4 *local_60;
  undefined1 local_5c [4];
  undefined4 *local_58;
  int *local_54;
  int *local_50;
  int *local_4c;
  ushort local_48;
  undefined1 local_45;
  undefined4 *local_44;
  ushort local_40 [3];
  byte local_39;
  undefined4 *local_38;
  undefined4 *local_34;
  char local_2d;
  int *local_2c [2];
  undefined1 *puStack_24;
  undefined1 *local_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_24 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0f39e;
  local_1c = ExceptionList;
  uStack_120 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  local_20 = (undefined1 *)&uStack_120;
  ExceptionList = &local_1c;
  local_34 = in_ECX;
  (**(code **)(*(int *)*param_1 + 0x14))();
  local_2c[0] = (int *)*in_ECX;
  local_58 = param_1 + 3;
  local_44 = local_58;
  local_38 = local_58;
  FUN_00683410(local_2c,4);
  piVar6 = (int *)*in_ECX;
  if ((((int)piVar6 < 0) ||
      (piVar6 = (int *)*in_ECX,
      (*(int *)(DAT_00c7169c + 0x2a67c) - *(int *)(DAT_00c7169c + 0x2a678)) / 0x148 <= (int)piVar6))
     || ((int)piVar6 * 0x148 + *(int *)(DAT_00c7169c + 0x2a678) == 0)) {
    pcVar11 = "[warn] Invalid player type: %d\n";
  }
  else {
    (**(code **)(*(int *)*param_1 + 0x14))(in_ECX + 1,4,1);
    local_2c[0] = (int *)in_ECX[1];
    FUN_00683410(local_2c,4);
    puVar9 = local_34 + 2;
    (**(code **)(*(int *)*param_1 + 0x14))(puVar9,4,1);
    local_2c[0] = (int *)*puVar9;
    FUN_00683410(local_2c,4);
    puVar9 = local_34 + 3;
    (**(code **)(*(int *)*param_1 + 0x14))(puVar9,4,1);
    local_2c[0] = (int *)*puVar9;
    FUN_00683410(local_2c,4);
    puVar9 = local_34 + 4;
    (**(code **)(*(int *)*param_1 + 0x14))(puVar9,4,1);
    local_2c[0] = (int *)*puVar9;
    FUN_00683410(local_2c,4);
    puVar9 = local_34 + 5;
    (**(code **)(*(int *)*param_1 + 0x14))(puVar9,4,1);
    local_2c[0] = (int *)*puVar9;
    FUN_00683410(local_2c,4);
    puVar9 = local_34 + 6;
    (**(code **)(*(int *)*param_1 + 0x14))(puVar9,4,1);
    local_2c[0] = (int *)*puVar9;
    FUN_00683410(local_2c,4);
    puVar9 = local_34 + 7;
    (**(code **)(*(int *)*param_1 + 0x14))(puVar9,4,1);
    local_2c[0] = (int *)*puVar9;
    FUN_00683410(local_2c,4);
    puVar9 = local_34 + 8;
    (**(code **)(*(int *)*param_1 + 0x14))(puVar9,4,1);
    local_2c[0] = (int *)*puVar9;
    FUN_00683410(local_2c,4);
    puVar9 = local_34 + 9;
    (**(code **)(*(int *)*param_1 + 0x14))(puVar9,4,1);
    local_2c[0] = (int *)*puVar9;
    FUN_00683410(local_2c,4);
    puVar9 = local_34 + 10;
    (**(code **)(*(int *)*param_1 + 0x14))(puVar9,4,1);
    local_2c[0] = (int *)*puVar9;
    FUN_00683410(local_2c,4);
    puVar9 = local_34 + 0xb;
    (**(code **)(*(int *)*param_1 + 0x14))(puVar9,1,1);
    local_48._0_1_ = *(undefined1 *)puVar9;
    FUN_00683410(&local_48,1);
    puVar7 = (undefined1 *)((int)local_34 + 0x2d);
    (**(code **)(*(int *)*param_1 + 0x14))(puVar7,1,1);
    local_48 = CONCAT11(local_48._1_1_,*puVar7);
    FUN_00683410(&local_48,1);
    puVar9 = local_34;
    if ((uint)param_1[2] < 0x82) {
      (**(code **)(*(int *)*param_1 + 0x14))(&local_4c,4,1);
      local_2c[0] = local_4c;
      FUN_00683410(local_2c,4);
      *(undefined2 *)((int)puVar9 + 0x2e) = local_4c._0_2_;
      *(undefined2 *)(puVar9 + 0xc) = 0;
    }
    else {
      (**(code **)(*(int *)*param_1 + 0x14))((int)local_34 + 0x2e,2,1);
      local_2c[0] = (int *)(uint)*(ushort *)((int)puVar9 + 0x2e);
      FUN_00683410(local_2c,2);
      (**(code **)(*(int *)*param_1 + 0x14))(puVar9 + 0xc,2,1);
      local_2c[0] = (int *)(uint)*(ushort *)(puVar9 + 0xc);
      FUN_00683410(local_2c,2);
    }
    if ((uint)param_1[2] < 0x79) {
      (**(code **)(*(int *)*param_1 + 0x14))((int)puVar9 + 0x32,1,1);
      local_48 = CONCAT11(local_48._1_1_,*(undefined1 *)((int)puVar9 + 0x32));
      FUN_00683410(&local_48,1);
    }
    else {
      (**(code **)(*(int *)*param_1 + 0x14))(&local_39,1,1);
      local_48 = CONCAT11(local_48._1_1_,local_39);
      FUN_00683410(&local_48,1);
      *(byte *)((int)puVar9 + 0x32) = local_39 & 1;
      *(byte *)(puVar9 + 0x14d) = local_39 >> 1 & 1;
      *(byte *)((int)puVar9 + 0x535) = local_39 >> 2 & 1;
    }
    uVar4 = param_1[2];
    if (uVar4 < 0x4d) {
      if (0x23 < uVar4) {
        (**(code **)(*(int *)*param_1 + 0x14))(&local_4c,4,1);
        local_2c[0] = local_4c;
        FUN_00683410(local_2c,4);
        *(undefined2 *)(puVar9 + 0xd) = local_4c._0_2_;
        uVar4 = param_1[2];
      }
      if (0x39 < uVar4) {
        (**(code **)(*(int *)*param_1 + 0x14))(&local_4c,4,1);
        local_2c[0] = local_4c;
        FUN_00683410(local_2c,4);
        *(undefined2 *)(puVar9 + 0xe) = local_4c._0_2_;
      }
    }
    else {
      (**(code **)(*(int *)*param_1 + 0x14))(puVar9 + 0xd,2,1);
      local_2c[0] = (int *)(uint)*(ushort *)(puVar9 + 0xd);
      FUN_00683410(local_2c,2);
      puVar8 = (ushort *)((int)local_34 + 0x36);
      (**(code **)(*(int *)*param_1 + 0x14))(puVar8,2,1);
      local_2c[0] = (int *)(uint)*puVar8;
      FUN_00683410(local_2c,2);
      puVar8 = (ushort *)(local_34 + 0xe);
      (**(code **)(*(int *)*param_1 + 0x14))(puVar8,2,1);
      local_2c[0] = (int *)(uint)*puVar8;
      FUN_00683410(local_2c,2);
      puVar9 = local_34;
    }
    uVar4 = param_1[2];
    if (0x24 < uVar4) {
      (**(code **)(*(int *)*param_1 + 0x14))(puVar9 + 0xf,4,1);
      local_2c[0] = (int *)puVar9[0xf];
      FUN_00683410(local_2c,4);
      uVar4 = param_1[2];
    }
    if (0xa4 < uVar4) {
      puVar9 = local_34 + 0x10;
      (**(code **)(*(int *)*param_1 + 0x14))(puVar9,4,1);
      local_2c[0] = (int *)*puVar9;
      FUN_00683410(local_2c,4);
      uVar4 = param_1[2];
    }
    if (0x2c < uVar4) {
      puVar9 = local_34 + 0x11;
      (**(code **)(*(int *)*param_1 + 0x14))(puVar9,4,1);
      local_2c[0] = (int *)*puVar9;
      FUN_00683410(local_2c,4);
      uVar4 = param_1[2];
    }
    if (uVar4 < 0x3e) {
      if (0x3a < uVar4) {
        (**(code **)(*(int *)*param_1 + 0x14))(local_2c,4,1);
        local_4c = local_2c[0];
        ppiVar2 = &local_4c;
        goto LAB_009d0b19;
      }
    }
    else {
      puVar9 = local_34 + 0xdd;
      (**(code **)(*(int *)*param_1 + 0x14))(puVar9,4,1);
      local_2c[0] = (int *)*puVar9;
      FUN_00683410(local_2c,4);
      puVar9 = local_34 + 0xde;
      (**(code **)(*(int *)*param_1 + 0x14))(puVar9,4,1);
      local_2c[0] = (int *)*puVar9;
      ppiVar2 = local_2c;
LAB_009d0b19:
      FUN_00683410(ppiVar2,4);
    }
    puVar9 = local_34 + 0x12;
    (**(code **)(*(int *)*param_1 + 0x14))(puVar9,4,1);
    local_2c[0] = (int *)*puVar9;
    FUN_00683410(local_2c,4);
    puVar9 = local_34 + 0x13;
    (**(code **)(*(int *)*param_1 + 0x14))(puVar9,4,1);
    local_2c[0] = (int *)*puVar9;
    FUN_00683410(local_2c,4);
    puVar9 = local_34 + 0x14;
    (**(code **)(*(int *)*param_1 + 0x14))(puVar9,4,1);
    local_2c[0] = (int *)*puVar9;
    FUN_00683410(local_2c,4);
    puVar9 = local_34 + 0x15;
    (**(code **)(*(int *)*param_1 + 0x14))(puVar9,4,1);
    local_2c[0] = (int *)*puVar9;
    FUN_00683410(local_2c,4);
    puVar9 = local_34 + 0x16;
    (**(code **)(*(int *)*param_1 + 0x14))(puVar9,4,1);
    local_2c[0] = (int *)*puVar9;
    FUN_00683410(local_2c,4);
    puVar9 = local_34 + 0x17;
    (**(code **)(*(int *)*param_1 + 0x14))(puVar9,4,1);
    local_2c[0] = (int *)*puVar9;
    FUN_00683410(local_2c,4);
    puVar9 = local_34 + 0x18;
    (**(code **)(*(int *)*param_1 + 0x14))(puVar9,4,1);
    local_2c[0] = (int *)*puVar9;
    FUN_00683410(local_2c,4);
    puVar9 = local_34;
    if (0x27 < (uint)param_1[2]) {
      if ((uint)param_1[2] < 0x45) {
        (**(code **)(*(int *)*param_1 + 0x14))(&local_4c,4,1);
        local_2c[0] = local_4c;
        FUN_00683410(local_2c,4);
        puVar9[0x19] = (int)((float)local_4c / 0.2);
      }
      else {
        (**(code **)(*(int *)*param_1 + 0x14))(local_34 + 0x19,4,1);
        local_2c[0] = (int *)puVar9[0x19];
        FUN_00683410(local_2c,4);
        if (0xa5 < (uint)param_1[2]) {
          FUN_009d84a0(puVar9 + 0x1a);
        }
      }
    }
    (**(code **)(*(int *)*param_1 + 0x14))(puVar9 + 0x1b,4,1);
    local_2c[0] = (int *)puVar9[0x1b];
    FUN_00683410(local_2c,4);
    puVar9 = local_34 + 0x1c;
    (**(code **)(*(int *)*param_1 + 0x14))(puVar9,4,1);
    local_2c[0] = (int *)*puVar9;
    FUN_00683410(local_2c,4);
    puVar9 = local_34 + 0x1d;
    (**(code **)(*(int *)*param_1 + 0x14))(puVar9,4,1);
    local_2c[0] = (int *)*puVar9;
    FUN_00683410(local_2c,4);
    puVar9 = local_34 + 0x1e;
    (**(code **)(*(int *)*param_1 + 0x14))(puVar9,4,1);
    local_2c[0] = (int *)*puVar9;
    FUN_00683410(local_2c,4);
    puVar9 = local_34 + 0x1f;
    (**(code **)(*(int *)*param_1 + 0x14))(puVar9,4,1);
    local_2c[0] = (int *)*puVar9;
    FUN_00683410(local_2c,4);
    puVar9 = local_34 + 0x20;
    (**(code **)(*(int *)*param_1 + 0x14))(puVar9,4,1);
    local_2c[0] = (int *)*puVar9;
    FUN_00683410(local_2c,4);
    piVar6 = local_34 + 0x21;
    (**(code **)(*(int *)*param_1 + 0x14))(piVar6,4,1);
    local_2c[0] = (int *)*piVar6;
    FUN_00683410(local_2c,4);
    uVar4 = param_1[2];
    if (0x37 < uVar4) {
      piVar6 = local_34 + 0x22;
      (**(code **)(*(int *)*param_1 + 0x14))(piVar6,4,1);
      local_2c[0] = (int *)*piVar6;
      FUN_00683410(local_2c,4);
      uVar4 = param_1[2];
    }
    local_54 = (int *)&DAT_00000004;
    if (uVar4 < 0x3c) {
      local_54 = (int *)0x1;
    }
    else if (uVar4 < 0x66) {
      local_54 = (int *)0x2;
    }
    else if (uVar4 < 0x71) {
      local_54 = (int *)0x3;
    }
    local_50 = local_34 + 0x23;
    local_4c = (int *)0x0;
    do {
      (**(code **)(*(int *)*param_1 + 0x14))(local_50,4,1);
      local_2c[0] = (int *)*local_50;
      FUN_00683410(local_2c,4);
      piVar6 = (int *)*local_50;
      if ((0 < (int)piVar6) && (iVar3 = FUN_0072fd10(piVar6), iVar3 == 0)) {
        pcVar11 = "Invalid collectible ID: %d\n";
        uVar10 = 4;
        goto LAB_009d4592;
      }
      if (0x98 < (uint)param_1[2]) {
        piVar6 = local_50 + 1;
        (**(code **)(*(int *)*param_1 + 0x14))(piVar6,4,1);
        local_2c[0] = (int *)*piVar6;
        FUN_00683410(local_2c,4);
      }
      piVar6 = local_50 + 2;
      (**(code **)(*(int *)*param_1 + 0x14))(piVar6,4,1);
      local_2c[0] = (int *)*piVar6;
      FUN_00683410(local_2c,4);
      piVar6 = local_50 + 3;
      (**(code **)(*(int *)*param_1 + 0x14))(piVar6,4,1);
      local_2c[0] = (int *)*piVar6;
      FUN_00683410(local_2c,4);
      uVar4 = param_1[2];
      if (99 < uVar4) {
        piVar6 = local_50 + 4;
        (**(code **)(*(int *)*param_1 + 0x14))(piVar6,4,1);
        local_2c[0] = (int *)*piVar6;
        FUN_00683410(local_2c,4);
        uVar4 = param_1[2];
      }
      if (0x6b < uVar4) {
        piVar6 = local_50 + 5;
        (**(code **)(*(int *)*param_1 + 0x14))(piVar6,4,1);
        local_2c[0] = (int *)*piVar6;
        FUN_00683410(local_2c,4);
      }
      local_4c = (int *)((int)local_4c + 1);
      local_50 = local_50 + 6;
    } while (local_4c < local_54);
    puVar9 = local_34 + 0x3b;
    (**(code **)(*(int *)*param_1 + 0x14))(puVar9,4,1);
    local_2c[0] = (int *)*puVar9;
    FUN_00683410(local_2c,4);
    puVar9 = local_34 + 0x3c;
    (**(code **)(*(int *)*param_1 + 0x14))(puVar9,4,1);
    local_2c[0] = (int *)*puVar9;
    FUN_00683410(local_2c,4);
    puVar9 = local_34 + 0x3d;
    (**(code **)(*(int *)*param_1 + 0x14))(puVar9,4,1);
    local_2c[0] = (int *)*puVar9;
    FUN_00683410(local_2c,4);
    puVar9 = local_34 + 0x3e;
    (**(code **)(*(int *)*param_1 + 0x14))(puVar9,4,1);
    local_2c[0] = (int *)*puVar9;
    FUN_00683410(local_2c,4);
    uVar4 = param_1[2];
    if (0x28 < uVar4) {
      puVar9 = local_34 + 0x3f;
      (**(code **)(*(int *)*param_1 + 0x14))(puVar9,4,1);
      local_2c[0] = (int *)*puVar9;
      FUN_00683410(local_2c,4);
      puVar9 = local_34 + 0x40;
      (**(code **)(*(int *)*param_1 + 0x14))(puVar9,4,1);
      local_2c[0] = (int *)*puVar9;
      FUN_00683410(local_2c,4);
      uVar4 = param_1[2];
    }
    local_84 = (int *)&DAT_00000004;
    if (uVar4 < 0x66) {
      local_84 = (int *)0x2;
    }
    else if (uVar4 < 0x71) {
      local_84 = (int *)0x3;
    }
    local_4c = (int *)0x0;
    local_60 = local_34 + 0x41;
    puVar9 = local_34;
    do {
      (**(code **)(*(int *)*param_1 + 0x14))(&local_2d,1,1);
      local_48 = CONCAT11(local_48._1_1_,local_2d);
      FUN_00683410(&local_48,1);
      local_54 = (int *)0x0;
      local_60[1] = (int)local_2d;
      (**(code **)(*(int *)*param_1 + 0x14))(&local_54,4,1);
      local_2c[0] = local_54;
      FUN_00683410(local_2c,4);
      *local_60 = local_54;
      if (((local_2d == '\x01') && (0 < (int)local_54)) &&
         ((local_2c[0] = *(int **)(DAT_00c7169c + 0x2a428),
          *(int *)(DAT_00c7169c + 0x2a42c) - (int)local_2c[0] >> 2 <= (int)local_54 ||
          (puVar9 = local_34, local_2c[0][(int)local_54] == 0)))) {
        uVar4 = FUN_00a112c0(1,"[warn] Invalid pocket item (type: %d, ID: %d)\n",1,local_54);
        goto LAB_009d459a;
      }
      local_60 = local_60 + 2;
      local_4c = (int *)((int)local_4c + 1);
    } while (local_4c < local_84);
    iVar3 = 0x10 - (uint)((uint)param_1[2] < 0xa7);
    (**(code **)(*(int *)*param_1 + 0x14))(puVar9 + 0x49,4,iVar3);
    FUN_00683410(puVar9 + 0x49,iVar3 * 4);
    uVar4 = param_1[2];
    if (0x4b < uVar4) {
      local_54 = (int *)0x0;
      (**(code **)(*(int *)*param_1 + 0x14))(&local_54,4,1);
      local_2c[0] = local_54;
      FUN_00683410(local_2c,4);
      local_8c = 0;
      local_34[0x59] = (uint)local_54 & 0xffff;
      uVar4 = param_1[2];
    }
    puVar9 = local_34;
    if (0x2e < uVar4) {
      FUN_009d8580(local_34 + 0x5a);
      uVar4 = DAT_00c7169c;
      if ((uint)(*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) >> 2) <
          (uint)((int)(puVar9[0x5b] - puVar9[0x5a]) >> 2)) goto LAB_009d459a;
      uVar4 = param_1[2];
      if (uVar4 < 0x4d) {
        sVar1 = *(short *)(puVar9[0x5a] + 0x144);
        *(short *)((int)puVar9 + 0x20e) = sVar1;
        *(int *)(puVar9[0x5a] + 0x144) = (sVar1 + 8) / 9;
        *(undefined2 *)((int)puVar9 + 0x36) = *(undefined2 *)(puVar9[0x5a] + 0x768);
        *(undefined4 *)(puVar9[0x5a] + 0x768) = 0;
        uVar4 = param_1[2];
      }
    }
    if (0x26 < uVar4) {
      FUN_009d8580(puVar9 + 0x5d);
      puVar5 = (undefined4 *)puVar9[0x5d];
      local_2c[0] = (int *)(puVar9[0x5e] - (int)puVar5 >> 2);
      local_4c = (int *)0x0;
      if (local_2c[0] != (int *)0x0) {
        do {
          piVar6 = (int *)*puVar5;
          if ((0 < (int)piVar6) &&
             ((*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) >> 2 <=
               (int)piVar6 || (*(int *)(*(int *)(DAT_00c7169c + 0x2a404) + (int)piVar6 * 4) == 0))))
          {
            pcVar11 = "[warn] Invalid voided active item %d\n";
            goto LAB_009d4590;
          }
          local_4c = (int *)((int)local_4c + 1);
          puVar5 = puVar5 + 1;
        } while (local_4c < local_2c[0]);
      }
    }
    puVar9 = local_34;
    if (0x8a < (uint)param_1[2]) {
      if ((uint)param_1[2] < 0x97) {
        local_94 = 0;
        local_90 = 0;
        local_8c = 0;
        local_14 = 0;
        FUN_009d8580(&local_94);
        puVar9 = local_34;
        piVar6 = (int *)0x0;
        local_2c[0] = (int *)(local_90 - local_94 >> 2);
        if (local_2c[0] != (int *)0x0) {
          do {
            iVar3 = local_34[0x60];
            *(undefined4 *)(iVar3 + (int)piVar6 * 8) = *(undefined4 *)(local_94 + (int)piVar6 * 4);
            *(undefined4 *)(iVar3 + 4 + (int)piVar6 * 8) = 0;
            piVar6 = (int *)((int)piVar6 + 1);
          } while (piVar6 < local_2c[0]);
        }
        local_14 = 0xffffffff;
        if (local_94 != 0) {
          uVar4 = (local_8c - local_94 >> 2) * 4;
          iVar3 = local_94;
          if (0xfff < uVar4) {
            iVar3 = *(int *)(local_94 + -4);
            uVar4 = uVar4 + 0x23;
            if (0x1f < (local_94 - iVar3) - 4U) {
                    /* WARNING: Subroutine does not return */
              _invalid_parameter_noinfo_noreturn();
            }
          }
          FUN_00aef15c(iVar3,uVar4);
        }
      }
      else {
        (**(code **)(*(int *)*param_1 + 0x14))(&local_50,4,1);
        local_2c[0] = local_50;
        FUN_00683410(local_2c,4);
        puVar9 = local_34;
        local_4c = local_34 + 0x60;
        puVar5 = (undefined4 *)*local_4c;
        local_34[0x61] = puVar5;
        if (local_50 != (int *)0x0) {
          piVar6 = local_50;
          if ((int *)(local_34[0x62] - (int)puVar5 >> 3) < local_50) {
            FUN_009d8af0(local_50,puVar5);
          }
          else {
            do {
              *puVar5 = 0;
              puVar5[1] = 0xffffffff;
              puVar5 = puVar5 + 2;
              piVar6 = (int *)((int)piVar6 + -1);
            } while (piVar6 != (int *)0x0);
            local_34[0x61] = puVar5;
          }
        }
        local_54 = (int *)0x0;
        if (local_50 != (int *)0x0) {
          do {
            (**(code **)(*(int *)*param_1 + 0x14))(&local_48,2,1);
            local_2c[0] = (int *)(uint)local_48;
            FUN_00683410(local_2c,2);
            (**(code **)(*(int *)*param_1 + 0x14))(local_40,2,1);
            local_2c[0] = (int *)(uint)local_40[0];
            FUN_00683410(local_2c,2);
            iVar3 = *local_4c;
            *(uint *)(iVar3 + (int)local_54 * 8) = (uint)local_48;
            *(uint *)(iVar3 + 4 + (int)local_54 * 8) = (uint)local_40[0];
            local_54 = (int *)((int)local_54 + 1);
            puVar9 = local_34;
          } while (local_54 < local_50);
        }
      }
      puVar5 = (undefined4 *)puVar9[0x60];
      local_2c[0] = (int *)(puVar9[0x61] - (int)puVar5 >> 3);
      local_4c = (int *)0x0;
      if (local_2c[0] != (int *)0x0) {
        do {
          piVar6 = (int *)*puVar5;
          if ((0 < (int)piVar6) &&
             ((*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) >> 2 <=
               (int)piVar6 ||
              (puVar9 = local_34, *(int *)(*(int *)(DAT_00c7169c + 0x2a404) + (int)piVar6 * 4) == 0)
              ))) {
            pcVar11 = "[warn] Invalid voided passive item %d\n";
            goto LAB_009d4590;
          }
          local_4c = (int *)((int)local_4c + 1);
          puVar5 = puVar5 + 2;
        } while (local_4c < local_2c[0]);
      }
    }
    (**(code **)(*(int *)*param_1 + 0x14))(puVar9 + 99,4,2);
    FUN_00683410(puVar9 + 99,8);
    puVar5 = puVar9 + 99;
    local_4c = (int *)0x0;
    while ((piVar6 = (int *)*puVar5, local_2c[0] = piVar6, (int)piVar6 < 1 ||
           (((int)((uint)piVar6 & 0x7fff) <
             *(int *)(DAT_00c7169c + 0x2a414) - *(int *)(DAT_00c7169c + 0x2a410) >> 2 &&
            (puVar9 = local_34,
            *(int *)(*(int *)(DAT_00c7169c + 0x2a410) + ((uint)piVar6 & 0x7fff) * 4) != 0))))) {
      local_4c = (int *)((int)local_4c + 1);
      puVar5 = puVar5 + 1;
      if ((int *)0x1 < local_4c) {
        if (param_1[2] - 0x2f < 0x62) {
          (**(code **)(*(int *)*param_1 + 0x14))(&local_54,4,1);
          local_2c[0] = local_54;
          FUN_00683410(local_2c,4);
          local_4c = (int *)0x0;
          if (local_54 != (int *)0x0) {
            do {
              (**(code **)(*(int *)*param_1 + 0x14))(&local_45,1,1);
              local_5c[0] = local_45;
              FUN_00683410(local_5c,1);
              local_4c = (int *)((int)local_4c + 1);
              puVar9 = local_34;
            } while (local_4c < local_54);
          }
        }
        (**(code **)(*(int *)*param_1 + 0x14))(puVar9 + 0x74,4,1);
        local_2c[0] = (int *)puVar9[0x74];
        FUN_00683410(local_2c,4);
        local_14 = 1;
        FUN_007dc940(puVar9[0x74]);
        local_14 = 0xffffffff;
        uVar4 = FUN_009d16ee();
        return uVar4;
      }
    }
    pcVar11 = "[warn] Invalid trinket %d\n";
  }
LAB_009d4590:
  uVar10 = 1;
LAB_009d4592:
  uVar4 = FUN_00a112c0(uVar10,pcVar11,piVar6);
LAB_009d459a:
  ExceptionList = local_1c;
  return uVar4 & 0xffffff00;
}

