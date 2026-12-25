/* Static decompiler output; not original source. Address 0x00a56790 */

void FUN_00a56790(int param_1,code *param_2,undefined4 param_3)

{
  uint uVar1;
  ushort uVar2;
  uint uVar3;
  byte *pbVar4;
  undefined1 *puVar5;
  void *pvVar6;
  ushort *puVar7;
  ushort *puVar8;
  int iVar9;
  ushort *in_ECX;
  uint uVar10;
  ushort uVar11;
  ushort uVar12;
  ushort *in_EDX;
  uint *puVar13;
  int iVar14;
  ushort *puVar15;
  int iVar16;
  byte local_54 [4];
  ushort *local_50;
  undefined2 local_4c;
  undefined1 local_48 [4];
  ushort *local_44;
  short local_40;
  int local_3c;
  uint local_38;
  ushort *local_34;
  ushort *local_30;
  void *local_2c;
  ushort *local_28;
  ushort *local_24;
  ushort *local_20;
  ushort *local_1c;
  ushort *local_18;
  byte local_11;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00b1289d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar14 = 0;
  local_8 = 0;
  uVar2 = *in_ECX;
  puVar15 = in_ECX;
  while (uVar2 != 0) {
    puVar15 = puVar15 + 1;
    iVar14 = iVar14 + 1;
    uVar2 = *puVar15;
  }
  local_34 = in_ECX + iVar14;
  local_20 = (ushort *)0x0;
  local_38 = 0x40;
  local_28 = in_EDX;
  local_1c = in_ECX;
  local_18 = in_ECX;
  local_3c = (*param_2)(&DAT_00b656ec,1,param_3,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  local_2c = (void *)FUN_00a0f4e0();
  puVar15 = in_ECX;
  if (in_ECX < local_34) {
    do {
      uVar2 = *puVar15;
      local_24 = (ushort *)(uint)uVar2;
      local_11 = 0;
      uVar10 = (uint)local_24;
      local_30 = puVar15;
      uVar11 = uVar2;
      while (puVar8 = local_18, uVar11 != 0) {
        uVar11 = uVar2;
        if ((short)uVar10 == 0x20) goto LAB_00a56880;
        uVar11 = local_30[1];
        uVar10 = (uint)uVar11;
        local_30 = local_30 + 1;
      }
      local_30 = (ushort *)0x0;
      uVar10 = (uint)local_24;
      uVar12 = uVar2;
      while (uVar11 = (ushort)uVar10, uVar12 != 0) {
LAB_00a56880:
        uVar12 = uVar2;
        if (uVar11 == 10) goto LAB_00a568c0;
        uVar12 = puVar15[1];
        uVar10 = (uint)uVar12;
        puVar15 = puVar15 + 1;
      }
      puVar15 = (ushort *)0x0;
      uVar10 = (uint)local_24;
      uVar11 = uVar2;
      while (uVar12 = (ushort)uVar10, uVar11 != 0) {
LAB_00a568c0:
        uVar10 = 0;
        while (uVar12 == (short)(char)(&DAT_00b65584)[uVar10]) {
          uVar10 = uVar10 + 1;
          if (1 < uVar10) goto LAB_00a568e5;
        }
        uVar11 = puVar8[1];
        uVar10 = (uint)uVar11;
        puVar8 = puVar8 + 1;
      }
      puVar8 = (ushort *)0x0;
LAB_00a568e5:
      puVar7 = local_30;
      if ((puVar15 != (ushort *)0x0) && (puVar15 < local_30)) {
        puVar7 = puVar15;
      }
      if ((puVar8 != (ushort *)0x0) && (puVar8 < puVar7)) {
        puVar7 = puVar8;
      }
      puVar15 = local_34;
      if (puVar7 != (ushort *)0x0) {
        puVar15 = puVar7;
      }
      if (uVar2 == 10) {
        uVar10 = 1;
        local_11 = 1;
      }
      else if ((uVar2 == 0x5c) && (local_18[1] == 0x6e)) {
        uVar10 = 2;
        local_11 = 1;
      }
      else {
        uVar10 = (int)puVar15 - (int)local_18 >> 1;
      }
      if (local_38 <= uVar10) {
        if (local_2c != (void *)0x0) {
          if (DAT_00c7de78 == 0) {
            puVar13 = &DAT_00c7f618;
          }
          else {
            puVar13 = (uint *)(DAT_00c7de78 + 0x30);
          }
          uVar3 = *(uint *)((int)local_2c + -4);
          uVar1 = *puVar13;
          *puVar13 = *puVar13 - uVar3;
          puVar13[1] = puVar13[1] - (uint)(uVar1 < uVar3);
          free((uint *)((int)local_2c + -4));
          local_8 = local_8 & 0xffffff00;
        }
        local_38 = uVar10 + 1;
        local_2c = (void *)FUN_00a0f4e0();
      }
      memcpy(local_2c,local_18,uVar10 * 2);
      *(undefined2 *)(uVar10 * 2 + (int)local_2c) = 0;
      puVar8 = (ushort *)(*param_2)(local_2c,uVar10,param_3);
      local_30 = local_18;
      puVar15 = local_18 + (local_11 ^ 1) + uVar10;
      if ((local_28 < (ushort *)((int)local_20 + (int)puVar8)) || (local_11 != 0)) {
        if (local_20 != (ushort *)0x0) {
          local_40 = (short)((int)local_18 - (int)in_ECX >> 1) - (ushort)(local_11 ^ 1);
          local_48[0] = 0;
          puVar5 = *(undefined1 **)(param_1 + 4);
          local_44 = in_ECX;
          if (puVar5 == *(undefined1 **)(param_1 + 8)) {
            local_18 = puVar15;
            FUN_00a561f0(puVar5,local_48);
          }
          else {
            *puVar5 = 0;
            *(ushort **)(puVar5 + 4) = in_ECX;
            *(short *)(puVar5 + 8) = local_40;
            *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 0xc;
            local_18 = puVar15;
          }
          in_ECX = local_30;
          local_1c = local_30;
          puVar15 = local_18;
          if (local_11 != 0) {
            in_ECX = local_18;
            local_1c = local_18;
          }
        }
        local_18 = puVar15;
        if (local_11 != 0) {
          puVar8 = (ushort *)0x0;
        }
        local_20 = puVar8;
        if (local_28 < puVar8) {
          if (uVar10 == 0xffffffff) {
            uVar2 = *local_1c;
            puVar15 = local_1c;
            while (uVar2 != 0) {
              puVar15 = puVar15 + 1;
              uVar2 = *puVar15;
            }
          }
          else {
            puVar15 = local_1c + uVar10;
          }
          local_30 = (ushort *)(*param_2)(&DAT_00b6d4f8,1,param_3);
          do {
            if (puVar15 <= local_1c) break;
            puVar8 = local_1c;
            if (local_30 < local_28) {
              local_24 = in_ECX;
              iVar14 = (int)in_ECX - (int)local_1c;
              do {
                in_ECX = local_24;
                if (puVar15 <= puVar8) break;
                iVar16 = iVar14 + 2;
                puVar8 = local_24 + 1;
                if (puVar15 <= local_24) {
                  iVar16 = iVar14;
                  puVar8 = local_24;
                }
                iVar9 = (*param_2)(local_1c,iVar16 >> 1,param_3);
                local_24 = puVar8;
                in_ECX = puVar8;
                iVar14 = iVar16;
              } while ((ushort *)(iVar9 + (int)local_30) < local_28);
            }
            local_50 = local_1c;
            puVar7 = puVar8 + 1;
            if (puVar8 != local_1c) {
              puVar7 = puVar8;
            }
            uVar10 = (int)puVar7 - (int)local_1c >> 1;
            local_24 = (ushort *)(uVar10 & 0xffff);
            local_4c = (undefined2)uVar10;
            local_54[0] = -(puVar7 < puVar15) & 2;
            pbVar4 = *(byte **)(param_1 + 4);
            if (pbVar4 == *(byte **)(param_1 + 8)) {
              FUN_00a561f0(pbVar4,local_54);
            }
            else {
              *pbVar4 = local_54[0];
              *(ushort **)(pbVar4 + 4) = local_1c;
              *(undefined2 *)(pbVar4 + 8) = local_4c;
              *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 0xc;
            }
            local_1c = puVar7;
            local_20 = (ushort *)(*param_2)(puVar7,(int)puVar15 - (int)puVar7 >> 1,param_3);
          } while (local_28 < local_20);
        }
      }
      else {
        local_20 = (ushort *)((int)local_20 + local_3c + (int)puVar8);
        local_18 = puVar15;
      }
      in_ECX = local_1c;
      puVar15 = local_18;
    } while (local_18 < local_34);
  }
  pvVar6 = local_2c;
  iVar14 = (int)local_34 - (int)in_ECX >> 1;
  if (0 < iVar14) {
    local_4c = (undefined2)iVar14;
    local_54[0] = 0;
    puVar5 = *(undefined1 **)(param_1 + 4);
    local_50 = in_ECX;
    if (puVar5 == *(undefined1 **)(param_1 + 8)) {
      FUN_00a561f0(puVar5,local_54);
    }
    else {
      *puVar5 = 0;
      *(ushort **)(puVar5 + 4) = in_ECX;
      *(undefined2 *)(puVar5 + 8) = local_4c;
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 0xc;
    }
  }
  if (pvVar6 != (void *)0x0) {
    if (DAT_00c7de78 == 0) {
      puVar13 = &DAT_00c7f618;
    }
    else {
      puVar13 = (uint *)(DAT_00c7de78 + 0x30);
    }
    uVar1 = *(uint *)((int)pvVar6 + -4);
    uVar10 = *puVar13;
    *puVar13 = *puVar13 - uVar1;
    puVar13[1] = puVar13[1] - (uint)(uVar10 < uVar1);
    free((void *)((int)pvVar6 + -4));
  }
  ExceptionList = local_10;
  return;
}

