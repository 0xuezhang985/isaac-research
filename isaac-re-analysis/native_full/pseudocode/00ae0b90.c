/* Static decompiler output; not original source. Address 0x00ae0b90 */

void FUN_00ae0b90(int param_1)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int local_40;
  int local_38;
  int *local_34;
  uint *local_30;
  int local_2c;
  int local_28;
  int local_24;
  uint *local_20;
  int local_1c;
  int local_18;
  uint local_14;
  uint uStack_10;
  int local_c;
  int local_8;
  
  local_30 = *(uint **)(param_1 + 0xd0);
  local_34 = (int *)(param_1 + 0x70);
  *(undefined4 *)(param_1 + 0x274) = 0;
  local_38 = 0;
  local_20 = local_30;
  do {
    local_1c = *(int *)(param_1 + 0x14);
    local_18 = *(int *)(param_1 + 0x18);
    local_24 = *(int *)(param_1 + 0xc) + local_1c;
    local_8 = *(int *)(param_1 + 0x10) + local_18;
    if (local_38 != 0) {
      if ((*(uint *)(param_1 + 0x30) & 1) == 0) {
        local_1c = local_1c >> 1;
        local_24 = local_24 + 1 >> 1;
      }
      if ((*(uint *)(param_1 + 0x30) & 2) == 0) {
        local_18 = local_18 >> 1;
        local_8 = local_8 + 1 >> 1;
      }
    }
    local_2c = 0;
    local_30 = local_30 + local_34[3];
    while (local_20 < local_30) {
      puVar2 = local_20 + *local_34;
      if (local_20 < puVar2) {
        local_28 = 8;
        do {
          if (((((local_1c < local_28) && (iVar1 = local_28 + -8, iVar1 < local_24)) &&
               (local_18 < local_2c + 8)) && ((local_2c < local_8 && (local_1c < local_24)))) &&
             (local_18 < local_8)) {
            if (((iVar1 < local_1c) || (local_24 < local_28)) ||
               ((local_2c < local_18 || (local_8 < local_2c + 8)))) {
              local_c = 0;
              uStack_10 = 0;
              local_14 = 0;
              local_40 = 0;
              uVar5 = 0;
              iVar3 = local_2c;
              do {
                uVar7 = local_40 << 3;
                if (((local_1c <= iVar1) && (local_18 <= iVar3)) && (iVar3 < local_8)) {
                  local_14 = 1 << (uVar7 & 0x1f);
                  uVar6 = 0;
                  if (0x1f < uVar7) {
                    uVar6 = local_14;
                  }
                  local_14 = local_14 ^ uVar6;
                  if (0x3f < uVar7) {
                    uVar6 = local_14;
                  }
                  local_14 = uVar5 | local_14;
                  uStack_10 = uStack_10 | uVar6;
                  local_c = local_c + 1;
                  uVar5 = local_14;
                }
                if (((local_1c <= local_28 + -7) && (local_28 + -7 < local_24)) &&
                   ((local_18 <= iVar3 && (iVar3 < local_8)))) {
                  local_14 = 1 << (uVar7 & 0x1f | 1);
                  uVar6 = 0;
                  if (0x1f < (uVar7 | 1)) {
                    uVar6 = local_14;
                  }
                  local_14 = local_14 ^ uVar6;
                  if (0x3f < (uVar7 | 1)) {
                    uVar6 = local_14;
                  }
                  local_14 = uVar5 | local_14;
                  uStack_10 = uStack_10 | uVar6;
                  local_c = local_c + 1;
                  uVar5 = local_14;
                }
                if (((local_1c <= local_28 + -6) && (local_28 + -6 < local_24)) &&
                   ((local_18 <= iVar3 && (iVar3 < local_8)))) {
                  local_14 = 1 << (uVar7 & 0x1f | 2);
                  uVar6 = 0;
                  if (0x1f < (uVar7 | 2)) {
                    uVar6 = local_14;
                  }
                  local_14 = local_14 ^ uVar6;
                  if (0x3f < (uVar7 | 2)) {
                    uVar6 = local_14;
                  }
                  local_14 = uVar5 | local_14;
                  uStack_10 = uStack_10 | uVar6;
                  local_c = local_c + 1;
                  uVar5 = local_14;
                }
                if ((((local_1c <= local_28 + -5) && (local_28 + -5 < local_24)) &&
                    (local_18 <= iVar3)) && (iVar3 < local_8)) {
                  local_14 = 1 << (uVar7 & 0x1f | 3);
                  uVar6 = 0;
                  if (0x1f < (uVar7 | 3)) {
                    uVar6 = local_14;
                  }
                  local_14 = local_14 ^ uVar6;
                  if (0x3f < (uVar7 | 3)) {
                    uVar6 = local_14;
                  }
                  local_14 = uVar5 | local_14;
                  uStack_10 = uStack_10 | uVar6;
                  local_c = local_c + 1;
                  uVar5 = local_14;
                }
                if (((local_1c <= local_28 + -4) && (local_28 + -4 < local_24)) &&
                   ((local_18 <= iVar3 && (iVar3 < local_8)))) {
                  local_14 = 1 << (uVar7 & 0x1f | 4);
                  uVar6 = 0;
                  if (0x1f < (uVar7 | 4)) {
                    uVar6 = local_14;
                  }
                  local_14 = local_14 ^ uVar6;
                  if (0x3f < (uVar7 | 4)) {
                    uVar6 = local_14;
                  }
                  local_14 = uVar5 | local_14;
                  uStack_10 = uStack_10 | uVar6;
                  local_c = local_c + 1;
                  uVar5 = local_14;
                }
                if (((local_1c <= local_28 + -3) && (local_28 + -3 < local_24)) &&
                   ((local_18 <= iVar3 && (iVar3 < local_8)))) {
                  local_14 = 1 << (uVar7 & 0x1f | 5);
                  uVar6 = 0;
                  if (0x1f < (uVar7 | 5)) {
                    uVar6 = local_14;
                  }
                  local_14 = local_14 ^ uVar6;
                  if (0x3f < (uVar7 | 5)) {
                    uVar6 = local_14;
                  }
                  local_14 = uVar5 | local_14;
                  uStack_10 = uStack_10 | uVar6;
                  local_c = local_c + 1;
                  uVar5 = local_14;
                }
                if ((((local_1c <= local_28 + -2) && (local_28 + -2 < local_24)) &&
                    (local_18 <= iVar3)) && (iVar3 < local_8)) {
                  local_14 = 1 << (uVar7 & 0x1f | 6);
                  uVar6 = 0;
                  if (0x1f < (uVar7 | 6)) {
                    uVar6 = local_14;
                  }
                  local_14 = local_14 ^ uVar6;
                  if (0x3f < (uVar7 | 6)) {
                    uVar6 = local_14;
                  }
                  local_14 = uVar5 | local_14;
                  uStack_10 = uStack_10 | uVar6;
                  local_c = local_c + 1;
                  uVar5 = local_14;
                }
                if (((local_1c <= local_28 + -1) && (local_28 + -1 < local_24)) &&
                   ((local_18 <= iVar3 && (iVar3 < local_8)))) {
                  uVar5 = 1 << (uVar7 & 0x1f | 7);
                  uVar6 = 0;
                  if (0x1f < (uVar7 | 7)) {
                    uVar6 = uVar5;
                  }
                  uVar5 = uVar5 ^ uVar6;
                  if (0x3f < (uVar7 | 7)) {
                    uVar6 = uVar5;
                  }
                  local_14 = local_14 | uVar5;
                  uStack_10 = uStack_10 | uVar6;
                  local_c = local_c + 1;
                  uVar5 = local_14;
                }
                iVar3 = iVar3 + 1;
                local_40 = local_40 + 1;
              } while (local_40 < 8);
              iVar3 = 0;
              iVar1 = *(int *)(param_1 + 0x274);
              if (0 < iVar1) {
                puVar4 = (uint *)(param_1 + 0x278);
                do {
                  if ((*puVar4 == local_14) && (puVar4[1] == uStack_10)) goto LAB_00ae0f2e;
                  iVar3 = iVar3 + 1;
                  puVar4 = puVar4 + 4;
                } while (iVar3 < iVar1);
              }
              *(int *)(param_1 + 0x274) = iVar1 + 1;
              *(uint *)(param_1 + 0x278 + iVar3 * 0x10) = local_14;
              *(uint *)(param_1 + 0x27c + iVar3 * 0x10) = uStack_10;
              *(int *)(param_1 + (iVar3 + 0x28) * 0x10) = local_c;
LAB_00ae0f2e:
              *local_20 = *local_20 ^ (iVar3 << 0xb ^ *local_20) & 0xf800;
            }
            else {
              *local_20 = *local_20 | 0xf800;
            }
          }
          else {
            *local_20 = *local_20 | 2;
          }
          local_20 = local_20 + 1;
          local_28 = local_28 + 8;
        } while (local_20 < puVar2);
      }
      local_2c = local_2c + 8;
    }
    local_34 = local_34 + 8;
    local_38 = local_38 + 1;
    if (2 < local_38) {
      return;
    }
  } while( true );
}

