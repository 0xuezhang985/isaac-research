/* Static decompiler output; not original source. Address 0x007eb870 */

uint FUN_007eb870(void)

{
  uint *puVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  int *piVar5;
  int in_ECX;
  int iVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  float fVar13;
  float fVar14;
  float local_14;
  
  piVar5 = *(int **)(*(int *)(in_ECX + 4) + 0x10);
  if (((piVar5 != (int *)0x0) && (piVar5[2] == 0x10)) && (*piVar5 == 0x23)) goto LAB_007ebc2e;
  iVar7 = *DAT_00c71678;
  if ((iVar7 < 1) || (6 < iVar7)) {
    if ((iVar7 == 0xd) && (DAT_00c71678[1] == 1)) goto LAB_007ebc1d;
  }
  else if ((DAT_00c71678[0x9953] & 0x10000U) != 0) {
    if ((DAT_00c71678[1] == 4) || (DAT_00c71678[1] == 5)) {
      iVar7 = iVar7 + 1;
    }
    iVar6 = iVar7 * 800;
    uVar8 = 0;
    piVar5 = DAT_00c71678;
    iVar11 = iVar7;
    do {
      piVar9 = piVar5;
      if ((iVar11 != iVar7) ||
         (uVar4 = *(uint *)(*(int *)(piVar5[0x60c0] + 4) + 8), uVar4 != piVar5[0x60c5])) {
        if ((iVar11 < 1) || (7 < iVar11)) {
          FUN_00a112c0(0x10,"Invalid backwards path stage ID");
          piVar9 = DAT_00c71678;
        }
        iVar2 = *(int *)(iVar6 + 0x67784 + (int)piVar5);
        if ((iVar2 == 4) || (iVar2 == 5)) {
          uVar4 = (iVar11 + -2) / 2 + 3;
        }
        else {
          uVar4 = (iVar11 + -1) / 2;
        }
        uVar8 = uVar8 | 1 << (uVar4 & 0x1f);
      }
      iVar6 = iVar6 + 800;
      iVar11 = iVar11 + 1;
      piVar5 = piVar9;
    } while (iVar6 < 0x15e1);
    uVar10 = 0;
    uVar12 = 1;
    do {
      if ((uVar8 & uVar12) == 0) {
        if (uVar10 < 6) {
          uVar4 = ~(1 << ((byte)uVar10 & 0x1f));
          puVar1 = (uint *)(DAT_00c7169c + 0x2a12c +
                           ((uVar10 >> 5) + *(int *)(DAT_00c7169c + 0x29fbc) * 0x61) * 4);
          *puVar1 = *puVar1 & uVar4;
        }
      }
      else if (uVar10 < 6) {
        uVar4 = 1 << ((byte)uVar10 & 0x1f);
        puVar1 = (uint *)(DAT_00c7169c + 0x2a12c +
                         ((uVar10 >> 5) + *(int *)(DAT_00c7169c + 0x29fbc) * 0x61) * 4);
        *puVar1 = *puVar1 | uVar4;
      }
      uVar10 = uVar10 + 1;
      uVar12 = uVar12 << 1 | (uint)((int)uVar12 < 0);
    } while ((int)uVar10 < 6);
    return CONCAT31((int3)(uVar4 >> 8),uVar8 != 0);
  }
  local_14 = 0.0;
  if ((DAT_00c71678[0x9a72] == 2) || (iVar11 = iVar7, DAT_00c71678[0x9a72] == 3)) {
    if (iVar7 < 5) {
      iVar11 = iVar7 * 2 + -1;
    }
    else {
      iVar11 = 0;
      if (iVar7 == 5) {
        iVar11 = 10;
      }
    }
  }
  uVar8 = 0;
  if (DAT_00c71678[0x6eab] - DAT_00c71678[0x6eaa] >> 2 != 0) {
    do {
      FUN_00417870(uVar8);
      cVar3 = FUN_009305f0(0x2c0);
      if (cVar3 != '\0') {
        local_14 = 10000.0;
        break;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < (uint)(DAT_00c71678[0x6eab] - DAT_00c71678[0x6eaa] >> 2));
  }
  fVar13 = 10000.0;
  fVar14 = local_14;
  if (*DAT_00c71678 < 9) {
    uVar8 = 0;
    piVar5 = DAT_00c71678;
    if (*(int *)(in_ECX + 0x1264) != 0) {
      do {
        piVar9 = *(int **)(*(int *)(in_ECX + 0x125c) + uVar8 * 4);
        if (((((1 < piVar5[0x9985]) && (piVar9[10] == 1)) || (piVar9[10] - 10U < 0x3de)) &&
            ((cVar3 = (**(code **)(*piVar9 + 0x48))(), piVar5 = DAT_00c71678, fVar14 = local_14,
             cVar3 != '\0' && (*(char *)((int)piVar9 + 0x173) == '\0')))) &&
           ((piVar9[0x5a] & 0x10U) == 0)) {
          local_14 = local_14 + (float)piVar9[0xe0];
          fVar14 = local_14;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < *(uint *)(in_ECX + 0x1264));
    }
    if (0.0 < fVar14) {
      if (piVar5[0x9961] == 0x2c) {
        FUN_0074f690(piVar5[0x60c1]);
        fVar14 = local_14;
      }
      else if (piVar5[0x60c3] == 2) goto LAB_007ebbfe;
      iVar7 = FUN_0082d030(0xffffffff);
      if (((iVar7 == 0x1d) && (iVar7 = *(int *)(in_ECX + 4), (*(byte *)(iVar7 + 0x44) & 1) == 0)) &&
         (((*(uint *)(iVar7 + 0x44) >> 5 & 1) != 0 && ((*(uint *)(iVar7 + 0x44) >> 8 & 1) == 0)))) {
        fVar13 = (float)*(int *)(iVar7 + 0x54) * 3.0;
        local_14 = fVar14;
        goto LAB_007ebbfa;
      }
    }
  }
  else if ((*(byte *)(*(int *)(in_ECX + 4) + 0x44) & 1) == 0) {
LAB_007ebbfa:
    fVar14 = local_14 + fVar13;
  }
LAB_007ebbfe:
  piVar5 = (int *)(*(int *)(DAT_00c7169c + 0x29fbc) * 0x184);
  if ((float)iVar11 * 14.0 + 40.0 <= fVar14) {
    puVar1 = (uint *)((int)piVar5 + DAT_00c7169c + 0x2a12c);
    *puVar1 = *puVar1 | 1;
LAB_007ebc1d:
    return CONCAT31((int3)((uint)piVar5 >> 8),1);
  }
  puVar1 = (uint *)((int)piVar5 + DAT_00c7169c + 0x2a12c);
  *puVar1 = *puVar1 & 0xfffffffe;
LAB_007ebc2e:
  return (uint)piVar5 & 0xffffff00;
}

