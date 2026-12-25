/* Static decompiler output; not original source. Address 0x00732fa0 */

uint * FUN_00732fa0(float *param_1,uint param_2)

{
  float fVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int in_ECX;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  uint *puVar10;
  uint *puVar11;
  uint *puVar12;
  uint *puVar13;
  float in_XMM1_Da;
  float fVar14;
  float fVar15;
  int local_28;
  int *local_24;
  
  fVar14 = 0.0;
  uVar4 = param_2 >> 1;
  iVar6 = 0x14;
  if ((uVar4 & 1) == 0) {
    iVar6 = 10;
  }
  puVar10 = (uint *)param_1[1];
  puVar11 = (uint *)param_1[2];
  iVar5 = iVar6 + 6;
  if ((param_2 & 0x10) == 0) {
    iVar5 = iVar6;
  }
  iVar6 = iVar5 + 5;
  if ((param_2 & 0x20) == 0) {
    iVar6 = iVar5;
  }
  iVar5 = iVar6 + 4;
  if ((param_2 & 0x40) == 0) {
    iVar5 = iVar6;
  }
  iVar6 = iVar5 + 3;
  if ((param_2 & 0x80) == 0) {
    iVar6 = iVar5;
  }
  puVar13 = puVar10;
  if (puVar10 != puVar11) {
    local_28 = iVar6 + 2;
    if ((param_2 & 0x100) == 0) {
      local_28 = iVar6;
    }
    do {
      fVar1 = (float)puVar10[1];
      fVar14 = fVar14 + fVar1;
      if (fVar14 <= in_XMM1_Da) {
        puVar10 = puVar10 + 6;
        puVar12 = puVar11;
      }
      else {
        uVar7 = *puVar10;
        fVar15 = (fVar14 - in_XMM1_Da) / fVar1;
        fVar14 = (float)puVar10[2];
        if (DAT_00c71678 == 0) {
          if (-1 < (int)uVar7) goto LAB_007330cc;
LAB_00733143:
          local_24 = (int *)0x0;
LAB_0073314b:
          bVar2 = false;
        }
        else {
          if ((int)uVar7 < 0) {
            if (((int)uVar7 < 0) &&
               ((int)~uVar7 <
                *(int *)(DAT_00c71678 + 0x6775c) - *(int *)(DAT_00c71678 + 0x67758) >> 2)) {
              local_24 = (int *)**(undefined4 **)(*(int *)(DAT_00c71678 + 0x67758) + ~uVar7 * 4);
            }
            else {
              local_24 = (int *)0x0;
            }
          }
          else {
LAB_007330cc:
            if (*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) >> 2 <=
                (int)uVar7) goto LAB_00733143;
            local_24 = *(int **)(*(int *)(DAT_00c7169c + 0x2a404) + uVar7 * 4);
          }
          if ((((local_24 == (int *)0x0) || (cVar3 = FUN_007300d0(0xffffffff), cVar3 == '\0')) ||
              (((uVar4 & 1) != 0 && (*local_24 == 3)))) ||
             (((((param_2 >> 3 & 1) != 0 && (*local_24 != 3)) ||
               ((param_2 & 0x10 << ((byte)local_24[0x30] & 0x1f)) != 0)) ||
              (((param_2 & 0x200) != 0 && ((local_24[0x2f] & 2U) != 0)))))) goto LAB_0073314b;
          bVar2 = true;
        }
        if (1.0 - fVar15 < fVar14 / fVar1) {
          uVar7 = *puVar10 >> 5;
          uVar8 = 1 << ((byte)*puVar10 & 0x1f);
          if ((((*(uint *)(*(int *)(in_ECX + 0x67c) + uVar7 * 4) & uVar8) == 0) &&
              ((*(uint *)(*(int *)(in_ECX + 0x68c) + uVar7 * 4) & uVar8) == 0)) &&
             (puVar13 = puVar10, bVar2)) break;
        }
        if (local_28 < 1) {
          FUN_00a112c0(1,"[warn] item pool ran out of repicks\n");
          puVar12 = puVar10 + 6;
          if (puVar12 == (uint *)param_1[2]) {
            puVar12 = (uint *)param_1[1];
          }
          goto joined_r0x0073322c;
        }
        fVar14 = 0.0;
        fVar1 = *param_1;
        in_XMM1_Da = fVar1 * fVar15;
        if (in_XMM1_Da == fVar1) {
          in_XMM1_Da = fVar1 / 3.37317;
        }
        puVar10 = (uint *)param_1[1];
        local_28 = local_28 + -1;
        puVar12 = (uint *)param_1[2];
      }
      puVar13 = puVar11;
      puVar11 = puVar12;
    } while (puVar10 != puVar12);
  }
  goto LAB_007331eb;
joined_r0x0073322c:
  puVar13 = puVar11;
  if (puVar12 != puVar10) {
    if (0.0 < (float)puVar12[2]) {
      uVar7 = *puVar12;
      iVar6 = (uVar7 >> 5) * 4;
      uVar8 = 1 << ((byte)uVar7 & 0x1f);
      if (((*(uint *)(*(int *)(in_ECX + 0x67c) + iVar6) & uVar8) == 0) &&
         ((*(uint *)(*(int *)(in_ECX + 0x68c) + iVar6) & uVar8) == 0)) {
        if (DAT_00c71678 == 0) {
          if (-1 < (int)uVar7) goto LAB_007332e6;
        }
        else {
          if ((int)uVar7 < 0) {
            iVar6 = -1 - uVar7;
            if ((iVar6 < 0) ||
               (*(int *)(DAT_00c71678 + 0x6775c) - *(int *)(DAT_00c71678 + 0x67758) >> 2 <= iVar6))
            {
              piVar9 = (int *)0x0;
            }
            else {
              piVar9 = (int *)**(undefined4 **)(*(int *)(DAT_00c71678 + 0x67758) + iVar6 * 4);
            }
          }
          else {
LAB_007332e6:
            if (*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) >> 2 <=
                (int)uVar7) goto LAB_00733347;
            piVar9 = *(int **)(*(int *)(DAT_00c7169c + 0x2a404) + uVar7 * 4);
          }
          if ((((piVar9 != (int *)0x0) && (cVar3 = FUN_007300d0(0xffffffff), cVar3 != '\0')) &&
              (((uVar4 & 1) == 0 || (*piVar9 != 3)))) &&
             ((((param_2 >> 3 & 1) == 0 || (*piVar9 == 3)) &&
              (puVar13 = puVar12, (param_2 & 0x10 << ((byte)local_24[0x30] & 0x1f)) == 0))))
          goto LAB_007331eb;
        }
      }
    }
LAB_00733347:
    puVar12 = puVar12 + 6;
    if (puVar12 == (uint *)param_1[2]) {
      puVar12 = (uint *)param_1[1];
    }
    goto joined_r0x0073322c;
  }
LAB_007331eb:
  if (puVar13 != (uint *)param_1[2]) {
    if (((0.0 < (float)puVar13[2]) && ((~(byte)param_2 & 1) != 0)) &&
       (fVar14 = (float)puVar13[2] - (float)puVar13[3], puVar13[2] = (uint)fVar14,
       fVar14 < (float)puVar13[4])) {
      puVar13[2] = 0;
      uVar4 = *puVar13;
      if ((-1 < (int)uVar4) && (*(int *)(DAT_00c71678 + 0x26584) != 0x2b)) {
        if (uVar4 == 0x1e4) {
          FUN_00733ff0(0x126,0,0);
        }
        if (uVar4 < *(uint *)(in_ECX + 0x688)) {
          *(uint *)(*(int *)(in_ECX + 0x67c) + (uVar4 >> 5) * 4) =
               *(uint *)(*(int *)(in_ECX + 0x67c) + (uVar4 >> 5) * 4) | 1 << (uVar4 & 0x1f);
        }
      }
    }
    return puVar13;
  }
  return (uint *)0x0;
}

