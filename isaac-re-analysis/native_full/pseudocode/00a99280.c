/* Static decompiler output; not original source. Address 0x00a99280 */

void FUN_00a99280(int param_1,uint param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9,byte param_10)

{
  byte bVar1;
  undefined2 uVar2;
  uint uVar3;
  byte bVar4;
  byte bVar6;
  uint uVar5;
  uint *in_ECX;
  uint uVar7;
  ushort uVar8;
  byte *in_EDX;
  byte *pbVar9;
  int iVar10;
  byte bVar11;
  short sVar12;
  byte *pbVar13;
  int iVar14;
  uint local_24;
  uint local_20;
  uint local_1c;
  int local_18;
  uint local_10;
  
  iVar10 = param_2;
  uVar3 = *in_ECX;
  if (param_2 == 0) {
    return;
  }
  bVar6 = (byte)in_ECX[2];
  if ((bVar6 & 4) != 0) {
    if (bVar6 == 3) {
      return;
    }
    if (param_1 == 0) {
      return;
    }
  }
  local_1c = uVar3;
  switch(bVar6) {
  case 0:
    switch(*(undefined1 *)((int)in_ECX + 9)) {
    case 1:
      local_10 = 7;
      for (uVar7 = uVar3; uVar7 != 0; uVar7 = uVar7 - 1) {
        bVar6 = (byte)local_10;
        if ((ushort)(*in_EDX >> (bVar6 & 0x1f) & 1) == *(ushort *)(param_1 + 8)) {
          bVar11 = (byte)(0x7f7f >> (7 - bVar6 & 0x1f)) & *in_EDX;
          *in_EDX = bVar11;
          *in_EDX = *(char *)(param_2 + 8) << (bVar6 & 0x1f) | bVar11;
        }
        if (local_10 == 0) {
          local_10 = 7;
          in_EDX = in_EDX + 1;
        }
        else {
          local_10 = local_10 + -1;
        }
      }
      break;
    case 2:
      if (param_4 == 0) {
        local_10 = 6;
        for (uVar7 = uVar3; uVar7 != 0; uVar7 = uVar7 - 1) {
          bVar6 = (byte)local_10;
          if ((ushort)(*in_EDX >> (bVar6 & 0x1f) & 3) == *(ushort *)(param_1 + 8)) {
            bVar11 = (byte)(0x3f3f >> (6 - bVar6 & 0x1f)) & *in_EDX;
            *in_EDX = bVar11;
            *in_EDX = *(char *)(param_2 + 8) << (bVar6 & 0x1f) | bVar11;
          }
          if (local_10 == 0) {
            local_10 = 6;
            in_EDX = in_EDX + 1;
          }
          else {
            local_10 = local_10 + -2;
          }
        }
      }
      else {
        local_10 = 6;
        for (uVar7 = uVar3; uVar7 != 0; uVar7 = uVar7 - 1) {
          bVar11 = (byte)local_10;
          bVar6 = *in_EDX;
          local_1c._0_1_ = (byte)(0x3f3f >> (6 - bVar11 & 0x1f));
          if ((ushort)(bVar6 >> (bVar11 & 0x1f) & 3) == *(ushort *)(param_1 + 8)) {
            *in_EDX = bVar6 & (byte)local_1c;
            bVar6 = *(char *)(param_2 + 8) << (bVar11 & 0x1f) | bVar6 & (byte)local_1c;
          }
          else {
            uVar5 = bVar6 >> (bVar11 & 0x1f) & 3;
            bVar6 = bVar6 & (byte)local_1c |
                    (*(byte *)((((uVar5 * 4 | uVar5) << 2 | uVar5) << 2 | uVar5) + param_4) >> 6) <<
                    (bVar11 & 0x1f);
          }
          *in_EDX = bVar6;
          if (local_10 == 0) {
            local_10 = 6;
            in_EDX = in_EDX + 1;
          }
          else {
            local_10 = local_10 + -2;
          }
        }
      }
      break;
    case 4:
      if (param_4 == 0) {
        local_18 = 4;
        for (uVar7 = uVar3; uVar7 != 0; uVar7 = uVar7 - 1) {
          bVar6 = (byte)local_18;
          if ((ushort)(*in_EDX >> (bVar6 & 0x1f) & 0xf) == *(ushort *)(param_1 + 8)) {
            bVar11 = (byte)(0xf0f >> (4 - bVar6 & 0x1f)) & *in_EDX;
            *in_EDX = bVar11;
            *in_EDX = *(char *)(param_2 + 8) << (bVar6 & 0x1f) | bVar11;
          }
          if (local_18 == 0) {
            local_18 = 4;
            in_EDX = in_EDX + 1;
          }
          else {
            local_18 = local_18 + -4;
          }
        }
      }
      else {
        local_10 = 4;
        for (uVar7 = uVar3; uVar7 != 0; uVar7 = uVar7 - 1) {
          bVar11 = (byte)local_10;
          bVar6 = *in_EDX;
          bVar4 = (byte)(0xf0f >> (4 - bVar11 & 0x1f));
          if ((ushort)(bVar6 >> (bVar11 & 0x1f) & 0xf) == *(ushort *)(param_1 + 8)) {
            bVar4 = bVar4 & bVar6;
            *in_EDX = bVar4;
            bVar4 = *(char *)(param_2 + 8) << (bVar11 & 0x1f) | bVar4;
          }
          else {
            uVar5 = bVar6 >> (bVar11 & 0x1f) & 0xf;
            bVar4 = bVar4 & bVar6 |
                    (*(byte *)((uVar5 << 4 | uVar5) + param_4) >> 4) << (bVar11 & 0x1f);
          }
          *in_EDX = bVar4;
          if (local_10 == 0) {
            local_10 = 4;
            in_EDX = in_EDX + 1;
          }
          else {
            local_10 = local_10 + -4;
          }
        }
      }
      break;
    case 8:
      uVar7 = uVar3;
      if (param_4 == 0) {
        for (; uVar7 != 0; uVar7 = uVar7 - 1) {
          if ((ushort)*in_EDX == *(ushort *)(param_1 + 8)) {
            *in_EDX = *(byte *)(param_2 + 8);
          }
          in_EDX = in_EDX + 1;
        }
      }
      else {
        for (; uVar7 != 0; uVar7 = uVar7 - 1) {
          if ((ushort)*in_EDX == *(ushort *)(param_1 + 8)) {
            bVar6 = *(byte *)(param_2 + 8);
          }
          else {
            bVar6 = *(byte *)((uint)*in_EDX + param_4);
          }
          *in_EDX = bVar6;
          in_EDX = in_EDX + 1;
        }
      }
      break;
    case 0x10:
      uVar7 = uVar3;
      if (param_7 == 0) {
        for (; uVar7 != 0; uVar7 = uVar7 - 1) {
          if ((ushort)((ushort)*in_EDX * 0x100 + (ushort)in_EDX[1]) == *(short *)(param_1 + 8)) {
            *in_EDX = *(byte *)(param_2 + 9);
            in_EDX[1] = *(byte *)(param_2 + 8);
          }
          in_EDX = in_EDX + 2;
        }
      }
      else {
        for (; uVar7 != 0; uVar7 = uVar7 - 1) {
          if ((ushort)((ushort)*in_EDX * 0x100 + (ushort)in_EDX[1]) == *(short *)(param_1 + 8)) {
            *in_EDX = *(byte *)(param_2 + 9);
            uVar8 = (ushort)*(byte *)(param_2 + 8);
          }
          else {
            uVar8 = *(ushort *)
                     (*(int *)(param_7 + (uint)(in_EDX[1] >> (param_10 & 0x1f)) * 4) +
                     (uint)*in_EDX * 2);
            *in_EDX = (byte)(uVar8 >> 8);
          }
          in_EDX[1] = (byte)uVar8;
          in_EDX = in_EDX + 2;
        }
      }
    }
    break;
  case 2:
    if (uVar3 != 0) {
      if (*(char *)((int)in_ECX + 9) == '\b') {
        if (param_4 == 0) {
          pbVar9 = in_EDX + 2;
          uVar7 = uVar3;
          do {
            if ((((ushort)pbVar9[-2] == *(ushort *)(param_1 + 2)) &&
                ((ushort)pbVar9[-1] == *(ushort *)(param_1 + 4))) &&
               ((ushort)*pbVar9 == *(ushort *)(param_1 + 6))) {
              pbVar9[-2] = *(byte *)(param_2 + 2);
              pbVar9[-1] = *(byte *)(param_2 + 4);
              *pbVar9 = *(byte *)(param_2 + 6);
            }
            pbVar9 = pbVar9 + 3;
            uVar7 = uVar7 - 1;
          } while (uVar7 != 0);
        }
        else {
          pbVar9 = in_EDX + 1;
          param_2 = uVar3;
          do {
            if ((((ushort)pbVar9[-1] == *(ushort *)(param_1 + 2)) &&
                ((ushort)*pbVar9 == *(ushort *)(param_1 + 4))) &&
               ((ushort)pbVar9[1] == *(ushort *)(param_1 + 6))) {
              pbVar9[-1] = *(byte *)(iVar10 + 2);
              *pbVar9 = *(byte *)(iVar10 + 4);
              bVar6 = *(byte *)(iVar10 + 6);
            }
            else {
              pbVar9[-1] = *(byte *)((uint)pbVar9[-1] + param_4);
              *pbVar9 = *(byte *)((uint)*pbVar9 + param_4);
              bVar6 = *(byte *)((uint)pbVar9[1] + param_4);
            }
            pbVar9[1] = bVar6;
            pbVar9 = pbVar9 + 3;
            param_2 = param_2 - 1;
          } while (param_2 != 0);
        }
      }
      else {
        pbVar9 = in_EDX + 2;
        uVar7 = uVar3;
        if (param_7 == 0) {
          do {
            param_2 = uVar7;
            if ((((ushort)((ushort)pbVar9[-2] * 0x100 + (ushort)pbVar9[-1]) ==
                  *(short *)(param_1 + 2)) &&
                ((ushort)((ushort)*pbVar9 * 0x100 + (ushort)pbVar9[1]) == *(short *)(param_1 + 4)))
               && ((ushort)((ushort)pbVar9[2] * 0x100 + (ushort)pbVar9[3]) ==
                   *(short *)(param_1 + 6))) {
              pbVar9[-2] = *(byte *)(iVar10 + 3);
              pbVar9[-1] = *(byte *)(iVar10 + 2);
              *pbVar9 = *(byte *)(iVar10 + 5);
              pbVar9[1] = *(byte *)(iVar10 + 4);
              pbVar9[2] = *(byte *)(iVar10 + 7);
              pbVar9[3] = *(byte *)(iVar10 + 6);
            }
            pbVar9 = pbVar9 + 6;
            uVar7 = param_2 - 1;
          } while (param_2 - 1 != 0);
        }
        else {
          do {
            if ((((ushort)((ushort)pbVar9[-2] * 0x100 + (ushort)pbVar9[-1]) ==
                  *(short *)(param_1 + 2)) &&
                ((ushort)((ushort)*pbVar9 * 0x100 + (ushort)pbVar9[1]) == *(short *)(param_1 + 4)))
               && ((ushort)((ushort)pbVar9[2] * 0x100 + (ushort)pbVar9[3]) ==
                   *(short *)(param_1 + 6))) {
              pbVar9[-2] = *(byte *)(param_2 + 3);
              pbVar9[-1] = *(byte *)(param_2 + 2);
              *pbVar9 = *(byte *)(param_2 + 5);
              pbVar9[1] = *(byte *)(param_2 + 4);
              pbVar9[2] = *(byte *)(param_2 + 7);
              uVar8 = (ushort)*(byte *)(param_2 + 6);
            }
            else {
              uVar2 = *(undefined2 *)
                       (*(int *)(param_7 + (uint)(pbVar9[-1] >> (param_10 & 0x1f)) * 4) +
                       (uint)pbVar9[-2] * 2);
              pbVar9[-1] = (byte)uVar2;
              pbVar9[-2] = (byte)((ushort)uVar2 >> 8);
              uVar2 = *(undefined2 *)
                       (*(int *)(param_7 + (uint)(pbVar9[1] >> (param_10 & 0x1f)) * 4) +
                       (uint)*pbVar9 * 2);
              pbVar9[1] = (byte)uVar2;
              *pbVar9 = (byte)((ushort)uVar2 >> 8);
              uVar8 = *(ushort *)
                       (*(int *)(param_7 + (uint)(pbVar9[3] >> (param_10 & 0x1f)) * 4) +
                       (uint)pbVar9[2] * 2);
              pbVar9[2] = (byte)(uVar8 >> 8);
            }
            pbVar9[3] = (byte)uVar8;
            pbVar9 = pbVar9 + 6;
            local_1c = local_1c - 1;
          } while (local_1c != 0);
        }
      }
    }
    break;
  case 4:
    if (*(char *)((int)in_ECX + 9) == '\b') {
      if (((param_6 == 0) || (param_5 == 0)) || (param_4 == 0)) {
        local_1c = 0;
        pbVar9 = in_EDX;
        if (uVar3 != 0) {
          do {
            bVar6 = pbVar9[1];
            if (bVar6 == 0xff) {
              bVar6 = *pbVar9;
            }
            else if (bVar6 == 0) {
              bVar6 = *(byte *)(param_2 + 8);
            }
            else {
              uVar8 = (0xff - (ushort)bVar6) * *(short *)(param_3 + 8) +
                      (ushort)*pbVar9 * (ushort)bVar6 + 0x80;
              bVar6 = (byte)((uint)(uVar8 >> 8) + (uint)uVar8 >> 8);
            }
            in_EDX[local_1c] = bVar6;
            local_1c = local_1c + 1;
            pbVar9 = pbVar9 + 2;
          } while (local_1c < uVar3);
        }
        goto LAB_00a9a275;
      }
      local_1c = 0;
      pbVar9 = in_EDX;
      if (uVar3 != 0) {
        do {
          bVar6 = pbVar9[1];
          if (bVar6 == 0xff) {
            bVar6 = *(byte *)((uint)*pbVar9 + param_4);
          }
          else if (bVar6 == 0) {
            bVar6 = *(byte *)(param_2 + 8);
          }
          else {
            uVar8 = (0xff - (ushort)bVar6) * *(short *)(param_3 + 8) +
                    (ushort)*(byte *)((uint)*pbVar9 + param_6) * (ushort)bVar6 + 0x80;
            bVar6 = *(byte *)(((uint)(uVar8 >> 8) + (uint)uVar8 >> 8 & 0xff) + param_5);
          }
          in_EDX[local_1c] = bVar6;
          local_1c = local_1c + 1;
          pbVar9 = pbVar9 + 2;
        } while (local_1c < uVar3);
      }
    }
    else if (((param_7 == 0) || (param_8 == 0)) || (param_9 == 0)) {
      if (uVar3 != 0) {
        pbVar9 = in_EDX + 3;
        do {
          uVar8 = (ushort)pbVar9[-1] * 0x100 + (ushort)*pbVar9;
          if (uVar8 == 0xffff) {
            *(undefined2 *)in_EDX = *(undefined2 *)(pbVar9 + -3);
          }
          else if (uVar8 == 0) {
            *in_EDX = *(byte *)(param_2 + 9);
            in_EDX[1] = *(byte *)(param_2 + 8);
          }
          else {
            uVar7 = (0xffff - (uint)uVar8) * (uint)*(ushort *)(param_3 + 8) +
                    (uint)CONCAT11(pbVar9[-3],pbVar9[-2]) * (uint)uVar8 + 0x8000;
            iVar10 = (uVar7 >> 0x10) + uVar7;
            in_EDX[1] = (byte)((uint)iVar10 >> 0x10);
            *in_EDX = (byte)((uint)iVar10 >> 0x18);
          }
          pbVar9 = pbVar9 + 4;
          in_EDX = in_EDX + 2;
          local_1c = local_1c - 1;
        } while (local_1c != 0);
      }
    }
    else if (uVar3 != 0) {
      pbVar9 = in_EDX + 1;
      local_10 = uVar3;
      do {
        uVar8 = (ushort)pbVar9[1] * 0x100 + (ushort)pbVar9[2];
        if (uVar8 == 0xffff) {
          uVar8 = *(ushort *)
                   (*(int *)(param_7 + (uint)(*pbVar9 >> (param_10 & 0x1f)) * 4) +
                   (uint)pbVar9[-1] * 2);
LAB_00a99b7c:
          *in_EDX = (byte)(uVar8 >> 8);
        }
        else {
          if (uVar8 != 0) {
            uVar7 = (0xffff - (uint)uVar8) * (uint)*(ushort *)(param_3 + 8) +
                    (uint)*(ushort *)
                           (*(int *)(param_9 + (uint)(*pbVar9 >> (param_10 & 0x1f)) * 4) +
                           (uint)pbVar9[-1] * 2) * (uint)uVar8 + 0x8000;
            uVar7 = (uVar7 >> 0x10) + uVar7;
            uVar8 = *(ushort *)
                     (*(int *)(param_8 + ((uVar7 >> 0x10 & 0xff) >> (param_10 & 0x1f)) * 4) +
                     (uVar7 >> 0x18) * 2);
            goto LAB_00a99b7c;
          }
          *in_EDX = *(byte *)(param_2 + 9);
          uVar8 = (ushort)*(byte *)(param_2 + 8);
        }
        in_EDX[1] = (byte)uVar8;
        pbVar9 = pbVar9 + 4;
        in_EDX = in_EDX + 2;
        local_10 = local_10 - 1;
      } while (local_10 != 0);
    }
    break;
  case 6:
    if (*(char *)((int)in_ECX + 9) == '\b') {
      if (((param_6 == 0) || (param_5 == 0)) || (param_4 == 0)) {
        if (uVar3 != 0) {
          pbVar13 = in_EDX + 1;
          pbVar9 = pbVar13;
          do {
            bVar6 = pbVar9[2];
            if (bVar6 == 0xff) {
              pbVar13[-1] = pbVar9[-1];
              *pbVar13 = *pbVar9;
              bVar6 = pbVar9[1];
            }
            else if (bVar6 == 0) {
              pbVar13[-1] = *(byte *)(param_2 + 2);
              *pbVar13 = *(byte *)(param_2 + 4);
              bVar6 = *(byte *)(param_2 + 6);
            }
            else {
              sVar12 = 0xff - (ushort)bVar6;
              uVar8 = (ushort)pbVar9[-1] * (ushort)bVar6 + *(short *)(param_2 + 2) * sVar12 + 0x80;
              pbVar13[-1] = (byte)((uint)(uVar8 >> 8) + (uint)uVar8 >> 8);
              uVar8 = (ushort)*pbVar9 * (ushort)bVar6 + sVar12 * *(short *)(param_2 + 4) + 0x80;
              *pbVar13 = (byte)((uint)(uVar8 >> 8) + (uint)uVar8 >> 8);
              uVar8 = (ushort)pbVar9[1] * (ushort)bVar6 + sVar12 * *(short *)(param_2 + 6) + 0x80;
              bVar6 = (byte)((uint)(uVar8 >> 8) + (uint)uVar8 >> 8);
            }
            pbVar13[1] = bVar6;
            pbVar9 = pbVar9 + 4;
            pbVar13 = pbVar13 + 3;
            local_1c = local_1c - 1;
          } while (local_1c != 0);
        }
      }
      else if (uVar3 != 0) {
        pbVar9 = in_EDX + 1;
        uVar7 = uVar3;
        pbVar13 = pbVar9;
        do {
          bVar6 = pbVar13[2];
          if (bVar6 == 0xff) {
            pbVar9[-1] = *(byte *)((uint)pbVar13[-1] + param_4);
            *pbVar9 = *(byte *)((uint)*pbVar13 + param_4);
            bVar6 = *(byte *)((uint)pbVar13[1] + param_4);
          }
          else if (bVar6 == 0) {
            pbVar9[-1] = *(byte *)(param_2 + 2);
            *pbVar9 = *(byte *)(param_2 + 4);
            bVar6 = *(byte *)(param_2 + 6);
          }
          else {
            sVar12 = 0xff - (ushort)bVar6;
            uVar8 = (ushort)*(byte *)((uint)pbVar13[-1] + param_6) * (ushort)bVar6 +
                    *(short *)(param_3 + 2) * sVar12 + 0x80;
            pbVar9[-1] = *(byte *)(((uint)(uVar8 >> 8) + (uint)uVar8 >> 8 & 0xff) + param_5);
            uVar8 = (ushort)*(byte *)((uint)*pbVar13 + param_6) * (ushort)bVar6 +
                    *(short *)(param_3 + 4) * sVar12 + 0x80;
            *pbVar9 = *(byte *)(((uint)(uVar8 >> 8) + (uint)uVar8 >> 8 & 0xff) + param_5);
            uVar8 = (ushort)*(byte *)((uint)pbVar13[1] + param_6) * (ushort)bVar6 +
                    *(short *)(param_3 + 6) * sVar12 + 0x80;
            bVar6 = *(byte *)(((uint)(uVar8 >> 8) + (uint)uVar8 >> 8 & 0xff) + param_5);
          }
          pbVar9[1] = bVar6;
          pbVar13 = pbVar13 + 4;
          pbVar9 = pbVar9 + 3;
          uVar7 = uVar7 - 1;
        } while (uVar7 != 0);
      }
    }
    else if (((param_7 == 0) || (param_8 == 0)) || (param_9 == 0)) {
      if (uVar3 != 0) {
        pbVar9 = in_EDX + 2;
        pbVar13 = in_EDX + 7;
        local_20 = uVar3;
        do {
          uVar8 = (ushort)pbVar13[-1] * 0x100 + (ushort)*pbVar13;
          uVar7 = (uint)uVar8;
          if (uVar8 == 0xffff) {
            *(undefined4 *)(pbVar9 + -2) = *(undefined4 *)(pbVar13 + -7);
            *(undefined2 *)(pbVar9 + 2) = *(undefined2 *)(pbVar13 + -3);
          }
          else if (uVar8 == 0) {
            pbVar9[-2] = *(byte *)(param_2 + 3);
            pbVar9[-1] = *(byte *)(param_2 + 2);
            *pbVar9 = *(byte *)(param_2 + 5);
            pbVar9[1] = *(byte *)(param_2 + 4);
            pbVar9[2] = *(byte *)(param_2 + 7);
            pbVar9[3] = *(byte *)(param_2 + 6);
          }
          else {
            bVar6 = pbVar13[-5];
            bVar11 = pbVar13[-4];
            bVar4 = pbVar13[-3];
            bVar1 = pbVar13[-2];
            iVar14 = 0xffff - uVar7;
            uVar5 = (uint)*(ushort *)(param_2 + 2) * iVar14 +
                    CONCAT11(pbVar13[-7],pbVar13[-6]) * uVar7 + 0x8000;
            iVar10 = (uVar5 >> 0x10) + uVar5;
            pbVar9[-2] = (byte)((uint)iVar10 >> 0x18);
            pbVar9[-1] = (byte)((uint)iVar10 >> 0x10);
            uVar5 = (uint)*(ushort *)(param_2 + 4) * iVar14 +
                    ((CONCAT11(bVar4,bVar6) & 0xff) * 0x100 + (CONCAT11(bVar1,bVar11) & 0xff)) *
                    uVar7 + 0x8000;
            iVar10 = (uVar5 >> 0x10) + uVar5;
            *pbVar9 = (byte)((uint)iVar10 >> 0x18);
            pbVar9[1] = (byte)((uint)iVar10 >> 0x10);
            uVar7 = (uint)*(ushort *)(param_2 + 6) * iVar14 +
                    ((uint)bVar4 * 0x100 + (uint)bVar1) * uVar7 + 0x8000;
            iVar10 = (uVar7 >> 0x10) + uVar7;
            pbVar9[3] = (byte)((uint)iVar10 >> 0x10);
            pbVar9[2] = (byte)((uint)iVar10 >> 0x18);
          }
          pbVar13 = pbVar13 + 8;
          pbVar9 = pbVar9 + 6;
          local_20 = local_20 - 1;
        } while (local_20 != 0);
      }
    }
    else if (uVar3 != 0) {
      pbVar9 = in_EDX + 2;
      pbVar13 = in_EDX + 1;
      local_24 = uVar3;
      do {
        uVar8 = (ushort)pbVar13[5] * 0x100 + (ushort)pbVar13[6];
        uVar7 = (uint)uVar8;
        if (uVar8 == 0xffff) {
          uVar2 = *(undefined2 *)
                   (*(int *)(param_7 + (uint)(*pbVar13 >> (param_10 & 0x1f)) * 4) +
                   (uint)pbVar13[-1] * 2);
          pbVar9[-1] = (byte)uVar2;
          pbVar9[-2] = (byte)((ushort)uVar2 >> 8);
          uVar2 = *(undefined2 *)
                   (*(int *)(param_7 + (uint)(pbVar13[2] >> (param_10 & 0x1f)) * 4) +
                   (uint)pbVar13[1] * 2);
          pbVar9[1] = (byte)uVar2;
          *pbVar9 = (byte)((ushort)uVar2 >> 8);
          uVar8 = *(ushort *)
                   (*(int *)(param_7 + (uint)(pbVar13[4] >> (param_10 & 0x1f)) * 4) +
                   (uint)pbVar13[3] * 2);
LAB_00a9a0d5:
          pbVar9[2] = (byte)(uVar8 >> 8);
        }
        else {
          if (uVar8 != 0) {
            iVar10 = 0xffff - uVar7;
            uVar5 = (uint)*(ushort *)(param_2 + 2) * iVar10 +
                    *(ushort *)
                     (*(int *)(param_9 + (uint)(*pbVar13 >> (param_10 & 0x1f)) * 4) +
                     (uint)pbVar13[-1] * 2) * uVar7 + 0x8000;
            uVar5 = (uVar5 >> 0x10) + uVar5;
            uVar2 = *(undefined2 *)
                     (*(int *)(param_8 + ((uVar5 >> 0x10 & 0xff) >> (param_10 & 0x1f)) * 4) +
                     (uVar5 >> 0x18) * 2);
            pbVar9[-2] = (byte)((ushort)uVar2 >> 8);
            pbVar9[-1] = (byte)uVar2;
            uVar5 = (uint)*(ushort *)(param_2 + 4) * iVar10 + 0x8000 +
                    *(ushort *)
                     (*(int *)(param_9 + (uint)(pbVar13[2] >> (param_10 & 0x1f)) * 4) +
                     (uint)pbVar13[1] * 2) * uVar7;
            uVar5 = (uVar5 >> 0x10) + uVar5;
            uVar2 = *(undefined2 *)
                     (*(int *)(param_8 + ((uVar5 >> 0x10 & 0xff) >> (param_10 & 0x1f)) * 4) +
                     (uVar5 >> 0x18) * 2);
            pbVar9[1] = (byte)uVar2;
            *pbVar9 = (byte)((ushort)uVar2 >> 8);
            uVar7 = (uint)*(ushort *)(param_2 + 6) * iVar10 + 0x8000 +
                    *(ushort *)
                     (*(int *)(param_9 + (uint)(pbVar13[4] >> (param_10 & 0x1f)) * 4) +
                     (uint)pbVar13[3] * 2) * uVar7;
            uVar7 = (uVar7 >> 0x10) + uVar7;
            uVar8 = *(ushort *)
                     (*(int *)(param_8 + ((uVar7 >> 0x10 & 0xff) >> (param_10 & 0x1f)) * 4) +
                     (uVar7 >> 0x18) * 2);
            goto LAB_00a9a0d5;
          }
          pbVar9[-2] = *(byte *)(param_2 + 3);
          pbVar9[-1] = *(byte *)(param_2 + 2);
          *pbVar9 = *(byte *)(param_2 + 5);
          pbVar9[1] = *(byte *)(param_2 + 4);
          pbVar9[2] = *(byte *)(param_2 + 7);
          uVar8 = (ushort)*(byte *)(param_2 + 6);
        }
        pbVar9[3] = (byte)uVar8;
        pbVar13 = pbVar13 + 8;
        pbVar9 = pbVar9 + 6;
        local_24 = local_24 - 1;
      } while (local_24 != 0);
    }
  }
LAB_00a9a275:
  if (((byte)in_ECX[2] & 4) != 0) {
    *(char *)((int)in_ECX + 10) = *(char *)((int)in_ECX + 10) + -1;
    *(byte *)(in_ECX + 2) = (byte)in_ECX[2] & 0xfb;
    bVar6 = *(char *)((int)in_ECX + 9) * *(char *)((int)in_ECX + 10);
    *(byte *)((int)in_ECX + 0xb) = bVar6;
    in_ECX[1] = bVar6 * uVar3 + 7 >> 3;
  }
  return;
}

