/* Static decompiler output; not original source. Address 0x00800500 */

void FUN_00800500(void)

{
  int iVar1;
  float fVar2;
  char cVar3;
  float *pfVar4;
  int iVar5;
  int in_ECX;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_54;
  float local_50;
  int local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  FUN_009beba0(&local_10,1);
  if (*(int *)(DAT_00c7169c + 0x4abbc) != DAT_00c5c4d8) {
    piVar7 = (int *)(DAT_00c71678 + 0x1baa8);
    local_6c = 0.0;
    fVar14 = 0.0;
    fVar15 = 0.0;
    uVar8 = 0;
    local_78 = 0.0;
    local_74 = 0.0;
    fVar13 = (float)0;
    if (*(int *)(DAT_00c71678 + 0x1baac) - *piVar7 >> 2 != 0) {
      do {
        iVar5 = piVar7[1];
        if (iVar5 - *piVar7 >> 2 == 0) {
          FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
          iVar5 = piVar7[1];
          fVar14 = local_78;
          fVar15 = local_74;
        }
        piVar7 = (int *)*piVar7;
        if (uVar8 < (uint)(iVar5 - (int)piVar7 >> 2)) {
          piVar7 = piVar7 + uVar8;
        }
        iVar5 = *piVar7;
        if (((*(int *)(iVar5 + 0x2c) == 0) && (*(int *)(iVar5 + 0x13c0) != 0x23)) &&
           ((*(int *)(DAT_00c7169c + 0x4b3d8) == *(int *)(DAT_00c7169c + 0x4b3dc) ||
            (cVar3 = FUN_0090b100(*(undefined4 *)(iVar5 + 0x1618)), fVar14 = local_78,
            fVar15 = local_74, cVar3 != '\0')))) {
          local_74 = *(float *)(iVar5 + 0x360) + local_74;
          local_78 = *(float *)(iVar5 + 0x364) + local_78;
          local_6c = (float)((int)local_6c + 1);
          fVar14 = local_78;
          fVar15 = local_74;
        }
        uVar8 = uVar8 + 1;
        piVar7 = (int *)(DAT_00c71678 + 0x1baa8);
        fVar13 = local_6c;
      } while (uVar8 < (uint)(*(int *)(DAT_00c71678 + 0x1baac) - *piVar7 >> 2));
    }
    DAT_00c5c4d8 = *(int *)(DAT_00c7169c + 0x4abbc);
    DAT_00c94374 = DAT_00c7b640;
    DAT_00c94378 = DAT_00c7b644;
    if (0 < (int)fVar13) {
      DAT_00c94378 = fVar14 / (float)(int)fVar13;
      DAT_00c94374 = fVar15 / (float)(int)fVar13;
    }
  }
  fVar14 = DAT_00c94378;
  fVar13 = DAT_00c94374;
  local_48 = 0.0;
  local_54 = 0.0;
  local_7c = 0.0;
  local_20 = 0.0;
  local_44 = 0.0;
  local_70 = 0.0;
  local_50 = 0.0;
  local_1c = 0.0;
  local_6c = 0.0;
  local_68 = 0.0;
  local_64 = 0.0;
  local_3c = 0.0;
  local_38 = 0.0;
  local_30 = 0.0;
  local_2c = 0.0;
  local_34 = 0.0;
  local_40 = 0.0;
  local_28 = 0.0;
  cVar3 = FUN_006fd350();
  if ((cVar3 != '\0') && (*(int *)(DAT_00c71678 + 0x1b83c) == 0)) goto LAB_00801544;
  local_4c = 0;
  local_24 = 0.0;
  iVar5 = DAT_00c71678;
  fVar15 = local_c;
  fVar17 = local_10;
  if (*(int *)(in_ECX + 0x1264) == 0) {
LAB_00801137:
    local_24 = 1.0;
  }
  else {
    do {
      iVar6 = *(int *)(*(int *)(in_ECX + 0x125c) + (int)local_24 * 4);
      fVar18 = local_70;
      fVar12 = local_44;
      fVar11 = local_3c;
      fVar2 = local_28;
      if (((*(int *)(iVar5 + 0x26614) < 2) || (iVar9 = 1, *(int *)(iVar6 + 0x28) != 1)) &&
         (iVar9 = *(int *)(iVar6 + 0x28), 0x3dd < iVar9 - 10U)) {
        if (iVar9 != 7) {
          if (iVar9 == 1000) {
            if (*(int *)(iVar6 + 0x2c) == 0xa8) {
              fVar18 = 1.0;
              if (1.0 <= local_70) {
                fVar18 = local_70;
              }
            }
            else if (*(int *)(iVar6 + 0x2c) == 0xb2) {
              fVar11 = *(float *)(iVar6 + 0x478) * 1.6;
              if (fVar11 <= local_3c) {
                fVar11 = local_3c;
              }
            }
            else if (*(int *)(iVar6 + 0x2c) == 0xb4) {
              fVar15 = fVar15 - *(float *)(iVar6 + 0x340);
              fVar17 = fVar17 - *(float *)(iVar6 + 0x33c);
              fVar15 = fVar15 * fVar15 + fVar17 * fVar17;
              FUN_00435a50();
              fVar15 = 1.0 - fVar15 / 450.0;
              local_68 = fVar15 * fVar15 * 0.2 * *(float *)(iVar6 + 0xe4) + local_68;
              iVar5 = DAT_00c71678;
              fVar15 = local_c;
              fVar17 = local_10;
            }
            else if (((*(int *)(iVar6 + 0x2c) == 0xab) && (*(int *)(iVar6 + 0x30) == 0)) &&
                    (*(int *)(iVar6 + 0x450) == 1)) {
              if (*(int *)(iVar6 + 0x7c) != 0) {
                if (*(char *)(*(int *)(iVar6 + 0x7c) + 0x34) == '\0') goto code_r0x00801087;
                fVar15 = fVar15 - *(float *)(iVar6 + 0x340);
                fVar17 = fVar17 - *(float *)(iVar6 + 0x33c);
                fVar15 = fVar15 * fVar15 + fVar17 * fVar17;
                FUN_00435a50();
                fVar15 = 1.0 - fVar15 / 2000.0;
                local_38 = fVar15 * fVar15 + local_38;
                iVar5 = DAT_00c71678;
                fVar15 = local_c;
                fVar17 = local_10;
              }
            }
            else {
code_r0x00801087:
              if (((*(int *)(iVar6 + 0x2c) == 0xc1) && (*(int *)(iVar6 + 0x30) == 0)) &&
                 (*(int *)(iVar6 + 0x45c) - 1U < 0x59)) {
                local_18 = 1.0;
                local_14 = (float)(0x5a - *(int *)(iVar6 + 0x45c)) / 30.0;
                pfVar4 = &local_14;
                if (1.0 <= local_14) {
                  pfVar4 = &local_18;
                }
                fVar2 = *pfVar4;
                if (*pfVar4 <= local_28) {
                  fVar2 = local_28;
                }
              }
            }
          }
          goto switchD_00800885_caseD_f;
        }
        if ((*(int *)(iVar6 + 0x2c) != 6) && (*(int *)(iVar6 + 0x2c) != 0xf))
        goto switchD_00800885_caseD_f;
        if (*(int *)(iVar6 + 0x458) != 0) {
          local_20 = 1.2;
        }
      }
      else {
        if (((iVar6 != 0) &&
            ((((1 < *(int *)(iVar5 + 0x26614) && (iVar9 == 1)) || (iVar9 - 10U < 0x3de)) &&
             ((*(char *)(iVar6 + 0x173) == '\0' && (*(short *)(iVar6 + 0xc74) < 1)))))) &&
           ((0.0 < *(float *)(iVar6 + 0x39c) &&
            ((*(int *)(iVar6 + 0x31c) < 1 &&
             ((*(uint *)(iVar6 + 0x168) & 0x20) == 0 && (*(uint *)(iVar6 + 0x16c) & 0x2000000) == 0)
             ))))) {
          if (iVar9 == 0x3c5) {
code_r0x008009bf:
            switch(iVar9) {
            case 0x376:
              if ((*(int *)(iVar6 + 0x2c) == 0) && (iVar6 = *(int *)(iVar6 + 0xbec), iVar6 != 0)) {
                if ((*(int *)(iVar6 + 0x28) == 7) &&
                   (fVar12 = *(float *)(iVar6 + 0xe4) * 0.5, fVar12 <= local_44)) {
                  fVar12 = local_44;
                }
                goto LAB_00801103;
              }
              break;
            case 0x37d:
              if ((*(float *)(iVar6 + 0x334) != DAT_00c7b640) ||
                 (*(float *)(iVar6 + 0x338) != DAT_00c7b644)) {
                fVar15 = fVar15 - *(float *)(iVar6 + 0x340);
                fVar17 = fVar17 - *(float *)(iVar6 + 0x33c);
                fVar15 = fVar15 * fVar15 + fVar17 * fVar17;
                FUN_00435a50();
                fVar15 = 1.0 - fVar15 / 1200.0;
                local_40 = fVar15 * fVar15 * 0.4 + local_40;
                iVar5 = DAT_00c71678;
                fVar15 = local_c;
                fVar17 = local_10;
              }
              break;
            case 0x3b6:
              if (*(int *)(iVar6 + 0x2c) == 0) {
                fVar17 = fVar17 - *(float *)(iVar6 + 0x33c);
                fVar15 = fVar15 - *(float *)(iVar6 + 0x340);
                iVar5 = FUN_0040b220(0);
                fVar15 = fVar15 * fVar15 + fVar17 * fVar17;
                FUN_00435a50();
                fVar17 = 1.0 - fVar15 / 1500.0;
                fVar15 = 0.0;
                if (0.0 <= fVar17) {
                  fVar15 = fVar17;
                }
                fVar17 = *(float *)(iVar5 + 0x60);
                if (1.0 <= fVar17) {
                  fVar17 = 1.0;
                }
                local_34 = fVar17 * fVar15 * fVar15 + local_34;
                iVar5 = DAT_00c71678;
                fVar15 = local_c;
                fVar17 = local_10;
                if (local_34 <= 0.02) {
                  local_34 = 0.02;
                }
              }
              else if ((*(int *)(iVar6 + 0x2c) == 2) && (*(int *)(iVar6 + 0xb64) == 10)) {
                fVar15 = fVar15 - *(float *)(iVar6 + 0x340);
                fVar17 = fVar17 - *(float *)(iVar6 + 0x33c);
                fVar15 = fVar15 * fVar15 + fVar17 * fVar17;
                FUN_00435a50();
                local_14 = *(float *)(iVar6 + 0x360);
                fVar17 = 1.0 - fVar15 / 450.0;
                fVar15 = 0.0;
                if (0.0 <= fVar17) {
                  fVar15 = fVar17;
                }
                local_18 = *(float *)(iVar6 + 0x364);
                fVar17 = local_14 * local_14 + local_18 * local_18;
                FUN_00435a50();
                fVar17 = fVar17 * 0.125;
                if (1.0 <= fVar17) {
                  fVar17 = 1.0;
                }
                fVar16 = *(float *)(iVar6 + 0x33c) - local_10;
                local_30 = fVar17 * fVar15 * fVar15 + local_30;
                fVar15 = *(float *)(iVar6 + 0x340) - local_c;
                fVar17 = fVar16 * fVar16 + fVar15 * fVar15;
                FUN_00435a50();
                if (0.0 < fVar17) {
                  fVar15 = fVar15 * (1.0 / fVar17);
                  fVar16 = fVar16 * (1.0 / fVar17);
                }
                local_2c = (fVar15 * fVar14 + fVar16 * fVar13 + 100.0) /
                           (local_18 * fVar15 + local_14 * fVar16 + 100.0) + local_2c;
                iVar5 = DAT_00c71678;
                fVar15 = local_c;
                fVar17 = local_10;
              }
              break;
            case 0x3b7:
              if ((*(int *)(iVar6 + 0x2c) == 0xb) || (*(int *)(iVar6 + 0x2c) == 0x15))
              goto switchD_00800885_caseD_d;
              break;
            case 0x3c5:
              fVar15 = fVar15 - *(float *)(iVar6 + 0x340);
              fVar17 = fVar17 - *(float *)(iVar6 + 0x33c);
              fVar15 = fVar15 * fVar15 + fVar17 * fVar17;
              FUN_00435a50();
              fVar17 = 1.0 - fVar15 / 1200.0;
              fVar15 = *(float *)(iVar6 + 0x364) * *(float *)(iVar6 + 0x364) +
                       *(float *)(iVar6 + 0x360) * *(float *)(iVar6 + 0x360);
              FUN_00435a50();
              fVar15 = fVar15 / 30.0;
              if (fVar15 <= 0.0) {
                fVar15 = 0.0;
              }
              if (1.0 <= fVar15) {
                fVar15 = 1.0;
              }
              local_64 = fVar15 * fVar17 * fVar17 + local_64;
              iVar5 = DAT_00c71678;
              fVar15 = local_c;
              fVar17 = local_10;
            }
          }
          else {
            fVar16 = ABS(*(float *)(iVar6 + 0x340) - fVar15);
            fVar10 = ABS(*(float *)(iVar6 + 0x33c) - fVar17);
            if (fVar16 <= fVar10) {
              fVar16 = fVar10;
            }
            if (fVar16 <= 450.0) {
              if (iVar9 < 0x11a) {
                if (iVar9 == 0x119) {
switchD_00800885_caseD_d:
                  fVar18 = *(float *)(iVar6 + 0x33c);
                  fVar11 = *(float *)(iVar6 + 0x340);
                  fVar17 = fVar17 - fVar18;
                  local_4c = local_4c + 1;
                  fVar15 = fVar15 - fVar11;
                  fVar15 = fVar15 * fVar15 + fVar17 * fVar17;
                  FUN_00435a50();
                  fVar15 = 1.0 - fVar15 / 450.0;
                  fVar15 = fVar15 * fVar15;
                  if (iVar9 == 0x128) {
                    fVar15 = fVar15 * 0.05;
                  }
                  else {
                    fVar15 = fVar15 * 0.35;
                  }
                  local_54 = fVar15 + local_54;
                  fVar18 = fVar18 - local_10;
                  if (1.5 <= local_54) {
                    local_54 = 1.5;
                  }
                  fVar11 = fVar11 - local_c;
                  fVar15 = fVar18 * fVar18 + fVar11 * fVar11;
                  FUN_00435a50();
                  if (0.0 < fVar15) {
                    fVar11 = fVar11 * (1.0 / fVar15);
                    fVar18 = fVar18 * (1.0 / fVar15);
                  }
                  local_7c = local_7c +
                             (fVar11 * fVar14 + fVar18 * fVar13 + 100.0) /
                             (*(float *)(iVar6 + 0x364) * fVar11 +
                              *(float *)(iVar6 + 0x360) * fVar18 + 100.0);
                  iVar5 = DAT_00c71678;
                  fVar15 = local_c;
                  fVar17 = local_10;
                  goto LAB_00801103;
                }
                switch(iVar9) {
                case 0xd:
                case 0xe:
                case 0x12:
                case 0x19:
                case 0x3d:
                case 0x50:
                case 0xd6:
                case 0xde:
                case 0xf9:
                case 0x100:
                  goto switchD_00800885_caseD_d;
                case 0x21:
                  if (*(int *)(iVar6 + 0x188) != 0) {
                    fVar15 = fVar15 - *(float *)(iVar6 + 0x340);
                    fVar17 = fVar17 - *(float *)(iVar6 + 0x33c);
                    fVar15 = fVar15 * fVar15 + fVar17 * fVar17;
                    FUN_00435a50();
                    fVar15 = 1.0 - fVar15 / 450.0;
                    local_48 = fVar15 * fVar15 * 0.6 + local_48;
                    iVar5 = DAT_00c71678;
                    fVar15 = local_c;
                    fVar17 = local_10;
                  }
                }
              }
              else {
                if (0x364 < iVar9) goto code_r0x008009bf;
                if (iVar9 == 0x364) goto switchD_00800885_caseD_d;
                if (iVar9 < 0x329) {
                  if ((iVar9 == 0x328) || (iVar9 == 0x128)) goto switchD_00800885_caseD_d;
                  if (iVar9 == 0x132) {
                    fVar15 = fVar15 - *(float *)(iVar6 + 0x340);
                    fVar17 = fVar17 - *(float *)(iVar6 + 0x33c);
                    fVar15 = fVar15 * fVar15 + fVar17 * fVar17;
                    FUN_00435a50();
                    fVar15 = 1.0 - fVar15 / 450.0;
                    local_68 = fVar15 * fVar15 * 0.6 + local_68;
                    iVar5 = DAT_00c71678;
                    fVar15 = local_c;
                    fVar17 = local_10;
                  }
                }
                else if ((iVar9 == 0x333) || (iVar9 == 0x346)) goto switchD_00800885_caseD_d;
              }
            }
          }
        }
switchD_00800885_caseD_f:
        local_28 = fVar2;
        local_3c = fVar11;
        local_70 = fVar18;
      }
LAB_00801103:
      local_44 = fVar12;
      local_24 = (float)((int)local_24 + 1);
    } while ((uint)local_24 < *(uint *)(in_ECX + 0x1264));
    if (local_4c == 0) goto LAB_00801137;
    local_24 = local_7c / (float)local_4c;
  }
  fVar13 = (float)*(int *)(iVar5 + 0x264f8) / 53.0;
  FUN_0041d520();
  iVar5 = DAT_00c71678;
  fVar14 = (float)*(int *)(DAT_00c71678 + 0x264f8) / 61.0;
  FUN_0041d520();
  fVar15 = (float)*(int *)(iVar5 + 0x264f8) / 23.0;
  FUN_0041d520();
  local_7c = (fVar13 + fVar14 + fVar15) * 0.02 + local_24;
  if (0 < *(int *)(in_ECX + 0x7454)) {
    pfVar4 = (float *)(in_ECX + 0x73f4);
    local_24 = (float)*(int *)(in_ECX + 0x7454);
    do {
      fVar13 = (pfVar4[1] - local_c) * (pfVar4[1] - local_c) +
               (*pfVar4 - local_10) * (*pfVar4 - local_10);
      FUN_00435a50();
      pfVar4 = pfVar4 + 6;
      local_24 = (float)((int)local_24 + -1);
      fVar13 = 1.0 - fVar13 / 900.0;
      if (fVar13 <= 0.0) {
        fVar13 = 0.0;
      }
      local_50 = *(float *)(in_ECX + 0x7458) * fVar13 * fVar13 * 0.6 + local_50;
    } while (local_24 != 0.0);
    if (1.0 <= local_50) {
      local_50 = 1.0;
    }
  }
  iVar5 = DAT_00c71678;
  if ((*(float *)(in_ECX + 0x7460) != DAT_00c7b640) || (*(float *)(in_ECX + 0x7464) != DAT_00c7b644)
     ) {
    local_1c = 1.0;
  }
  iVar6 = *(int *)(in_ECX + 4);
  piVar7 = *(int **)(iVar6 + 0x10);
  if (((piVar7 == (int *)0x0) || (piVar7[2] != 0x10)) || (*piVar7 != 0x23)) {
    if (*(int *)(in_ECX + 0x1d18) != 0x20) goto LAB_0080141b;
    if (((*(uint *)(iVar6 + 0x44) >> 5 & 1) != 0) && (0 < *(int *)(iVar6 + 0x54))) {
      iVar6 = *(int *)(in_ECX + 0x10) * *(int *)(in_ECX + 0xc);
      if (0 < iVar6) {
        piVar7 = (int *)(in_ECX + 0x24);
        do {
          iVar9 = *piVar7;
          if ((iVar9 != 0) && (*(int *)(iVar9 + 4) == 7)) {
            iVar1 = *(int *)(*(int *)(iVar5 + 0x18300) + 0xc);
            fVar13 = ((float)(*(int *)(iVar9 + 0x24) / iVar1) * 40.0 + 120.0) - local_c;
            fVar14 = ((float)(*(int *)(iVar9 + 0x24) % iVar1) * 40.0 + 40.0) - local_10;
            fVar13 = fVar13 * fVar13 + fVar14 * fVar14;
            FUN_00435a50();
            fVar13 = 1.0 - fVar13 / 900.0;
            if (fVar13 <= 0.0) {
              fVar13 = 0.0;
            }
            local_6c = fVar13 * fVar13 * 0.1 + local_6c;
          }
          piVar7 = piVar7 + 1;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
      local_6c = local_6c * *(float *)(in_ECX + 0x7740);
      if (1.0 <= local_6c) {
        local_6c = 1.0;
      }
    }
  }
  else {
    fVar13 = 1.0 - ((*(float *)(in_ECX + 0x20) - 30.0) - local_c) / 900.0;
    if (fVar13 <= 0.0) {
      fVar13 = 0.0;
    }
    local_6c = fVar13 * fVar13 + 0.0;
    if (1.0 <= local_6c) {
      local_6c = 1.0;
    }
LAB_0080141b:
    if (((*(int *)(in_ECX + 0x1d18) == 9) && ((*(uint *)(iVar6 + 0x44) >> 5 & 1) != 0)) &&
       (0 < *(int *)(iVar6 + 0x54))) {
      iVar6 = *(int *)(in_ECX + 0x10) * *(int *)(in_ECX + 0xc);
      if (0 < iVar6) {
        piVar7 = (int *)(in_ECX + 0x24);
        do {
          iVar9 = *piVar7;
          if ((iVar9 != 0) && (*(int *)(iVar9 + 4) == 7)) {
            iVar1 = *(int *)(*(int *)(iVar5 + 0x18300) + 0xc);
            fVar13 = ((float)(*(int *)(iVar9 + 0x24) / iVar1) * 40.0 + 120.0) - local_c;
            fVar14 = ((float)(*(int *)(iVar9 + 0x24) % iVar1) * 40.0 + 40.0) - local_10;
            fVar13 = fVar13 * fVar13 + fVar14 * fVar14;
            FUN_00435a50();
            fVar13 = 1.0 - fVar13 / 900.0;
            if (fVar13 <= 0.0) {
              fVar13 = 0.0;
            }
            local_70 = fVar13 * fVar13 * 0.1 + local_70;
          }
          piVar7 = piVar7 + 1;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
      if (1.0 <= local_70) {
        local_70 = 1.0;
      }
    }
  }
  if (2.0 <= local_64) {
    local_64 = 2.0;
  }
LAB_00801544:
  fVar13 = *(float *)(in_ECX + 0x7084);
  if (0.5 < ABS(fVar13 - local_48)) {
    if (local_48 <= fVar13) {
      local_48 = fVar13 - 0.5;
    }
    else {
      local_48 = fVar13 + 0.5;
    }
  }
  *(float *)(in_ECX + 0x7084) = local_48;
  FUN_0092e620(0x10d,local_48,0x3f800000);
  fVar13 = *(float *)(in_ECX + 0x7088);
  if (0.5 < ABS(fVar13 - local_54)) {
    if (local_54 <= fVar13) {
      local_54 = fVar13 - 0.5;
    }
    else {
      local_54 = fVar13 + 0.5;
    }
  }
  *(float *)(in_ECX + 0x7088) = local_54;
  FUN_0092e620(4,local_54,local_7c);
  fVar13 = *(float *)(in_ECX + 0x708c);
  if (0.5 < ABS(fVar13 - local_20)) {
    if (local_20 <= fVar13) {
      local_20 = fVar13 - 0.5;
    }
    else {
      local_20 = fVar13 + 0.5;
    }
  }
  *(float *)(in_ECX + 0x708c) = local_20;
  FUN_0092e620(0x117,local_20,0x3f800000);
  fVar13 = *(float *)(in_ECX + 0x7094);
  if (0.5 < ABS(fVar13 - local_44)) {
    if (local_44 <= fVar13) {
      local_44 = fVar13 - 0.5;
    }
    else {
      local_44 = fVar13 + 0.5;
    }
  }
  *(float *)(in_ECX + 0x7094) = local_44;
  FUN_0092e620(0x119,local_44,0x3f800000);
  fVar13 = *(float *)(in_ECX + 0x7090);
  if (0.03 < ABS(fVar13 - local_70)) {
    if (local_70 <= fVar13) {
      local_70 = fVar13 - 0.03;
    }
    else {
      local_70 = fVar13 + 0.03;
    }
  }
  *(float *)(in_ECX + 0x7090) = local_70;
  FUN_0092e620(0xa3,local_70,0x3f800000);
  fVar13 = *(float *)(in_ECX + 0x7098);
  if (0.03 < ABS(fVar13 - local_50)) {
    if (local_50 <= fVar13) {
      local_50 = fVar13 - 0.03;
    }
    else {
      local_50 = fVar13 + 0.03;
    }
  }
  *(float *)(in_ECX + 0x7098) = local_50;
  FUN_0092e620(0x1d9,local_50,0x3f800000);
  fVar13 = *(float *)(in_ECX + 0x70a0);
  if (0.03 < ABS(fVar13 - local_1c)) {
    if (local_1c <= fVar13) {
      local_1c = fVar13 - 0.03;
    }
    else {
      local_1c = fVar13 + 0.03;
    }
  }
  *(float *)(in_ECX + 0x70a0) = local_1c;
  FUN_0092e620(0x1dc,local_1c * 0.8,0x3f800000);
  fVar13 = *(float *)(in_ECX + 0x709c);
  if (0.03 < ABS(fVar13 - local_6c)) {
    if (local_6c <= fVar13) {
      local_6c = fVar13 - 0.03;
    }
    else {
      local_6c = fVar13 + 0.03;
    }
  }
  *(float *)(in_ECX + 0x709c) = local_6c;
  FUN_0092e620(0x1e0,local_6c,0x3f800000);
  fVar13 = *(float *)(in_ECX + 0x70a4);
  if (0.5 < ABS(fVar13 - local_68)) {
    if (local_68 <= fVar13) {
      local_68 = fVar13 - 0.5;
    }
    else {
      local_68 = fVar13 + 0.5;
    }
  }
  *(float *)(in_ECX + 0x70a4) = local_68;
  FUN_0092e620(0xa1,local_68,0x3f800000);
  fVar13 = *(float *)(in_ECX + 0x70a8);
  if (0.5 < ABS(fVar13 - local_64)) {
    if (local_64 <= fVar13) {
      local_64 = fVar13 - 0.5;
    }
    else {
      local_64 = fVar13 + 0.5;
    }
  }
  *(float *)(in_ECX + 0x70a8) = local_64;
  FUN_0092e620(0x1f9,local_64,0x3f800000);
  fVar13 = *(float *)(in_ECX + 0x70bc);
  if (0.5 < ABS(fVar13 - local_40)) {
    if (local_40 <= fVar13) {
      local_40 = fVar13 - 0.5;
    }
    else {
      local_40 = fVar13 + 0.5;
    }
  }
  *(float *)(in_ECX + 0x70bc) = local_40;
  FUN_0092e620(0x244,local_40,0x3f800000);
  fVar13 = *(float *)(in_ECX + 0x70ac);
  if (0.5 < ABS(fVar13 - local_3c)) {
    if (local_3c <= fVar13) {
      local_3c = fVar13 - 0.5;
    }
    else {
      local_3c = fVar13 + 0.5;
    }
  }
  *(float *)(in_ECX + 0x70ac) = local_3c;
  FUN_0092e620(0x217,local_3c,0x3f800000);
  fVar13 = *(float *)(in_ECX + 0x70b0);
  if (0.5 < ABS(fVar13 - local_38)) {
    if (local_38 <= fVar13) {
      local_38 = fVar13 - 0.5;
    }
    else {
      local_38 = fVar13 + 0.5;
    }
  }
  *(float *)(in_ECX + 0x70b0) = local_38;
  FUN_0092e620(0x22e,local_38 * 1.3,0x3f800000);
  fVar13 = *(float *)(in_ECX + 0x70b8);
  if (0.5 < ABS(fVar13 - local_34)) {
    if (local_34 <= fVar13) {
      local_34 = fVar13 - 0.5;
    }
    else {
      local_34 = fVar13 + 0.5;
    }
  }
  *(float *)(in_ECX + 0x70b8) = local_34;
  FUN_0092e620(0x229,local_34 * 1.5,0x3f800000);
  fVar13 = *(float *)(in_ECX + 0x70b4);
  if (0.5 < ABS(fVar13 - local_30)) {
    if (local_30 <= fVar13) {
      local_30 = fVar13 - 0.5;
    }
    else {
      local_30 = fVar13 + 0.5;
    }
  }
  *(float *)(in_ECX + 0x70b4) = local_30;
  FUN_0092e620(0x22b,local_30 * 1.5,local_2c);
  fVar13 = *(float *)(in_ECX + 0x70c0);
  if (0.5 < ABS(fVar13 - local_28)) {
    if (local_28 <= fVar13) {
      local_28 = fVar13 - 0.5;
    }
    else {
      local_28 = fVar13 + 0.5;
    }
  }
  *(float *)(in_ECX + 0x70c0) = local_28;
  FUN_0092e620(0x264,local_28,0x3f800000);
  if (-1 < *(int *)(in_ECX + 0x72fc)) {
    iVar5 = *(int *)(in_ECX + 0x72fc) + 1;
    *(int *)(in_ECX + 0x72fc) = iVar5;
    if (iVar5 == 10) {
      FUN_0092dc30(0x1cc,0x3f800000,2,0,0x3f800000,0);
      return;
    }
    if (10 < iVar5) {
      cVar3 = FUN_0092e560(0x1cc);
      if (cVar3 == '\0') {
        *(undefined4 *)(in_ECX + 0x72fc) = 0xffffffff;
      }
      else {
        local_14 = *(float *)(DAT_00c71678 + 0x182d0);
        if (-1 < *(int *)(DAT_00c71678 + 0x18304)) {
          FUN_00435a50();
          FUN_0092e120(0x1cc);
          return;
        }
      }
    }
  }
  return;
}

