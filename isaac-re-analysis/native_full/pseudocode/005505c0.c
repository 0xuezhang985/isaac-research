/* Static decompiler output; not original source. Address 0x005505c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_005505c0(void)

{
  int *piVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  undefined4 uVar5;
  code *pcVar6;
  char cVar7;
  uint uVar8;
  int iVar9;
  byte *pbVar10;
  float *pfVar11;
  uint uVar12;
  int in_ECX;
  byte *pbVar13;
  char *pcVar14;
  undefined4 *puVar15;
  bool bVar16;
  float fVar17;
  float fVar18;
  float local_68;
  float local_64;
  uint local_60;
  undefined8 uStack_5c;
  float fStack_54;
  int local_50;
  char local_49;
  float local_48;
  float local_44;
  float local_40;
  uint local_3c;
  undefined2 local_38;
  undefined1 local_36;
  char local_34 [4];
  int local_30;
  undefined4 *local_2c;
  undefined4 *local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af4aed;
  local_1c = ExceptionList;
  uVar8 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_50 = in_ECX;
  local_24 = uVar8;
  iVar9 = FUN_009be080(0x179,DAT_00c71678 + 0x1baa8,1);
  if ((iVar9 == 0) || ((*(uint *)(in_ECX + 0x168) & 0x20000000) != 0)) {
    local_49 = '\0';
  }
  else {
    local_49 = '\x01';
    if ((*(int *)(in_ECX + 0xb64) == 0) ||
       (*(int *)(DAT_00c71678 + 0x264f8) - *(int *)(in_ECX + 0x328) == 1)) {
      local_3c._0_1_ = '_';
      local_3c._1_1_ = 'i';
      local_3c._2_1_ = 'n';
      local_3c._3_1_ = 'e';
      local_28 = (undefined4 *)&DAT_0000000f;
      local_2c = (undefined4 *)&DAT_00000006;
      local_38 = 0x7472;
      local_36 = 0;
      local_14 = 0;
      FUN_006baa70(&local_3c);
      local_14 = 0xffffffff;
      if (&DAT_0000000f < local_28) {
        puVar15 = (undefined4 *)((int)local_28 + 1);
        uVar12 = local_3c;
        if ((undefined4 *)0xfff < puVar15) {
          uVar12 = *(uint *)(local_3c - 4);
          puVar15 = local_28 + 9;
          if (0x1f < (local_3c - uVar12) - 4) goto LAB_00551116;
        }
        FUN_00aef15c(uVar12,puVar15,uVar8);
      }
      local_2c = (undefined4 *)0x0;
      local_28 = (undefined4 *)0xf;
      local_3c = local_3c & 0xffffff00;
    }
  }
  iVar9 = *(int *)(in_ECX + 0xb64);
  if (iVar9 == 0) {
    pbVar3 = *(byte **)(in_ECX + 0x7c);
    if (pbVar3 != (byte *)0x0) {
      pbVar10 = pbVar3;
      if (0xf < *(uint *)(pbVar3 + 0x14)) {
        pbVar10 = *(byte **)pbVar3;
      }
      pbVar13 = &DAT_00b1bc54;
      do {
        bVar2 = *pbVar10;
        bVar16 = bVar2 < *pbVar13;
        if (bVar2 != *pbVar13) {
LAB_00551161:
          uVar8 = -(uint)bVar16 | 1;
          goto LAB_00551166;
        }
        if (bVar2 == 0) break;
        bVar2 = pbVar10[1];
        bVar16 = bVar2 < pbVar13[1];
        if (bVar2 != pbVar13[1]) goto LAB_00551161;
        pbVar10 = pbVar10 + 2;
        pbVar13 = pbVar13 + 2;
      } while (bVar2 != 0);
      uVar8 = 0;
LAB_00551166:
      if ((uVar8 == 0) && ((pbVar3[0x34] == 0 || (*(char *)(in_ECX + 0x8c) != '\0'))))
      goto LAB_005511a0;
    }
    cVar7 = FUN_0040a5d0(&DAT_00b1bc54,1);
    if (cVar7 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x8c) = 1;
      in_ECX = local_50;
    }
LAB_005511a0:
    *(undefined4 *)(in_ECX + 0xb64) = 3;
    *(undefined4 *)(in_ECX + 0x188) = 2;
    if (*(int *)(in_ECX + 0x30) != 0) {
      local_48 = 0.0;
      do {
        uVar8 = *(uint *)(in_ECX + 0x3dc);
        if (uVar8 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          uVar8 = *(uint *)(in_ECX + 0x3dc);
          if (uVar8 == 0) {
            pcVar6 = (code *)swi(3);
            (*pcVar6)();
            return;
          }
        }
        uVar8 = uVar8 >> ((byte)*(undefined4 *)(in_ECX + 0x3e0) & 0x1f) ^ uVar8;
        uVar8 = uVar8 << ((byte)*(undefined4 *)(in_ECX + 0x3e4) & 0x1f) ^ uVar8;
        uVar8 = uVar8 >> ((byte)*(undefined4 *)(in_ECX + 1000) & 0x1f) ^ uVar8;
        *(uint *)(in_ECX + 0x3dc) = uVar8;
        uVar5 = *(undefined4 *)(in_ECX + 0x3c8);
        iVar9 = FUN_006eef60();
        fStack_54 = (float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) *
                    2.3283064e-10 * 40.0 - 20.0;
        iVar9 = FUN_006eef60();
        in_ECX = local_50;
        local_68 = ((float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) *
                    2.3283064e-10 * 40.0 - 20.0) + *(float *)(local_50 + 0x33c);
        local_64 = fStack_54 + *(float *)(local_50 + 0x340);
        FUN_00428b20(*(undefined4 *)(local_50 + 0x28),*(undefined4 *)(local_50 + 0x2c),&local_68,
                     &DAT_00c7b640,uVar5,0,uVar8);
        local_48 = (float)((int)local_48 + 1);
      } while ((uint)local_48 < *(uint *)(in_ECX + 0x30));
      iVar9 = FUN_006eef60();
      fStack_54 = (float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) * 2.3283064e-10
                  * 40.0 - 20.0;
      iVar9 = FUN_006eef60();
      *(undefined4 *)(in_ECX + 0x30) = 0;
      *(float *)(in_ECX + 0x33c) =
           ((float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) * 2.3283064e-10 *
            40.0 - 20.0) + *(float *)(in_ECX + 0x33c);
      *(float *)(in_ECX + 0x340) = fStack_54 + *(float *)(in_ECX + 0x340);
    }
    ExceptionList = local_1c;
    return;
  }
  if (iVar9 != 3) {
    if (iVar9 != 6) {
      ExceptionList = local_1c;
      return;
    }
    if ((*(uint *)(in_ECX + 0x168) & 0x40000000) == 0) {
      *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.7;
    }
    if (*(int *)(in_ECX + 0x7c) != 0) {
      cVar7 = FUN_0040add0(&DAT_00b1d560);
      if (cVar7 == '\0') {
        if (*(int *)(in_ECX + 0x7c) == 0) goto LAB_0055082f;
        cVar7 = FUN_0040add0(&DAT_00b1d574);
        if (cVar7 != '\0') {
          *(uint *)(in_ECX + 0x168) = *(uint *)(in_ECX + 0x168) & 0xbfffffff;
          *(undefined4 *)(in_ECX + 0x16c) = *(undefined4 *)(in_ECX + 0x16c);
        }
      }
      else {
        *(uint *)(in_ECX + 0x168) = *(uint *)(in_ECX + 0x168) | 0x40000000;
        *(undefined4 *)(in_ECX + 0x16c) = *(undefined4 *)(in_ECX + 0x16c);
        *(undefined4 *)(in_ECX + 0x360) = *(undefined4 *)(in_ECX + 0x334);
        *(undefined4 *)(in_ECX + 0x364) = *(undefined4 *)(in_ECX + 0x338);
        iVar9 = FUN_006eef60();
        FUN_006d6ba0(0x102,0x3ecccccd,2,0,
                     (float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) *
                     2.3283064e-10 * 0.2 + 1.8);
      }
      if ((*(int *)(in_ECX + 0x7c) != 0) && (*(char *)(in_ECX + 0x8c) != '\0')) {
        cVar7 = FUN_0040ae70(&DAT_00b1d574);
        if (cVar7 == '\0') {
          ExceptionList = local_1c;
          return;
        }
        uVar8 = FUN_006eef60();
        if ((uVar8 & 3) != 0) {
          ExceptionList = local_1c;
          return;
        }
      }
    }
LAB_0055082f:
    pbVar3 = *(byte **)(in_ECX + 0x7c);
    if (pbVar3 != (byte *)0x0) {
      pbVar10 = pbVar3;
      if (0xf < *(uint *)(pbVar3 + 0x14)) {
        pbVar10 = *(byte **)pbVar3;
      }
      pbVar13 = &DAT_00b1bc54;
      do {
        bVar2 = *pbVar10;
        bVar16 = bVar2 < *pbVar13;
        if (bVar2 != *pbVar13) {
LAB_00550865:
          uVar8 = -(uint)bVar16 | 1;
          goto LAB_0055086a;
        }
        if (bVar2 == 0) break;
        bVar2 = pbVar10[1];
        bVar16 = bVar2 < pbVar13[1];
        if (bVar2 != pbVar13[1]) goto LAB_00550865;
        pbVar10 = pbVar10 + 2;
        pbVar13 = pbVar13 + 2;
      } while (bVar2 != 0);
      uVar8 = 0;
LAB_0055086a:
      if ((uVar8 == 0) && ((pbVar3[0x34] == 0 || (*(char *)(in_ECX + 0x8c) != '\0'))))
      goto LAB_005508a4;
    }
    cVar7 = FUN_0040a5d0(&DAT_00b1bc54,1);
    if (cVar7 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x8c) = 1;
      in_ECX = local_50;
    }
LAB_005508a4:
    *(undefined4 *)(in_ECX + 0xb64) = 3;
    ExceptionList = local_1c;
    return;
  }
  *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.7;
  FUN_006bec40((int)&uStack_5c + 4,0);
  if (local_49 == '\0') {
    local_44 = uStack_5c._4_4_;
    local_40 = fStack_54;
  }
  else {
    local_40 = 0.0;
    local_48 = 0.0;
    local_44 = 0.0;
    FUN_0041af60(local_34,*(undefined4 *)(in_ECX + 0x28),0xffffffff,0xffffffff,0,0);
    uVar8 = 0;
    local_14 = 1;
    iVar9 = local_30;
    if (local_28 == (undefined4 *)0x0) {
LAB_005509e9:
      pfVar11 = (float *)((int)&uStack_5c + 4);
      uStack_5c = CONCAT44(local_48,(undefined4)uStack_5c);
      fStack_54 = local_40;
    }
    else {
      do {
        iVar4 = *(int *)(iVar9 + uVar8 * 4);
        if ((iVar4 != in_ECX) && (iVar9 = local_30, (*(uint *)(iVar4 + 0x168) & 0x20000000) == 0)) {
          fVar17 = *(float *)(in_ECX + 0x340) - *(float *)(iVar4 + 0x340);
          fVar18 = *(float *)(in_ECX + 0x33c) - *(float *)(iVar4 + 0x33c);
          fVar17 = fVar17 * fVar17 + fVar18 * fVar18;
          FUN_00435a50();
          iVar9 = local_30;
          if (local_44 < fVar17) {
            local_44 = fVar17;
            iVar4 = *(int *)(local_30 + uVar8 * 4);
            local_48 = *(float *)(iVar4 + 0x33c);
            local_40 = *(float *)(iVar4 + 0x340);
          }
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < local_28);
      if (0.0 <= local_44) goto LAB_005509e9;
      pfVar11 = (float *)FUN_0081e9d0((int)&uStack_5c + 4,0);
    }
    local_44 = *pfVar11;
    local_40 = pfVar11[1];
    local_14 = 0xffffffff;
    if (local_34[0] == '\0') {
      local_14 = 2;
      FUN_00a648b0(0,0);
      local_14 = 0xffffffff;
    }
  }
  local_44 = local_44 - *(float *)(in_ECX + 0x33c);
  local_40 = local_40 - *(float *)(in_ECX + 0x340);
  fVar17 = local_44 * local_44 + local_40 * local_40;
  FUN_00435a50();
  if (fVar17 <= 0.0) {
    ExceptionList = local_1c;
    return;
  }
  uVar8 = 4;
  if (200.0 < fVar17) {
    uVar8 = 0x14;
  }
  local_48 = fVar17;
  uVar12 = FUN_006eef60();
  if ((uVar12 % uVar8 == 0) || (local_48 < 100.0)) {
    uVar8 = FUN_006eef60();
    if ((uVar8 & 1) == 0) {
      uVar8 = FUN_006eef60();
      if ((uVar8 & 1) == 0) {
        fVar17 = 90.0;
      }
      else {
        fVar17 = -90.0;
      }
      fVar17 = fVar17 * 0.017453292;
      local_64 = fVar17;
      FUN_0041d540();
      fVar18 = local_64;
      fStack_54 = fVar17;
      FUN_0041d520();
      fVar17 = local_44 * fVar18;
      local_44 = local_44 * fStack_54 - local_40 * fVar18;
      local_40 = local_40 * fStack_54 + fVar17;
    }
    else {
      local_44 = -local_44;
      local_40 = -local_40;
    }
  }
  local_44 = local_44 / local_48;
  local_30 = 0;
  local_2c = (undefined4 *)0x0;
  local_28 = (undefined4 *)0x0;
  local_40 = local_40 / local_48;
  local_14 = 3;
  iVar9 = 2;
  fStack_54 = 2.8026e-45;
  uStack_5c = uStack_5c & 0xffffffff;
  if (local_48 < 100.0) {
    fStack_54 = 7.00649e-45;
  }
  FUN_004a11c0(0,(int)&uStack_5c + 4);
  uVar8 = 0;
  uVar12 = (int)local_2c - local_30 >> 3;
  if (uVar12 != 0) {
    do {
      if (*(int *)(local_30 + uVar8 * 8) == 1) {
        piVar1 = (int *)(local_30 + 4 + uVar8 * 8);
        *piVar1 = *piVar1 + 3;
        if (*piVar1 < 0) {
          *(undefined4 *)(local_30 + 4 + uVar8 * 8) = 0;
        }
        goto LAB_00550c3d;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar12);
  }
  uStack_5c = CONCAT44(1,(undefined4)uStack_5c);
  fStack_54 = 4.2039e-45;
  if (local_2c == local_28) {
    FUN_004a11c0(local_2c,(int)&uStack_5c + 4);
  }
  else {
    *local_2c = 1;
    local_2c[1] = 3;
    local_2c = local_2c + 2;
  }
LAB_00550c3d:
  if (100.0 < local_48) {
    if (200.0 < local_48) {
      iVar9 = 9;
    }
    uVar12 = (int)local_2c - local_30 >> 3;
    uVar8 = 0;
    if (uVar12 != 0) {
      do {
        if (*(int *)(local_30 + uVar8 * 8) == 2) {
          piVar1 = (int *)(local_30 + 4 + uVar8 * 8);
          *piVar1 = *piVar1 + iVar9;
          if (*piVar1 < 0) {
            *(undefined4 *)(local_30 + 4 + uVar8 * 8) = 0;
          }
          goto LAB_00550caf;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < uVar12);
    }
    uStack_5c = CONCAT44(2,(undefined4)uStack_5c);
    fStack_54 = (float)iVar9;
    if (local_2c == local_28) {
      FUN_004a11c0(local_2c,(int)&uStack_5c + 4);
    }
    else {
      *local_2c = 2;
      local_2c[1] = iVar9;
      local_2c = local_2c + 2;
    }
  }
LAB_00550caf:
  local_60 = FUN_006eef60();
  local_60 = local_60 | 1;
  uStack_5c = 0x900000005;
  fStack_54 = 9.80909e-45;
  iVar9 = FUN_0049cbf0(local_60,5,9,7);
  if (iVar9 == 0) {
    pbVar3 = *(byte **)(local_50 + 0x7c);
    if (pbVar3 == (byte *)0x0) {
LAB_00550fdf:
      cVar7 = FUN_0040a5d0("HopShort",1);
      if (cVar7 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(local_50 + 0x8c) = 1;
      }
    }
    else {
      pbVar10 = pbVar3;
      if (0xf < *(uint *)(pbVar3 + 0x14)) {
        pbVar10 = *(byte **)pbVar3;
      }
      pcVar14 = "HopShort";
      do {
        bVar2 = *pbVar10;
        bVar16 = bVar2 < (byte)*pcVar14;
        if (bVar2 != *pcVar14) {
LAB_00550fc1:
          uVar8 = -(uint)bVar16 | 1;
          goto LAB_00550fc6;
        }
        if (bVar2 == 0) break;
        bVar2 = pbVar10[1];
        bVar16 = bVar2 < (byte)pcVar14[1];
        if (bVar2 != pcVar14[1]) goto LAB_00550fc1;
        pbVar10 = pbVar10 + 2;
        pcVar14 = pcVar14 + 2;
      } while (bVar2 != 0);
      uVar8 = 0;
LAB_00550fc6:
      if ((uVar8 != 0) || ((pbVar3[0x34] != 0 && (*(char *)(local_50 + 0x8c) == '\0'))))
      goto LAB_00550fdf;
    }
    iVar9 = FUN_006eef60();
    fVar17 = (float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) * 2.3283064e-10 +
             5.0;
    local_64 = fVar17 * local_44;
    local_40 = local_40 * fVar17;
    iVar9 = FUN_006eef60();
    fVar17 = ((float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) * 2.3283064e-10 *
              90.0 - 45.0) * 0.017453292;
    fStack_54 = fVar17;
    FUN_0041d540();
    fVar18 = fStack_54;
    local_48 = fVar17;
    FUN_0041d520();
    fVar17 = local_64 * local_48 - local_40 * fVar18;
    fVar18 = local_40 * local_48 + local_64 * fVar18;
  }
  else if (iVar9 == 1) {
    pbVar3 = *(byte **)(local_50 + 0x7c);
    if (pbVar3 == (byte *)0x0) {
LAB_00550e9e:
      cVar7 = FUN_0040a5d0(&DAT_00b1de1c,1);
      if (cVar7 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(local_50 + 0x8c) = 1;
      }
    }
    else {
      pbVar10 = pbVar3;
      if (0xf < *(uint *)(pbVar3 + 0x14)) {
        pbVar10 = *(byte **)pbVar3;
      }
      pbVar13 = &DAT_00b1de1c;
      do {
        bVar2 = *pbVar10;
        bVar16 = bVar2 < *pbVar13;
        if (bVar2 != *pbVar13) {
LAB_00550e80:
          uVar8 = -(uint)bVar16 | 1;
          goto LAB_00550e85;
        }
        if (bVar2 == 0) break;
        bVar2 = pbVar10[1];
        bVar16 = bVar2 < pbVar13[1];
        if (bVar2 != pbVar13[1]) goto LAB_00550e80;
        pbVar10 = pbVar10 + 2;
        pbVar13 = pbVar13 + 2;
      } while (bVar2 != 0);
      uVar8 = 0;
LAB_00550e85:
      if ((uVar8 != 0) || ((pbVar3[0x34] != 0 && (*(char *)(local_50 + 0x8c) == '\0'))))
      goto LAB_00550e9e;
    }
    iVar9 = FUN_006eef60();
    fVar17 = (float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) * 2.3283064e-10;
    fVar17 = fVar17 + fVar17 + 8.0;
    local_64 = fVar17 * local_44;
    local_40 = local_40 * fVar17;
    iVar9 = FUN_006eef60();
    fVar17 = ((float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) * 2.3283064e-10 *
              40.0 - 20.0) * 0.017453292;
    fStack_54 = fVar17;
    FUN_0041d540();
    fVar18 = fStack_54;
    local_48 = fVar17;
    FUN_0041d520();
    fVar17 = local_64 * local_48 - local_40 * fVar18;
    fVar18 = local_40 * local_48 + local_64 * fVar18;
  }
  else {
    fVar17 = local_44;
    fVar18 = local_40;
    if (iVar9 == 2) {
      pbVar3 = *(byte **)(local_50 + 0x7c);
      if (pbVar3 == (byte *)0x0) {
LAB_00550d55:
        cVar7 = FUN_0040a5d0("HopLong",1);
        if (cVar7 != '\0') {
          FUN_0040a1b0();
          *(undefined1 *)(local_50 + 0x8c) = 1;
        }
      }
      else {
        pbVar10 = pbVar3;
        if (0xf < *(uint *)(pbVar3 + 0x14)) {
          pbVar10 = *(byte **)pbVar3;
        }
        pcVar14 = "HopLong";
        do {
          bVar2 = *pbVar10;
          bVar16 = bVar2 < (byte)*pcVar14;
          if (bVar2 != *pcVar14) {
LAB_00550d37:
            uVar8 = -(uint)bVar16 | 1;
            goto LAB_00550d3c;
          }
          if (bVar2 == 0) break;
          bVar2 = pbVar10[1];
          bVar16 = bVar2 < (byte)pcVar14[1];
          if (bVar2 != pcVar14[1]) goto LAB_00550d37;
          pbVar10 = pbVar10 + 2;
          pcVar14 = pcVar14 + 2;
        } while (bVar2 != 0);
        uVar8 = 0;
LAB_00550d3c:
        if ((uVar8 != 0) || ((pbVar3[0x34] != 0 && (*(char *)(local_50 + 0x8c) == '\0'))))
        goto LAB_00550d55;
      }
      iVar9 = FUN_006eef60();
      fVar17 = (float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) * 2.3283064e-10 *
               3.0 + 10.0;
      local_64 = fVar17 * local_44;
      local_40 = local_40 * fVar17;
      iVar9 = FUN_006eef60();
      fVar17 = ((float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) * 2.3283064e-10 *
                20.0 - 10.0) * 0.017453292;
      fStack_54 = fVar17;
      FUN_0041d540();
      fVar18 = fStack_54;
      local_48 = fVar17;
      FUN_0041d520();
      fVar17 = local_64 * local_48 - local_40 * fVar18;
      fVar18 = local_40 * local_48 + local_64 * fVar18;
    }
  }
  *(float *)(local_50 + 0x334) = fVar17;
  *(float *)(local_50 + 0x338) = fVar18;
  *(undefined4 *)(local_50 + 0xb64) = 6;
  if (local_30 == 0) {
    ExceptionList = local_1c;
    return;
  }
  uVar8 = (int)local_28 - local_30 & 0xfffffff8;
  iVar9 = local_30;
  if (0xfff < uVar8) {
    iVar9 = *(int *)(local_30 + -4);
    uVar8 = uVar8 + 0x23;
    if (0x1f < (local_30 - iVar9) - 4U) {
LAB_00551116:
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
  }
  FUN_00aef15c(iVar9,uVar8);
  ExceptionList = local_1c;
  return;
}

