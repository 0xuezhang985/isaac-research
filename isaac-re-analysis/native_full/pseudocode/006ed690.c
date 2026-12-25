/* Static decompiler output; not original source. Address 0x006ed690 */

void FUN_006ed690(void)

{
  char cVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int in_ECX;
  int extraout_ECX;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  int local_18;
  float local_14;
  uint local_10;
  
  if (*(int *)(in_ECX + 0x2c) == 0x29) {
    return;
  }
  iVar3 = FUN_009be080(0x35,DAT_00c71678 + 0x1baa8,1);
  if (((iVar3 == 0) && (cVar1 = FUN_0044bfb0(0x44), cVar1 == '\0')) &&
     (cVar1 = FUN_0044bfb0(6), cVar1 == '\0')) {
    if (*(int *)(in_ECX + 0x184) == 3) {
      *(undefined4 *)(in_ECX + 0x184) = 5;
    }
  }
  else {
    FUN_009bea80(0x44);
    if ((((*(int *)(in_ECX + 0x534) == 0) || (iVar3 = *(int *)(in_ECX + 0x2c), iVar3 == 0x1e)) ||
        ((iVar3 == 0x28 || ((iVar3 == 0x14 || (iVar3 == 10)))))) || (iVar3 == 0x5a)) {
      piVar9 = (int *)(DAT_00c71678 + 0x1baa8);
      local_14 = 1e+09;
      local_18 = 0;
      local_10 = 0;
      if (*(int *)(DAT_00c71678 + 0x1baac) - *piVar9 >> 2 != 0) {
LAB_006ed780:
        iVar3 = piVar9[1];
        piVar7 = (int *)*piVar9;
        if (iVar3 - (int)piVar7 >> 2 == 0) {
          FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
          iVar3 = piVar9[1];
          piVar7 = (int *)*piVar9;
        }
        if (local_10 < (uint)(iVar3 - (int)piVar7 >> 2)) {
          piVar7 = piVar7 + local_10;
        }
        iVar3 = *piVar7;
        cVar1 = FUN_007706e0(0x35,0);
        if ((cVar1 == '\0') && (iVar4 = FUN_007cb6e0(6), iVar4 < 2)) {
          bVar10 = false;
        }
        else {
          bVar10 = true;
        }
        cVar1 = FUN_007706e0(0x35,0);
        if ((*(int *)(iVar3 + 0x2ef8) == 0) || (*(int *)(iVar3 + 0x2ef8) != 6)) {
          iVar4 = FUN_007cb6e0(6);
          bVar11 = false;
          bVar12 = iVar4 == 0;
LAB_006ed81f:
          bVar12 = !bVar12 && bVar11 == iVar4 < 0;
        }
        else {
          if (*(char *)(iVar3 + 0x2ef0) == '\0') {
            iVar6 = FUN_007cb6e0(6);
            bVar11 = SBORROW4(iVar6,1);
            iVar4 = iVar6 + -1;
            bVar12 = iVar6 == 1;
            goto LAB_006ed81f;
          }
          bVar12 = true;
        }
        iVar4 = local_18;
        fVar13 = local_14;
        if (*(int *)(iVar3 + 0x2c) == 0) {
          if (bVar10) {
LAB_006ed878:
            if (*(int *)(in_ECX + 0x534) == 0) {
              uVar8 = *(uint *)(in_ECX + 0x2c);
              if (uVar8 < 0x15f) {
                if (uVar8 == 0x15e) {
LAB_006ed91d:
                  iVar5 = FUN_007cb6e0(0x44);
                  bVar12 = SBORROW4(iVar5,1);
                  iVar6 = iVar5 + -1;
                  bVar10 = iVar5 == 1;
code_r0x006ed929:
                  cVar2 = !bVar10 && bVar12 == iVar6 < 0;
                  goto LAB_006ed92c;
                }
                switch(uVar8) {
                case 10:
                  goto code_r0x006ed8b3;
                default:
                  break;
                case 0x14:
                case 0x1e:
                case 0x28:
                  goto LAB_006ed930;
                case 0x32:
                case 0x34:
                case 0x35:
                case 0x36:
                case 0x37:
                case 0x38:
                case 0x39:
                case 0x3a:
                case 0x3c:
                  iVar5 = FUN_007cb6e0(0x44);
                  bVar12 = SBORROW4(iVar5,2);
                  iVar6 = iVar5 + -2;
                  bVar10 = iVar5 == 2;
                  goto code_r0x006ed929;
                case 0x45:
                  goto LAB_006ed91d;
                case 0x5a:
                  cVar2 = FUN_007c3810(0);
                  goto LAB_006ed92c;
                }
              }
            }
          }
          else {
            if ((*(int *)(iVar3 + 0x2ef8) == 0) || (*(int *)(iVar3 + 0x2ef8) != 0x44)) {
              iVar6 = FUN_007cb6e0(0x44);
              bVar11 = false;
              bVar10 = iVar6 == 0;
            }
            else {
              if (*(char *)(iVar3 + 0x2ef0) != '\0') goto LAB_006ed878;
              iVar5 = FUN_007cb6e0(0x44);
              bVar11 = SBORROW4(iVar5,1);
              iVar6 = iVar5 + -1;
              bVar10 = iVar5 == 1;
            }
            if ((!bVar10 && bVar11 == iVar6 < 0) || ((bVar12 && (*(int *)(in_ECX + 0x2c) == 0x14))))
            goto LAB_006ed878;
          }
          goto LAB_006ed989;
        }
        goto LAB_006eda62;
      }
    }
  }
LAB_006edb53:
  if ((*(int *)(in_ECX + 0x534) == 0) && (*(int *)(in_ECX + 0x2c) == 0x14)) {
    uVar8 = 1;
    piVar9 = (int *)(DAT_00c71678 + 0x1baa8);
    if (1 < (uint)(*(int *)(DAT_00c71678 + 0x1baac) - *piVar9 >> 2)) {
      do {
        iVar3 = piVar9[1];
        if (iVar3 - *piVar9 >> 2 == 0) {
          FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
          iVar3 = piVar9[1];
        }
        iVar4 = DAT_00c71678;
        piVar9 = (int *)*piVar9;
        if (uVar8 < (uint)(iVar3 - (int)piVar9 >> 2)) {
          piVar9 = piVar9 + uVar8;
        }
        if (*(int *)(*piVar9 + 0x1aec) == 0x12) {
          iVar3 = *(int *)(DAT_00c71678 + 0x1baac);
          piVar9 = *(int **)(DAT_00c71678 + 0x1baa8);
          if (iVar3 - (int)piVar9 >> 2 == 0) {
            FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
            iVar3 = *(int *)(iVar4 + 0x1baac);
            piVar9 = *(int **)(iVar4 + 0x1baa8);
          }
          if (uVar8 < (uint)(iVar3 - (int)piVar9 >> 2)) {
            piVar9 = piVar9 + uVar8;
          }
          fVar14 = *(float *)(*piVar9 + 0x33c) - *(float *)(in_ECX + 0x33c);
          fVar15 = *(float *)(*piVar9 + 0x340) - *(float *)(in_ECX + 0x340);
          fVar13 = fVar14 * fVar14 + fVar15 * fVar15;
          FUN_00435a50();
          if (0.0 < fVar13) {
            fVar15 = (1.0 / fVar13) * fVar15;
            fVar14 = (1.0 / fVar13) * fVar14;
          }
          *(undefined4 *)(in_ECX + 0x184) = 3;
          *(float *)(in_ECX + 0x360) = (fVar14 * 0.5 + *(float *)(in_ECX + 0x360)) * 0.8;
          *(float *)(in_ECX + 0x364) = (fVar15 * 0.5 + *(float *)(in_ECX + 0x364)) * 0.8;
        }
        uVar8 = uVar8 + 1;
        piVar9 = (int *)(DAT_00c71678 + 0x1baa8);
      } while (uVar8 < (uint)(*(int *)(DAT_00c71678 + 0x1baac) - *piVar9 >> 2));
    }
  }
  return;
code_r0x006ed8b3:
  switch(*(undefined4 *)(in_ECX + 0x30)) {
  case 1:
  case 2:
  case 5:
  case 9:
    cVar2 = FUN_007c3410();
    break;
  case 3:
  case 8:
LAB_006ed8d7:
    cVar2 = FUN_007c3460();
    break;
  default:
    goto LAB_006ed930;
  case 6:
    cVar2 = FUN_007c3550();
    break;
  case 7:
    cVar2 = FUN_007c9e30();
    break;
  case 10:
    cVar2 = FUN_007c3410();
    if (cVar2 == '\0') goto LAB_006ed8d7;
    goto LAB_006ed930;
  case 0xb:
    cVar2 = FUN_007caa00();
    break;
  case 0xc:
    cVar2 = FUN_007d3180();
  }
LAB_006ed92c:
  if (cVar2 == '\0') {
LAB_006ed989:
    if ((((*(int *)(iVar3 + 0x2c) == 0) && (cVar1 != '\0')) &&
        (cVar1 = FUN_006ee340(), cVar1 != '\0')) && (*(int *)(in_ECX + 0x30) != 0)) {
      if (((extraout_ECX != 0x32) && (extraout_ECX != 0x38)) &&
         ((extraout_ECX != 0x168 && ((extraout_ECX != 0x34 && (extraout_ECX != 0x36)))))) {
        if ((*(int *)(iVar3 + 0x2ef8) == 0) || (*(int *)(iVar3 + 0x2ef8) != 0x13)) {
          iVar6 = FUN_007cb6e0(0x13);
          bVar12 = false;
          bVar10 = iVar6 == 0;
LAB_006eda04:
          if (bVar10 || bVar12 != iVar6 < 0) goto LAB_006eda62;
        }
        else if (*(char *)(iVar3 + 0x2ef0) == '\0') {
          iVar5 = FUN_007cb6e0(0x13);
          bVar12 = SBORROW4(iVar5,1);
          iVar6 = iVar5 + -1;
          bVar10 = iVar5 == 1;
          goto LAB_006eda04;
        }
        iVar6 = *(int *)(in_ECX + 0x2c);
        if (((iVar6 != 0x3c) && (iVar6 != 0x35)) && (iVar6 != 0x37)) goto LAB_006eda62;
      }
      fVar15 = *(float *)(in_ECX + 0x33c) - *(float *)(iVar3 + 0x33c);
      fVar14 = *(float *)(in_ECX + 0x340) - *(float *)(iVar3 + 0x340);
      if (fVar14 * fVar14 + fVar15 * fVar15 < 6400.0) {
        FUN_006e6e40(iVar3);
      }
    }
  }
  else {
LAB_006ed930:
    fVar13 = *(float *)(in_ECX + 0x33c) - *(float *)(iVar3 + 0x33c);
    fVar14 = *(float *)(in_ECX + 0x340) - *(float *)(iVar3 + 0x340);
    fVar13 = fVar14 * fVar14 + fVar13 * fVar13;
    iVar4 = iVar3;
    if (local_14 <= fVar13) {
      iVar4 = local_18;
      fVar13 = local_14;
    }
  }
LAB_006eda62:
  local_14 = fVar13;
  local_18 = iVar4;
  piVar9 = (int *)(DAT_00c71678 + 0x1baa8);
  local_10 = local_10 + 1;
  if ((uint)(*(int *)(DAT_00c71678 + 0x1baac) - *piVar9 >> 2) <= local_10) goto code_r0x006eda8d;
  goto LAB_006ed780;
code_r0x006eda8d:
  if (local_18 != 0) {
    fVar14 = *(float *)(local_18 + 0x33c) - *(float *)(in_ECX + 0x33c);
    fVar15 = *(float *)(local_18 + 0x340) - *(float *)(in_ECX + 0x340);
    fVar13 = fVar14 * fVar14 + fVar15 * fVar15;
    FUN_00435a50();
    if (0.0 < fVar13) {
      fVar15 = (1.0 / fVar13) * fVar15;
      fVar14 = (1.0 / fVar13) * fVar14;
    }
    *(float *)(in_ECX + 0x360) = (fVar14 * 0.5 + *(float *)(in_ECX + 0x360)) * 0.8;
    *(float *)(in_ECX + 0x364) = (fVar15 * 0.5 + *(float *)(in_ECX + 0x364)) * 0.8;
    *(undefined4 *)(in_ECX + 0x184) = 3;
  }
  goto LAB_006edb53;
}

