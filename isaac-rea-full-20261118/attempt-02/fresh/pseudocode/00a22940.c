/* Static decompiler output; not original source. Address 0x00a22940 */

uint FUN_00a22940(void)

{
  float fVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  int *in_ECX;
  uint uVar5;
  uint *puVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  float fVar10;
  uint local_18;
  uint local_14;
  int *local_10;
  uint local_c;
  byte local_5;
  
  uVar3 = 0;
  uVar5 = DAT_00c79bf0 - DAT_00c79bec >> 2;
  if (uVar5 != 0) {
    do {
      piVar9 = *(int **)(DAT_00c79bec + uVar3 * 4);
      if (*piVar9 == in_ECX[0xdc]) {
        if (piVar9 != (int *)0x0) {
          uVar3 = 0;
          local_c = (uint)(*(ushort *)(in_ECX + 2) & 0x20);
          if (piVar9[5] == 0) goto LAB_00a22a04;
          goto LAB_00a229a0;
        }
        break;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar5);
  }
  return uVar3 & 0xffffff00;
LAB_00a229a0:
  do {
    if (0x1f < uVar3) break;
    uVar5 = 0;
    puVar6 = (uint *)(in_ECX + 0xe3);
    do {
      if (*puVar6 == uVar3) {
        iVar4 = in_ECX[uVar5 * 2 + 0xe2];
        goto LAB_00a229c9;
      }
      uVar5 = uVar5 + 1;
      puVar6 = puVar6 + 2;
    } while (uVar5 < 0x1d);
    iVar4 = -1;
LAB_00a229c9:
    if ((((*(ushort *)(in_ECX + 2) & 0x20) != 0) || (iVar4 != -1)) &&
       (*(char *)(uVar3 + piVar9[7]) != '\0')) {
      uVar5 = 1 << (uVar3 & 0x1f);
      uVar8 = 0;
      if (0x1f < uVar3) {
        uVar8 = uVar5;
      }
      uVar5 = uVar5 ^ uVar8;
      if (0x3f < uVar3) {
        uVar8 = uVar5;
      }
      in_ECX[8] = in_ECX[8] | uVar5;
      in_ECX[9] = in_ECX[9] | uVar8;
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < (uint)piVar9[5]);
LAB_00a22a04:
  local_14 = 0;
  uVar3 = piVar9[4] * 2;
  local_10 = piVar9;
  if (uVar3 != 0) {
    do {
      if (0x1f < local_14) break;
      if ((*(byte *)(in_ECX + 2) & 0x40) == 0) {
        in_ECX[local_14 + 0x11c] = *(int *)(piVar9[6] + (local_14 >> 1) * 4);
      }
      else {
        fVar1 = (float)in_ECX[local_14 + 0x11c];
        local_5 = ~(byte)local_14 & 1;
        fVar10 = *(float *)(piVar9[6] + (local_14 >> 1) * 4) - fVar1;
        if (fVar1 < 0.0) {
          fVar10 = fVar10 / (1.0 - fVar1);
        }
        local_18 = 0xffffffff;
        if ((short)local_c == 0) {
          uVar3 = 0;
          piVar7 = in_ECX + 0xe3;
          do {
            piVar9 = local_10;
            if (*piVar7 == local_14 + 0xabab) {
              local_18 = in_ECX[uVar3 * 2 + 0xe2];
              goto LAB_00a22ac5;
            }
            uVar3 = uVar3 + 1;
            piVar7 = piVar7 + 2;
          } while (uVar3 < 0x1d);
          local_18 = 0xffffffff;
        }
LAB_00a22ac5:
        if (local_5 == 0) {
          if ((float)in_ECX[0x35] < fVar10) goto LAB_00a22ae2;
LAB_00a22b4a:
          if (fVar10 <= 0.0) {
            fVar10 = 0.0;
          }
        }
        else {
          if (fVar10 < -(float)in_ECX[0x35]) {
LAB_00a22ae2:
            if (((short)local_c != 0) || (local_18 != 0xffffffff)) {
              (**(code **)(*in_ECX + 0x90))(&local_18);
              if (local_18 == 0xffffffff) {
                local_18 = local_14;
              }
              uVar3 = 1 << (local_18 & 0x1f);
              uVar5 = 0;
              if (0x1f < local_18) {
                uVar5 = uVar3;
              }
              uVar3 = uVar3 ^ uVar5;
              if (0x3f < local_18) {
                uVar5 = uVar3;
              }
              in_ECX[0xc] = in_ECX[0xc] | uVar3;
              in_ECX[0xd] = in_ECX[0xd] | uVar5;
            }
            if (local_5 == 0) goto LAB_00a22b4a;
          }
          if (0.0 <= fVar10) {
            fVar10 = 0.0;
          }
          else {
            fVar10 = -fVar10;
          }
        }
        in_ECX[local_14 + 0x10] = (int)fVar10;
      }
      local_14 = local_14 + 1;
      uVar3 = piVar9[4] * 2;
    } while (local_14 < uVar3);
  }
  uVar2 = *(ushort *)(in_ECX + 2);
  *(ushort *)(in_ECX + 2) = uVar2 | 0x40;
  return CONCAT31((int3)(CONCAT22((short)(uVar3 >> 0x10),uVar2) >> 8),1);
}

