/* Static decompiler output; not original source. Address 0x008d4940 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_008d4940(float *param_1)

{
  float fVar1;
  float fVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  undefined *puVar6;
  int iVar7;
  float fVar8;
  float *pfVar9;
  undefined4 *puVar10;
  float *in_ECX;
  int iVar11;
  uint uVar12;
  float *pfVar13;
  undefined4 uVar14;
  float *pfVar15;
  char *pcVar16;
  char *pcVar17;
  float *pfVar18;
  undefined4 local_b8;
  undefined4 local_b4;
  float local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  int local_88;
  float *local_84;
  float *local_80;
  float local_7c;
  float local_78;
  float *local_74;
  float *local_70;
  float local_6c;
  float local_68;
  int local_64;
  int local_60;
  int local_5c;
  float local_58;
  float *local_54;
  float local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &DAT_00b05e1d;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_68 = DAT_00c7b640;
  local_6c = DAT_00c7b644;
  if ((uint)((int)in_ECX[7] - (int)in_ECX[6]) < 4) {
    local_64 = 0;
  }
  else {
    local_64 = *(int *)((int)in_ECX[6] + (int)in_ECX[9] * 4);
  }
  uVar14 = *(undefined4 *)(local_64 + 0x13c0);
  local_60 = DAT_00c71678 + 0x1da04;
  pcVar17 = (char *)0x0;
  local_7c = *param_1 + 26.0;
  local_78 = param_1[1] + 22.0;
  pfVar15 = (float *)0x3f800000;
  local_74 = in_ECX;
  uVar4 = FUN_00a0f550(0xff000000);
  FUN_004476a0(uVar4);
  FUN_009a6660(uVar14,&local_7c);
  pfVar13 = (float *)0x0;
  local_5c = 0;
  local_88 = 0;
  local_84 = (float *)0x0;
  local_70 = (float *)0x0;
  local_80 = (float *)0x0;
  local_14 = 0;
  local_58 = 0.0;
  iVar5 = *(int *)(local_64 + 0x1dec);
  iVar11 = *(int *)(local_64 + 0x1df0) - iVar5;
  iVar7 = iVar11 >> 0x1f;
  if (iVar11 / 0x1c + iVar7 != iVar7) {
    local_54 = (float *)0x0;
    do {
      iVar7 = local_64;
      if (*(char *)((int)local_54 + 4 + iVar5) == '\0') {
        pfVar18 = (float *)0x0;
        pfVar15 = *(float **)((int)local_54 + 8 + iVar5);
        cVar3 = FUN_007706e0(pfVar15,0);
        pcVar17 = (char *)pfVar18;
        if (cVar3 != '\0') {
          pcVar17 = (char *)(*(int *)(iVar7 + 0x1dec) + (int)local_54);
          if (pfVar13 == local_70) {
            pfVar15 = pfVar13;
            FUN_00722330(pfVar13,pcVar17);
            local_70 = local_80;
            pfVar13 = local_84;
          }
          else {
            fVar8 = *(float *)((int)pcVar17 + 4);
            fVar1 = *(float *)((int)pcVar17 + 8);
            fVar2 = *(float *)((int)pcVar17 + 0xc);
            *pfVar13 = *(float *)pcVar17;
            pfVar13[1] = fVar8;
            pfVar13[2] = fVar1;
            pfVar13[3] = fVar2;
            fVar8 = *(float *)((int)pcVar17 + 0x14);
            pfVar13[4] = *(float *)((int)pcVar17 + 0x10);
            pfVar13[5] = fVar8;
            pfVar13[6] = *(float *)((int)pcVar17 + 0x18);
            local_84 = pfVar13 + 7;
            pfVar13 = local_84;
            pcVar17 = (char *)pfVar18;
          }
        }
      }
      local_54 = (float *)((int)local_54 + 0x1c);
      local_58 = (float)((int)local_58 + 1);
      iVar5 = *(int *)(local_64 + 0x1dec);
    } while ((uint)local_58 < (uint)((*(int *)(local_64 + 0x1df0) - iVar5) / 0x1c));
    local_5c = local_88;
  }
  local_58 = 0.0;
  iVar11 = *(int *)(local_64 + 0x1df0) - iVar5;
  iVar7 = iVar11 >> 0x1f;
  if (iVar11 / 0x1c + iVar7 != iVar7) {
    local_54 = (float *)0x0;
    local_88 = local_5c;
    do {
      iVar7 = local_64;
      if (*(char *)((int)local_54 + 4 + iVar5) == '\x01') {
        pfVar18 = (float *)0x0;
        pfVar15 = *(float **)((int)local_54 + 8 + iVar5);
        cVar3 = FUN_00771550(pfVar15,0);
        pcVar17 = (char *)pfVar18;
        if (cVar3 != '\0') {
          pcVar17 = (char *)(*(int *)(iVar7 + 0x1dec) + (int)local_54);
          if (pfVar13 == local_70) {
            pfVar15 = pfVar13;
            FUN_00722330(pfVar13,pcVar17);
            local_70 = local_80;
            pfVar13 = local_84;
          }
          else {
            fVar8 = *(float *)((int)pcVar17 + 4);
            fVar1 = *(float *)((int)pcVar17 + 8);
            fVar2 = *(float *)((int)pcVar17 + 0xc);
            *pfVar13 = *(float *)pcVar17;
            pfVar13[1] = fVar8;
            pfVar13[2] = fVar1;
            pfVar13[3] = fVar2;
            fVar8 = *(float *)((int)pcVar17 + 0x14);
            pfVar13[4] = *(float *)((int)pcVar17 + 0x10);
            pfVar13[5] = fVar8;
            pfVar13[6] = *(float *)((int)pcVar17 + 0x18);
            local_84 = pfVar13 + 7;
            pfVar13 = local_84;
            pcVar17 = (char *)pfVar18;
          }
        }
      }
      local_54 = (float *)((int)local_54 + 0x1c);
      local_58 = (float)((int)local_58 + 1);
      iVar5 = *(int *)(local_64 + 0x1dec);
    } while ((uint)local_58 < (uint)((*(int *)(local_64 + 0x1df0) - iVar5) / 0x1c));
    local_5c = local_88;
  }
  pfVar18 = local_74;
  local_54 = (float *)0x0;
  local_58 = local_74[0xc];
  local_8c = (float)(((int)pfVar13 - local_5c) / 0x1c);
  iVar5 = local_5c;
  local_88 = local_5c;
  if ((uint)local_58 < (uint)local_8c) {
    do {
      if ((int)pfVar18[2] <= (int)local_54) break;
      local_60 = (int)local_58 * 7;
      pfVar13 = *(float **)(iVar5 + 8 + (int)local_58 * 0x1c);
      if (*(char *)(iVar5 + 4 + (int)local_58 * 0x1c) == '\0') {
        if (DAT_00c71678 == 0) {
          if ((int)pfVar13 < 0) goto LAB_008d4c91;
LAB_008d4e0c:
          iVar5 = local_5c;
          if (*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) >> 2 <=
              (int)pfVar13) goto LAB_008d4c91;
          iVar7 = *(int *)(*(int *)(DAT_00c7169c + 0x2a404) + (int)pfVar13 * 4);
        }
        else {
          if (-1 < (int)pfVar13) goto LAB_008d4e0c;
          if (((int)pfVar13 < 0) &&
             ((int)~(uint)pfVar13 <
              *(int *)(DAT_00c71678 + 0x6775c) - *(int *)(DAT_00c71678 + 0x67758) >> 2)) {
            iVar7 = **(int **)(*(int *)(DAT_00c71678 + 0x67758) + ~(uint)pfVar13 * 4);
          }
          else {
            iVar7 = 0;
          }
        }
        iVar5 = local_5c;
        if (iVar7 != 0) {
          pcVar17 = (char *)0x0;
          pfVar15 = pfVar13;
          cVar3 = FUN_007706e0(pfVar13,0);
          goto joined_r0x008d4e3d;
        }
      }
      else {
        iVar5 = local_5c;
        if (((int)((uint)pfVar13 & 0x7fff) <
             *(int *)(DAT_00c7169c + 0x2a414) - *(int *)(DAT_00c7169c + 0x2a410) >> 2) &&
           (*(int *)(*(int *)(DAT_00c7169c + 0x2a410) + ((uint)pfVar13 & 0x7fff) * 4) != 0)) {
          pcVar17 = (char *)0x0;
          pfVar15 = pfVar13;
          cVar3 = FUN_00771550(pfVar13,0);
joined_r0x008d4e3d:
          iVar5 = local_5c;
          if (cVar3 != '\0') {
            if (((int)pfVar13 < 0x2dd) || (*(char *)(local_5c + 4 + local_60 * 4) != '\0')) {
              if (*(char *)(local_5c + 4 + local_60 * 4) == '\0') {
                iVar5 = FUN_0040b430("Trinkets");
                pcVar17 = "Items";
                *(undefined1 *)(iVar5 + 0x74) = 0;
                pfVar15 = (float *)0x8d517c;
                iVar5 = FUN_0040b430("Items");
                *(undefined1 *)(iVar5 + 0x74) = 1;
                if ((int)pfVar13 < 1) {
                  local_60 = 0x2dd;
                }
                else {
                  local_60 = (int)pfVar13 - 1;
                }
                if (pfVar18[0x113] != 0.0) {
                  if (*(int *)((int)pfVar18[0x112] + 0x80) < 7) {
                    pcVar17 = "LayerId out of bounds\n";
                    pfVar15 = (float *)0x10;
                    FUN_00a112c0(0x10,"LayerId out of bounds\n");
                    if (*(int *)((int)pfVar18[0x112] + 0x80) < 7) goto LAB_008d5216;
                  }
                  fVar8 = pfVar18[0x113];
                  local_74 = *(float **)((int)fVar8 + 0x50);
                  if (((fVar8 == 0.0) || ((int)local_74 < 0)) ||
                     (*(int *)((int)fVar8 + 0x1c) <= (int)local_74)) {
                    FUN_00a112c0(0x10,"id out of bounds\n");
                  }
                  *(undefined4 *)((int)pfVar18[0x114] + (int)local_74 * 4) = 0;
                  pfVar15 = (float *)0x8d5216;
                  pcVar17 = (char *)local_74;
                  FUN_00408b90(local_74);
                }
LAB_008d5216:
                local_7c = local_68 + 110.0 + *param_1;
                local_78 = local_6c + 29.0 + param_1[1];
                if (*(char *)((int)pfVar18 + 0x521) != '\0') {
                  if (*(char *)(pfVar18 + 0x122) == '\0') {
                    if (((pfVar18[0x113] != 0.0) &&
                        (pfVar13 = (float *)pfVar18[0x112], 6 < (int)pfVar13[0x20])) &&
                       (iVar5 = *(int *)((int)pfVar18[0x113] + 0x50), -1 < iVar5)) {
                      pfVar15 = &DAT_00c7b640;
                      FUN_00409120(&local_7c,*(undefined4 *)((int)pfVar18[0x114] + iVar5 * 4),
                                   &DAT_00c7b640,&DAT_00c7b640,pfVar13);
                      pcVar17 = (char *)pfVar13;
                    }
                    if (((pfVar18[0x11b] != 0.0) &&
                        (pfVar13 = (float *)pfVar18[0x11a], 6 < (int)pfVar13[0x20])) &&
                       (iVar5 = *(int *)((int)pfVar18[0x11b] + 0x50), -1 < iVar5)) {
                      fVar8 = pfVar18[0x11c];
                      goto LAB_008d533e;
                    }
                  }
                  else {
                    if (((pfVar18[0x11b] != 0.0) &&
                        (pfVar13 = (float *)pfVar18[0x11a], 6 < (int)pfVar13[0x20])) &&
                       (iVar5 = *(int *)((int)pfVar18[0x11b] + 0x50), -1 < iVar5)) {
                      pfVar15 = &DAT_00c7b640;
                      FUN_00409120(&local_7c,*(undefined4 *)((int)pfVar18[0x11c] + iVar5 * 4),
                                   &DAT_00c7b640,&DAT_00c7b640,pfVar13);
                      pcVar17 = (char *)pfVar13;
                    }
                    if (((pfVar18[0x113] != 0.0) &&
                        (pfVar13 = (float *)pfVar18[0x112], 6 < (int)pfVar13[0x20])) &&
                       (iVar5 = *(int *)((int)pfVar18[0x113] + 0x50), -1 < iVar5)) {
                      fVar8 = pfVar18[0x114];
LAB_008d533e:
                      uVar14 = *(undefined4 *)((int)fVar8 + iVar5 * 4);
                      pfVar9 = &local_7c;
                      goto LAB_008d534e;
                    }
                  }
                }
              }
              else {
                iVar5 = FUN_0040b430("Trinkets");
                pcVar17 = "Items";
                *(undefined1 *)(iVar5 + 0x74) = 1;
                pfVar15 = (float *)0x8d4f5a;
                iVar5 = FUN_0040b430("Items");
                *(undefined1 *)(iVar5 + 0x74) = 0;
                if ((int)pfVar13 < 1) {
                  local_60 = 0xbe;
                }
                else {
                  local_60 = (int)pfVar13 - 1;
                }
                if (pfVar18[0x113] != 0.0) {
                  if (*(int *)((int)pfVar18[0x112] + 0x80) < 10) {
                    pcVar17 = "LayerId out of bounds\n";
                    pfVar15 = (float *)0x10;
                    FUN_00a112c0(0x10,"LayerId out of bounds\n");
                    if (*(int *)((int)pfVar18[0x112] + 0x80) < 10) goto LAB_008d4ff4;
                  }
                  fVar8 = pfVar18[0x113];
                  local_74 = *(float **)((int)fVar8 + 0x5c);
                  if (((fVar8 == 0.0) || ((int)local_74 < 0)) ||
                     (*(int *)((int)fVar8 + 0x1c) <= (int)local_74)) {
                    FUN_00a112c0(0x10,"id out of bounds\n");
                  }
                  *(undefined4 *)((int)pfVar18[0x114] + (int)local_74 * 4) = 0;
                  pfVar15 = (float *)0x8d4ff4;
                  pcVar17 = (char *)local_74;
                  FUN_00408b90(local_74);
                }
LAB_008d4ff4:
                local_94 = local_68 + 110.0 + *param_1;
                local_90 = local_6c + 29.0 + param_1[1];
                if (*(char *)((int)pfVar18 + 0x521) != '\0') {
                  if (*(char *)(pfVar18 + 0x122) == '\0') {
                    if (((pfVar18[0x113] != 0.0) &&
                        (pfVar13 = (float *)pfVar18[0x112], 9 < (int)pfVar13[0x20])) &&
                       (iVar5 = *(int *)((int)pfVar18[0x113] + 0x5c), -1 < iVar5)) {
                      pfVar15 = &DAT_00c7b640;
                      FUN_00409120(&local_94,*(undefined4 *)((int)pfVar18[0x114] + iVar5 * 4),
                                   &DAT_00c7b640,&DAT_00c7b640,pfVar13);
                      pcVar17 = (char *)pfVar13;
                    }
                    if (((pfVar18[0x11b] != 0.0) &&
                        (pfVar13 = (float *)pfVar18[0x11a], 9 < (int)pfVar13[0x20])) &&
                       (iVar5 = *(int *)((int)pfVar18[0x11b] + 0x5c), -1 < iVar5)) {
                      uVar14 = *(undefined4 *)((int)pfVar18[0x11c] + iVar5 * 4);
                      pfVar9 = &local_94;
                      goto LAB_008d534e;
                    }
                  }
                  else {
                    if (((pfVar18[0x11b] != 0.0) &&
                        (pfVar13 = (float *)pfVar18[0x11a], 9 < (int)pfVar13[0x20])) &&
                       (iVar5 = *(int *)((int)pfVar18[0x11b] + 0x5c), -1 < iVar5)) {
                      pfVar15 = &DAT_00c7b640;
                      FUN_00409120(&local_94,*(undefined4 *)((int)pfVar18[0x11c] + iVar5 * 4),
                                   &DAT_00c7b640,&DAT_00c7b640,pfVar13);
                      pcVar17 = (char *)pfVar13;
                    }
                    if (((pfVar18[0x113] != 0.0) &&
                        (pfVar13 = (float *)pfVar18[0x112], 9 < (int)pfVar13[0x20])) &&
                       (iVar5 = *(int *)((int)pfVar18[0x113] + 0x5c), -1 < iVar5)) {
                      uVar14 = *(undefined4 *)((int)pfVar18[0x114] + iVar5 * 4);
                      pfVar9 = &local_94;
LAB_008d534e:
                      pfVar15 = &DAT_00c7b640;
                      FUN_00409120(pfVar9,uVar14,&DAT_00c7b640,&DAT_00c7b640,pfVar13);
                      pcVar17 = (char *)pfVar13;
                    }
                  }
                }
              }
            }
            else {
              local_a0 = 7;
              if (((byte)DAT_00c798e4 & 4) == 0) {
                uStack_ac = 6;
              }
              else {
                uStack_ac = 1;
              }
              local_b0 = 0.0;
              uStack_a8 = 7;
              uStack_a4 = 1;
              local_30 = 0;
              local_50 = 1.0;
              uStack_4c = 0x3f800000;
              uStack_48 = 0x3f800000;
              uStack_44 = 0x3f800000;
              local_2c = 0;
              local_28 = 0;
              local_40 = 0;
              uStack_3c = 0;
              uStack_38 = 0;
              uStack_34 = 0;
              local_b8 = 0x3f800000;
              local_b4 = 0x3f800000;
              local_9c = (local_68 - 36.0) + *param_1;
              local_98 = (local_6c - 15.0) + param_1[1];
              pcVar17 = (char *)&local_b0;
              pfVar15 = &local_50;
              FUN_008f90e0(pfVar13,&local_9c,&local_b8,pfVar15,pcVar17);
            }
            if (local_58 == pfVar18[0xd]) {
              iVar5 = FUN_0040b430("Cursor");
              *(undefined1 *)(iVar5 + 0x74) = 1;
              puVar10 = (undefined4 *)FUN_0040b430("Cursor");
              if (puVar10 == (undefined4 *)0x0) {
                pcVar17 = "Cursor";
                pcVar16 = "[warn] no layer named %s\n";
                FUN_00a112c0(4,"[warn] no layer named %s\n","Cursor");
                pfVar15 = (float *)pcVar16;
              }
              else {
                pfVar15 = *(float **)*puVar10;
                pcVar17 = (char *)local_54;
                FUN_0040a7e0(pfVar15,local_54);
              }
            }
            local_68 = local_68 + 20.0;
            local_6c = local_6c + 0.0;
            if ((float)(int)*pfVar18 * 20.0 <= local_68) {
              local_6c = local_6c + 20.0;
              local_68 = 0.0;
            }
            local_54 = (float *)((int)local_54 + 1);
            iVar5 = local_5c;
          }
        }
      }
LAB_008d4c91:
      local_58 = (float)((int)local_58 + 1);
    } while ((uint)local_58 < (uint)local_8c);
    if (local_54 != (float *)0x0) goto LAB_008d4cb5;
  }
  pcVar17 = "Cursor";
  pfVar15 = (float *)0x8d4cb1;
  iVar5 = FUN_0040b430("Cursor");
  *(undefined1 *)(iVar5 + 0x74) = 0;
LAB_008d4cb5:
  if (pfVar18[5] == 0.0) {
    puVar6 = &DAT_00c79118;
    if ((DAT_00c7911c & 1) == 0) {
      puVar6 = DAT_00c379b8;
    }
    local_50 = 1.0;
    uStack_4c = 0x3f800000;
    uStack_48 = 0x3f800000;
    uStack_44 = 0x3f800000;
    local_30 = 0;
    local_2c = 0;
    local_40 = 0;
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    local_28 = 0;
    DAT_00c379b8 = puVar6;
    FUN_0040c550(pfVar18 + 400);
    FUN_00683060(1,pfVar15,pcVar17);
    local_b0 = 1.0;
    uStack_ac = 0x3f800000;
    uStack_a8 = 0x3f800000;
    uStack_a4 = 0x3f800000;
    local_a0 = 0;
    local_9c = *param_1 + 10.0;
    local_98 = param_1[1] + 8.0;
    (**(code **)(*(int *)pfVar18[400] + 0x20))(&local_9c,&local_b0);
  }
  if (local_5c != 0) {
    uVar12 = (((int)local_70 - local_5c) / 0x1c) * 0x1c;
    iVar5 = local_5c;
    if (0xfff < uVar12) {
      iVar5 = *(int *)(local_5c + -4);
      uVar12 = uVar12 + 0x23;
      if (0x1f < (local_5c - iVar5) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar5,uVar12);
  }
  ExceptionList = local_1c;
  return;
}

