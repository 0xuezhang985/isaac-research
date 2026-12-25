/* Static decompiler output; not original source. Address 0x004db6a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_004db6a0(void)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  char cVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  char *pcVar7;
  byte *pbVar8;
  uint uVar9;
  int iVar10;
  float in_ECX;
  byte *pbVar11;
  byte *pbVar12;
  uint uVar13;
  float *pfVar14;
  int iVar15;
  bool bVar16;
  float *pfVar17;
  float *pfVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  double dVar24;
  undefined4 uVar25;
  undefined8 uVar26;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float *local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float *local_58;
  uint local_54;
  char local_50 [12];
  undefined4 local_44;
  uint local_40;
  uint local_3c;
  char local_38 [8];
  int local_30;
  undefined4 local_2c;
  float local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = -1;
  puStack_18 = &LAB_00af39fd;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  pfVar14 = (float *)((int)*(float *)((int)in_ECX + 0x3a4) - (int)*(float *)((int)in_ECX + 0x3a0));
  iVar15 = *(int *)((int)in_ECX + 0xb64);
  local_64 = in_ECX;
  local_58 = pfVar14;
  if (iVar15 == 0) {
    *(undefined4 *)((int)in_ECX + 0xb64) = 4;
    cVar4 = FUN_0040a5d0("WalkVert",1);
    if (((cVar4 != '\0') && (*(int *)((int)in_ECX + 0x7c) != 0)) &&
       (FUN_00408e00(), *(int *)((int)in_ECX + 0x7c) != 0)) {
      *(undefined1 *)((int)in_ECX + 0x8c) = 0;
    }
    cVar4 = FUN_0040aaf0(&DAT_00b5fed4,1);
    if ((cVar4 != '\0') && (*(int *)((int)in_ECX + 0x9c) != 0)) {
      FUN_00408e00();
    }
    uVar3 = uRam00c34e8c;
    uVar25 = uRam00c34e88;
    uVar6 = uRam00c34e84;
    if ((undefined4 *)((int)in_ECX + 0x1e4) != (undefined4 *)&DAT_00c34e80) {
      *(undefined4 *)((int)in_ECX + 0x1e4) = _DAT_00c34e80;
      *(undefined4 *)((int)in_ECX + 0x1e8) = uVar6;
      *(undefined4 *)((int)in_ECX + 0x1ec) = uVar25;
      *(undefined4 *)((int)in_ECX + 0x1f0) = uVar3;
      uVar3 = uRam00c34e9c;
      uVar25 = uRam00c34e98;
      uVar6 = uRam00c34e94;
      *(undefined4 *)((int)in_ECX + 500) = _DAT_00c34e90;
      *(undefined4 *)((int)in_ECX + 0x1f8) = uVar6;
      *(undefined4 *)((int)in_ECX + 0x1fc) = uVar25;
      *(undefined4 *)((int)in_ECX + 0x200) = uVar3;
      uVar6 = DAT_00c34ea0._4_4_;
      *(undefined4 *)((int)in_ECX + 0x204) = (undefined4)DAT_00c34ea0;
      *(undefined4 *)((int)in_ECX + 0x208) = uVar6;
      *(undefined4 *)((int)in_ECX + 0x20c) = DAT_00c34ea8;
    }
    *(undefined4 *)((int)in_ECX + 0xba0) = 0;
    *(undefined4 *)((int)in_ECX + 0x410) = 0;
    *(undefined4 *)((int)in_ECX + 0xbb0) = 0;
    *(undefined4 *)((int)in_ECX + 0xbc0) = 0;
  }
  else {
    if (iVar15 == 4) {
      if ((*(uint *)((int)in_ECX + 0x168) & 0x1000800) == 0) {
        uVar26 = 0x100000000;
        uVar25 = 0x3f19999a;
        puStack_20 = &stack0xfffffffc;
        uVar6 = FUN_006bec40(&local_84,0);
        FUN_007e33c0(uVar6,uVar25,uVar26);
      }
      else {
        puStack_20 = &stack0xfffffffc;
        iVar15 = FUN_006be840(local_24);
        local_7c = *(float *)(iVar15 + 0x33c);
        local_78 = *(float *)(iVar15 + 0x340);
        FUN_007e4940(&local_7c,0);
        *(float *)((int)in_ECX + 0x36c) = *(float *)((int)in_ECX + 0x36c) * 0.8;
      }
      if ((*(char *)((int)in_ECX + 0xb40) != '\0') && (uVar9 = FUN_006eef60(), uVar9 % 3 == 0)) {
        local_5c = 2.34017e-43;
        FUN_00956780();
        FUN_0092dc30(local_5c,0x3f4ccccd,0x78,0,0x3f800000,0);
        pfVar14 = local_58;
      }
      uVar9 = FUN_006eef60();
      if ((((int)((ulonglong)uVar9 % 0x46) == 0) && (*(int *)((int)in_ECX + 0x9c) != 0)) &&
         (*(char *)((int)in_ECX + 0xac) != (char)((ulonglong)uVar9 % 0x46))) {
        pbVar8 = *(byte **)((int)in_ECX + 0x9c);
        if (0xf < *(uint *)(pbVar8 + 0x14)) {
          pbVar8 = *(byte **)pbVar8;
        }
        pbVar11 = &DAT_00b5fed4;
        do {
          bVar1 = *pbVar8;
          bVar16 = bVar1 < *pbVar11;
          if (bVar1 != *pbVar11) {
LAB_004dbb56:
            uVar9 = -(uint)bVar16 | 1;
            goto LAB_004dbb5b;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar8[1];
          bVar16 = bVar1 < pbVar11[1];
          if (bVar1 != pbVar11[1]) goto LAB_004dbb56;
          pbVar8 = pbVar8 + 2;
          pbVar11 = pbVar11 + 2;
        } while (bVar1 != 0);
        uVar9 = 0;
LAB_004dbb5b:
        if (uVar9 == 0) {
          uVar9 = FUN_006eef60();
          pcVar7 = "HeadTwitch";
          if ((uVar9 & 1) == 0) {
            pcVar7 = "HeadTwitch2";
          }
          FUN_0040a940(pcVar7,0);
        }
      }
      iVar15 = *(int *)((int)in_ECX + 0xba0);
      if (0 < iVar15) {
        iVar15 = iVar15 - (int)pfVar14;
        *(int *)((int)in_ECX + 0xba0) = iVar15;
      }
      if (0 < *(int *)((int)in_ECX + 0xbc4)) {
        *(int *)((int)in_ECX + 0xbc4) = *(int *)((int)in_ECX + 0xbc4) - (int)pfVar14;
      }
      if (((iVar15 < 1) && (uVar9 = FUN_006eef60(), uVar9 % 0x1e == 0)) &&
         (cVar4 = FUN_00417430(0x1000a00,0), cVar4 == '\0')) {
        FUN_004db3c0();
        fVar20 = *(float *)((int)in_ECX + 0x340) - local_78;
        fVar23 = *(float *)((int)in_ECX + 0x33c) - local_7c;
        fVar20 = fVar20 * fVar20 + fVar23 * fVar23;
        FUN_00435a50();
        if ((fVar20 < 260.0) || (uVar9 = FUN_006eef60(), uVar9 % 10 == 0)) {
          FUN_00408830();
          FUN_0040a380(&DAT_00b1d560,0);
          *(undefined4 *)((int)in_ECX + 0xb64) = 6;
          *(float *)((int)in_ECX + 0x334) = local_7c;
          *(float *)((int)in_ECX + 0x338) = local_78;
          *(undefined4 *)((int)in_ECX + 0xbb0) = 0;
          *(undefined4 *)((int)in_ECX + 0x184) = 3;
          uVar9 = FUN_006eef60();
          *(uint *)((int)in_ECX + 0xbc0) = uVar9 % 3 + 1;
          goto LAB_004dbe52;
        }
      }
    }
    else {
      puStack_20 = &stack0xfffffffc;
      if (iVar15 != 6) goto LAB_004dbe52;
      if ((*(float *)((int)in_ECX + 0x334) != (float)DAT_00c7b640) ||
         (puStack_20 = &stack0xfffffffc, *(float *)((int)in_ECX + 0x338) != DAT_00c7b644)) {
        puStack_20 = &stack0xfffffffc;
        if ((*(int *)((int)in_ECX + 0x7c) == 0) ||
           (puStack_20 = &stack0xfffffffc, cVar4 = FUN_0040ae70(), cVar4 == '\0')) {
          *(float *)((int)in_ECX + 0x36c) = *(float *)((int)in_ECX + 0x36c) * 0.6;
        }
        else {
          fVar22 = *(float *)((int)in_ECX + 0x39c) * 0.03 + *(float *)((int)in_ECX + 0xbb0);
          *(float *)((int)in_ECX + 0xbb0) = fVar22;
          fVar20 = *(float *)((int)in_ECX + 0x340);
          fVar23 = *(float *)((int)in_ECX + 0x33c);
          *(float *)((int)in_ECX + 0x360) =
               (((*(float *)((int)in_ECX + 0x334) - fVar23) * fVar22 + fVar23) - fVar23) /
               *(float *)((int)in_ECX + 0x36c);
          *(float *)((int)in_ECX + 0x364) =
               (((*(float *)((int)in_ECX + 0x338) - fVar20) * fVar22 + fVar20) - fVar20) /
               *(float *)((int)in_ECX + 0x36c);
          if (1.0 <= *(float *)((int)in_ECX + 0xbb0)) {
            *(float **)((int)in_ECX + 0x334) = DAT_00c7b640;
            *(float *)((int)in_ECX + 0x338) = DAT_00c7b644;
          }
        }
      }
      if (*(int *)((int)in_ECX + 0x7c) != 0) {
        cVar4 = FUN_0040add0();
        if (cVar4 != '\0') {
          local_5c = 9.66896e-44;
          FUN_00956780();
          FUN_0092dc30(local_5c,0x3f800000,2,0,0x3f800000,0);
          *(undefined4 *)((int)in_ECX + 0x184) = 5;
          *(int *)((int)in_ECX + 0xbc0) = *(int *)((int)in_ECX + 0xbc0) + -1;
          if (0 < *(int *)((int)in_ECX + 0xbc0)) {
            cVar4 = FUN_0040a5d0(&DAT_00b1d560,1);
            if (cVar4 != '\0') {
              FUN_0040a1b0();
              *(undefined1 *)((int)in_ECX + 0x8c) = 1;
            }
            if (*(int *)((int)in_ECX + 0x7c) != 0) {
              FUN_00408e00();
            }
            puVar5 = (undefined4 *)FUN_004db3c0();
            *(undefined4 *)((int)in_ECX + 0x334) = *puVar5;
            *(undefined4 *)((int)in_ECX + 0x338) = puVar5[1];
            *(undefined4 *)((int)in_ECX + 0xbb0) = 0;
            *(undefined4 *)((int)in_ECX + 0x184) = 3;
          }
        }
        if ((*(int *)((int)in_ECX + 0x7c) != 0) && (*(char *)((int)in_ECX + 0x8c) != '\0'))
        goto LAB_004dbe52;
      }
      *(undefined4 *)((int)in_ECX + 0xb64) = 4;
      *(undefined4 *)((int)in_ECX + 0xba0) = 5;
    }
    local_40 = 0xf;
    local_44 = 8;
    local_54._0_1_ = 'W';
    local_54._1_1_ = 'a';
    local_54._2_1_ = 'l';
    local_54._3_1_ = 'k';
    builtin_strncpy(local_50,"Vert",5);
    local_28 = 2.10195e-44;
    local_2c = 8;
    local_3c._0_1_ = 'W';
    local_3c._1_1_ = 'a';
    local_3c._2_1_ = 'l';
    local_3c._3_1_ = 'k';
    builtin_strncpy(local_38,"Hori",5);
    local_14._0_1_ = 1;
    local_14._1_3_ = 0;
    FUN_006c1330(&local_3c,&local_54,0x3dcccccd);
    local_14 = (uint)local_14._1_3_ << 8;
    if (0xf < (uint)local_28) {
      uVar13 = (int)local_28 + 1;
      uVar9 = local_3c;
      if (0xfff < uVar13) {
        uVar9 = *(uint *)(local_3c - 4);
        uVar13 = (int)local_28 + 0x24;
        if (0x1f < (local_3c - uVar9) - 4) goto LAB_004dba1f;
      }
      FUN_00aef15c(uVar9,uVar13);
    }
    local_14 = -1;
    local_2c = 0;
    local_28 = 2.10195e-44;
    local_3c = local_3c & 0xffffff00;
    if (0xf < local_40) {
      uVar13 = local_40 + 1;
      uVar9 = local_54;
      if (0xfff < uVar13) {
        uVar9 = *(uint *)(local_54 - 4);
        uVar13 = local_40 + 0x24;
        if (0x1f < (local_54 - uVar9) - 4) {
LAB_004dba1f:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(uVar9,uVar13);
    }
    local_44 = 0;
    local_40 = 0xf;
    local_54 = local_54 & 0xffffff00;
    if (((*(int *)((int)in_ECX + 0x9c) != 0) && (*(char *)((int)in_ECX + 0xac) != '\0')) ||
       ((FUN_0040a940(&DAT_00b5fed4,0), *(int *)((int)in_ECX + 0x9c) != 0 &&
        (*(char *)((int)in_ECX + 0xac) != '\0')))) {
      pbVar8 = *(byte **)((int)in_ECX + 0x9c);
      if (pbVar8 == (byte *)0x0) {
        pbVar8 = &DAT_00b1a4ec;
      }
      else if (0xf < *(uint *)(pbVar8 + 0x14)) {
        pbVar8 = *(byte **)pbVar8;
      }
      pbVar11 = &DAT_00b5fed4;
      do {
        bVar1 = *pbVar8;
        bVar16 = bVar1 < *pbVar11;
        if (bVar1 != *pbVar11) {
LAB_004dbd37:
          uVar9 = -(uint)bVar16 | 1;
          goto LAB_004dbd3c;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar8[1];
        bVar16 = bVar1 < pbVar11[1];
        if (bVar1 != pbVar11[1]) goto LAB_004dbd37;
        pbVar8 = pbVar8 + 2;
        pbVar11 = pbVar11 + 2;
      } while (bVar1 != 0);
      uVar9 = 0;
LAB_004dbd3c:
      if (uVar9 == 0) {
        if (*(int *)((int)in_ECX + 0x7c) != 0) {
          local_58 = *(float **)((int)in_ECX + 0x88);
          dVar24 = floor((double)(float)local_58);
          local_58 = (float *)(float)dVar24;
        }
        FUN_00408e00();
      }
    }
  }
LAB_004dbe52:
  if ((*(int *)((int)in_ECX + 0xb64) != 4) || (0 < *(int *)((int)in_ECX + 0xbc4)))
  goto LAB_004dc414;
  local_58 = (float *)((int)in_ECX + 0x33c);
  FUN_0041a790(local_38 + 4,local_58,0xc);
  pfVar14 = local_58;
  local_14 = 2;
  if (local_28 != 0.0) {
    fVar23 = 1e+08;
    local_6c = 0.0;
    local_60 = 1e+08;
    local_5c = 0.0;
    fVar20 = local_28;
    if (local_28 != 0.0) {
      do {
        fVar22 = *(float *)(local_30 + (int)local_5c * 4);
        iVar15 = *(int *)((int)fVar22 + 0x28);
        if (((iVar15 == 2) || (iVar15 == 8)) || (iVar15 == 4)) {
          local_68 = *(float *)((int)fVar22 + 0x33c);
          local_70 = *(float *)((int)fVar22 + 0x340);
          if (iVar15 == 8) {
            pfVar17 = (float *)(*(float *)((int)fVar22 + 0x438) * 0.017453292);
            local_58 = pfVar17;
            FUN_0041d520();
            pfVar18 = local_58;
            local_74 = pfVar17;
            FUN_0041d540();
            iVar15 = *(int *)((int)fVar22 + 0x28);
            fVar19 = (float)pfVar18 * *(float *)((int)fVar22 + 0x448);
            fVar21 = *(float *)((int)fVar22 + 0x448) * (float)local_74;
            fVar20 = local_28;
            fVar23 = local_60;
          }
          else {
            fVar19 = *(float *)((int)fVar22 + 0x360);
            fVar21 = *(float *)((int)fVar22 + 0x364);
          }
          fVar21 = pfVar14[1] - (local_70 + fVar21 * 4.0);
          fVar19 = *pfVar14 - (local_68 + fVar19 * 4.0);
          fVar19 = fVar21 * fVar21 + fVar19 * fVar19;
          if (iVar15 == 4) {
            fVar23 = fVar23 * 0.25;
            local_60 = fVar23;
          }
          fVar21 = fVar19;
          if (fVar23 <= fVar19) goto LAB_004dbfda;
        }
        else {
LAB_004dbfda:
          fVar19 = fVar23;
          fVar22 = local_6c;
          fVar21 = local_60;
        }
        local_60 = fVar21;
        local_6c = fVar22;
        fVar22 = local_64;
        local_5c = (float)((int)local_5c + 1);
        fVar23 = fVar19;
      } while ((uint)local_5c < (uint)fVar20);
      if ((local_6c != 0.0) && (fVar19 < 1600.0)) {
        local_70 = *(float *)((int)local_6c + 0x340) - *(float *)((int)local_64 + 0x340);
        local_68 = *(float *)((int)local_6c + 0x33c) - *(float *)((int)local_64 + 0x33c);
        fVar20 = 1.5707964;
        FUN_0041d540();
        fVar23 = 1.5707964;
        local_64 = fVar20;
        FUN_0041d520();
        local_6c = local_68 * local_64 - fVar23 * local_70;
        local_68 = local_68 * fVar23 + local_64 * local_70;
        fVar20 = local_68 * local_68 + local_6c * local_6c;
        FUN_00435a50();
        if (0.0 < fVar20) {
          local_6c = (1.0 / fVar20) * local_6c;
          local_68 = local_68 * (1.0 / fVar20);
        }
        iVar15 = 0;
        local_74 = DAT_00c7b640;
        local_5c = DAT_00c7b644;
        do {
          uVar9 = FUN_006eef60();
          if ((uVar9 & 1) == 0) {
            local_58 = (float *)local_6c;
            local_60 = local_68;
          }
          else {
            local_58 = (float *)-local_6c;
            local_60 = -local_68;
          }
          iVar10 = FUN_006eef60();
          fVar20 = ((float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)]) *
                    2.3283064e-10 * 40.0 - 20.0) * 0.017453292;
          local_64 = fVar20;
          FUN_0041d540();
          local_70 = fVar20;
          FUN_0041d520();
          fVar20 = (float)local_58 * local_64;
          local_64 = (float)local_58 * local_70 - local_60 * local_64;
          local_60 = local_60 * local_70 + fVar20;
          iVar10 = FUN_006eef60();
          local_78 = (float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)]) *
                     2.3283064e-10 * 100.0 + 60.0;
          local_60 = local_78 * local_60;
          local_78 = local_78 * local_64;
          local_70 = local_60 + *(float *)((int)fVar22 + 0x340);
          local_64 = local_78 + *(float *)((int)fVar22 + 0x33c);
          local_58 = (float *)(int)((local_64 - 40.0) / 40.0 + 0.5);
          iVar10 = (int)((local_70 - 120.0) / 40.0 + 0.5);
          if ((((int)local_58 < 0) ||
              (iVar2 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc), iVar2 <= (int)local_58)) ||
             ((iVar10 < 0 || (*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x10) <= iVar10)))) {
            pfVar14 = (float *)0xffffffff;
          }
          else {
            pfVar14 = (float *)(iVar10 * iVar2 + (int)local_58);
          }
          uVar26 = CONCAT44(pfVar14,0x4dc27a);
          iVar10 = FUN_007f0800();
          if (iVar10 == 0) {
            local_84 = local_64;
            local_80 = local_70;
            cVar4 = FUN_006b9740(&local_84,uVar26);
            if (cVar4 == '\0') {
              local_74 = (float *)(local_78 + *(float *)((int)fVar22 + 0x33c));
              local_5c = local_60 + *(float *)((int)fVar22 + 0x340);
              break;
            }
          }
          iVar15 = iVar15 + 1;
        } while (iVar15 < 10);
        if (((float)local_74 != (float)DAT_00c7b640) || (local_5c != DAT_00c7b644)) {
          FUN_00408830();
          pbVar8 = *(byte **)((int)fVar22 + 0x7c);
          if (pbVar8 == (byte *)0x0) {
LAB_004dc368:
            cVar4 = FUN_0040a5d0(&DAT_00b1d560,1);
            if (cVar4 != '\0') {
              FUN_0040a1b0();
              *(undefined1 *)((int)fVar22 + 0x8c) = 1;
            }
          }
          else {
            pbVar11 = pbVar8;
            if (0xf < *(uint *)(pbVar8 + 0x14)) {
              pbVar11 = *(byte **)pbVar8;
            }
            pbVar12 = &DAT_00b1d560;
            do {
              bVar1 = *pbVar11;
              bVar16 = bVar1 < *pbVar12;
              if (bVar1 != *pbVar12) {
LAB_004dc34a:
                uVar9 = -(uint)bVar16 | 1;
                goto LAB_004dc34f;
              }
              if (bVar1 == 0) break;
              bVar1 = pbVar11[1];
              bVar16 = bVar1 < pbVar12[1];
              if (bVar1 != pbVar12[1]) goto LAB_004dc34a;
              pbVar11 = pbVar11 + 2;
              pbVar12 = pbVar12 + 2;
            } while (bVar1 != 0);
            uVar9 = 0;
LAB_004dc34f:
            if ((uVar9 != 0) || ((pbVar8[0x34] != 0 && (*(char *)((int)fVar22 + 0x8c) == '\0'))))
            goto LAB_004dc368;
          }
          if (*(int *)((int)fVar22 + 0x7c) != 0) {
            FUN_00408e00();
          }
          *(float **)((int)fVar22 + 0x334) = local_74;
          *(undefined4 *)((int)fVar22 + 0xb64) = 6;
          *(float *)((int)fVar22 + 0x338) = local_5c;
          *(undefined4 *)((int)fVar22 + 0xbb0) = 0;
          *(undefined4 *)((int)fVar22 + 0x184) = 3;
          *(undefined4 *)((int)fVar22 + 0xbc0) = 1;
          *(undefined4 *)((int)fVar22 + 0xbc4) = 2;
        }
      }
    }
  }
  local_14 = -1;
  if (local_38[4] == '\0') {
    local_14 = 3;
    FUN_00a648b0(0,0);
    local_14 = -1;
  }
LAB_004dc414:
  uVar9 = FUN_006eef60();
  uVar13 = uVar9 / 6;
  if (uVar9 % 6 == 0) {
    FUN_006eef60();
    uVar13 = FUN_006b64d0();
  }
  ExceptionList = local_1c;
  return uVar13;
}

