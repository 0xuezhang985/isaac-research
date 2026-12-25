/* Static decompiler output; not original source. Address 0x00841e20 */

void FUN_00841e20(int param_1,int param_2,int param_3)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  undefined1 uVar9;
  byte bVar10;
  int in_ECX;
  undefined4 *puVar11;
  int iVar12;
  uint uVar13;
  undefined1 *puVar14;
  int iVar15;
  int iVar16;
  undefined8 uVar17;
  int local_2c;
  int local_24;
  uint local_20;
  uint local_1c;
  int local_18;
  int local_14;
  int local_10;
  char local_5;
  
  iVar15 = 0;
  iVar3 = (*(int *)(param_3 + 0x1340) + 1) / 2;
  local_10 = *(int *)(param_3 + 0x1da4);
  iVar16 = 0;
  iVar12 = *(int *)(param_3 + 0x1da0);
  local_14 = *(int *)(param_3 + 0x1344) + local_10 * -2;
  uVar17 = FUN_007cafe0();
  iVar6 = (int)((ulonglong)uVar17 >> 0x20);
  iVar4 = (int)uVar17;
  if (iVar4 != 2) {
    if ((*(int *)(iVar6 + 0x13c0) != 0x16) || (local_5 = '\x01', *(int *)(iVar6 + 0x1ef4) < 1)) {
      local_5 = '\0';
    }
    cVar2 = FUN_007706e0(0x26b,0);
    if (0 < iVar3) {
      puVar5 = (undefined2 *)(param_1 + 2);
      do {
        if (param_2 <= iVar15) break;
        *(undefined1 *)(puVar5 + -1) = 1;
        if ((local_5 == '\0') || (iVar15 < (int)((uint)(cVar2 != '\0') * 2 + 4 >> 1))) {
          uVar9 = 0;
        }
        else {
          uVar9 = 1;
        }
        *(undefined1 *)((int)puVar5 + 1) = uVar9;
        if (local_14 < 1) {
          if (local_10 < 1) {
            *puVar5 = 0;
            pcVar8 = "EmptyHeart";
            if (iVar4 == 3) {
              pcVar8 = "CoinEmpty";
            }
            *(char **)(puVar5 + 3) = pcVar8;
            *(undefined1 *)(puVar5 + 1) = 0;
          }
          else {
            iVar16 = iVar16 + 1;
            *(undefined1 *)puVar5 = 1;
            *(char **)(puVar5 + 3) = "RottenHeartFull";
            local_10 = local_10 + -1;
            *(byte *)(puVar5 + 1) = (*(char *)(in_ECX + 0xc) < '\x01') - 1U & 5;
          }
        }
        else {
          iVar16 = iVar16 + 1;
          *(undefined1 *)puVar5 = 1;
          if (iVar4 == 3) {
            pcVar8 = "CoinHeartFull";
            if (local_14 < 2) {
              pcVar8 = "CoinHeartHalf";
            }
            *(char **)(puVar5 + 3) = pcVar8;
            bVar10 = (*(char *)(in_ECX + 0xc) < '\x01') - 1U & 4;
          }
          else {
            pcVar8 = "RedHeartFull";
            if (local_14 < 2) {
              pcVar8 = "RedHeartHalf";
            }
            *(char **)(puVar5 + 3) = pcVar8;
            bVar10 = '\0' < *(char *)(in_ECX + 0xc);
          }
          *(byte *)(puVar5 + 1) = bVar10;
          local_14 = local_14 + -2;
          if (local_14 < 0) {
            local_14 = 0;
          }
        }
        iVar15 = iVar15 + 1;
        puVar5 = puVar5 + 8;
      } while (iVar15 < iVar3);
    }
    local_24 = iVar15 + -1;
    local_2c = 0;
    if (local_24 < 0) {
      local_24 = 0;
    }
    local_18 = *(int *)(param_3 + 0x134c);
    uVar13 = 1;
    iVar3 = (local_18 + 1) / 2 + *(int *)(param_3 + 0x1d88);
    local_1c = 1;
    if (0 < iVar3) {
      local_20 = 1;
      do {
        if (param_2 <= iVar15) break;
        iVar16 = iVar16 + 1;
        puVar14 = (undefined1 *)(iVar15 * 0x10 + param_1);
        puVar14[3] = local_5;
        *puVar14 = 1;
        puVar14[2] = 1;
        if ((*(int *)(param_3 + 0x1d88) < 1) || ((*(uint *)(param_3 + 0x1d8c) & local_20) == 0)) {
          uVar1 = uVar13;
          if ((*(int *)(param_3 + 0x134c) < (int)uVar13) || ((int)uVar13 < 1)) {
LAB_00842107:
            local_1c = uVar1;
            pcVar8 = "BlueHeartFull";
            if (local_18 < 2) {
              pcVar8 = "BlueHeartHalf";
            }
            *(char **)(puVar14 + 8) = pcVar8;
            bVar10 = (*(char *)(in_ECX + 0xd) < '\x01') - 1U & 2;
          }
          else {
            uVar7 = uVar13 & 0x80000001;
            if ((int)uVar7 < 0) {
              uVar7 = (uVar7 - 1 | 0xfffffffe) + 1;
            }
            if ((uVar7 != 1) ||
               (uVar1 = local_1c,
               (*(uint *)(param_3 + 0x1350) & 1 << ((byte)((int)(uVar13 - 1) / 2) & 0x1f)) == 0))
            goto LAB_00842107;
            pcVar8 = "BlackHeartFull";
            if (local_18 < 2) {
              pcVar8 = "BlackHeartHalf";
            }
            *(char **)(puVar14 + 8) = pcVar8;
            bVar10 = (*(char *)(in_ECX + 0xd) < '\x01') - 1U & 3;
          }
          puVar14[4] = bVar10;
          local_18 = local_18 + -2;
          if (local_18 < 0) {
            local_18 = 0;
          }
          uVar13 = local_1c + 2;
          local_1c = uVar13;
        }
        else {
          if (local_14 < 1) {
            if (local_10 < 1) {
              *(char **)(puVar14 + 8) = "BoneHeartEmpty";
              bVar10 = 0;
            }
            else {
              local_10 = local_10 + -1;
              *(char **)(puVar14 + 8) = "RottenBoneHeartFull";
              bVar10 = (*(char *)(in_ECX + 0xc) < '\x01') - 1U & 5;
            }
          }
          else {
            pcVar8 = "BoneHeartFull";
            if (local_14 < 2) {
              pcVar8 = "BoneHeartHalf";
            }
            *(char **)(puVar14 + 8) = pcVar8;
            bVar10 = '\0' < *(char *)(in_ECX + 0xc);
          }
          puVar14[4] = bVar10;
          iVar6 = iVar15;
          if (local_14 < 1) {
            iVar6 = local_24;
          }
          local_14 = local_14 + -2;
          local_24 = iVar6;
          if (local_14 < 0) {
            local_14 = 0;
          }
        }
        iVar15 = iVar15 + 1;
        local_2c = local_2c + 1;
        local_20 = local_20 << 1 | (uint)((int)local_20 < 0);
      } while (local_2c < iVar3);
    }
    if (0 < *(int *)(param_3 + 0x1348)) {
      *(char **)(param_1 + 0xc + local_24 * 0x10) = "WhiteHeartOverlay";
      *(undefined1 *)(param_1 + 1 + local_24 * 0x10) = 1;
      *(undefined1 *)(param_1 + 4 + local_24 * 0x10) = 0;
    }
    iVar3 = 0;
    if (0 < iVar12) {
      puVar11 = (undefined4 *)(param_1 + 8 + iVar15 * 0x10);
      do {
        if (param_2 <= iVar15) goto LAB_008421f0;
        *(undefined1 *)(puVar11 + -2) = 1;
        pcVar8 = "BrokenHeart";
        if (iVar4 == 3) {
          pcVar8 = "BrokenCoinHeart";
        }
        iVar15 = iVar15 + 1;
        *(undefined1 *)((int)puVar11 + -6) = 0;
        iVar3 = iVar3 + 1;
        *puVar11 = pcVar8;
        *(undefined1 *)(puVar11 + -1) = 0;
        puVar11 = puVar11 + 4;
      } while (iVar3 < iVar12);
    }
    if (iVar15 < param_2) {
      puVar14 = (undefined1 *)(iVar15 * 0x10 + param_1);
      iVar15 = param_2 - iVar15;
      do {
        *puVar14 = 0;
        puVar14 = puVar14 + 0x10;
        iVar15 = iVar15 + -1;
      } while (iVar15 != 0);
    }
LAB_008421f0:
    iVar12 = 0;
    iVar16 = iVar16 - *(int *)(param_3 + 0x194c);
    if (0 < param_2) {
      pcVar8 = (char *)(param_1 + 2);
      do {
        if (iVar16 < 1) {
          return;
        }
        if ((pcVar8[-2] != '\0') && (*pcVar8 != '\0')) {
          *pcVar8 = '\0';
          iVar16 = iVar16 + -1;
        }
        iVar12 = iVar12 + 1;
        pcVar8 = pcVar8 + 0x10;
      } while (iVar12 < param_2);
    }
  }
  return;
}

