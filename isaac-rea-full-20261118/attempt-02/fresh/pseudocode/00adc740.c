/* Static decompiler output; not original source. Address 0x00adc740 */

void FUN_00adc740(int param_1,int param_2,int param_3)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  byte bVar9;
  byte bVar10;
  int iVar11;
  int *piVar12;
  uint uVar13;
  int iVar14;
  byte bVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  uint uVar24;
  uint local_30;
  uint local_28;
  uint local_24;
  int local_14;
  
  iVar3 = *(int *)(param_2 + 0xb78 + param_3 * 4);
  iVar4 = *(int *)(param_3 * 0x20 + 0x70 + param_1);
  iVar5 = *(int *)(param_2 + 0xb84 + param_3 * 4);
  iVar20 = 0;
  iVar16 = (param_3 + 0xb9) * 0x10 + param_2;
  iVar6 = *(int *)(param_1 + 0xd0);
  local_14 = 0;
  iVar21 = iVar4 * iVar3 + *(int *)(param_3 * 0x20 + 0x78 + param_1);
  iVar14 = iVar3;
  do {
    if (iVar5 <= iVar14) {
      *(int *)(param_2 + 0xb18 + param_3 * 4) = iVar20;
      *(int *)(param_2 + 0xb24 + param_3 * 4) = (iVar5 - iVar3) * iVar4 - iVar20;
      return;
    }
    if (iVar14 == 0) {
      iVar23 = iVar4;
      if (0 < iVar4) {
        do {
          uVar24 = *(uint *)(iVar6 + iVar21 * 4);
          if ((uVar24 & 1) != 0) {
            piVar12 = (int *)(iVar16 + (uVar24 >> 6 & 3) * 4);
            iVar11 = *piVar12 * 0x10000 + uVar24;
            *(int *)(iVar6 + iVar21 * 4) = iVar11;
            iVar20 = iVar20 + 1;
            *piVar12 = iVar11 >> 0x10;
          }
          iVar21 = iVar21 + 1;
          iVar23 = iVar23 + -1;
          local_14 = iVar20;
        } while (iVar23 != 0);
      }
    }
    else {
      local_24 = 0xffffffff;
      iVar17 = iVar6 + iVar4 * -4;
      local_30 = 0xffffffff;
      iVar23 = iVar21 * 4;
      iVar11 = iVar21 * 4;
      iVar18 = 0;
      if (0 < iVar4) {
        iVar20 = iVar21 * 4;
        iVar21 = iVar21 + iVar4;
        piVar12 = (int *)(iVar6 + iVar20 + -4);
        puVar8 = (uint *)(iVar17 + iVar11);
        local_28 = *(uint *)(iVar17 + iVar23) >> 6 & 3;
        do {
          iVar18 = iVar18 + 1;
          if (iVar18 < iVar4) {
            uVar24 = puVar8[1] >> 6 & 3;
          }
          else {
            uVar24 = 0xffffffff;
          }
          uVar7 = piVar12[1];
          if ((uVar7 & 1) == 0) {
            local_24 = 0xffffffff;
            goto LAB_00adc9fa;
          }
          uVar22 = uVar7 >> 6 & 3;
          bVar15 = 0;
          if (uVar24 == uVar22) {
            bVar15 = 8;
          }
          bVar9 = 0;
          if (local_28 == uVar22) {
            bVar9 = 4;
          }
          bVar10 = 0;
          if (local_30 == uVar22) {
            bVar10 = 2;
          }
          switch(bVar15 | bVar9 | bVar10 | local_24 == uVar22) {
          case 1:
          case 3:
            iVar20 = (int)*(short *)((int)piVar12 + 2);
            break;
          case 2:
            iVar20 = (int)*(short *)((int)puVar8 + -2);
            break;
          case 4:
          case 6:
          case 0xc:
            iVar20 = (int)*(short *)((int)puVar8 + 2);
            break;
          case 5:
            sVar2 = *(short *)((int)puVar8 + 2);
            sVar1 = *(short *)((int)piVar12 + 2);
            goto LAB_00adc8eb;
          case 7:
          case 0xf:
            iVar20 = (int)*(short *)((int)piVar12 + 2);
            iVar23 = (iVar20 + *(short *)((int)puVar8 + 2)) * 0x1d +
                     *(short *)((int)puVar8 + -2) * -0x1a;
            iVar23 = (int)((iVar23 >> 0x1f & 0x1fU) + iVar23) >> 5;
            uVar13 = iVar23 - *(short *)((int)puVar8 + 2);
            uVar19 = (int)uVar13 >> 0x1f;
            if ((int)((uVar13 ^ uVar19) - uVar19) < 0x81) {
              uVar13 = iVar23 - iVar20 >> 0x1f;
              if (((int)((iVar23 - iVar20 ^ uVar13) - uVar13) < 0x81) &&
                 (uVar13 = iVar23 - *(short *)((int)puVar8 + -2), uVar19 = (int)uVar13 >> 0x1f,
                 iVar20 = iVar23, 0x80 < (int)((uVar13 ^ uVar19) - uVar19))) {
                iVar20 = (int)*(short *)((int)puVar8 + -2);
              }
            }
            else {
              iVar20 = (int)*(short *)((int)puVar8 + 2);
            }
            break;
          case 8:
            iVar20 = (int)*(short *)((int)puVar8 + 6);
            break;
          case 9:
          case 0xb:
          case 0xd:
            iVar20 = *(short *)((int)puVar8 + 6) * 0x35 + *(short *)((int)piVar12 + 2) * 0x4b;
            iVar20 = (int)((iVar20 >> 0x1f & 0x7fU) + iVar20) >> 7;
            break;
          case 10:
            sVar1 = *(short *)((int)puVar8 + -2);
            sVar2 = *(short *)((int)puVar8 + 6);
LAB_00adc8eb:
            iVar20 = ((int)sVar1 + (int)sVar2) / 2;
            break;
          case 0xe:
            iVar20 = ((int)*(short *)((int)puVar8 + -2) + (int)*(short *)((int)puVar8 + 6)) * 3 +
                     *(short *)((int)puVar8 + 2) * 10;
            iVar20 = (int)((iVar20 >> 0x1f & 0xfU) + iVar20) >> 4;
            break;
          default:
            iVar20 = *(int *)(iVar16 + uVar22 * 4);
          }
          iVar20 = iVar20 * 0x10000 + uVar7;
          piVar12[1] = iVar20;
          local_14 = local_14 + 1;
          *(int *)(iVar16 + uVar22 * 4) = iVar20 >> 0x10;
          local_24 = uVar22;
LAB_00adc9fa:
          local_30 = local_28;
          piVar12 = piVar12 + 1;
          iVar20 = local_14;
          puVar8 = puVar8 + 1;
          local_28 = uVar24;
        } while (iVar18 < iVar4);
      }
    }
    iVar14 = iVar14 + 1;
  } while( true );
}

