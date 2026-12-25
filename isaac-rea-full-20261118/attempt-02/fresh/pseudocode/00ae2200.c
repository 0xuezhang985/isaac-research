/* Static decompiler output; not original source. Address 0x00ae2200 */

void FUN_00ae2200(int param_1,int param_2,int param_3)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  bool bVar9;
  uint local_90;
  uint uStack_8c;
  uint uStack_88;
  uint uStack_84;
  uint local_80;
  uint uStack_7c;
  uint uStack_78;
  uint uStack_74;
  uint local_70;
  uint uStack_6c;
  uint uStack_68;
  uint uStack_64;
  uint local_60;
  uint uStack_5c;
  uint uStack_58;
  uint uStack_54;
  int local_50;
  int local_4c;
  int local_48;
  uint local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  undefined4 *local_2c;
  int local_28;
  int local_24;
  uint local_20;
  int local_1c;
  int local_18;
  int local_14;
  int *local_10;
  int local_c;
  int local_8;
  
  local_8 = 0;
  local_1c = 0;
  local_c = 0;
  local_40 = param_3 + 0x140;
  do {
    local_18 = 0;
    do {
      local_24 = 0;
      local_14 = 0;
      iVar3 = *(int *)(param_3 + 0x140 + (local_1c + local_18) * 0xc);
      local_48 = param_3 + (local_1c + local_18) * 0xc;
      if (-1 < iVar3) {
        local_28 = 0;
        local_50 = local_40 + local_18 * 0xc;
        local_44 = *(uint *)(&DAT_00b19380 + local_c);
LAB_00ae2273:
        puVar1 = (uint *)(*(int *)(local_48 + 0x148) + local_28);
        local_90 = *puVar1;
        uStack_8c = puVar1[1];
        uStack_88 = puVar1[2];
        uStack_84 = puVar1[3];
        local_80 = puVar1[4];
        uStack_7c = puVar1[5];
        uStack_78 = puVar1[6];
        uStack_74 = puVar1[7];
        local_70 = puVar1[8];
        uStack_6c = puVar1[9];
        uStack_68 = puVar1[10];
        uStack_64 = puVar1[0xb];
        local_60 = puVar1[0xc];
        uStack_5c = puVar1[0xd];
        uStack_58 = puVar1[0xe];
        uStack_54 = puVar1[0xf];
        if (local_14 == iVar3) {
          local_4c = 1;
        }
        else {
          local_4c = *(int *)(*(int *)(param_3 + (local_1c + 0x1b + local_18) * 0xc) + local_14 * 4)
          ;
        }
        local_4c = local_4c + local_24;
        local_3c = 0;
        local_34 = local_24 * 6;
        local_38 = local_24 * 3;
        local_30 = local_18 * 8 + local_24 * 0x18 + param_1;
        local_10 = (int *)(param_1 + (local_8 + (local_24 * 3 + local_18) * 2) * 4);
        do {
          uVar2 = (uint)*(ushort *)(param_3 + local_24 * 2) * (local_90 & 0xff);
          if (param_2 != 0) {
            *(uint *)(param_2 + local_24 * 4) = uVar2 / 0xa0;
          }
          uVar4 = (uVar2 / 100) * 4;
          uVar2 = uVar4;
          if (0x1000 < uVar4) {
            uVar2 = 0x1000;
          }
          local_20 = 1;
          *(ushort *)*local_10 =
               (short)local_44 -
               (-(ushort)(local_44 < uVar2) &
               ((short)local_44 - (-(ushort)(0x1000 < uVar4) & 0x1000U - (short)uVar4)) -
               (short)uVar4);
          do {
            uVar4 = (((uint)*(byte *)((int)&local_90 + (uint)(byte)(&DAT_00b18c80)[local_20]) *
                     (uint)*(ushort *)(param_3 + 0x80 + local_24 * 2)) / 100) * 4;
            uVar2 = uVar4;
            if (0x1000 < uVar4) {
              uVar2 = 0x1000;
            }
            *(ushort *)(*local_10 + local_20 * 2) =
                 (short)*(undefined4 *)(&DAT_00b19388 + local_c) -
                 (-(ushort)(*(uint *)(&DAT_00b19388 + local_c) < uVar2) &
                 ((short)*(undefined4 *)(&DAT_00b19388 + local_c) -
                 (-(ushort)(0x1000 < uVar4) & 0x1000U - (short)uVar4)) - (short)uVar4);
            local_20 = local_20 + 1;
          } while ((int)local_20 < 0x40);
          iVar3 = 0;
          if (-1 < local_c) {
            do {
              iVar6 = 0;
              iVar5 = local_18;
              if (iVar3 < local_8) {
                iVar5 = 3;
              }
              if (iVar5 != 0) {
                local_2c = (undefined4 *)(param_1 + (local_34 + iVar3) * 4);
                do {
                  local_20 = 0x7c;
                  piVar7 = *(int **)(local_c + local_30);
                  piVar8 = (int *)*local_2c;
                  while (*piVar7 == *piVar8) {
                    piVar7 = piVar7 + 1;
                    piVar8 = piVar8 + 1;
                    bVar9 = local_20 < 4;
                    local_20 = local_20 - 4;
                    if (bVar9) {
                      *local_10 = *(int *)(param_1 + (iVar3 + (local_38 + iVar6) * 2) * 4);
                      goto LAB_00ae247c;
                    }
                  }
                  iVar6 = iVar6 + 1;
                  local_2c = local_2c + 2;
                } while (iVar6 < iVar5);
              }
              iVar3 = iVar3 + 1;
            } while (iVar3 <= local_8);
          }
LAB_00ae247c:
          local_30 = local_30 + 0x18;
          local_24 = local_24 + 1;
          local_34 = local_34 + 6;
          local_38 = local_38 + 3;
          local_10 = local_10 + 6;
          local_3c = local_3c + 1;
          if (local_4c <= local_24) goto LAB_00ae251c;
          iVar5 = 0;
          iVar6 = local_28 + *(int *)(local_50 + 8);
          iVar3 = *(int *)(*(int *)(local_50 + 4) + local_14 * 4);
          local_2c = (undefined4 *)(iVar3 * 2);
          do {
            *(char *)((int)&local_90 + iVar5) =
                 (char)((int)(iVar3 + ((uint)*(byte *)(iVar6 + iVar5) * (local_4c - local_24) +
                                      (uint)*(byte *)(iVar6 + 0x40 + iVar5) * local_3c) * 2) /
                       (int)local_2c);
            iVar5 = iVar5 + 1;
          } while (iVar5 < 0x40);
        } while( true );
      }
LAB_00ae253e:
      local_18 = local_18 + 1;
    } while (local_18 < 3);
    local_1c = local_1c + 3;
    local_c = local_c + 4;
    local_40 = local_40 + 0x24;
    local_8 = local_8 + 1;
    if (7 < local_c) {
      return;
    }
  } while( true );
LAB_00ae251c:
  local_28 = local_28 + 0x40;
  local_14 = local_14 + 1;
  iVar3 = *(int *)(local_48 + 0x140);
  if (iVar3 < local_14) goto LAB_00ae253e;
  goto LAB_00ae2273;
}

