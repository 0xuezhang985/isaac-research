/* Static decompiler output; not original source. Address 0x00aae610 */

void FUN_00aae610(int param_1)

{
  char cVar1;
  undefined2 uVar2;
  uint uVar3;
  int in_ECX;
  int iVar4;
  ushort uVar5;
  ushort uVar6;
  int in_EDX;
  int iVar7;
  uint uVar8;
  uint uVar9;
  ushort uVar10;
  int iVar11;
  int iVar12;
  int local_18;
  ushort *local_14;
  
  uVar8 = (uint)*(ushort *)(in_EDX + 2);
  uVar9 = 0xffffffff;
  if (-1 < param_1) {
    iVar7 = 0x8a;
    if (uVar8 != 0) {
      iVar7 = 7;
    }
    local_14 = (ushort *)(in_EDX + 6);
    iVar4 = (uVar8 != 0) + 3;
    local_18 = param_1 + 1;
    iVar11 = 0;
    do {
      iVar12 = iVar11 + 1;
      uVar3 = (uint)*local_14;
      if ((iVar7 <= iVar12) || (uVar8 != uVar3)) {
        if (iVar12 < iVar4) {
          do {
            iVar7 = *(int *)(in_ECX + 0x16b4);
            uVar9 = (uint)*(ushort *)(in_ECX + 0xa76 + uVar8 * 4);
            uVar10 = *(ushort *)(in_ECX + (uVar8 + 0x29d) * 4);
            uVar5 = uVar10 << ((byte)iVar7 & 0x1f) | *(ushort *)(in_ECX + 0x16b0);
            if ((int)(0x10 - uVar9) < iVar7) {
              *(ushort *)(in_ECX + 0x16b0) = uVar5;
              *(char *)(*(int *)(in_ECX + 8) + *(int *)(in_ECX + 0x14)) = (char)uVar5;
              *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
              *(undefined1 *)(*(int *)(in_ECX + 0x14) + *(int *)(in_ECX + 8)) =
                   *(undefined1 *)(in_ECX + 0x16b1);
              *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
              uVar5 = uVar10 >> (0x10U - *(char *)(in_ECX + 0x16b4) & 0x1f);
              iVar7 = *(int *)(in_ECX + 0x16b4) + -0x10;
            }
            *(uint *)(in_ECX + 0x16b4) = iVar7 + uVar9;
            *(ushort *)(in_ECX + 0x16b0) = uVar5;
            iVar12 = iVar12 + -1;
          } while (iVar12 != 0);
        }
        else if (uVar8 == 0) {
          iVar7 = *(int *)(in_ECX + 0x16b4);
          if (iVar12 < 0xb) {
            uVar10 = *(ushort *)(in_ECX + 0xab8);
            uVar5 = *(ushort *)(in_ECX + 0xaba);
            uVar6 = uVar10 << ((byte)iVar7 & 0x1f) | *(ushort *)(in_ECX + 0x16b0);
            if ((int)(0x10 - (uint)uVar5) < iVar7) {
              *(ushort *)(in_ECX + 0x16b0) = uVar6;
              *(char *)(*(int *)(in_ECX + 8) + *(int *)(in_ECX + 0x14)) = (char)uVar6;
              *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
              *(undefined1 *)(*(int *)(in_ECX + 0x14) + *(int *)(in_ECX + 8)) =
                   *(undefined1 *)(in_ECX + 0x16b1);
              *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
              uVar6 = uVar10 >> (0x10U - *(char *)(in_ECX + 0x16b4) & 0x1f);
              iVar7 = *(int *)(in_ECX + 0x16b4) + -0x10;
            }
            iVar7 = iVar7 + (uint)uVar5;
            *(int *)(in_ECX + 0x16b4) = iVar7;
            *(ushort *)(in_ECX + 0x16b0) = uVar6;
            if (iVar7 < 0xe) {
              iVar4 = iVar7 + 3;
              goto LAB_00aae9c8;
            }
            uVar10 = (ushort)(iVar11 + -2);
            uVar6 = uVar10 << ((byte)iVar7 & 0x1f) | uVar6;
            *(ushort *)(in_ECX + 0x16b0) = uVar6;
            *(char *)(*(int *)(in_ECX + 8) + *(int *)(in_ECX + 0x14)) = (char)uVar6;
            *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
            *(undefined1 *)(*(int *)(in_ECX + 0x14) + *(int *)(in_ECX + 8)) =
                 *(undefined1 *)(in_ECX + 0x16b1);
            uVar2 = *(undefined2 *)(in_ECX + 0x16b4);
            *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
            *(int *)(in_ECX + 0x16b4) = *(int *)(in_ECX + 0x16b4) + -0xd;
            *(ushort *)(in_ECX + 0x16b0) = uVar10 >> (0x10U - (char)uVar2 & 0x1f);
          }
          else {
            uVar10 = *(ushort *)(in_ECX + 0xabc);
            uVar5 = *(ushort *)(in_ECX + 0xabe);
            uVar6 = uVar10 << ((byte)iVar7 & 0x1f) | *(ushort *)(in_ECX + 0x16b0);
            if ((int)(0x10 - (uint)uVar5) < iVar7) {
              *(ushort *)(in_ECX + 0x16b0) = uVar6;
              *(char *)(*(int *)(in_ECX + 8) + *(int *)(in_ECX + 0x14)) = (char)uVar6;
              *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
              *(undefined1 *)(*(int *)(in_ECX + 0x14) + *(int *)(in_ECX + 8)) =
                   *(undefined1 *)(in_ECX + 0x16b1);
              *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
              uVar6 = uVar10 >> (0x10U - *(char *)(in_ECX + 0x16b4) & 0x1f);
              iVar7 = *(int *)(in_ECX + 0x16b4) + -0x10;
            }
            iVar7 = iVar7 + (uint)uVar5;
            *(int *)(in_ECX + 0x16b4) = iVar7;
            *(ushort *)(in_ECX + 0x16b0) = uVar6;
            if (iVar7 < 10) {
              *(ushort *)(in_ECX + 0x16b0) = (short)iVar11 + -10 << ((byte)iVar7 & 0x1f) | uVar6;
              *(int *)(in_ECX + 0x16b4) = iVar7 + 7;
            }
            else {
              uVar10 = (ushort)(iVar11 + -10);
              uVar6 = uVar10 << ((byte)iVar7 & 0x1f) | uVar6;
              *(ushort *)(in_ECX + 0x16b0) = uVar6;
              *(char *)(*(int *)(in_ECX + 8) + *(int *)(in_ECX + 0x14)) = (char)uVar6;
              *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
              *(undefined1 *)(*(int *)(in_ECX + 0x14) + *(int *)(in_ECX + 8)) =
                   *(undefined1 *)(in_ECX + 0x16b1);
              cVar1 = *(char *)(in_ECX + 0x16b4);
              *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
              *(int *)(in_ECX + 0x16b4) = *(int *)(in_ECX + 0x16b4) + -9;
              *(ushort *)(in_ECX + 0x16b0) = uVar10 >> (0x10U - cVar1 & 0x1f);
            }
          }
        }
        else {
          if (uVar8 != uVar9) {
            uVar9 = (uint)*(ushort *)(in_ECX + 0xa76 + uVar8 * 4);
            uVar10 = *(ushort *)(in_ECX + 0xa74 + uVar8 * 4);
            iVar7 = *(int *)(in_ECX + 0x16b4);
            uVar5 = uVar10 << ((byte)iVar7 & 0x1f) | *(ushort *)(in_ECX + 0x16b0);
            if ((int)(0x10 - uVar9) < iVar7) {
              *(ushort *)(in_ECX + 0x16b0) = uVar5;
              *(char *)(*(int *)(in_ECX + 8) + *(int *)(in_ECX + 0x14)) = (char)uVar5;
              *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
              *(undefined1 *)(*(int *)(in_ECX + 0x14) + *(int *)(in_ECX + 8)) =
                   *(undefined1 *)(in_ECX + 0x16b1);
              *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
              uVar5 = uVar10 >> (0x10U - *(char *)(in_ECX + 0x16b4) & 0x1f);
              iVar7 = *(int *)(in_ECX + 0x16b4) + -0x10;
            }
            *(uint *)(in_ECX + 0x16b4) = iVar7 + uVar9;
            *(ushort *)(in_ECX + 0x16b0) = uVar5;
            iVar12 = iVar11;
          }
          uVar10 = *(ushort *)(in_ECX + 0xab4);
          iVar7 = *(int *)(in_ECX + 0x16b4);
          uVar5 = *(ushort *)(in_ECX + 0xab6);
          uVar6 = uVar10 << ((byte)iVar7 & 0x1f) | *(ushort *)(in_ECX + 0x16b0);
          if ((int)(0x10 - (uint)uVar5) < iVar7) {
            *(ushort *)(in_ECX + 0x16b0) = uVar6;
            *(char *)(*(int *)(in_ECX + 8) + *(int *)(in_ECX + 0x14)) = (char)uVar6;
            *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
            *(undefined1 *)(*(int *)(in_ECX + 0x14) + *(int *)(in_ECX + 8)) =
                 *(undefined1 *)(in_ECX + 0x16b1);
            *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
            uVar6 = uVar10 >> (0x10U - *(char *)(in_ECX + 0x16b4) & 0x1f);
            iVar7 = *(int *)(in_ECX + 0x16b4) + -0x10;
          }
          iVar7 = iVar7 + (uint)uVar5;
          *(int *)(in_ECX + 0x16b4) = iVar7;
          *(ushort *)(in_ECX + 0x16b0) = uVar6;
          if (iVar7 < 0xf) {
            iVar4 = iVar7 + 2;
LAB_00aae9c8:
            *(int *)(in_ECX + 0x16b4) = iVar4;
            *(ushort *)(in_ECX + 0x16b0) =
                 (short)iVar12 + -3 << ((byte)iVar7 & 0x1f) | *(ushort *)(in_ECX + 0x16b0);
          }
          else {
            uVar10 = (ushort)(iVar12 + -3);
            uVar6 = uVar10 << ((byte)iVar7 & 0x1f) | uVar6;
            *(ushort *)(in_ECX + 0x16b0) = uVar6;
            *(char *)(*(int *)(in_ECX + 8) + *(int *)(in_ECX + 0x14)) = (char)uVar6;
            *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
            *(undefined1 *)(*(int *)(in_ECX + 0x14) + *(int *)(in_ECX + 8)) =
                 *(undefined1 *)(in_ECX + 0x16b1);
            uVar2 = *(undefined2 *)(in_ECX + 0x16b4);
            *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
            *(int *)(in_ECX + 0x16b4) = *(int *)(in_ECX + 0x16b4) + -0xe;
            *(ushort *)(in_ECX + 0x16b0) = uVar10 >> (0x10U - (char)uVar2 & 0x1f);
          }
        }
        iVar12 = 0;
        uVar9 = uVar8;
        if (uVar3 == 0) {
          iVar7 = 0x8a;
          iVar4 = 3;
        }
        else if (uVar8 == uVar3) {
          iVar7 = 6;
          iVar4 = 3;
        }
        else {
          iVar7 = 7;
          iVar4 = 4;
        }
      }
      local_14 = local_14 + 2;
      local_18 = local_18 + -1;
      uVar8 = uVar3;
      iVar11 = iVar12;
    } while (local_18 != 0);
  }
  return;
}

