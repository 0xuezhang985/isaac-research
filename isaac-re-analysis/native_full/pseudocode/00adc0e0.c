/* Static decompiler output; not original source. Address 0x00adc0e0 */

void FUN_00adc0e0(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  uint uVar13;
  byte *pbVar14;
  uint uVar15;
  uint uVar16;
  int *piVar17;
  int iVar18;
  int local_3c;
  int local_38;
  int local_30;
  int local_28;
  int local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  int local_10;
  uint local_c;
  uint local_8;
  
  local_c = FUN_00ae25a0(param_1 + 0xc9e4);
  uVar15 = 0;
  local_8 = 0;
  uVar16 = *(uint *)(param_1 + 0xe8);
  pbVar14 = *(byte **)(param_1 + 0xe4);
  uVar8 = 0;
  if (uVar16 != 0) {
    do {
      uVar8 = FUN_00ae2740(param_1 + 0xc9e4,&DAT_00b18e08);
      if (0xf < (int)uVar8) {
        iVar9 = FUN_00ae25e0(param_1 + 0xc9e4,(int)(uVar8 - (uVar8 & 0x1f)) >> 4);
        uVar8 = iVar9 + 6 + (uVar8 & 0x1f);
      }
      uVar13 = uVar8;
      do {
        pbVar14[uVar15] = pbVar14[uVar15] & 0xfc | ((byte)local_c & 1) * '\x02';
        uVar15 = uVar15 + 1;
        local_8 = local_8 + local_c;
        uVar13 = uVar13 - 1;
        if (uVar13 == 0) break;
      } while (uVar15 < uVar16);
      if ((uVar8 < 0x1021) || (uVar16 <= uVar15)) {
        local_c = (uint)(local_c == 0);
      }
      else {
        local_c = FUN_00ae25a0(param_1 + 0xc9e4);
      }
    } while (uVar15 < uVar16);
    pbVar14 = *(byte **)(param_1 + 0xe4);
    uVar8 = *(uint *)(param_1 + 0xe8);
  }
  if (local_8 < uVar8) {
    uVar16 = 0;
    bVar1 = *pbVar14;
    while ((bVar1 & 2) != 0) {
      uVar16 = uVar16 + 1;
      bVar1 = pbVar14[uVar16];
    }
    local_c = FUN_00ae25a0(param_1 + 0xc9e4);
    do {
      uVar15 = FUN_00ae2740(param_1 + 0xc9e4,&DAT_00b18e08);
      uVar13 = uVar15;
      if (0xf < (int)uVar15) {
        iVar9 = FUN_00ae25e0(param_1 + 0xc9e4,(int)(uVar15 - (uVar15 & 0x1f)) >> 4);
        uVar15 = iVar9 + 6 + (uVar15 & 0x1f);
        uVar13 = uVar15;
      }
      for (; uVar16 < uVar8; uVar16 = uVar16 + 1) {
        bVar1 = pbVar14[uVar16];
        uVar10 = uVar15;
        if ((bVar1 & 2) == 0) {
          uVar10 = uVar15 - 1;
          if (uVar15 == 0) break;
          pbVar14[uVar16] = (bVar1 ^ (byte)local_c) & 1 ^ bVar1;
        }
        uVar15 = uVar10;
      }
      if ((uVar13 < 0x1021) || (uVar8 <= uVar16)) {
        local_c = (uint)(local_c == 0);
      }
      else {
        local_c = FUN_00ae25a0(param_1 + 0xc9e4);
      }
    } while (uVar16 < uVar8);
  }
  if (local_8 == 0) {
    local_8 = 0;
  }
  else {
    iVar9 = FUN_00ae25a0(param_1 + 0xc9e4);
    local_8 = (uint)(iVar9 == 0);
  }
  iVar9 = *(int *)(param_1 + 0xe0);
  iVar11 = 0;
  iVar2 = *(int *)(param_1 + 0x100);
  iVar3 = *(int *)(param_1 + 0xe4);
  iVar4 = *(int *)(param_1 + 0xf0);
  iVar5 = *(int *)(param_1 + 0xd0);
  iVar6 = *(int *)(param_1 + 0xdc);
  local_30 = 0;
  local_20 = 0;
  local_c = 0;
  local_10 = 0;
  local_24 = 0;
  local_3c = 0;
  local_28 = 0;
  do {
    local_20 = local_20 + *(int *)(local_28 * 0x20 + 0x8c + param_1);
    iVar7 = local_3c;
    iVar18 = local_10;
    for (; local_c < local_20; local_c = local_c + 1) {
      local_18 = 0;
      local_1c = 1;
      do {
        if ((*(byte *)(local_c + iVar3) >> 2 & local_1c & 0xf) != 0) {
          local_14 = 0;
          piVar12 = (int *)(iVar2 + iVar6 * 4 + iVar18 * -4);
          piVar17 = (int *)((local_18 + local_c * 4) * 0x10 + iVar9);
          local_38 = 4;
          do {
            iVar7 = *piVar17;
            if (-1 < iVar7) {
              bVar1 = *(byte *)(local_c + iVar3);
              if ((bVar1 & 1) == 0) {
                if ((bVar1 & 2) == 0) {
                  uVar16 = 0;
                }
                else {
                  if (iVar11 < 1) {
                    iVar11 = FUN_00ae2740(param_1 + 0xc9e4,&DAT_00b18e68);
                    local_8 = (uint)(local_8 == 0);
                  }
                  iVar11 = iVar11 + -1;
                  uVar16 = local_8;
                  local_30 = iVar11;
                  if (local_8 != 0) goto LAB_00adc4a8;
                }
                local_10 = local_10 + 1;
                piVar12 = piVar12 + -1;
                *piVar12 = iVar7;
              }
              else {
                uVar16 = 1;
LAB_00adc4a8:
                *(int *)(iVar2 + local_24 * 4) = iVar7;
                local_24 = local_24 + 1;
                iVar11 = local_30;
              }
              local_14 = local_14 | uVar16;
              *(uint *)(iVar5 + iVar7 * 4) =
                   *(uint *)(iVar5 + iVar7 * 4) & 0xfffffffe | uVar16 | 0xc0;
            }
            piVar17 = piVar17 + 1;
            local_38 = local_38 + -1;
          } while (local_38 != 0);
          iVar18 = local_10;
          if (local_28 == 0) {
            *(char *)((local_c << 2 | local_18) + iVar4) = (char)local_14;
          }
        }
        local_18 = local_18 + 1;
        local_1c = local_1c << 1 | (uint)((int)local_1c < 0);
      } while ((int)local_18 < 4);
      iVar7 = local_24;
    }
    *(int *)(param_1 + 0x104 + local_28 * 4) = iVar7 - local_3c;
    local_28 = local_28 + 1;
    local_3c = iVar7;
    if (2 < local_28) {
      *(int *)(param_1 + 0x110) = iVar7;
      return;
    }
  } while( true );
}

