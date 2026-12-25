/* Static decompiler output; not original source. Address 0x00948fc0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00948fc0(void)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  char cVar4;
  byte *pbVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int *in_ECX;
  char *pcVar9;
  byte *extraout_ECX;
  byte *extraout_ECX_00;
  byte *extraout_ECX_01;
  uint uVar10;
  undefined **ppuVar11;
  undefined4 *puVar12;
  int iVar13;
  int *piVar14;
  undefined4 *puVar15;
  bool bVar16;
  undefined1 auVar17 [12];
  float fVar19;
  float fVar20;
  uint local_5c [4];
  undefined4 local_4c;
  uint local_48;
  undefined4 local_40;
  int *local_3c;
  float local_38;
  int local_34 [4];
  undefined4 local_24;
  uint local_20;
  undefined4 local_1c;
  float local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  undefined1 auVar18 [16];
  
  iVar13 = DAT_00c7169c;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0b805;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *in_ECX = 0;
  local_3c = in_ECX;
  if ((*(char *)(iVar13 + 0x1a1) == '\0') &&
     (((*(int *)(iVar13 + 8) != 2 || (DAT_00c71678 == 0)) ||
      ((*(int *)(DAT_00c71678 + 0x26630) == 0 && (*(char *)(DAT_00c71678 + 0x26589) == '\0')))))) {
    pbVar2 = (byte *)in_ECX[0x178];
    if (pbVar2 != (byte *)0x0) {
      pbVar5 = pbVar2;
      if (0xf < *(uint *)(pbVar2 + 0x14)) {
        pbVar5 = *(byte **)pbVar2;
      }
      pcVar9 = "Unlocked";
      do {
        bVar1 = *pbVar5;
        bVar16 = bVar1 < (byte)*pcVar9;
        if (bVar1 != *pcVar9) {
LAB_00949062:
          uVar6 = -(uint)bVar16 | 1;
          goto LAB_00949067;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar5[1];
        bVar16 = bVar1 < (byte)pcVar9[1];
        if (bVar1 != pcVar9[1]) goto LAB_00949062;
        pbVar5 = pbVar5 + 2;
        pcVar9 = pcVar9 + 2;
      } while (bVar1 != 0);
      uVar6 = 0;
LAB_00949067:
      if ((uVar6 == 0) && ((pbVar2[0x34] == 0 || ((char)in_ECX[0x17c] != '\0')))) goto LAB_00949100;
    }
    pcVar9 = "Unlocked";
  }
  else {
    pbVar2 = (byte *)in_ECX[0x178];
    if (pbVar2 != (byte *)0x0) {
      pbVar5 = pbVar2;
      if (0xf < *(uint *)(pbVar2 + 0x14)) {
        pbVar5 = *(byte **)pbVar2;
      }
      pcVar9 = &DAT_00b7bdc8;
      do {
        bVar1 = *pbVar5;
        bVar16 = bVar1 < (byte)*pcVar9;
        if (bVar1 != *pcVar9) {
LAB_009490c2:
          uVar6 = -(uint)bVar16 | 1;
          goto LAB_009490c7;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar5[1];
        bVar16 = bVar1 < (byte)pcVar9[1];
        if (bVar1 != pcVar9[1]) goto LAB_009490c2;
        pbVar5 = pbVar5 + 2;
        pcVar9 = pcVar9 + 2;
      } while (bVar1 != 0);
      uVar6 = 0;
LAB_009490c7:
      if ((uVar6 == 0) && ((pbVar2[0x34] == 0 || ((char)in_ECX[0x17c] != '\0')))) goto LAB_00949100;
    }
    pcVar9 = "AB+";
  }
  cVar4 = FUN_0040a5d0(pcVar9,1);
  pcVar9 = (char *)extraout_ECX;
  if (cVar4 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0x17c) = 1;
    pcVar9 = (char *)extraout_ECX_00;
  }
LAB_00949100:
  iVar13 = DAT_00c72a20;
  auVar17 = ZEXT812(0);
  if (*in_ECX == 1) {
    auVar17 = ZEXT812(0xc3f00000);
  }
  auVar18._12_4_ = 0;
  auVar18._0_12_ = auVar17;
  *(int *)(DAT_00c72a20 + 0xf72c) = auVar17._0_4_;
  ppuVar11 = &PTR_s_00_Random_00b24140;
  *(undefined1 *)(iVar13 + 0xc) = 1;
  iVar13 = 0x12;
  in_ECX[4] = 1;
  in_ECX[0x2c6] = 0;
  do {
    if ((*(char *)(ppuVar11 + 2) == '\0') ||
       (cVar4 = FUN_00946cd0(pcVar9), pcVar9 = (char *)extraout_ECX_01, cVar4 != '\0')) {
      in_ECX[0x2c6] = in_ECX[0x2c6] + 1;
    }
    ppuVar11 = ppuVar11 + 6;
    iVar13 = iVar13 + -1;
  } while (iVar13 != 0);
  piVar14 = (int *)(DAT_00c7169c + 0x2a678);
  DAT_00c79888 = DAT_00c79884;
  local_38 = 5.74532e-44;
  puVar12 = DAT_00c79884;
  if (0x29 < (uint)((*(int *)(DAT_00c7169c + 0x2a67c) - *piVar14) / 0x148)) {
    iVar13 = 0x3488;
    do {
      puVar7 = (undefined4 *)(*piVar14 + iVar13);
      if ((*(char *)(puVar7 + 0x4a) == '\0') && (puVar7[0x47] == 0)) {
        local_1c = *puVar7;
        local_18 = (float)puVar7[0x49];
        if (puVar12 == DAT_00c7988c) {
          FUN_0094e3d0(puVar12,&local_1c);
          puVar12 = DAT_00c79888;
        }
        else {
          *puVar12 = local_1c;
          puVar12[1] = local_18;
          DAT_00c79888 = DAT_00c79888 + 2;
          puVar12 = DAT_00c79888;
        }
      }
      local_38 = (float)((int)local_38 + 1);
      piVar14 = (int *)(DAT_00c7169c + 0x2a678);
      iVar13 = iVar13 + 0x148;
      in_ECX = local_3c;
    } while ((uint)local_38 < (uint)((*(int *)(DAT_00c7169c + 0x2a67c) - *piVar14) / 0x148));
  }
  iVar13 = ((int)puVar12 - (int)DAT_00c79884 >> 3) + in_ECX[0x2c6];
  in_ECX[0x2c6] = iVar13;
  FUN_0094e3b0();
  fVar19 = (float)auVar18._0_8_ * 0.01 + 2.0;
  in_ECX[9] = (int)fVar19;
  local_38 = (fVar19 - 1.0) * 0.5;
  local_18 = local_38 + 1.0;
  local_3c = (int *)(local_38 / local_18);
  fVar19 = 1.0 - (float)local_3c * (float)local_3c;
  FUN_00435a50();
  puVar12 = (undefined4 *)in_ECX[0x30e];
  in_ECX[0x30f] = (int)puVar12;
  fVar20 = local_18 - (float)local_3c * local_38;
  local_18 = (float)in_ECX[0x2c6];
  fVar19 = (fVar20 * 1.3) / fVar19;
  in_ECX[0xb] = (int)fVar19;
  local_40 = 0x43700000;
  in_ECX[10] = (int)((360.0 / (float)iVar13) / (fVar19 * 50.0));
  local_3c = (int *)0x43070000;
  if (local_18 != 0.0) {
    if ((uint)(in_ECX[0x310] - (int)puVar12 >> 3) < (uint)local_18) {
      FUN_0094e720(local_18,&local_40);
    }
    else {
      *puVar12 = 0x43700000;
      puVar12[1] = 0x43070000;
      puVar7 = puVar12;
      puVar15 = puVar12 + 2;
      for (uVar6 = (int)local_18 * 8 - 5U >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar15 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar15 = puVar15 + 1;
      }
      in_ECX[0x30f] = (int)(puVar12 + (int)local_18 * 2);
    }
  }
  iVar13 = in_ECX[0x311];
  in_ECX[0x312] = iVar13;
  uVar6 = in_ECX[0x2c6];
  local_38 = 1.0;
  if (uVar6 != 0) {
    if ((uint)(in_ECX[0x313] - iVar13 >> 2) < uVar6) {
      FUN_0094e670(uVar6,&local_38);
    }
    else {
      iVar13 = FUN_007de420(iVar13,uVar6,&local_38);
      in_ECX[0x312] = iVar13;
    }
  }
  *(undefined2 *)((int)in_ECX + 5) = 0x101;
  in_ECX[3] = 10;
  in_ECX[5] = 0;
  iVar13 = in_ECX[0x2c6] + -1;
  piVar14 = in_ECX + 0x359;
  in_ECX[0x2c7] = iVar13;
  iVar3 = DAT_00c7169c;
  in_ECX[6] = 0;
  in_ECX[0x30d] = (int)(((float)iVar13 * 360.0) / (float)in_ECX[0x2c6]);
  in_ECX[2] = *(int *)(iVar3 + 0xf20);
  if (0xf < (uint)in_ECX[0x35e]) {
    piVar14 = (int *)in_ECX[0x359];
  }
  in_ECX[0x35d] = 0;
  *(undefined1 *)piVar14 = 0;
  local_20 = 0xf;
  local_24 = 0;
  local_34[0] = 0;
  local_8 = 0;
  FUN_0040cf50(local_34);
  local_8._0_1_ = 1;
  uVar8 = FUN_009eb6b0(local_5c);
  FUN_009eb880(uVar8);
  local_8 = (uint)local_8._1_3_ << 8;
  if (0xf < local_48) {
    uVar10 = local_48 + 1;
    uVar6 = local_5c[0];
    if (0xfff < uVar10) {
      uVar6 = *(uint *)(local_5c[0] - 4);
      uVar10 = local_48 + 0x24;
      if (0x1f < (local_5c[0] - uVar6) - 4) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(uVar6,uVar10);
  }
  local_8 = 0xffffffff;
  local_4c = 0;
  local_48 = 0xf;
  local_5c[0] = local_5c[0] & 0xffffff00;
  if (0xf < local_20) {
    uVar6 = local_20 + 1;
    iVar13 = local_34[0];
    if (0xfff < uVar6) {
      iVar13 = *(int *)(local_34[0] + -4);
      uVar6 = local_20 + 0x24;
      if (0x1f < (local_34[0] - iVar13) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar13,uVar6);
  }
  FUN_009495f0(*(undefined4 *)(DAT_00c7169c + 0xf24));
  if (*(int *)(DAT_00c7169c + 0xf24) < 1) {
    pcVar9 = "Disappear";
  }
  else {
    pcVar9 = "Appear";
  }
  cVar4 = FUN_0040a5d0(pcVar9,1);
  if (cVar4 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0x3c4) = 1;
  }
  if (in_ECX[0x3c0] != 0) {
    FUN_00408d00(*(int *)(in_ECX[0x3c0] + 0x30) + -1);
  }
  if (((float)in_ECX[0x39b] == 0.0) && (in_ECX[0x36d] != 0)) {
    FUN_0094e210();
  }
  in_ECX[0x35f] = 0;
  in_ECX[0x360] = 0;
  FUN_0040ccd0(&DAT_00b1a4ec,0);
  FUN_0040ccd0(&DAT_00b1a4ec,0);
  ExceptionList = local_10;
  return;
}

