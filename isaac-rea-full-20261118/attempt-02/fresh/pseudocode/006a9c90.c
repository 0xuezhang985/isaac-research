/* Static decompiler output; not original source. Address 0x006a9c90 */

void FUN_006a9c90(char param_1)

{
  float *pfVar1;
  int *piVar2;
  bool bVar3;
  float fVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  int in_ECX;
  uint uVar11;
  undefined4 extraout_ECX;
  int iVar12;
  uint uVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  char local_72;
  float local_70;
  float local_6c;
  int local_68;
  float *local_60;
  int local_54;
  uint local_50;
  uint local_48;
  float local_44;
  float local_40;
  float local_38;
  float local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  
  if (param_1 == '\0') {
    *(undefined1 *)(in_ECX + 400) = 0;
  }
  if (*(int *)(in_ECX + 0x3d4) != 0) {
    return;
  }
  local_68 = *(int *)(in_ECX + 0x184);
  if (local_68 == 0) {
    return;
  }
  iVar6 = *(int *)(DAT_00c71678 + 0x18300);
  if (((*(int *)(in_ECX + 0x28) == 9) && (local_68 == 4)) && (*(int *)(iVar6 + 8) == 0x10)) {
    local_68 = 6;
  }
  FUN_00812f50(&local_38,(float *)(in_ECX + 0x33c),0,0,0);
  local_40 = DAT_00c7b644;
  local_44 = DAT_00c7b640;
  if (local_68 == 1) {
    if (param_1 != '\0') {
      *(float *)(in_ECX + 0x33c) = local_38;
      return;
    }
    pfVar1 = (float *)(in_ECX + 0x33c);
    if (*(float *)(in_ECX + 0x33c) == local_38) {
      *(undefined1 *)(in_ECX + 400) = 0;
      *pfVar1 = local_38;
      return;
    }
    *(undefined1 *)(in_ECX + 400) = 1;
    *(undefined4 *)(in_ECX + 0x194) = *(undefined4 *)(in_ECX + 0x360);
    *(undefined4 *)(in_ECX + 0x198) = *(undefined4 *)(in_ECX + 0x364);
    if (*pfVar1 <= local_38) {
      puVar15 = (undefined1 *)0x3f800000;
    }
    else {
      puVar15 = &DAT_bf800000;
    }
    *(undefined1 **)(in_ECX + 0x19c) = puVar15;
    *(undefined4 *)(in_ECX + 0x1a0) = 0;
    *pfVar1 = local_38;
    return;
  }
  if (local_68 == 2) {
    if (param_1 == '\0') {
      if (*(float *)(in_ECX + 0x340) != local_34) {
        *(undefined1 *)(in_ECX + 400) = 1;
        *(undefined4 *)(in_ECX + 0x194) = *(undefined4 *)(in_ECX + 0x360);
        *(undefined4 *)(in_ECX + 0x198) = *(undefined4 *)(in_ECX + 0x364);
        if (*(float *)(in_ECX + 0x340) <= local_34) {
          puVar15 = (undefined1 *)0x3f800000;
        }
        else {
          puVar15 = &DAT_bf800000;
        }
        *(undefined4 *)(in_ECX + 0x19c) = 0;
        *(undefined1 **)(in_ECX + 0x1a0) = puVar15;
        *(float *)(in_ECX + 0x340) = local_34;
        return;
      }
      *(undefined1 *)(in_ECX + 400) = 0;
    }
    *(float *)(in_ECX + 0x340) = local_34;
    return;
  }
  if (((local_68 == 3) || (local_68 == 5)) || ((local_68 == 6 || (local_68 == 7)))) {
    pfVar1 = (float *)(in_ECX + 0x33c);
    if (param_1 == '\0') {
      if ((*pfVar1 == local_38) && (*(float *)(in_ECX + 0x340) == local_34)) {
        *(undefined1 *)(in_ECX + 400) = 0;
        *pfVar1 = local_38;
        *(float *)(in_ECX + 0x340) = local_34;
        goto LAB_006a9f87;
      }
      *(undefined1 *)(in_ECX + 400) = 1;
      *(undefined4 *)(in_ECX + 0x194) = *(undefined4 *)(in_ECX + 0x360);
      *(undefined4 *)(in_ECX + 0x198) = *(undefined4 *)(in_ECX + 0x364);
      if (*pfVar1 != local_38) {
        if (*pfVar1 <= local_38) {
          puVar15 = &DAT_bf800000;
        }
        else {
          puVar15 = (undefined1 *)0x3f800000;
        }
        local_44 = (float)puVar15 + local_44;
      }
      if (*(float *)(in_ECX + 0x340) != local_34) {
        if (*(float *)(in_ECX + 0x340) <= local_34) {
          puVar15 = &DAT_bf800000;
        }
        else {
          puVar15 = (undefined1 *)0x3f800000;
        }
        local_40 = (float)puVar15 + local_40;
      }
    }
    *pfVar1 = local_38;
    *(float *)(in_ECX + 0x340) = local_34;
  }
LAB_006a9f87:
  if (local_68 == 4) {
    if (param_1 != '\0') {
      return;
    }
    if ((*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1bb0) == 0x37) ||
       (local_72 = param_1,
       (*(uint *)(*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 4) + 0x44) >> 0xf & 1) != 0)) {
      local_72 = '\x01';
    }
    iVar6 = FUN_007f0780(*(undefined4 *)(in_ECX + 0x33c),*(undefined4 *)(in_ECX + 0x340));
    if ((iVar6 == 4) || (iVar6 == 5)) {
      FUN_00812f50(&local_38,in_ECX + 0x33c,0,0,0);
      cVar5 = FUN_00a10630(in_ECX + 0x33c);
      if (cVar5 == '\0') {
        bVar3 = true;
      }
      else {
        if (local_72 != '\0') {
          return;
        }
        if (0.0 <= (local_34 - *(float *)(in_ECX + 0x340)) * *(float *)(in_ECX + 0x364) +
                   (local_38 - *(float *)(in_ECX + 0x33c)) * *(float *)(in_ECX + 0x360)) {
          return;
        }
        bVar3 = true;
      }
    }
    else {
      bVar3 = false;
    }
    if ((iVar6 != 3) && (!bVar3)) {
      if (*(int *)(in_ECX + 0x28) != 2) {
        return;
      }
      if (iVar6 != 2) {
        return;
      }
    }
    iVar6 = FUN_00456620(in_ECX + 0x33c);
    if (iVar6 == 0) {
      return;
    }
    iVar6 = FUN_00456620(in_ECX + 0x33c);
    if (*(int *)(iVar6 + 4) == 7) {
      return;
    }
    *(undefined1 *)(in_ECX + 400) = 1;
    *(undefined4 *)(in_ECX + 0x194) = *(undefined4 *)(in_ECX + 0x360);
    *(undefined4 *)(in_ECX + 0x198) = *(undefined4 *)(in_ECX + 0x364);
    return;
  }
  iVar9 = *(int *)(in_ECX + 0x178);
  if (iVar9 == *(int *)(in_ECX + 0x17c)) {
    return;
  }
  uVar11 = *(int *)(in_ECX + 0x17c) - iVar9 >> 3;
  local_6c = DAT_00c7b640;
  local_38 = DAT_00c7b640;
  local_70 = DAT_00c7b644;
  local_34 = DAT_00c7b644;
  if (local_68 == 5) {
    if (uVar11 != 0) {
      uVar13 = 0;
      do {
        fVar19 = *(float *)(iVar9 + uVar13 * 8);
        fVar18 = *(float *)(iVar9 + 4 + uVar13 * 8);
        iVar7 = (int)(((*(float *)(in_ECX + 0x340) + fVar18) - 120.0) / 40.0 + 0.5);
        iVar12 = (int)(((fVar19 + *(float *)(in_ECX + 0x33c)) - 40.0) / 40.0 + 0.5);
        if ((((iVar12 < 0) || (*(int *)(iVar6 + 0xc) <= iVar12)) || (iVar7 < 0)) ||
           (*(int *)(iVar6 + 0x10) <= iVar7)) {
          iVar12 = -1;
        }
        else {
          iVar12 = iVar7 * *(int *)(iVar6 + 0xc) + iVar12;
        }
        iVar7 = FUN_007f0800(iVar12);
        if (iVar7 != 0) {
          local_6c = fVar19 + local_6c;
          local_70 = local_70 + fVar18;
          local_38 = local_6c;
          local_34 = local_70;
        }
        uVar13 = uVar13 + 1;
      } while (uVar13 < uVar11);
    }
  }
  else if (local_68 == 7) {
    if (uVar11 != 0) {
      uVar13 = 0;
      do {
        fVar19 = *(float *)(iVar9 + uVar13 * 8);
        fVar18 = *(float *)(iVar9 + 4 + uVar13 * 8);
        iVar7 = (int)(((*(float *)(in_ECX + 0x340) + fVar18) - 120.0) / 40.0 + 0.5);
        iVar12 = (int)(((fVar19 + *(float *)(in_ECX + 0x33c)) - 40.0) / 40.0 + 0.5);
        if (((iVar12 < 0) || (*(int *)(iVar6 + 0xc) <= iVar12)) ||
           ((iVar7 < 0 || (*(int *)(iVar6 + 0x10) <= iVar7)))) {
          iVar12 = -1;
        }
        else {
          iVar12 = iVar7 * *(int *)(iVar6 + 0xc) + iVar12;
        }
        iVar7 = FUN_007f0800(iVar12);
        if (iVar7 != 1) {
          local_6c = fVar19 + local_6c;
          local_70 = local_70 + fVar18;
          local_38 = local_6c;
          local_34 = local_70;
        }
        uVar13 = uVar13 + 1;
      } while (uVar13 < uVar11);
    }
  }
  else if (local_68 == 6) {
    local_50 = 0;
    if (uVar11 != 0) {
      do {
        iVar7 = (int)(((*(float *)(in_ECX + 0x33c) +
                       *(float *)(*(int *)(in_ECX + 0x178) + local_50 * 8)) - 40.0) / 40.0 + 0.5);
        iVar9 = (int)(((*(float *)(*(int *)(in_ECX + 0x178) + 4 + local_50 * 8) +
                       *(float *)(in_ECX + 0x340)) - 120.0) / 40.0 + 0.5);
        if (((iVar7 < 0) || (*(int *)(iVar6 + 0xc) <= iVar7)) ||
           ((iVar9 < 0 || (*(int *)(iVar6 + 0x10) <= iVar9)))) {
          local_48 = FUN_007f0800(0xffffffff);
          if (-1 < iVar7) goto LAB_006aa40c;
LAB_006aa43d:
          local_54 = 0;
        }
        else {
          local_48 = FUN_007f0800(iVar9 * *(int *)(iVar6 + 0xc) + iVar7);
LAB_006aa40c:
          if ((((*(int *)(iVar6 + 0xc) <= iVar7) || (iVar9 < 0)) ||
              (*(int *)(iVar6 + 0x10) <= iVar9)) ||
             (uVar13 = iVar9 * *(int *)(iVar6 + 0xc) + iVar7, 0x1bf < uVar13)) goto LAB_006aa43d;
          local_54 = *(int *)(iVar6 + 0x24 + uVar13 * 4);
        }
        if (((local_48 != 0) && (local_48 != 1)) &&
           ((local_54 == 0 || (*(int *)(local_54 + 4) != 7)))) {
          local_6c = local_6c + *(float *)(*(int *)(in_ECX + 0x178) + local_50 * 8);
          local_70 = local_70 + *(float *)(*(int *)(in_ECX + 0x178) + 4 + local_50 * 8);
          local_38 = local_6c;
          local_34 = local_70;
        }
        if ((((((param_1 == '\0') && (*(int *)(in_ECX + 0x28) == 3)) &&
              ((*(int *)(in_ECX + 0x2c) == 0x4b &&
               (((local_48 == 3 || (local_48 == 2)) &&
                (iVar12 = *(int *)(DAT_00c71678 + 0x18300), -1 < iVar7)))))) &&
             ((iVar7 < *(int *)(iVar12 + 0xc) && (-1 < iVar9)))) &&
            (iVar9 < *(int *)(iVar12 + 0x10))) &&
           (((iVar7 = iVar9 * *(int *)(iVar12 + 0xc) + iVar7, -1 < iVar7 && (iVar7 < 0x1c0)) &&
            (piVar2 = *(int **)(iVar6 + 0x24 + iVar7 * 4), piVar2 != (int *)0x0)))) {
          if ((25.0 < *(float *)(in_ECX + 0x360) * *(float *)(in_ECX + 0x360) +
                      *(float *)(in_ECX + 0x364) * *(float *)(in_ECX + 0x364)) && (piVar2[0xf] == 3)
             ) {
            local_20 = *(undefined4 *)(in_ECX + 0x33c);
            local_1c = *(undefined4 *)(in_ECX + 0x340);
            local_28 = *(undefined4 *)(in_ECX + 0x34);
            local_24 = *(undefined4 *)(in_ECX + 0x38);
            local_18 = *(undefined4 *)(in_ECX + 0x360);
            local_14 = *(undefined4 *)(in_ECX + 0x364);
            local_30 = 3;
            local_2c = 0x4b;
            local_48 = (uint)((*(uint *)(in_ECX + 0x168) & 0x100) != 0);
            if ((*(uint *)(in_ECX + 0x168) & 0x20000000) == 0) {
              uVar13 = 0;
            }
            else {
              uVar13 = 2;
            }
            if ((*(uint *)(in_ECX + 0x16c) & 0x400000) == 0) {
              uVar8 = 0;
            }
            else {
              uVar8 = 4;
            }
            local_10 = uVar8 | uVar13 | local_48;
            cVar5 = (**(code **)(*piVar2 + 0x14))(0,&local_30);
            if (cVar5 != '\0') {
              iVar9 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc);
              fVar20 = (float)(piVar2[9] % iVar9) * 40.0 + 40.0;
              fVar21 = (float)(piVar2[9] / iVar9) * 40.0 + 120.0;
              fVar19 = fVar20 - *(float *)(in_ECX + 0x33c);
              fVar18 = fVar21 - *(float *)(in_ECX + 0x340);
              if (ABS(fVar19) <= ABS(fVar18)) {
                puVar15 = (undefined1 *)0x0;
                if (0.0 <= fVar18) {
                  puVar14 = (undefined1 *)0x3f800000;
                }
                else {
                  puVar14 = &DAT_bf800000;
                }
              }
              else {
                puVar14 = (undefined1 *)0x0;
                if (0.0 <= fVar19) {
                  puVar15 = (undefined1 *)0x3f800000;
                }
                else {
                  puVar15 = &DAT_bf800000;
                }
              }
              iVar7 = (int)((((float)puVar15 * 40.0 + fVar20) - 40.0) / 40.0 + 0.5);
              if ((((-1 < iVar7) && (iVar7 < iVar9)) &&
                  (iVar12 = (int)((((float)puVar14 * 40.0 + fVar21) - 120.0) / 40.0 + 0.5),
                  -1 < iVar12)) &&
                 ((iVar12 < *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x10) &&
                  (iVar7 = iVar12 * iVar9 + iVar7, -1 < iVar7)))) {
                if (iVar7 < 0x1c0) {
                  uVar10 = *(undefined4 *)(iVar6 + 0x24 + iVar7 * 4);
                }
                else {
                  uVar10 = 0;
                }
                FUN_0081e6e0(uVar10,piVar2);
              }
              goto LAB_006aa782;
            }
          }
          local_6c = DAT_00c7b640;
          local_38 = DAT_00c7b640;
          local_70 = DAT_00c7b644;
          local_34 = DAT_00c7b644;
        }
LAB_006aa782:
        local_50 = local_50 + 1;
      } while (local_50 < uVar11);
    }
  }
  else if (uVar11 != 0) {
    uVar13 = 0;
    do {
      fVar19 = *(float *)(iVar9 + uVar13 * 8);
      fVar18 = *(float *)(iVar9 + 4 + uVar13 * 8);
      iVar12 = (int)(((*(float *)(in_ECX + 0x33c) + fVar19) - 40.0) / 40.0 + 0.5);
      iVar7 = (int)(((*(float *)(in_ECX + 0x340) + fVar18) - 120.0) / 40.0 + 0.5);
      if ((((iVar12 < 0) || (*(int *)(iVar6 + 0xc) <= iVar12)) || (iVar7 < 0)) ||
         (*(int *)(iVar6 + 0x10) <= iVar7)) {
        iVar12 = -1;
      }
      else {
        iVar12 = iVar7 * *(int *)(iVar6 + 0xc) + iVar12;
      }
      iVar7 = FUN_007f0800(iVar12);
      if (((iVar7 == 4) || (iVar7 == 5)) && (*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 8) != 0x10)
         ) {
        local_6c = fVar19 + local_6c;
        local_70 = local_70 + fVar18;
        local_38 = local_6c;
        local_34 = local_70;
      }
      uVar13 = uVar13 + 1;
    } while (uVar13 < uVar11);
  }
  local_60 = (float *)(in_ECX + 0x33c);
  if ((local_6c == DAT_00c7b640) && (local_70 == DAT_00c7b644)) {
    if (param_1 != '\0') {
      return;
    }
    *(float *)(in_ECX + 0x19c) = local_44;
    *(float *)(in_ECX + 0x1a0) = local_40;
    return;
  }
  if ((*(int *)(in_ECX + 0x28) != 2) || (0.001 <= local_70 * local_70 + local_6c * local_6c)) {
    cVar5 = FUN_006ac530();
    if ((cVar5 != '\0') && ((local_68 == 5 && (local_70 * local_70 + local_6c * local_6c < 0.001))))
    {
      pfVar1 = (float *)(in_ECX + 0x33c);
      FUN_0081e520(&local_38,pfVar1,0x42200000);
      fVar19 = 20.0 - *(float *)(in_ECX + 0x370) * *(float *)(in_ECX + 0x374);
      if (local_38 - *pfVar1 <= 0.0) {
        local_38 = local_38 + fVar19;
      }
      else {
        local_38 = local_38 - fVar19;
      }
      fVar19 = 20.0 - *(float *)(in_ECX + 0x370) * *(float *)(in_ECX + 0x378);
      if (local_34 - *(float *)(in_ECX + 0x340) <= 0.0) {
        *pfVar1 = local_38;
        *(float *)(in_ECX + 0x340) = local_34 + fVar19;
        return;
      }
      *pfVar1 = local_38;
      *(float *)(in_ECX + 0x340) = local_34 - fVar19;
      return;
    }
  }
  else {
    iVar9 = FUN_00812c90(in_ECX + 0x33c);
    fVar19 = *(float *)(in_ECX + 0x370);
    fVar18 = fVar19 * *(float *)(in_ECX + 0x374);
    fVar21 = *(float *)(in_ECX + 0x33c) - ((float)(iVar9 % *(int *)(iVar6 + 0xc)) * 40.0 + 40.0);
    fVar20 = *(float *)(in_ECX + 0x340) - ((float)(iVar9 / *(int *)(iVar6 + 0xc)) * 40.0 + 120.0);
    if ((ABS(fVar21) + fVar18 < 20.0) || (ABS(fVar20) + fVar19 * *(float *)(in_ECX + 0x378) < 20.0))
    {
      if (ABS(*(float *)(in_ECX + 0x374) * fVar21) <= ABS(*(float *)(in_ECX + 0x378) * fVar20)) {
        local_38 = 0.0;
        local_34 = *(float *)(in_ECX + 0x378) * fVar19;
        if (0.0 < fVar20) {
          local_34 = local_34 * -1.0;
        }
      }
      else {
        local_34 = 0.0;
        local_38 = fVar18;
        if (0.0 < fVar21) {
          local_38 = fVar18 * -1.0;
        }
      }
    }
  }
  FUN_00a0ffc0();
  if (param_1 == '\0') {
    *(float *)(in_ECX + 0x19c) = local_38;
    *(float *)(in_ECX + 0x1a0) = local_34;
  }
  fVar19 = *(float *)(in_ECX + 0x364);
  fVar18 = -local_38 * *(float *)(in_ECX + 0x360) - fVar19 * local_34;
  if (0.0 <= fVar18) {
    return;
  }
  if (param_1 != '\0') goto LAB_006aad6f;
  *(float *)(in_ECX + 0x194) = *(float *)(in_ECX + 0x360);
  *(undefined1 *)(in_ECX + 400) = 1;
  *(float *)(in_ECX + 0x198) = fVar19;
  iVar9 = *(int *)(in_ECX + 0x28);
  fVar19 = fVar18 * 1.8 - 0.1;
  if (iVar9 == 99) {
    FUN_006b6470(0x1c,2,0,0x3f800000);
    fVar19 = fVar19 * 1.4;
    goto LAB_006aad37;
  }
  if ((iVar9 == 0xd9) || (iVar9 == 0xdc)) {
LAB_006aad2f:
    fVar19 = fVar19 * 1.2;
  }
  else if (iVar9 == 0x393) {
    if (*(int *)(in_ECX + 0x2c) == 1) {
LAB_006aac90:
      iVar9 = FUN_006eef60();
      fVar20 = (float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) * 2.3283064e-10 *
               0.2 + 0.9;
      uVar23 = 0;
      uVar22 = 2;
      FUN_00435a50(extraout_ECX,2,0,fVar20);
      uVar10 = 0x1e7;
      if (*(int *)(in_ECX + 0x28) == 0x37d) {
        uVar10 = 0x245;
      }
      FUN_006b6470(uVar10,uVar22,uVar23,fVar20);
      goto LAB_006aad2f;
    }
  }
  else if (iVar9 == 0x37d) goto LAB_006aac90;
LAB_006aad37:
  *(float *)(in_ECX + 0x360) = fVar19 * *(float *)(in_ECX + 0x19c) + *(float *)(in_ECX + 0x360);
  fVar19 = fVar19 * *(float *)(in_ECX + 0x1a0) + *(float *)(in_ECX + 0x364);
  *(float *)(in_ECX + 0x364) = fVar19;
LAB_006aad6f:
  fVar19 = *(float *)(in_ECX + 0x360) * *(float *)(in_ECX + 0x360) + fVar19 * fVar19;
  FUN_00435a50();
  if (0.0 < fVar19) {
    fVar20 = local_34 * *(float *)(in_ECX + 0x378);
    fVar21 = local_38 * *(float *)(in_ECX + 0x374);
    fVar21 = fVar20 * fVar20 + fVar21 * fVar21;
    FUN_00435a50();
    fVar21 = fVar21 * *(float *)(in_ECX + 0x370);
    fVar20 = *(float *)(in_ECX + 0x33c);
    local_70 = fVar19;
    if (fVar19 <= 2.0) {
      local_70 = 2.0;
    }
    local_70 = fVar21 - local_70;
    local_6c = fVar21;
    if (local_68 == 5) {
      local_44 = 1.68156e-44;
      do {
        fVar16 = (local_6c - local_70) * 0.5 + local_70;
        iVar7 = (int)(((fVar16 * local_38 + fVar20) - 40.0) / 40.0 + 0.5);
        iVar9 = (int)(((fVar16 * local_34 + *(float *)(in_ECX + 0x340)) - 120.0) / 40.0 + 0.5);
        if (((iVar7 < 0) || (*(int *)(iVar6 + 0xc) <= iVar7)) ||
           ((iVar9 < 0 || (*(int *)(iVar6 + 0x10) <= iVar9)))) {
          iVar7 = -1;
        }
        else {
          iVar7 = iVar9 * *(int *)(iVar6 + 0xc) + iVar7;
        }
        iVar9 = FUN_007f0800(iVar7);
        fVar17 = fVar16;
        if (iVar9 != 0) {
          fVar17 = local_70;
          local_6c = fVar16;
        }
        local_70 = fVar17;
        local_44 = (float)((int)local_44 + -1);
      } while (local_44 != 0.0);
    }
    else if (local_68 == 7) {
      local_44 = 8.40779e-45;
      do {
        fVar16 = (local_6c - local_70) * 0.5 + local_70;
        iVar7 = (int)(((fVar16 * local_38 + fVar20) - 40.0) / 40.0 + 0.5);
        iVar9 = (int)(((fVar16 * local_34 + *(float *)(in_ECX + 0x340)) - 120.0) / 40.0 + 0.5);
        if ((((iVar7 < 0) || (*(int *)(iVar6 + 0xc) <= iVar7)) || (iVar9 < 0)) ||
           (*(int *)(iVar6 + 0x10) <= iVar9)) {
          iVar7 = -1;
        }
        else {
          iVar7 = iVar9 * *(int *)(iVar6 + 0xc) + iVar7;
        }
        iVar9 = FUN_007f0800(iVar7);
        fVar17 = fVar16;
        if (iVar9 != 1) {
          fVar17 = local_70;
          local_6c = fVar16;
        }
        local_70 = fVar17;
        local_44 = (float)((int)local_44 + -1);
      } while (local_44 != 0.0);
    }
    else {
      fVar16 = *(float *)(in_ECX + 0x340);
      if (local_68 == 6) {
        local_44 = (float)local_68;
        do {
          fVar17 = (local_6c - local_70) * 0.5 + local_70;
          iVar7 = (int)(((fVar17 * local_38 + fVar20) - 40.0) / 40.0 + 0.5);
          iVar9 = (int)(((fVar17 * local_34 + fVar16) - 120.0) / 40.0 + 0.5);
          if (((iVar7 < 0) || (*(int *)(iVar6 + 0xc) <= iVar7)) ||
             ((iVar9 < 0 || (*(int *)(iVar6 + 0x10) <= iVar9)))) {
            iVar7 = -1;
          }
          else {
            iVar7 = iVar9 * *(int *)(iVar6 + 0xc) + iVar7;
          }
          iVar9 = FUN_007f0800(iVar7);
          fVar4 = fVar17;
          if ((iVar9 != 0) && (iVar9 != 1)) {
            fVar4 = local_70;
            local_6c = fVar17;
          }
          local_70 = fVar4;
          local_44 = (float)((int)local_44 + -1);
        } while (local_44 != 0.0);
      }
      else {
        local_44 = 8.40779e-45;
        do {
          fVar17 = (local_6c - local_70) * 0.5 + local_70;
          iVar7 = (int)(((fVar17 * local_38 + fVar20) - 40.0) / 40.0 + 0.5);
          iVar9 = (int)(((fVar17 * local_34 + fVar16) - 120.0) / 40.0 + 0.5);
          if ((((iVar7 < 0) || (*(int *)(iVar6 + 0xc) <= iVar7)) || (iVar9 < 0)) ||
             (*(int *)(iVar6 + 0x10) <= iVar9)) {
            iVar7 = -1;
          }
          else {
            iVar7 = iVar9 * *(int *)(iVar6 + 0xc) + iVar7;
          }
          iVar9 = FUN_007f0800(iVar7);
          if ((iVar9 != 4) && (iVar9 != 5)) {
            local_70 = fVar17;
            fVar17 = local_6c;
          }
          local_6c = fVar17;
          local_44 = (float)((int)local_44 + -1);
        } while (local_44 != 0.0);
      }
    }
    *local_60 = local_38 * (local_70 - fVar21) + *local_60;
    *(float *)(in_ECX + 0x340) = local_34 * (local_70 - fVar21) + *(float *)(in_ECX + 0x340);
  }
  if (param_1 == '\0') {
    fVar19 = 1.0 - (-fVar18 / fVar19) * 0.5;
    *(float *)(in_ECX + 0x364) = fVar19 * *(float *)(in_ECX + 0x364);
    *(float *)(in_ECX + 0x360) = fVar19 * *(float *)(in_ECX + 0x360);
  }
  return;
}

