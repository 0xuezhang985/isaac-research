/* Static decompiler output; not original source. Address 0x00982100 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00982100(void)

{
  byte bVar1;
  code *pcVar2;
  int iVar3;
  char cVar4;
  undefined1 uVar5;
  uint uVar6;
  undefined4 *puVar7;
  float *pfVar8;
  int iVar9;
  undefined4 uVar10;
  int *piVar11;
  undefined4 ****ppppuVar12;
  int iVar13;
  int *in_ECX;
  char *pcVar14;
  uint uVar15;
  int *piVar16;
  int *piVar17;
  int *piVar18;
  bool bVar19;
  float fVar20;
  float fVar21;
  undefined8 uVar22;
  undefined4 local_2b4;
  char *local_2b0;
  undefined8 local_2ac;
  int *local_2a4;
  float local_2a0;
  float *local_29c;
  int *local_298;
  int *local_294;
  undefined4 local_280;
  undefined4 local_27c;
  undefined4 local_278;
  undefined4 local_274;
  undefined4 local_270;
  undefined4 local_26c;
  undefined4 local_268;
  undefined4 local_264;
  undefined4 ***local_260;
  undefined4 local_25c;
  undefined4 local_258;
  undefined4 local_254;
  uint local_250;
  uint local_24c;
  undefined4 ***local_248 [4];
  undefined4 local_238;
  uint local_234;
  undefined1 local_230 [512];
  int *local_30;
  int *local_2c;
  int local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0cdea;
  local_1c = ExceptionList;
  uVar6 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_2ac = 0;
  local_2a4 = in_ECX;
  local_24 = uVar6;
  FUN_006856c0(&local_2ac);
  puVar7 = (undefined4 *)FUN_00684f30(uVar6);
  if ((byte *)(puVar7 + 1) != (byte *)0x0) {
    *(byte *)(puVar7 + 1) = (byte)(DAT_00c798e4 >> 5) & 1;
  }
  *puVar7 = DAT_00c79948;
  FUN_00a18300(in_ECX[0x8e],0);
  FUN_00a18230();
  piVar17 = DAT_00c7169c;
  local_298 = DAT_00c7169c;
  if ((char)DAT_00c7169c[0x8364] == '\0') goto LAB_00983081;
  iVar9 = *(int *)(in_ECX[0x8e] + 0x14);
  iVar13 = *(int *)(in_ECX[0x8e] + 0x10);
  local_29c = (float *)in_ECX[0x56];
  local_2ac = CONCAT44((float)((double)iVar9 + (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)]) * 0.5,
                       (float)((double)iVar13 + (double)(&DAT_00bacb00)[-(iVar13 >> 0x1f)]) * 0.5);
  if (local_29c == (float *)0x0) {
LAB_0098228c:
    cVar4 = FUN_0040a5d0("Character",1);
    if (cVar4 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x5a) = 1;
    }
  }
  else {
    pfVar8 = local_29c;
    if (0xf < (uint)local_29c[5]) {
      pfVar8 = (float *)*local_29c;
    }
    pcVar14 = "Character";
    do {
      bVar1 = *(byte *)pfVar8;
      bVar19 = bVar1 < (byte)*pcVar14;
      if (bVar1 != *pcVar14) {
LAB_00982260:
        uVar6 = -(uint)bVar19 | 1;
        goto LAB_00982265;
      }
      if (bVar1 == 0) break;
      bVar1 = *(byte *)((int)pfVar8 + 1);
      bVar19 = bVar1 < (byte)pcVar14[1];
      if (bVar1 != pcVar14[1]) goto LAB_00982260;
      pfVar8 = (float *)((int)pfVar8 + 2);
      pcVar14 = pcVar14 + 2;
    } while (bVar1 != 0);
    uVar6 = 0;
LAB_00982265:
    if ((uVar6 != 0) || ((*(char *)(local_29c + 0xd) != '\0' && ((char)in_ECX[0x5a] == '\0'))))
    goto LAB_0098228c;
  }
  local_294 = (int *)piVar17[0x6b48];
  if (local_294 < 0x29) {
    if ((in_ECX[0x56] != 0) &&
       ((0 < *(int *)(in_ECX[0x55] + 0x80) ||
        (FUN_00a112c0(0x10,"LayerId out of bounds\n"), 0 < *(int *)(in_ECX[0x55] + 0x80))))) {
      iVar9 = in_ECX[0x56];
      local_29c = *(float **)(iVar9 + 0x38);
      if ((iVar9 == 0) || (((int)local_29c < 0 || (*(int *)(iVar9 + 0x1c) <= (int)local_29c)))) {
        FUN_00a112c0(0x10,"id out of bounds\n");
      }
      *(undefined4 *)(in_ECX[0x57] + (int)local_29c * 4) = 0;
      FUN_00408b90(local_29c);
    }
    iVar9 = FUN_0040b220(0);
    *(undefined1 *)(iVar9 + 0x74) = 1;
    local_294 = (int *)piVar17[0x6b48];
    if ((in_ECX[0x56] != 0) &&
       ((3 < *(int *)(in_ECX[0x55] + 0x80) ||
        (FUN_00a112c0(0x10,"LayerId out of bounds\n"), 3 < *(int *)(in_ECX[0x55] + 0x80))))) {
      iVar9 = in_ECX[0x56];
      local_29c = *(float **)(iVar9 + 0x44);
      if ((iVar9 == 0) || (((int)local_29c < 0 || (*(int *)(iVar9 + 0x1c) <= (int)local_29c)))) {
        FUN_00a112c0(0x10,"id out of bounds\n");
      }
      *(undefined4 *)(in_ECX[0x57] + (int)local_29c * 4) = 0;
      FUN_00408b90(local_29c);
    }
    iVar9 = FUN_0040b220(3);
    *(undefined1 *)(iVar9 + 0x74) = 1;
  }
  else {
    iVar9 = FUN_0040b220(0);
    *(undefined1 *)(iVar9 + 0x74) = 0;
    iVar9 = FUN_0040b220(3);
    *(undefined1 *)(iVar9 + 0x74) = 0;
  }
  local_294 = (int *)piVar17[0x3eb];
  if ((in_ECX[0x56] != 0) &&
     ((2 < *(int *)(in_ECX[0x55] + 0x80) ||
      (FUN_00a112c0(0x10,"LayerId out of bounds\n"), 2 < *(int *)(in_ECX[0x55] + 0x80))))) {
    iVar9 = in_ECX[0x56];
    local_29c = *(float **)(iVar9 + 0x40);
    if ((iVar9 == 0) || (((int)local_29c < 0 || (*(int *)(iVar9 + 0x1c) <= (int)local_29c)))) {
      FUN_00a112c0(0x10,"id out of bounds\n");
    }
    *(undefined4 *)(in_ECX[0x57] + (int)local_29c * 4) = 0;
    FUN_00408b90(local_29c);
  }
  if (*(char *)((int)in_ECX + 0x22d) != '\0') {
    if ((char)in_ECX[0x65] == '\0') {
      FUN_0040a030(&local_2ac,&DAT_00c7b640,&DAT_00c7b640);
    }
    else {
      FUN_0040a030(&local_2ac,&DAT_00c7b640,&DAT_00c7b640);
    }
    FUN_0040a030(&local_2ac,&DAT_00c7b640,&DAT_00c7b640);
  }
  if (0x28 < (uint)piVar17[0x6b48]) {
    uVar22 = FUN_00407170();
    FUN_008f8860((int)((ulonglong)uVar22 >> 0x20),&local_2ac,(int)uVar22,&DAT_00c3793c);
  }
  if (in_ECX[0x56] != 0) {
    local_29c = (float *)FUN_0040ace0(&DAT_00b6837c);
    if (local_29c != (float *)0x0) {
      iVar9 = (piVar17[0x408] / 0x1e) % 0xe10;
      FUN_0041e420(&local_30,9,"%02d:%02d:%02d",(piVar17[0x408] / 0x1e) / 0xe10,iVar9 / 0x3c,
                   iVar9 % 0x3c);
      pfVar8 = local_29c;
      fVar20 = (float)local_2ac + *local_29c;
      fVar21 = local_2ac._4_4_ + local_29c[1];
      iVar9 = FUN_00a1b8e0(&local_30,0xffffffff);
      fVar21 = fVar21 - 6.0;
      local_264 = 0;
      local_260 = (undefined4 ****)0xffff;
      local_25c = 0;
      local_258 = 0x3f800000;
      local_254 = 0xffffffff;
      local_250 = 0;
      local_24c = 0;
      fVar20 = (float)-(iVar9 / 2) + fVar20;
      local_14 = 0;
      uVar10 = FUN_00a0f550(0xff372b2d);
      FUN_00a1b140(&local_30,fVar20,fVar21,pfVar8[4],pfVar8[5],uVar10,&local_264);
      local_14 = 0xffffffff;
      piVar17 = local_298;
      in_ECX = local_2a4;
    }
    if ((in_ECX[0x56] == 0) ||
       (local_29c = (float *)FUN_0040ace0("Stage"), local_29c == (float *)0x0)) goto LAB_00983081;
    if ((piVar17[0x3eb] == 2) || (piVar17[0x3eb] == 3)) {
      uVar10 = 1;
    }
    else {
      uVar10 = 0;
    }
    uVar5 = FUN_00456750(9);
    local_294 = (int *)CONCAT31(local_294._1_3_,uVar5);
    cVar4 = FUN_00456750(0x10);
    if (cVar4 == '\0') {
      iVar9 = 0;
    }
    else {
      iVar9 = local_298[0x409];
    }
    FUN_00745ca0(local_298[0x423],local_298[0x426],iVar9,local_294,uVar10);
    local_30 = (int *)0x0;
    local_2c = (int *)0x0;
    local_28 = 0;
    local_14 = 2;
    local_2a4 = DAT_00c7169c + 0x12b9d;
    ppppuVar12 = &local_260;
    if (0xf < local_24c) {
      ppppuVar12 = (undefined4 ****)local_260;
    }
    uVar6 = FUN_00a1b8e0(ppppuVar12,0xffffffff);
    if (uVar6 < 0x58) {
      FUN_006851f0(0,&local_260);
      piVar17 = local_30;
      piVar18 = local_2c;
    }
    else {
      uVar10 = FUN_0067f580(0x20);
      FUN_00651a50(uVar10);
      FUN_004147f0();
      local_2a0 = 0.0;
      local_298 = local_2c;
      iVar9 = (int)local_2c - (int)local_30 >> 0x1f;
      piVar17 = local_30;
      piVar18 = local_2c;
      if (((int)local_2c - (int)local_30) / 0x18 + iVar9 != iVar9) {
        local_294 = (int *)0x0;
        do {
          if (local_2a0 == 0.0) {
LAB_009829b7:
            local_2a0 = (float)((int)local_2a0 + 1);
            local_294 = local_294 + 6;
          }
          else {
            uVar6 = *(uint *)((int)(local_294 + 4) + (int)piVar17);
            local_2b0 = (char *)((int)local_294 + (int)piVar17);
            if (2 < uVar6) goto LAB_009829b7;
            if (uVar6 == 0x7fffffff) goto LAB_009830f2;
            pcVar14 = local_2b0;
            if (0xf < *(uint *)(local_2b0 + 0x14)) {
              pcVar14 = *(char **)local_2b0;
            }
            FUN_00421680(local_2b0,local_2b0,&DAT_00b656ec,1,pcVar14,uVar6);
            pcVar14 = local_2b0;
            local_14._0_1_ = 3;
            ppppuVar12 = local_248;
            if (0xf < local_234) {
              ppppuVar12 = (undefined4 ****)local_248[0];
            }
            FUN_004997f0(ppppuVar12,local_238);
            local_14 = CONCAT31(local_14._1_3_,2);
            if (0xf < local_234) {
              uVar6 = local_234 + 1;
              ppppuVar12 = (undefined4 ****)local_248[0];
              if (0xfff < uVar6) {
                ppppuVar12 = (undefined4 ****)local_248[0][-1];
                uVar6 = local_234 + 0x24;
                if (0x1f < (uint)((int)local_248[0] + (-4 - (int)ppppuVar12))) goto LAB_00983056;
              }
              FUN_00aef15c(ppppuVar12,uVar6);
            }
            FUN_009832b0(&local_2b4,pcVar14);
            local_298 = local_2c;
            piVar17 = local_30;
            piVar18 = local_2c;
          }
        } while ((uint)local_2a0 < (uint)(((int)piVar18 - (int)piVar17) / 0x18));
      }
      if (2 < (uint)(((int)piVar18 - (int)piVar17) / 0x18)) {
        iVar9 = piVar17[10];
        local_2a0 = (float)(local_250 >> 1);
        piVar16 = piVar18;
        if ((uint)(piVar17[4] + 1 + iVar9) < (uint)local_2a0) {
          do {
            piVar18 = piVar17 + 6;
            if (iVar9 == 0x7fffffff) goto LAB_009830f2;
            piVar11 = piVar18;
            if (0xf < (uint)piVar17[0xb]) {
              piVar11 = (int *)*piVar18;
            }
            FUN_00421680(local_2b4,piVar18,&DAT_00b656ec,1,piVar11,iVar9);
            local_14._0_1_ = 4;
            ppppuVar12 = local_248;
            if (0xf < local_234) {
              ppppuVar12 = (undefined4 ****)local_248[0];
            }
            FUN_004997f0(ppppuVar12,local_238);
            local_14 = CONCAT31(local_14._1_3_,2);
            if (0xf < local_234) {
              uVar6 = local_234 + 1;
              ppppuVar12 = (undefined4 ****)local_248[0];
              if (0xfff < uVar6) {
                ppppuVar12 = (undefined4 ****)local_248[0][-1];
                uVar6 = local_234 + 0x24;
                if (0x1f < (uint)((int)local_248[0] + (-4 - (int)ppppuVar12))) goto LAB_00983056;
              }
              FUN_00aef15c(ppppuVar12,uVar6);
            }
            local_294 = piVar17 + 0xc;
            piVar18 = piVar17;
            for (; local_294 != piVar16; local_294 = local_294 + 6) {
              piVar17 = piVar18 + 6;
              if (piVar17 != local_294) {
                FUN_0040d040();
                iVar9 = local_294[1];
                iVar13 = local_294[2];
                iVar3 = local_294[3];
                *piVar17 = *local_294;
                piVar18[7] = iVar9;
                piVar18[8] = iVar13;
                piVar18[9] = iVar3;
                iVar9 = local_294[5];
                piVar18[10] = local_294[4];
                piVar18[0xb] = iVar9;
                piVar18[0x10] = 0;
                piVar18[0x11] = 0xf;
                *(char *)local_294 = '\0';
              }
              piVar18 = piVar17;
              piVar17 = local_30;
            }
            uVar6 = piVar16[-1];
            piVar18 = piVar16 + -6;
            local_298 = piVar18;
            if (0xf < uVar6) {
              iVar9 = *piVar18;
              uVar15 = uVar6 + 1;
              iVar13 = iVar9;
              if (0xfff < uVar15) {
                iVar13 = *(int *)(iVar9 + -4);
                uVar15 = uVar6 + 0x24;
                if (0x1f < (iVar9 - iVar13) - 4U) goto LAB_00983056;
              }
              FUN_00aef15c(iVar13,uVar15);
            }
            piVar16[-2] = 0;
            piVar16[-1] = 0xf;
            *(char *)piVar18 = '\0';
            iVar9 = piVar17[10];
            piVar16 = piVar18;
            local_2c = piVar18;
          } while ((uint)(piVar17[4] + 1 + iVar9) < (uint)local_2a0);
        }
        iVar9 = (int)piVar18 - (int)piVar17;
        while (2 < (uint)(iVar9 / 0x18)) {
          piVar18 = piVar17 + 0xc;
          if (piVar17[0x10] == 0x7fffffff) {
LAB_009830f2:
            FUN_0040ccc0();
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
          piVar16 = piVar18;
          if (0xf < (uint)piVar17[0x11]) {
            piVar16 = (int *)*piVar18;
          }
          FUN_00421680(local_2b4,piVar18,&DAT_00b656ec,1,piVar16,piVar17[0x10]);
          local_14._0_1_ = 5;
          ppppuVar12 = local_248;
          if (0xf < local_234) {
            ppppuVar12 = (undefined4 ****)local_248[0];
          }
          FUN_004997f0(ppppuVar12,local_238);
          local_14 = CONCAT31(local_14._1_3_,2);
          if (0xf < local_234) {
            uVar6 = local_234 + 1;
            ppppuVar12 = (undefined4 ****)local_248[0];
            if (0xfff < uVar6) {
              ppppuVar12 = (undefined4 ****)local_248[0][-1];
              uVar6 = local_234 + 0x24;
              if (0x1f < (uint)((int)local_248[0] + (-4 - (int)ppppuVar12))) goto LAB_00983056;
            }
            FUN_00aef15c(ppppuVar12,uVar6);
          }
          piVar18 = piVar17 + 0x12;
          if (piVar18 != local_298) {
            piVar11 = piVar17 + 0xc;
            piVar16 = local_298;
            do {
              if (piVar11 != piVar18) {
                FUN_0040d040();
                iVar9 = piVar18[1];
                iVar13 = piVar18[2];
                iVar3 = piVar18[3];
                *piVar11 = *piVar18;
                piVar11[1] = iVar9;
                piVar11[2] = iVar13;
                piVar11[3] = iVar3;
                iVar9 = piVar18[5];
                piVar11[4] = piVar18[4];
                piVar11[5] = iVar9;
                piVar11[10] = 0;
                piVar11[0xb] = 0xf;
                *(char *)piVar18 = '\0';
                piVar16 = local_298;
              }
              piVar18 = piVar18 + 6;
              piVar11 = piVar11 + 6;
              piVar17 = local_30;
            } while (piVar18 != piVar16);
          }
          piVar16 = local_298;
          piVar18 = local_298 + -6;
          uVar6 = local_298[-1];
          local_298 = piVar18;
          if (0xf < uVar6) {
            iVar9 = *piVar18;
            uVar15 = uVar6 + 1;
            iVar13 = iVar9;
            if (0xfff < uVar15) {
              iVar13 = *(int *)(iVar9 + -4);
              uVar15 = uVar6 + 0x24;
              if (0x1f < (iVar9 - iVar13) - 4U) goto LAB_00983056;
            }
            FUN_00aef15c(iVar13,uVar15);
          }
          piVar16[-2] = 0;
          piVar16[-1] = 0xf;
          *(char *)piVar18 = '\0';
          local_2c = piVar18;
          iVar9 = (int)piVar18 - (int)piVar17;
        }
      }
    }
    local_298 = (int *)((float)local_2ac + *local_29c + 0.0);
    local_2a0 = (local_2ac._4_4_ + local_29c[1]) - 6.0;
    piVar16 = piVar17;
    if (0xf < (uint)piVar17[5]) {
      piVar16 = (int *)*piVar17;
    }
    if (piVar16 != (int *)0x0) {
      do {
        iVar9 = *piVar16;
        piVar16 = (int *)((int)piVar16 + 1);
      } while ((char)iVar9 != '\0');
    }
    local_294 = piVar17;
    FUN_00a2c250(0,local_230,0x100,1);
    local_280 = 0;
    local_27c = 0xffff;
    local_278 = 0;
    local_274 = 0x3f800000;
    local_270 = 0xffffffff;
    local_26c = 0;
    local_268 = 0;
    local_14._0_1_ = 6;
    uVar10 = FUN_00a0f550(0xff372b2d);
    fVar20 = local_29c[5];
    fVar21 = local_29c[4];
    FUN_00a1ba10(local_230,0xffffffff);
    FUN_00a1b2d0(local_230,fVar21,fVar20,uVar10,&local_280);
    local_14._0_1_ = 2;
    if (1 < (uint)(((int)piVar18 - (int)local_294) / 0x18)) {
      local_298 = (int *)((float)local_298 + 4.0);
      piVar17 = local_30 + 6;
      local_2a0 = local_2a0 + 14.0;
      if (0xf < (uint)local_30[0xb]) {
        piVar17 = (int *)*piVar17;
      }
      if (piVar17 != (int *)0x0) {
        do {
          iVar9 = *piVar17;
          piVar17 = (int *)((int)piVar17 + 1);
        } while ((char)iVar9 != '\0');
      }
      FUN_00a2c250(0,local_230,0x100,1);
      local_280 = 0;
      local_27c = 0xffff;
      local_278 = 0;
      local_274 = 0x3f800000;
      local_270 = 0xffffffff;
      local_26c = 0;
      local_268 = 0;
      local_14._0_1_ = 7;
      uVar10 = FUN_00a0f550(0xff372b2d);
      fVar20 = local_29c[5];
      fVar21 = local_29c[4];
      FUN_00a1ba10(local_230,0xffffffff);
      FUN_00a1b2d0(local_230,fVar21,fVar20,uVar10,&local_280);
    }
    local_14 = CONCAT31(local_14._1_3_,1);
    for (piVar17 = local_294; piVar17 != piVar18; piVar17 = piVar17 + 6) {
      uVar6 = piVar17[5];
      if (0xf < uVar6) {
        iVar9 = *piVar17;
        uVar15 = uVar6 + 1;
        iVar13 = iVar9;
        if (0xfff < uVar15) {
          iVar13 = *(int *)(iVar9 + -4);
          uVar15 = uVar6 + 0x24;
          if (0x1f < (iVar9 - iVar13) - 4U) goto LAB_00983056;
        }
        FUN_00aef15c(iVar13,uVar15);
      }
      piVar17[4] = 0;
      piVar17[5] = 0xf;
      *(char *)piVar17 = '\0';
    }
    uVar6 = ((local_28 - (int)local_30) / 0x18) * 0x18;
    piVar17 = local_30;
    if (0xfff < uVar6) {
      piVar17 = (int *)local_30[-1];
      uVar6 = uVar6 + 0x23;
      if ((char *)0x1f < (char *)((int)local_30 + (-4 - (int)piVar17))) goto LAB_00983056;
    }
    FUN_00aef15c(piVar17,uVar6);
    local_14 = 0xffffffff;
    if (0xf < local_24c) {
      uVar6 = local_24c + 1;
      ppppuVar12 = (undefined4 ****)local_260;
      if (0xfff < uVar6) {
        ppppuVar12 = (undefined4 ****)local_260[-1];
        uVar6 = local_24c + 0x24;
        if (0x1f < (uint)((int)local_260 + (-4 - (int)ppppuVar12))) {
LAB_00983056:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(ppppuVar12,uVar6);
    }
    local_250 = 0;
    local_24c = 0xf;
    local_260 = (undefined4 ***)((uint)local_260 & 0xffffff00);
  }
LAB_00983081:
  FUN_00a19180(1);
  if (DAT_00c79790 == 0) {
    FUN_00a112c0(0x10,"PopRenderTarget: stack is empty!\n");
  }
  puVar7 = (undefined4 *)FUN_00684f30();
  FUN_00a18300(*puVar7,*(undefined1 *)(puVar7 + 1));
  DAT_00c79790 = DAT_00c79790 + -1;
  if (DAT_00c79790 == 0) {
    DAT_00c7978c = 0;
  }
  ExceptionList = local_1c;
  return;
}

