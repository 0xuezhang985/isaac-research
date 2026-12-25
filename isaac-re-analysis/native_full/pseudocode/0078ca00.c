/* Static decompiler output; not original source. Address 0x0078ca00 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0078ca00(float *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  char cVar4;
  short sVar5;
  float *pfVar6;
  int iVar7;
  float in_ECX;
  uint uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined8 uVar13;
  double dVar14;
  undefined1 auStack_164 [24];
  undefined4 uStack_14c;
  float *pfStack_148;
  undefined4 *puStack_144;
  int iStack_140;
  float fStack_13c;
  float *pfStack_138;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  float fStack_a4;
  undefined4 local_a0;
  int local_98;
  float local_94;
  float local_90;
  float local_8c;
  float *local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  uint local_6c;
  float local_68;
  float local_64;
  char local_5d;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  float fStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined8 local_20;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00aff61d;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  local_88 = param_1;
  if (*(int *)((int)in_ECX + 0x2c) == 2) {
    if (*(int *)((int)in_ECX + 0x3c4) == 0) {
      return;
    }
  }
  else if (*(int *)((int)in_ECX + 0x3c4) == 0) {
    local_64 = *param_1;
    local_54 = param_1[1];
    if ((*(uint *)((int)in_ECX + 0x16c) & 0x2000000) == 0) {
      local_64 = local_64 + *(float *)((int)in_ECX + 0x34c) * 0.65;
      local_54 = local_54 + *(float *)((int)in_ECX + 0x350) * 0.65;
    }
    ExceptionList = &local_10;
    local_8c = in_ECX;
    local_84 = local_64;
    local_80 = local_54;
    if (*(char *)((int)in_ECX + 0x1570) != '\0') {
      pfVar6 = (float *)FUN_00782630();
      local_84 = local_64 + *pfVar6;
      local_80 = local_54 + pfVar6[1];
    }
    fVar9 = 1.0;
    local_7c = 1.0;
    iVar7 = DAT_00c7169c;
    if ((*(int *)(DAT_00c7169c + 0x4b3d8) != *(int *)(DAT_00c7169c + 0x4b3dc)) &&
       (cVar4 = FUN_0090b100(), iVar7 = DAT_00c7169c, cVar4 == '\0')) {
      FUN_00925df0();
      local_7c = fVar9;
    }
    if (*(char *)((int)in_ECX + 0x171) == '\0') {
      ExceptionList = local_10;
      return;
    }
    if ((((0 < *(int *)((int)in_ECX + 0x13bc)) && (*(int *)((int)in_ECX + 0x13bc) % 6 < 3)) &&
        (cVar4 = FUN_007ab110(), cVar4 != '\0')) && (*(int *)(DAT_00c71678 + 0x26584) != 0x1e)) {
      pfStack_138 = (float *)0x78cb81;
      cVar4 = FUN_00417430();
      if (cVar4 == '\0') {
        ExceptionList = local_10;
        return;
      }
    }
    if (((*(int *)(iVar7 + 0x4b3d8) != *(int *)(iVar7 + 0x4b3dc)) &&
        (1 < (uint)(*(int *)(iVar7 + 0x4b3dc) - *(int *)(iVar7 + 0x4b3d8) >> 2))) &&
       ((cVar4 = FUN_007c32c0(), cVar4 == '\0' || (iVar7 = FUN_0090b0e0(), (float)iVar7 == in_ECX)))
       ) {
      iVar7 = *(int *)(*(int *)((int)in_ECX + 0x201c) + 0x10);
      iVar1 = *(int *)(*(int *)((int)in_ECX + 0x201c) + 0x14);
      local_54 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]);
      local_90 = (float)((double)iVar1 + (double)(&DAT_00bacb00)[-(iVar1 >> 0x1f)]);
      FUN_00682260();
      local_5c = *(float *)((int)in_ECX + 0x15c) * *(float *)((int)in_ECX + 0xe4);
      if (0.001 <= local_5c) {
        pfStack_138 = (float *)0x78cc57;
        FUN_0042d060();
        cVar4 = FUN_007cf8c0();
        if (cVar4 == '\0') {
          fStack_34 = local_7c;
        }
        local_64 = DAT_00bf941c * DAT_00bf93e8;
        local_4c = (((*(float *)((int)in_ECX + 0x33c) + *(float *)((int)in_ECX + 0x160)) - 60.0) *
                    0.65 + (DAT_00c78dc4 - 338.0) * 0.5) * local_64 + 0.5;
        pfStack_138 = (float *)0x78ccdc;
        dVar14 = floor((double)local_4c);
        local_58 = (float)dVar14 / local_64;
        local_4c = (((*(float *)((int)in_ECX + 0x340) + *(float *)((int)in_ECX + 0x164)) - 140.0) *
                    0.65 + (DAT_00c78edc - 182.0) * 0.5) * local_64 + 0.5;
        pfStack_138 = (float *)0x78cd4d;
        dVar14 = floor((double)local_4c);
        iVar7 = DAT_00c71678;
        local_4c = (float)dVar14;
        fVar9 = local_5c * local_54;
        fVar12 = local_5c * local_90;
        fVar11 = local_4c / local_64;
        local_48 = fVar9;
        local_44 = fVar12;
        FUN_00a0f550();
        pfStack_138 = &local_50;
        local_50 = (local_58 + *local_88 + *(float *)(iVar7 + 0x2650c)) - fVar9 * 0.5;
        local_4c = (fVar11 + local_88[1] + *(float *)(iVar7 + 0x26510)) - fVar12 * 0.5;
        fStack_13c = 1.1094137e-38;
        FUN_00a10e70();
        fStack_13c = 1.1094153e-38;
        pfStack_138 = (float *)((int)in_ECX + 0x201c);
        FUN_0040c550();
        pfStack_138 = (float *)0x1;
        fStack_13c = 1.1094167e-38;
        FUN_00683060();
        local_a0 = 0;
        local_b0 = local_40;
        uStack_ac = uStack_3c;
        uStack_a8 = uStack_38;
        fStack_a4 = fStack_34;
        pfStack_138 = (float *)0x78ce30;
        (**(code **)(**(int **)((int)in_ECX + 0x201c) + 0x1c))();
        in_ECX = local_8c;
      }
    }
    iVar7 = *(int *)((int)in_ECX + 0x1410);
    local_5d = iVar7 != 0;
    local_74 = 0.0;
    local_64 = 0.0;
    local_78 = DAT_00c3793c;
    local_98 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x12bc);
    local_70 = DAT_00c37940;
    local_58 = 0.0;
    local_6c = local_6c & 0xffffff00;
    if (iVar7 != 0) {
      local_6c = *(uint *)(iVar7 + 0x354) >> 0x1f;
      if ((*(int *)((int)in_ECX + 0x1600) == 0x25c) || (1 < *(int *)((int)in_ECX + 0x1f2c))) {
        if (((*(int *)((int)in_ECX + 0x450) == 0) || (uVar13 = FUN_0040ac70(), (int)uVar13 == 0)) &&
           ((*(int *)((int)in_ECX + 0x1f2c) < 2 || (uVar13 = FUN_0040b1a0(), (int)uVar13 == 0)))) {
          local_5d = '\0';
          goto LAB_0078d290;
        }
        pfVar6 = (float *)uVar13;
        local_64 = *pfVar6;
        local_74 = pfVar6[1];
        if (1 < *(int *)((int)in_ECX + 0x1f2c)) {
          local_78 = pfVar6[4];
          local_70 = pfVar6[5];
          local_6c = CONCAT31((int3)((ulonglong)uVar13 >> 0x28),*(int *)((int)in_ECX + 0x1f2c) == 4)
          ;
          local_58 = pfVar6[0x11];
          local_4c = *(float *)(*(int *)((int)in_ECX + 0x1410) + 0x7c);
          if (local_4c != 0.0) {
            local_90 = INFINITY;
            local_54 = INFINITY;
            local_5c = 0.0;
            if (*(int *)((int)local_4c + 0x1c) != 0) {
              do {
                local_44 = (float)FUN_0040b220();
                iVar7 = FUN_0040a220();
                if (iVar7 != 0) {
                  pfStack_138 = &DAT_00c7b640;
                  fStack_13c = local_44;
                  puStack_144 = &DAT_00c7b640;
                  pfStack_148 = &local_120;
                  uStack_14c = 0x78cfdf;
                  iStack_140 = iVar7;
                  FUN_00409cb0();
                  fVar9 = local_120;
                  if (local_90 <= local_120) {
                    fVar9 = local_90;
                  }
                  fVar11 = local_11c;
                  if (local_54 <= local_11c) {
                    fVar11 = local_54;
                  }
                  fVar12 = local_110;
                  if (fVar9 <= local_110) {
                    fVar12 = fVar9;
                  }
                  fVar9 = local_10c;
                  if (fVar11 <= local_10c) {
                    fVar9 = fVar11;
                  }
                  fVar11 = local_118;
                  if (fVar12 <= local_118) {
                    fVar11 = fVar12;
                  }
                  fVar12 = local_114;
                  if (fVar9 <= local_114) {
                    fVar12 = fVar9;
                  }
                  local_90 = local_108;
                  if (fVar11 <= local_108) {
                    local_90 = fVar11;
                  }
                  local_54 = local_104;
                  if (fVar12 <= local_104) {
                    local_54 = fVar12;
                  }
                }
                local_5c = (float)((int)local_5c + 1);
              } while ((uint)local_5c < (uint)*(float *)((int)local_4c + 0x1c));
            }
            sVar5 = fdclass();
            if (sVar5 < 1) {
              fVar9 = local_70 * 0.2 * local_54;
              if (local_58 == 0.0) {
                local_74 = local_74 - fVar9;
              }
              else {
                local_74 = local_74 + fVar9;
              }
            }
          }
        }
      }
      iVar7 = *(int *)((int)in_ECX + 0x1410);
      if (((iVar7 != 0) && (*(char *)(iVar7 + 0x171) == '\0')) && ((char)local_6c != '\0')) {
        local_44 = *(float *)(iVar7 + 0xe4);
        local_5c = *(float *)(iVar7 + 0xe8);
        local_4c = *(float *)(iVar7 + 0xfc);
        local_54 = *(float *)(iVar7 + 0xec);
        *(float *)(iVar7 + 0xe4) = local_78 * local_44;
        *(float *)(iVar7 + 0xe8) = local_70 * local_5c;
        *(float *)(*(int *)((int)in_ECX + 0x1410) + 0xec) = local_54 + local_58;
        cVar4 = FUN_007cf8c0();
        if (cVar4 == '\0') {
          *(float *)(*(int *)((int)in_ECX + 0x1410) + 0xfc) = local_4c * local_7c;
        }
        *(undefined1 *)(*(int *)((int)in_ECX + 0x1410) + 0x171) = 1;
        piVar2 = *(int **)((int)in_ECX + 0x1410);
        local_94 = (*(float *)((int)in_ECX + 0x33c) - (float)piVar2[0xcf]) * 0.65 + local_84 +
                   local_64;
        local_90 = (*(float *)((int)in_ECX + 0x340) - (float)piVar2[0xd0]) * 0.65 + local_80 +
                   local_74;
        (**(code **)(*piVar2 + 0x14))();
        *(undefined1 *)(*(int *)((int)in_ECX + 0x1410) + 0x171) = 0;
        iVar7 = *(int *)((int)in_ECX + 0x1410);
        *(float *)(iVar7 + 0xe4) = local_44;
        *(float *)(iVar7 + 0xe8) = local_5c;
        *(float *)(*(int *)((int)in_ECX + 0x1410) + 0xec) = local_54;
        *(float *)(*(int *)((int)in_ECX + 0x1410) + 0xfc) = local_4c;
      }
    }
LAB_0078d290:
    local_40 = *(undefined4 *)((int)in_ECX + 0xf0);
    uStack_3c = *(undefined4 *)((int)in_ECX + 0xf4);
    uStack_38 = *(undefined4 *)((int)in_ECX + 0xf8);
    fStack_34 = *(float *)((int)in_ECX + 0xfc);
    local_18 = *(undefined4 *)((int)in_ECX + 0x118);
    uVar8 = 0;
    local_30 = *(undefined4 *)((int)in_ECX + 0x100);
    uStack_2c = *(undefined4 *)((int)in_ECX + 0x104);
    uStack_28 = *(undefined4 *)((int)in_ECX + 0x108);
    uStack_24 = *(undefined4 *)((int)in_ECX + 0x10c);
    local_20 = *(undefined8 *)((int)in_ECX + 0x110);
    if (*(int *)((int)in_ECX + 0x1e64) != 0) {
      do {
        local_4c = *(float *)((int)in_ECX + 0x1e60);
        fVar9 = (float)**(int **)(*(int *)((int)in_ECX + 0x1e58) +
                                 (uVar8 + (int)local_4c & *(int *)((int)in_ECX + 0x1e5c) - 1U) * 4)
                / 10.0;
        if (fVar9 <= 0.0) {
          fVar9 = 0.0;
        }
        if (1.0 <= fVar9) {
          fVar9 = 1.0;
        }
        fStack_34 = fVar9 * *(float *)((int)in_ECX + 0xfc) * local_7c;
        FUN_0040c890();
        local_4c = *(float *)((int)in_ECX + 0x1e60);
        iVar7 = *(int *)(*(int *)((int)in_ECX + 0x1e58) +
                        ((int)local_4c + uVar8 & *(int *)((int)in_ECX + 0x1e5c) - 1U) * 4);
        local_48 = (*(float *)(iVar7 + 4) - *(float *)((int)in_ECX + 0x33c)) * 0.65 + local_84;
        local_44 = (*(float *)(iVar7 + 8) - *(float *)((int)in_ECX + 0x340)) * 0.65 + local_80;
        pfStack_138 = (float *)0x78d391;
        FUN_0078b640();
        DAT_00c78dc0 = DAT_00c78dc0 + -1;
        if (DAT_00c78dc0 == 0) {
          DAT_00c78dbc = 0;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < *(uint *)((int)in_ECX + 0x1e64));
    }
    pfStack_138 = (float *)0x78d3c4;
    FUN_0078b640();
    if (((local_5d != '\0') && (iVar7 = *(int *)((int)in_ECX + 0x1410), iVar7 != 0)) &&
       ((*(char *)(iVar7 + 0x171) == '\0' && ((char)local_6c == '\0')))) {
      local_4c = *(float *)(iVar7 + 0xfc);
      local_44 = *(float *)(iVar7 + 0xe4);
      local_5c = *(float *)(iVar7 + 0xe8);
      local_54 = *(float *)(iVar7 + 0xec);
      *(float *)(iVar7 + 0xe4) = local_78 * local_44;
      *(float *)(iVar7 + 0xe8) = local_70 * local_5c;
      *(float *)(*(int *)((int)in_ECX + 0x1410) + 0xec) = local_54 + local_58;
      cVar4 = FUN_007cf8c0();
      if (cVar4 == '\0') {
        *(float *)(*(int *)((int)in_ECX + 0x1410) + 0xfc) = local_4c * local_7c;
      }
      *(undefined1 *)(*(int *)((int)in_ECX + 0x1410) + 0x171) = 1;
      piVar2 = *(int **)((int)in_ECX + 0x1410);
      local_68 = (*(float *)((int)in_ECX + 0x33c) - (float)piVar2[0xcf]) * 0.65 + local_84 +
                 local_64;
      local_64 = (*(float *)((int)in_ECX + 0x340) - (float)piVar2[0xd0]) * 0.65 + local_80 +
                 local_74;
      (**(code **)(*piVar2 + 0x14))();
      *(undefined1 *)(*(int *)((int)in_ECX + 0x1410) + 0x171) = 0;
      iVar7 = *(int *)((int)in_ECX + 0x1410);
      *(float *)(iVar7 + 0xe4) = local_44;
      *(float *)(iVar7 + 0xe8) = local_5c;
      *(float *)(*(int *)((int)in_ECX + 0x1410) + 0xec) = local_54;
      *(float *)(*(int *)((int)in_ECX + 0x1410) + 0xfc) = local_4c;
    }
    pfStack_138 = (float *)0x78d54f;
    FUN_00864210();
    if ((*(int *)((int)in_ECX + 0x20d4) != 0) && ((local_98 == 1 || (local_98 == 3)))) {
      local_48 = *(float *)((int)in_ECX + 0x1a4) + 0.0;
      local_44 = *(float *)((int)in_ECX + 0x1a8) - *(float *)((int)in_ECX + 0x14f4) * 30.0;
      FUN_0084a870();
    }
    if (((1 < (uint)(*(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8) >> 2)) &&
        (((local_98 == 1 || (local_98 == 3)) && (*(int *)(DAT_00c71678 + 0x1b83c) == 0)))) &&
       (iVar7 = FUN_009baaa0(), -1 < iVar7)) {
      local_4c = DAT_00bf941c * DAT_00bf93e8;
      local_54 = *(float *)(DAT_00c7169c + 0x2a388) * 12.0 + 16.0;
      local_5c = *(float *)(DAT_00c7169c + 0x2a388) * 28.0 + 10.0;
      local_44 = ((DAT_00c78dc4 - 338.0) * 0.5 + (*(float *)((int)in_ECX + 0x33c) - 60.0) * 0.65) *
                 local_4c + 0.5;
      pfStack_138 = (float *)0x78d69e;
      dVar14 = floor((double)local_44);
      local_64 = (float)dVar14 / local_4c;
      local_44 = ((*(float *)((int)in_ECX + 0x340) - 140.0) * 0.65 + (DAT_00c78edc - 182.0) * 0.5) *
                 local_4c + 0.5;
      pfStack_138 = (float *)0x78d707;
      dVar14 = floor((double)local_44);
      local_44 = (float)dVar14;
      local_64 = local_64 + *(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1204);
      local_58 = local_44 / local_4c + *(float *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1208);
      fVar9 = local_64;
      if (local_64 <= DAT_00c7b640) {
        fVar9 = DAT_00c7b640;
      }
      if (DAT_00c78dc4 + 0.0 <= fVar9) {
        fVar9 = DAT_00c78dc4 + 0.0;
      }
      fVar11 = local_58;
      if (local_58 <= DAT_00c7b644) {
        fVar11 = DAT_00c7b644;
      }
      if (DAT_00c78edc + 10.0 <= fVar11) {
        fVar11 = DAT_00c78edc + 10.0;
      }
      fVar9 = (local_58 - fVar11) * (local_58 - fVar11) + (local_64 - fVar9) * (local_64 - fVar9);
      FUN_00435a50();
      fVar11 = (fVar9 - 30.0) / 250.0;
      if (fVar11 <= 0.0) {
        fVar11 = 0.0;
      }
      if (1.0 <= fVar11) {
        fVar11 = 1.0;
      }
      fVar12 = local_5c + DAT_00c7b640 + 0.0;
      fVar10 = (fVar9 - 10.0) / 140.0;
      fVar9 = local_64;
      if (local_64 <= fVar12) {
        fVar9 = fVar12;
      }
      if (fVar10 <= 0.0) {
        fVar10 = 0.0;
      }
      pfVar6 = (float *)(2.0 - fVar11);
      if (1.0 <= fVar10) {
        fVar10 = 1.0;
      }
      fVar11 = ((DAT_00c78dc4 - local_5c) - 0.0) + 0.0;
      if (fVar11 <= fVar9) {
        fVar9 = fVar11;
      }
      fVar11 = local_54 + DAT_00c7b644 + 10.0;
      if (local_58 <= fVar11) {
        local_58 = fVar11;
      }
      fVar11 = ((DAT_00c78edc - local_54) - 10.0) + 35.0;
      if (fVar11 <= local_58) {
        local_58 = fVar11;
      }
      if (0.0 < fVar10 + 0.0) {
        uVar3 = *(undefined4 *)((int)in_ECX + 0x13c0);
        fVar11 = ((float)pfVar6 - 2.0) * -1.0;
        local_50 = fVar9 - (float)pfVar6 * 0.5;
        if (fVar11 <= 0.0) {
          fVar11 = 0.0;
        }
        if (1.0 <= fVar11) {
          fVar11 = 1.0;
        }
        local_4c = (-18.0 - (fVar11 + fVar11)) + local_58;
        pfStack_138 = pfVar6;
        FUN_0042d060(auStack_164,local_8c);
        FUN_009a6660(uVar3,&local_50);
        in_ECX = local_8c;
      }
    }
    if ((*(char *)((int)in_ECX + 0x173) == '\0') && ((local_98 == 1 || (local_98 == 3)))) {
      FUN_0075ea40();
      if ((*(char *)((int)in_ECX + 0x1215) != '\0') &&
         ((*(int *)((int)in_ECX + 0x1140) != 0 && (*(char *)((int)in_ECX + 0x1150) != '\0')))) {
        local_44 = *(float *)((int)in_ECX + 0x11c0);
        fVar9 = *(float *)((int)in_ECX + 0x14f4);
        *(float *)((int)in_ECX + 0x11c0) = local_44 * local_7c;
        pfVar6 = (float *)((int)in_ECX + 0x14f0);
        if (fVar9 < *(float *)((int)in_ECX + 0x14f0)) {
          pfVar6 = (float *)((int)in_ECX + 0x14f4);
        }
        pfStack_138 = &local_50;
        fVar11 = *pfVar6 * DAT_00c3793c;
        *(float *)((int)in_ECX + 0x11ac) = *pfVar6 * DAT_00c37940;
        *(float *)((int)in_ECX + 0x11a8) = fVar11;
        local_50 = fVar9 * 0.0 + *(float *)((int)in_ECX + 0x1a4);
        local_4c = fVar9 * -35.0 + *(float *)((int)in_ECX + 0x1a8);
        fStack_13c = 1.1098452e-38;
        FUN_0040a0d0();
        *(float *)((int)in_ECX + 0x11c0) = local_44;
      }
    }
    if ((*(int *)((int)in_ECX + 0x1c5c) != 0) && (0 < *(int *)(DAT_00c71678 + 0x26538))) {
      FUN_00839550();
    }
    if (*(int *)(DAT_00c71678 + 0x26614) < 2) {
      ExceptionList = local_10;
      return;
    }
    pfStack_138 = (float *)0x78da4f;
    (**(code **)(**(int **)(DAT_00c71678 + 0x26620) + 0x5c))();
    ExceptionList = local_10;
    return;
  }
  ExceptionList = &local_10;
  if ((*(int *)(DAT_00c7169c + 0x4b3d8) == *(int *)(DAT_00c7169c + 0x4b3dc)) ||
     (cVar4 = FUN_0090b100(), cVar4 != '\0')) {
    local_4c = DAT_00bf941c * DAT_00bf93e8;
    local_44 = ((*(float *)((int)in_ECX + 0x33c) - 60.0) * 0.65 + (DAT_00c78dc4 - 338.0) * 0.5) *
               local_4c + 0.5;
    local_5c = (*(float *)((int)in_ECX + 0x340) - 140.0) * 0.65 + (DAT_00c78edc - 182.0) * 0.5;
    pfStack_138 = (float *)0x78db24;
    dVar14 = floor((double)local_44);
    local_8c = (float)dVar14 / local_4c;
    local_44 = local_5c * local_4c + 0.5;
    pfStack_138 = (float *)0x78db5b;
    dVar14 = floor((double)local_44);
    local_44 = (float)dVar14;
    local_30 = 1;
    uStack_2c = 0xffff;
    uStack_28 = 0;
    uStack_24 = 0x3f800000;
    local_20 = 0xffffffff;
    local_18 = 0;
    local_8 = 0;
    local_a0 = 0;
    pfStack_138 = (float *)&DAT_00b6b080;
    local_b0 = 0x3f800000;
    uStack_ac = 0x3f19999a;
    uStack_a8 = 0x3f19999a;
    fStack_a4 = 1.0;
    fStack_13c = 1.1099176e-38;
    FUN_00a1af90();
  }
  ExceptionList = local_10;
  return;
}

