/* Static decompiler output; not original source. Address 0x007ebe20 */

undefined4 FUN_007ebe20(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 in_ECX;
  int iVar8;
  int *in_EDX;
  int iVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  int local_10;
  int local_c;
  
  iVar3 = in_EDX[4];
  iVar7 = *(int *)(iVar3 + 8);
  if ((iVar7 == 5) && (param_1 == 0)) {
    local_c = *(ushort *)(iVar3 + 0x44) - 1;
    if (-1 < local_c) {
      iVar4 = *(int *)(iVar3 + 0x40);
      local_10 = local_c * 0x10;
      piVar10 = (int *)(iVar4 + 4 + local_10);
      do {
        uVar12 = (uint)*(byte *)(piVar10 + 1);
        iVar9 = -1;
        iVar8 = 0;
        fVar13 = 0.0;
        if (uVar12 < 4) {
          if (uVar12 != 0) {
            iVar11 = *piVar10;
            goto LAB_007ebf30;
          }
        }
        else {
          iVar11 = *piVar10;
          do {
            fVar14 = *(float *)(iVar11 + 8 + iVar8 * 0xc);
            fVar15 = fVar13;
            if (fVar13 < fVar14) {
              fVar15 = fVar14;
            }
            fVar1 = *(float *)(iVar11 + 0x14 + iVar8 * 0xc);
            iVar5 = iVar8;
            if (fVar14 <= fVar13) {
              iVar5 = iVar9;
            }
            fVar14 = fVar15;
            if (fVar15 < fVar1) {
              fVar14 = fVar1;
            }
            fVar2 = *(float *)(iVar11 + 0x20 + iVar8 * 0xc);
            iVar9 = iVar8 + 1;
            if (fVar1 <= fVar15) {
              iVar9 = iVar5;
            }
            fVar15 = fVar14;
            if (fVar14 < fVar2) {
              fVar15 = fVar2;
            }
            fVar13 = *(float *)(iVar11 + 0x2c + iVar8 * 0xc);
            iVar5 = iVar8 + 2;
            if (fVar2 <= fVar14) {
              iVar5 = iVar9;
            }
            iVar9 = iVar8 + 3;
            if (fVar13 <= fVar15) {
              iVar9 = iVar5;
              fVar13 = fVar15;
            }
            iVar8 = iVar8 + 4;
          } while (iVar8 < (int)(uVar12 - 3));
          for (; iVar8 < (int)uVar12; iVar8 = iVar8 + 1) {
LAB_007ebf30:
            fVar14 = *(float *)(iVar11 + 8 + iVar8 * 0xc);
            iVar5 = iVar8;
            if (fVar14 <= fVar13) {
              iVar5 = iVar9;
              fVar14 = fVar13;
            }
            iVar9 = iVar5;
            fVar13 = fVar14;
          }
        }
        iVar8 = *(int *)(local_10 + 4 + iVar4);
        iVar9 = FUN_00694fb0(*(undefined4 *)(iVar8 + iVar9 * 0xc),
                             *(undefined2 *)(iVar8 + 4 + iVar9 * 0xc),
                             *(undefined2 *)(iVar8 + 6 + iVar9 * 0xc));
        if ((iVar9 != 0) && (param_1 = *(int *)(iVar9 + 0x30), param_1 != 0)) goto LAB_007ebfab;
        local_10 = local_10 + -0x10;
        local_c = local_c + -1;
        piVar10 = piVar10 + -4;
      } while (-1 < local_c);
    }
LAB_007ebfb9:
    if ((*(uint *)(DAT_00c71678 + 0x1839c) & 0x20000) == 0) goto LAB_007ebfd2;
  }
  else {
LAB_007ebfab:
    if (param_1 != 0x17) {
      if (iVar7 != 5) {
        if (iVar7 == 4) {
          if (((*(int *)(DAT_00c71678 + 0x269c8) == 2) || (*(int *)(DAT_00c71678 + 0x269c8) == 3))
             && (*in_EDX != *(int *)(DAT_00c71678 + 0x18370))) {
            iVar7 = 5;
          }
          else if (((uint)in_EDX[0x11] >> 0xb & 1) != 0) {
            iVar7 = 0xe;
          }
        }
        else if ((iVar7 == 0xb) && (*(int *)(iVar3 + 0x10) == 1)) {
          iVar7 = 5;
        }
        goto LAB_007ebfd2;
      }
      goto LAB_007ebfb9;
    }
  }
  iVar7 = 0xe;
LAB_007ebfd2:
  uVar6 = FUN_00732dc0(iVar7,in_ECX);
  piVar10 = (int *)in_EDX[4];
  if (((piVar10[2] == 1) && (*piVar10 == 0x23)) && (piVar10[4] == 2)) {
    uVar6 = 0xf;
  }
  return uVar6;
}

