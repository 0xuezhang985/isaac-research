/* Static decompiler output; not original source. Address 0x005153b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_005153b0(void)

{
  byte bVar1;
  byte *pbVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  float *pfVar11;
  undefined4 uVar12;
  int in_ECX;
  char *pcVar13;
  byte *pbVar14;
  uint uVar15;
  bool bVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  int *piVar20;
  undefined1 auStack_190 [4];
  undefined4 *local_18c;
  char local_185;
  float local_184;
  int *local_180;
  int *local_17c;
  undefined4 *local_174;
  float local_170;
  int *local_16c;
  float local_168;
  float local_164;
  int *local_160;
  float local_15c;
  int *local_158;
  int *local_154;
  int local_150;
  float local_14c;
  undefined4 local_13c [11];
  undefined4 local_110 [65];
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)auStack_190;
  iVar7 = FUN_00740bc0(*(undefined4 *)(DAT_00c71678 + 0x18304),
                       *(undefined4 *)(DAT_00c71678 + 0x1830c));
  iVar8 = *(int *)(in_ECX + 0x28);
  local_164 = (float)(*(uint *)(iVar7 + 0x44) >> 1 & 0xffffff01);
  if (iVar8 == 0xda) {
    local_185 = SUB41(local_164,0) == '\0';
    if ((*(char *)(in_ECX + 0x173) != '\0') && (-1 < *(int *)(in_ECX + 0x32c))) {
      FUN_00740bc0(*(undefined4 *)(DAT_00c71678 + 0x18304),0xffffffff);
      FUN_004e45c0(&local_180,in_ECX + 0x32c);
      iVar8 = *(int *)(in_ECX + 0x28);
    }
  }
  else {
    local_185 = '\x01';
  }
  if (iVar8 == 0x28) {
    bVar16 = *(int *)(in_ECX + 0x2c) == 2;
  }
  else {
    bVar16 = iVar8 == 0x35e;
  }
  if (bVar16) {
    if (*(int *)(in_ECX + 0x9c) == 0) {
      iVar8 = *(int *)(in_ECX + 200);
    }
    else {
      local_174 = (undefined4 *)FUN_0040ace0("Deform");
      iVar8 = *(int *)(in_ECX + 200);
      if (local_174 != (undefined4 *)0x0) {
        uVar15 = 0;
        if (iVar8 != 0) {
          do {
            iVar8 = FUN_0040b220(uVar15);
            *(undefined4 *)(iVar8 + 0x40) = *local_174;
            *(undefined4 *)(iVar8 + 0x44) = local_174[1];
            iVar8 = FUN_0040b220(uVar15);
            *(undefined4 *)(iVar8 + 0x34) = local_174[4];
            *(undefined4 *)(iVar8 + 0x38) = local_174[5];
            local_158 = (int *)local_174[0x11];
            iVar8 = FUN_0040b220(uVar15);
            uVar15 = uVar15 + 1;
            *(int **)(iVar8 + 0x3c) = local_158;
          } while (uVar15 < *(uint *)(in_ECX + 200));
        }
        goto LAB_00515571;
      }
    }
    uVar15 = 0;
    if (iVar8 != 0) {
      do {
        iVar8 = FUN_0040b220(uVar15);
        *(float *)(iVar8 + 0x40) = DAT_00c7b640;
        *(int **)(iVar8 + 0x44) = DAT_00c7b644;
        iVar8 = FUN_0040b220(uVar15);
        *(float *)(iVar8 + 0x34) = DAT_00c3793c;
        *(float *)(iVar8 + 0x38) = DAT_00c37940;
        iVar8 = FUN_0040b220(uVar15);
        uVar15 = uVar15 + 1;
        *(undefined4 *)(iVar8 + 0x3c) = 0;
      } while (uVar15 < *(uint *)(in_ECX + 200));
    }
  }
LAB_00515571:
  local_150 = 0;
  iVar8 = *(int *)(in_ECX + 0x28);
  if (iVar8 == 0x28) {
    if (*(int *)(in_ECX + 0x2c) == 2) {
      local_17c = *(int **)(in_ECX + 0x16c);
      uVar15 = *(uint *)(in_ECX + 0x168);
      if (((((uVar15 & 0x1000a00) == 0) && ((uVar15 & 0x4000) == 0)) &&
          (cVar6 = FUN_006fd350(), cVar6 == '\0')) &&
         ((~*(byte *)(DAT_00c71678 + 0x264f8) & 1) != 0)) {
        if ((uVar15 & 0x100) == 0) {
LAB_00515626:
          uVar15 = *(uint *)(in_ECX + 0x168) & 0x20000000;
          if (uVar15 == 0) {
            uVar12 = 0;
          }
          else {
            uVar12 = CONCAT31((int3)(uVar15 >> 8),1);
          }
          local_150 = FUN_007069a0(uVar12,*(uint *)(in_ECX + 0xb84) >> 0x1f ^ 1,FUN_00515290);
        }
        else {
          local_150 = FUN_00707370(FUN_00515290);
          if (local_150 == 0) {
            local_150 = 0;
            goto LAB_00515626;
          }
        }
        piVar20 = (int *)(in_ECX + 0x3c4);
        if (*(int *)(in_ECX + 0x3c4) != 0) {
          local_158 = piVar20;
          FUN_004cf210(&local_158);
        }
        *piVar20 = local_150;
        if (local_150 == 0) goto LAB_0051569c;
        FUN_004cdcf0(piVar20);
      }
      else {
LAB_0051569c:
        local_150 = FUN_006be840();
      }
      local_184 = *(float *)(local_150 + 0x33c) - *(float *)(in_ECX + 0x33c);
      local_18c = (undefined4 *)(*(float *)(local_150 + 0x340) - *(float *)(in_ECX + 0x340));
      fVar17 = local_184 * local_184 + (float)local_18c * (float)local_18c;
      FUN_00435a50();
      if (0.0 < fVar17) {
        local_184 = local_184 * (1.0 / fVar17);
        local_18c = (undefined4 *)((float)local_18c * (1.0 / fVar17));
      }
      local_184 = local_184 + local_184;
      local_18c = (undefined4 *)((float)local_18c + (float)local_18c);
      if (*(char *)(in_ECX + 0x148) != '\0') {
        local_184 = -local_184;
      }
      iVar8 = FUN_0040b220(1);
      *(float *)(iVar8 + 0x40) = local_184 + *(float *)(iVar8 + 0x40);
      *(float *)(iVar8 + 0x44) = (float)local_18c + *(float *)(iVar8 + 0x44);
      iVar8 = *(int *)(in_ECX + 0x28);
    }
    if (iVar8 != 0x28) goto LAB_0051577b;
LAB_0051590a:
    pbVar2 = *(byte **)(in_ECX + 0x7c);
    if (pbVar2 == (byte *)0x0) {
LAB_0051595e:
      pcVar13 = "Roll";
      goto LAB_00515965;
    }
    pbVar9 = pbVar2;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar9 = *(byte **)pbVar2;
    }
    pbVar14 = &DAT_00b1e758;
    do {
      bVar1 = *pbVar9;
      bVar16 = bVar1 < *pbVar14;
      if (bVar1 != *pbVar14) {
LAB_00515940:
        uVar15 = -(uint)bVar16 | 1;
        goto LAB_00515945;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar9[1];
      bVar16 = bVar1 < pbVar14[1];
      if (bVar1 != pbVar14[1]) goto LAB_00515940;
      pbVar9 = pbVar9 + 2;
      pbVar14 = pbVar14 + 2;
    } while (bVar1 != 0);
    uVar15 = 0;
LAB_00515945:
    if ((uVar15 != 0) || ((pbVar2[0x34] != 0 && (*(char *)(in_ECX + 0x8c) == '\0'))))
    goto LAB_0051595e;
  }
  else {
LAB_0051577b:
    if (iVar8 == 0x35e) goto LAB_0051590a;
    if (iVar8 != 0xda) goto LAB_0051597c;
    if (((*(int *)(DAT_00c71678 + 0x264f8) - *(int *)(in_ECX + 0x328) < 0x1e) ||
        (local_164._0_1_ != '\0')) || (cVar6 = FUN_0044bfb0(0x97), cVar6 != '\0')) {
      pbVar2 = *(byte **)(in_ECX + 0x7c);
      if (pbVar2 == (byte *)0x0) {
LAB_005158e0:
        cVar6 = FUN_0040a5d0("No-Spikes",1);
        if (cVar6 != '\0') {
          FUN_0040a1b0();
          *(undefined1 *)(in_ECX + 0x8c) = 1;
        }
      }
      else {
        pbVar9 = pbVar2;
        if (0xf < *(uint *)(pbVar2 + 0x14)) {
          pbVar9 = *(byte **)pbVar2;
        }
        pcVar13 = "No-Spikes";
        do {
          bVar1 = *pbVar9;
          bVar16 = bVar1 < (byte)*pcVar13;
          if (bVar1 != *pcVar13) {
LAB_005158c2:
            uVar15 = -(uint)bVar16 | 1;
            goto LAB_005158c7;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar9[1];
          bVar16 = bVar1 < (byte)pcVar13[1];
          if (bVar1 != pcVar13[1]) goto LAB_005158c2;
          pbVar9 = pbVar9 + 2;
          pcVar13 = pcVar13 + 2;
        } while (bVar1 != 0);
        uVar15 = 0;
LAB_005158c7:
        if ((uVar15 != 0) || ((pbVar2[0x34] != 0 && (*(char *)(in_ECX + 0x8c) == '\0'))))
        goto LAB_005158e0;
      }
      *(undefined4 *)(in_ECX + 0x388) = 0;
      goto LAB_0051597c;
    }
    if (*(int *)(DAT_00c71678 + 0x264f8) - *(int *)(in_ECX + 0x328) == 0x1e) {
      FUN_006d6ba0(0xcd,0x3fc00000,2,0,0x3f800000);
      *(undefined4 *)(in_ECX + 0x388) = *(undefined4 *)(*(int *)(in_ECX + 0x330) + 0x28);
    }
    pbVar2 = *(byte **)(in_ECX + 0x7c);
    if (pbVar2 == (byte *)0x0) {
LAB_0051587d:
      pcVar13 = "Spikes";
    }
    else {
      pbVar9 = pbVar2;
      if (0xf < *(uint *)(pbVar2 + 0x14)) {
        pbVar9 = *(byte **)pbVar2;
      }
      pcVar13 = "Spikes";
      do {
        bVar1 = *pbVar9;
        bVar16 = bVar1 < (byte)*pcVar13;
        if (bVar1 != *pcVar13) {
LAB_00515850:
          uVar15 = -(uint)bVar16 | 1;
          goto LAB_00515855;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar9[1];
        bVar16 = bVar1 < (byte)pcVar13[1];
        if (bVar1 != pcVar13[1]) goto LAB_00515850;
        pbVar9 = pbVar9 + 2;
        pcVar13 = pcVar13 + 2;
      } while (bVar1 != 0);
      uVar15 = 0;
LAB_00515855:
      if (uVar15 != 0) goto LAB_0051587d;
      if ((pbVar2[0x34] == 0) || (*(char *)(in_ECX + 0x8c) != '\0')) goto LAB_0051597c;
      pcVar13 = "Spikes";
    }
LAB_00515965:
    cVar6 = FUN_0040a5d0(pcVar13,1);
    if (cVar6 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x8c) = 1;
    }
  }
LAB_0051597c:
  if (*(int *)(in_ECX + 0xb64) == 0) {
    *(undefined4 *)(in_ECX + 0xbc0) = 0xffffffff;
    *(undefined1 *)(in_ECX + 0xbc4) = 0;
    *(undefined4 *)(in_ECX + 0xba0) = 0x3c;
    *(float *)(in_ECX + 0x334) = DAT_00c7b640;
    *(int **)(in_ECX + 0x338) = DAT_00c7b644;
    *(undefined1 *)(in_ECX + 0x148) = 1;
    puVar10 = *(undefined4 **)(in_ECX + 0x28);
    *(undefined4 *)(in_ECX + 0xb64) = 4;
    *(undefined4 *)(in_ECX + 0xc34) = 0x3f800000;
    uVar4 = uRam00c34e8c;
    uVar3 = uRam00c34e88;
    uVar12 = uRam00c34e84;
    if (puVar10 == (undefined4 *)0x28) {
      if (*(int *)(in_ECX + 0x2c) != 2) goto LAB_00515a85;
      puVar10 = local_13c;
      if ((undefined4 *)(in_ECX + 0x1e4) == puVar10) goto LAB_00515a85;
      *(undefined4 *)(in_ECX + 0x1e4) = 0x3f800000;
      *(undefined4 *)(in_ECX + 0x1e8) = 0x3f800000;
      *(undefined4 *)(in_ECX + 0x1ec) = 0x3f800000;
      *(undefined4 *)(in_ECX + 0x1f0) = 0x3f800000;
      *(undefined4 *)(in_ECX + 500) = 0x3e4ccccd;
      *(undefined4 *)(in_ECX + 0x1f8) = 0x3e4ccccd;
      *(undefined4 *)(in_ECX + 0x1fc) = 0x3e4ccccd;
      *(undefined4 *)(in_ECX + 0x200) = 0x3f800000;
      *(undefined8 *)(in_ECX + 0x204) = 0;
      puVar10 = (undefined4 *)0x0;
    }
    else {
      if ((puVar10 != (undefined4 *)0x35e) ||
         ((undefined4 *)(in_ECX + 0x1e4) == (undefined4 *)&DAT_00c34e80)) goto LAB_00515a85;
      *(undefined4 *)(in_ECX + 0x1e4) = _DAT_00c34e80;
      *(undefined4 *)(in_ECX + 0x1e8) = uVar12;
      *(undefined4 *)(in_ECX + 0x1ec) = uVar3;
      *(undefined4 *)(in_ECX + 0x1f0) = uVar4;
      uVar4 = uRam00c34e9c;
      uVar3 = uRam00c34e98;
      uVar12 = uRam00c34e94;
      *(undefined4 *)(in_ECX + 500) = _DAT_00c34e90;
      *(undefined4 *)(in_ECX + 0x1f8) = uVar12;
      *(undefined4 *)(in_ECX + 0x1fc) = uVar3;
      *(undefined4 *)(in_ECX + 0x200) = uVar4;
      *(undefined8 *)(in_ECX + 0x204) = DAT_00c34ea0;
      puVar10 = DAT_00c34ea8;
    }
    *(undefined4 **)(in_ECX + 0x20c) = puVar10;
LAB_00515a85:
    if (*(int *)(in_ECX + 0x28) == 0xda) {
      puVar10 = local_110;
      *(uint *)(in_ECX + 0x16c) = *(uint *)(in_ECX + 0x16c) | 8;
      *(uint *)(in_ECX + 0x168) = *(uint *)(in_ECX + 0x168) & 0xfffffffb | 1;
      *(undefined1 *)(in_ECX + 0x3b0) = 1;
      if ((undefined4 *)(in_ECX + 0x1e4) != puVar10) {
        puVar10 = (undefined4 *)0x0;
        *(undefined4 *)(in_ECX + 0x1e4) = 0x3f800000;
        *(undefined4 *)(in_ECX + 0x1e8) = 0x3f800000;
        *(undefined4 *)(in_ECX + 0x1ec) = 0x3f800000;
        *(undefined4 *)(in_ECX + 0x1f0) = 0x3f800000;
        *(undefined8 *)(in_ECX + 0x204) = 0;
        *(undefined4 *)(in_ECX + 500) = 0;
        *(undefined4 *)(in_ECX + 0x1f8) = 0;
        *(undefined4 *)(in_ECX + 0x1fc) = 0;
        *(undefined4 *)(in_ECX + 0x200) = 0;
        *(undefined4 *)(in_ECX + 0x20c) = 0;
      }
      *(undefined4 *)(in_ECX + 500) = 0x3f800000;
      *(undefined4 *)(in_ECX + 0x1f8) = 0x3f800000;
      *(undefined4 *)(in_ECX + 0x1fc) = 0x3f800000;
      *(undefined4 *)(in_ECX + 0x200) = 0x3f800000;
    }
    uVar15 = *(uint *)(in_ECX + 0x30);
    if (uVar15 != 0) {
      if (4 < uVar15) {
        uVar15 = 4;
      }
      puVar10 = (undefined4 *)(4 - uVar15);
      *(undefined4 **)(in_ECX + 0xbc0) = puVar10;
    }
    *(float *)(in_ECX + 0xbb0) = DAT_00c7b640;
    *(int **)(in_ECX + 0xbb4) = DAT_00c7b644;
    return puVar10;
  }
  if ((local_185 != '\0') && (*(int *)(DAT_00c71678 + 0x264f8) == *(int *)(in_ECX + 0x328))) {
    *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.6;
    return (undefined4 *)0x0;
  }
  puVar10 = *(undefined4 **)(in_ECX + 0xbc0);
  if (((int)puVar10 < 0) && (local_185 != '\0')) {
    *(undefined4 *)(in_ECX + 0xbc0) = 0;
    local_174 = (undefined4 *)0x0;
    do {
      puVar5 = local_174;
      local_16c = (int *)((float)((&DAT_00b61590)[(int)local_174 * 2] * 0x28) +
                         *(float *)(in_ECX + 0x33c));
      local_168 = (float)((&DAT_00b61594)[(int)local_174 * 2] * 0x28) + *(float *)(in_ECX + 0x340);
      iVar8 = FUN_00515010();
      puVar10 = local_174;
      if (iVar8 != 0) goto LAB_00515c77;
      local_174 = (undefined4 *)((int)puVar5 + 1);
      *(undefined4 **)(in_ECX + 0xbc0) = local_174;
    } while ((int)local_174 < 4);
    uVar15 = FUN_006eef60();
    *(undefined4 **)(in_ECX + 0xbc0) = (undefined4 *)(uVar15 & 3);
    puVar10 = (undefined4 *)(uVar15 & 3);
LAB_00515c77:
    fVar17 = *(float *)(in_ECX + 0x36c) * 0.6;
  }
  else if (local_185 == '\0') {
    fVar17 = *(float *)(in_ECX + 0x36c) * 0.9;
    *(undefined4 *)(in_ECX + 0x184) = 5;
  }
  else {
    fVar17 = *(float *)(in_ECX + 0x36c) * 0.6;
  }
  *(float *)(in_ECX + 0x36c) = fVar17;
  local_18c = puVar10;
  if ((((*(float *)(in_ECX + 0x334) != DAT_00c7b640) ||
       (*(float *)(in_ECX + 0x338) != (float)DAT_00c7b644)) && (local_185 != '\0')) &&
     ((*(int *)(in_ECX + 0xba0) != -1 &&
      (-10.0 < (*(float *)(in_ECX + 0x340) - *(float *)(in_ECX + 0x338)) *
               (float)(int)(&DAT_00b61594)[(int)puVar10 * 2] +
               (float)(int)(&DAT_00b61590)[(int)puVar10 * 2] *
               (*(float *)(in_ECX + 0x33c) - *(float *)(in_ECX + 0x334)))))) {
    *(float *)(in_ECX + 0x334) = DAT_00c7b640;
    *(int **)(in_ECX + 0x338) = DAT_00c7b644;
    local_18c = *(undefined4 **)(in_ECX + 0xbc0);
  }
  puVar10 = local_18c;
  if (((*(float *)(in_ECX + 0x334) == DAT_00c7b640) &&
      (*(float *)(in_ECX + 0x338) == (float)DAT_00c7b644)) && (local_185 != '\0')) {
    puVar10 = (undefined4 *)((int)local_18c * 2);
    iVar8 = (&DAT_00b61590)[(int)local_18c * 2];
    iVar7 = (&DAT_00b61590)[(uint)(*(char *)(in_ECX + 0xbc5) != '\0') * 2 + 1 + (int)puVar10];
    local_16c = (int *)((float)((iVar8 + iVar7) * -0x28) + *(float *)(in_ECX + 0x33c));
    local_168 = (float)((iVar8 - iVar7) * 0x28) + *(float *)(in_ECX + 0x340);
    local_160 = (int *)(*(float *)(in_ECX + 0x33c) - (float)(iVar7 * 0x28));
    local_15c = (float)(iVar8 * 0x28) + *(float *)(in_ECX + 0x340);
    local_174 = puVar10;
    local_16c = (int *)FUN_00515010();
    local_184 = (float)FUN_00515010();
    local_18c = (undefined4 *)0xffffffff;
    if (((*(int *)(in_ECX + 0xf1c) != -1) && (-1 < *(int *)(in_ECX + 0xba0))) &&
       ((FUN_006d82d0(&local_160), (float)local_160 != DAT_00c7b640 ||
        (local_15c != (float)DAT_00c7b644)))) {
      pfVar11 = (float *)FUN_0067f170();
      local_18c = (undefined4 *)0x0;
      if (ABS(*pfVar11) <= ABS(pfVar11[1])) {
        if (pfVar11[1] < 0.0) {
          local_18c = (undefined4 *)0x2;
        }
      }
      else {
        local_18c = (undefined4 *)((uint)(*pfVar11 < 0.0) * 2 + 1);
      }
      fVar17 = 1.5707964;
      FUN_0041d540();
      fVar18 = 1.5707964;
      local_164 = fVar17;
      FUN_0041d520();
      fVar17 = *pfVar11;
      fVar19 = pfVar11[1];
      local_158 = (int *)(local_164 * fVar17 - fVar18 * fVar19);
      local_164 = local_164 * fVar19 + fVar18 * fVar17;
      uVar15 = (int)local_18c + (4 - *(int *)(in_ECX + 0xbc0)) & 0x80000001;
      if ((int)uVar15 < 0) {
        uVar15 = (uVar15 - 1 | 0xfffffffe) + 1;
      }
      puVar10 = local_174;
      if (uVar15 == 1) {
        local_14c = *(float *)(in_ECX + 0x33c);
        local_160 = *(int **)(in_ECX + 0x340);
        local_180 = (int *)(fVar17 * 40.0 + local_14c);
        local_17c = (int *)(fVar19 * 40.0 + (float)local_160);
        iVar8 = FUN_00515010();
        puVar10 = local_174;
        if (iVar8 == 0) {
          local_180 = (int *)(((float)local_158 + *pfVar11) * 40.0 + *(float *)(in_ECX + 0x33c));
          local_17c = (int *)((local_164 + pfVar11[1]) * 40.0 + *(float *)(in_ECX + 0x340));
          iVar8 = FUN_00515010();
          if (iVar8 == 0) {
            local_180 = (int *)((*pfVar11 - (float)local_158) * 40.0 + local_14c);
            local_17c = (int *)((pfVar11[1] - local_164) * 40.0 + (float)local_160);
            iVar8 = FUN_00515010();
            puVar10 = local_174;
            if (iVar8 == 0) goto LAB_005160bd;
          }
          puVar10 = local_174;
          if (local_18c != *(undefined4 **)(in_ECX + 0xbc0)) {
            *(undefined4 **)(in_ECX + 0xbc0) = local_18c;
            *(undefined1 *)(in_ECX + 0xbc4) = 1;
            puVar10 = (undefined4 *)((int)local_18c * 2);
          }
        }
      }
    }
LAB_005160bd:
    if ((((local_16c == (int *)0x0) || (local_184 != 0.0)) || (*(char *)(in_ECX + 0xbc4) != '\0'))
       || ((*(int *)(in_ECX + 0xba0) < 0 || (*(undefined4 **)(in_ECX + 0xbc0) == local_18c)))) {
      local_174 = *(undefined4 **)(DAT_00c71678 + 0x18300);
      iVar7 = (int)((((float)((&DAT_00b61590)[(int)puVar10] * 0x28) + *(float *)(in_ECX + 0x33c)) -
                    40.0) / 40.0 + 0.5);
      iVar8 = (int)((((float)((&DAT_00b61594)[(int)puVar10] * 0x28) + *(float *)(in_ECX + 0x340)) -
                    120.0) / 40.0 + 0.5);
      if (((iVar7 < 0) || (((int)local_174[3] <= iVar7 || (iVar8 < 0)))) ||
         ((int)local_174[4] <= iVar8)) {
        uVar15 = 0xffffffff;
        iVar8 = FUN_007f0800(0xffffffff);
LAB_00516240:
        if (iVar8 == 0) {
          iVar8 = local_174[3];
          *(float *)(in_ECX + 0x334) = (float)((int)uVar15 % iVar8) * 40.0 + 40.0;
          *(float *)(in_ECX + 0x338) = (float)((int)uVar15 / iVar8) * 40.0 + 120.0;
          *(undefined1 *)(in_ECX + 0xbc4) = 0;
          puVar10 = *(undefined4 **)(in_ECX + 0xbc0);
          goto LAB_0051634c;
        }
      }
      else {
        uVar15 = local_174[3] * iVar8 + iVar7;
        iVar8 = FUN_007f0800(uVar15);
        if ((0x1bf < uVar15) || (local_174[uVar15 + 0x1db] != 0x3b6)) goto LAB_00516240;
      }
      if (*(int *)(in_ECX + 0xba0) == -2) {
        *(undefined4 *)(in_ECX + 0xba0) = 0x3c;
        if ((*(int *)(in_ECX + 0xbc0) == 0) || (pcVar13 = "HitHori", *(int *)(in_ECX + 0xbc0) == 2))
        {
          pcVar13 = "HitVert";
        }
        FUN_0040a940(pcVar13,0);
        local_174 = (undefined4 *)0x3f800000;
        if (*(int *)(in_ECX + 0xc64) == 0x12) {
          local_174 = (undefined4 *)0x3fc00000;
        }
        else if (*(int *)(in_ECX + 0xc64) == 0x13) {
          local_174 = (undefined4 *)0x3f000000;
        }
        local_158 = (int *)0x48;
        FUN_00956780();
        FUN_0092dc30(local_158,0x3f800000,2,0,local_174,0);
        *(undefined4 *)(in_ECX + 0xc34) = 0x3dcccccd;
      }
      if (-1 < (int)local_18c) {
        uVar15 = (int)local_18c + (4 - *(int *)(in_ECX + 0xbc0)) & 0x80000001;
        if ((int)uVar15 < 0) {
          uVar15 = (uVar15 - 1 | 0xfffffffe) + 1;
        }
        if (uVar15 == 1) {
          *(undefined4 **)(in_ECX + 0xbc0) = local_18c;
          puVar10 = local_18c;
          goto LAB_0051634c;
        }
      }
      puVar10 = (undefined4 *)
                (*(int *)(in_ECX + 0xbc0) + 1 + (uint)(*(char *)(in_ECX + 0xbc5) != '\0') * 2);
      *(undefined4 **)(in_ECX + 0xbc0) = puVar10;
    }
    else {
      puVar10 = (undefined4 *)
                ((int)*(undefined4 **)(in_ECX + 0xbc0) +
                (uint)(*(char *)(in_ECX + 0xbc5) == '\0') * 2 + 1);
      *(undefined4 **)(in_ECX + 0xbc0) = puVar10;
      *(undefined1 *)(in_ECX + 0xbc4) = 1;
    }
  }
LAB_0051634c:
  if ((int)puVar10 < 4) {
    if ((int)puVar10 < 0) {
      puVar10 = puVar10 + 1;
      goto LAB_0051635d;
    }
  }
  else {
    puVar10 = puVar10 + -1;
LAB_0051635d:
    *(undefined4 **)(in_ECX + 0xbc0) = puVar10;
  }
  if (((*(float *)(in_ECX + 0x334) == DAT_00c7b640) &&
      (*(float *)(in_ECX + 0x338) == (float)DAT_00c7b644)) || (local_185 == '\0'))
  goto LAB_00516602;
  local_16c = (int *)(*(float *)(in_ECX + 0x33c) - *(float *)(in_ECX + 0x334));
  local_160 = (int *)(*(float *)(in_ECX + 0x340) - *(float *)(in_ECX + 0x338));
  fVar17 = (float)local_160 * (float)local_160 + (float)local_16c * (float)local_16c;
  FUN_00435a50();
  if (*(int *)(in_ECX + 0xba0) != -1) {
    if (fVar17 < 10.0) {
LAB_00516438:
      *(float *)(in_ECX + 0x334) = DAT_00c7b640;
      *(int **)(in_ECX + 0x338) = DAT_00c7b644;
    }
    else if (2.0 <= ABS(fVar17 - *(float *)(in_ECX + 0xbb0))) {
      *(float *)(in_ECX + 0xbb0) = fVar17;
      *(undefined4 *)(in_ECX + 0xbb4) = 0;
    }
    else {
      fVar19 = *(float *)(in_ECX + 0xbb4) + 0.033333335;
      *(float *)(in_ECX + 0xbb4) = fVar19;
      if (0.25 <= fVar19) goto LAB_00516438;
    }
  }
  fVar19 = 3.0;
  if (*(int *)(in_ECX + 0x28) == 0x28) {
    if (*(int *)(in_ECX + 0x2c) == 1) {
      fVar19 = 3.3;
    }
    else if (*(int *)(in_ECX + 0x2c) == 2) {
      fVar19 = 2.45;
    }
  }
  fVar18 = *(float *)(in_ECX + 0x36c);
  fVar17 = (fVar19 * *(float *)(in_ECX + 0xc34)) / fVar17;
  if (fVar18 != 0.0) {
    *(float *)(in_ECX + 0x360) =
         (-(float)local_16c * fVar17 * *(float *)(in_ECX + 0x39c)) / fVar18 +
         *(float *)(in_ECX + 0x360);
    *(float *)(in_ECX + 0x364) =
         (-(float)local_160 * fVar17 * *(float *)(in_ECX + 0x39c)) / fVar18 +
         *(float *)(in_ECX + 0x364);
  }
  if ((*(float *)(in_ECX + 0x334) != DAT_00c7b640) ||
     (*(float *)(in_ECX + 0x338) != (float)DAT_00c7b644)) {
    fVar17 = *(float *)(in_ECX + 0x39c);
    fVar19 = 0.6;
    if (ABS((float)local_160) <= ABS((float)local_16c)) {
      if (fVar17 != 1.0) {
        fVar19 = 0.6 / ((fVar17 + 0.6) - fVar17 * 0.6);
      }
      *(float *)(in_ECX + 0x364) =
           (*(float *)(in_ECX + 0x338) - *(float *)(in_ECX + 0x340)) * 0.4 * fVar17 +
           fVar19 * *(float *)(in_ECX + 0x364);
    }
    else {
      if (fVar17 != 1.0) {
        fVar19 = 0.6 / ((fVar17 + 0.6) - fVar17 * 0.6);
      }
      *(float *)(in_ECX + 0x360) =
           (*(float *)(in_ECX + 0x334) - *(float *)(in_ECX + 0x33c)) * 0.4 * fVar17 +
           fVar19 * *(float *)(in_ECX + 0x360);
    }
  }
LAB_00516602:
  if ((*(int *)(in_ECX + 0x28) == 0x28) && (*(int *)(in_ECX + 0x2c) == 2)) {
    iVar8 = *(int *)(in_ECX + 0xba0);
    if (iVar8 == 0) {
      local_18c = (undefined4 *)0x0;
      local_184 = 0.0;
      if (*(int *)(in_ECX + 0xf1c) == -1) {
        if (local_150 != 0) {
          local_160 = *(int **)(local_150 + 0x33c);
          local_180 = (int *)(*(float *)(local_150 + 0x360) * 5.0 + *(float *)(local_150 + 0x33c));
          local_17c = (int *)(*(float *)(local_150 + 0x364) * 5.0 + *(float *)(local_150 + 0x340));
          local_15c = *(float *)(local_150 + 0x340);
          local_168 = 0.0;
          local_16c = (int *)0x0;
          FUN_007f0df0(&local_160,&local_180,1,0,0,0,&local_16c);
          pfVar11 = (float *)FUN_005150b0(&local_16c);
          local_184 = *pfVar11;
          local_18c = (undefined4 *)pfVar11[1];
        }
      }
      else {
        FUN_006d85a0(&local_16c);
        if (((float)local_16c != DAT_00c7b640) || (local_168 != (float)DAT_00c7b644)) {
          pfVar11 = (float *)FUN_0067f170();
          local_14c = *(float *)(DAT_00c71678 + 0x18300);
          local_160 = (int *)(pfVar11[1] * 40.0 + *(float *)(in_ECX + 0x340));
          local_16c = (int *)(*pfVar11 * 40.0 + *(float *)(in_ECX + 0x33c));
          local_158 = local_16c;
          local_154 = local_160;
          iVar8 = FUN_007f0780(local_16c,local_160);
          if (iVar8 == 0) {
            local_180 = local_16c;
            local_17c = local_160;
            iVar8 = FUN_00812c10(&local_180);
            if (iVar8 < 0x3b6) {
              local_184 = *pfVar11;
              local_18c = (undefined4 *)pfVar11[1];
            }
          }
        }
      }
      if ((local_184 != DAT_00c7b640) || ((float)local_18c != (float)DAT_00c7b644)) {
        FUN_0040a940("ChargeStart",0);
        iVar8 = *(int *)(DAT_00c71678 + 0x18300);
        iVar7 = FUN_00812c90(in_ECX + 0x33c);
        iVar8 = *(int *)(iVar8 + 0xc);
        uVar12 = 0;
        *(float *)(in_ECX + 0x338) = (float)(iVar7 / iVar8) * 40.0 + 120.0;
        *(float *)(in_ECX + 0x334) = (float)(iVar7 % iVar8) * 40.0 + 40.0;
        *(undefined4 *)(in_ECX + 0xba0) = 0xffffffff;
        *(float *)(in_ECX + 3000) = local_184;
        *(undefined4 **)(in_ECX + 0xbbc) = local_18c;
        *(undefined4 *)(in_ECX + 0xc34) = 0x3f800000;
        if (ABS(local_184) <= ABS((float)local_18c)) {
          if ((float)local_18c < 0.0) {
            uVar12 = 2;
          }
          *(undefined4 *)(in_ECX + 0xbc0) = uVar12;
        }
        else {
          *(uint *)(in_ECX + 0xbc0) = (uint)(local_184 < 0.0) * 2 + 1;
        }
      }
    }
    else if (iVar8 == -1) {
      fVar17 = *(float *)(in_ECX + 0xc34) - *(float *)(in_ECX + 0x39c) * 0.1;
      if (fVar17 <= 0.1) {
        fVar17 = 0.1;
      }
      *(float *)(in_ECX + 0xc34) = fVar17;
      if ((*(int *)(in_ECX + 0x9c) == 0) || (*(char *)(in_ECX + 0xac) == '\0')) {
        FUN_0040a940("ChargeLoop",0);
        local_180 = (int *)(*(float *)(in_ECX + 3000) * 40.0 + *(float *)(in_ECX + 0x334));
        iVar8 = *(int *)(DAT_00c71678 + 0x18300);
        local_17c = (int *)(*(float *)(in_ECX + 0xbbc) * 40.0 + *(float *)(in_ECX + 0x338));
        iVar7 = FUN_00812c90(&local_180);
        iVar8 = *(int *)(iVar8 + 0xc);
        *(float *)(in_ECX + 0x334) = (float)(iVar7 % iVar8) * 40.0 + 40.0;
        *(float *)(in_ECX + 0x338) = (float)(iVar7 / iVar8) * 40.0 + 120.0;
        *(undefined4 *)(in_ECX + 0xba0) = 0xfffffffe;
        *(undefined4 *)(in_ECX + 0xc34) = 0x3fe66666;
      }
    }
    else if ((iVar8 == -2) && (iVar8 = FUN_006ac760(), iVar8 != 0)) {
      FUN_006d6ba0(0xb9,0x3ecccccd,2,0,0x3f333333);
    }
    iVar8 = *(int *)(in_ECX + 0xba0);
    if (-1 < iVar8) {
      if (*(float *)(in_ECX + 0xc34) < 1.0) {
        fVar19 = *(float *)(in_ECX + 0x39c) * 0.05 + *(float *)(in_ECX + 0xc34);
        fVar17 = 1.0;
        if (fVar19 <= 1.0) {
          fVar17 = fVar19;
        }
        *(float *)(in_ECX + 0xc34) = fVar17;
      }
      if (0 < iVar8) {
        iVar8 = ((int)*(float *)(in_ECX + 0x3a0) - (int)*(float *)(in_ECX + 0x3a4)) + iVar8;
        iVar7 = 0;
        if (0 < iVar8) {
          iVar7 = iVar8;
        }
        *(int *)(in_ECX + 0xba0) = iVar7;
      }
    }
  }
  if (*(int *)(in_ECX + 0x28) == 0x35e) {
    if (*(int *)(in_ECX + 0xba4) < 0x1e) {
      *(int *)(in_ECX + 0xba4) =
           ((int)*(float *)(in_ECX + 0x3a4) - (int)*(float *)(in_ECX + 0x3a0)) +
           *(int *)(in_ECX + 0xba4);
    }
    else if ((*(int *)(in_ECX + 0xf1c) == -1) || (cVar6 = FUN_006cae60(0,7), cVar6 != '\0')) {
      uVar12 = FUN_006eef60();
      iVar8 = FUN_006fe410(1000,0xb,in_ECX + 0x33c,&DAT_00c7b640,0,0,uVar12,0);
      *(undefined4 *)(iVar8 + 0x34c) = 0;
      *(undefined4 *)(iVar8 + 0x350) = 0xc1600000;
      if (*(int *)(iVar8 + 0x3bc) != 0) {
        local_16c = (int *)(iVar8 + 0x3bc);
        FUN_004cf210(&local_16c);
      }
      *(int *)(iVar8 + 0x3bc) = in_ECX;
      FUN_004cdcf0((int *)(iVar8 + 0x3bc));
      *(undefined4 *)(iVar8 + 0x450) = 1;
      *(undefined4 *)(iVar8 + 0x358) = 0x40a00000;
      iVar8 = FUN_006be840();
      local_174 = (undefined4 *)(*(float *)(iVar8 + 0x33c) - *(float *)(in_ECX + 0x33c));
      local_164 = *(float *)(iVar8 + 0x340) - *(float *)(in_ECX + 0x340);
      fVar17 = (float)local_174 * (float)local_174 + local_164 * local_164;
      FUN_00435a50();
      if (0.0 < fVar17) {
        local_174 = (undefined4 *)((float)local_174 * (1.0 / fVar17));
        local_164 = local_164 * (1.0 / fVar17);
      }
      if (*(int *)(in_ECX + 0xf1c) == -1) {
        *(float *)(in_ECX + 0xf20) = DAT_00c7b640;
        piVar20 = DAT_00c7b644;
      }
      else {
        FUN_006d85a0(&local_180);
        *(int **)(in_ECX + 0xf20) = local_180;
        piVar20 = local_17c;
      }
      *(int **)(in_ECX + 0xf24) = piVar20;
      if (((float)*(undefined4 **)(in_ECX + 0xf20) != DAT_00c7b640) ||
         ((float)piVar20 != (float)DAT_00c7b644)) {
        local_164 = *(float *)(in_ECX + 0xf24);
        local_174 = *(undefined4 **)(in_ECX + 0xf20);
      }
      uVar12 = FUN_0043ef30();
      local_180 = (int *)((float)local_174 * 10.0);
      local_17c = (int *)(local_164 * 10.0);
      FUN_006cb2e0((float *)(in_ECX + 0x33c),&local_180,0,uVar12);
      FUN_006d6ba0(0xb2,0x3f800000,2,0,0x3f800000);
      cVar6 = FUN_0040aaf0("Shoot",1);
      if (cVar6 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0xac) = 1;
      }
      *(undefined4 *)(in_ECX + 0xba4) = 0;
    }
  }
  iVar8 = 5;
  if (*(int *)(in_ECX + 0x2c) == 1) {
    iVar8 = 2;
  }
  if ((*(int *)(in_ECX + 0x2c) == 2) && (iVar8 = 4, *(int *)(in_ECX + 0xba0) == -2)) {
    iVar8 = 1;
  }
  puVar10 = *(undefined4 **)(in_ECX + 0x28);
  if ((((puVar10 == (undefined4 *)0x28) || (puVar10 == (undefined4 *)0x35e)) &&
      (puVar10 = (undefined4 *)(*(uint *)(in_ECX + 0x168) & 0x4000), puVar10 == (undefined4 *)0x0))
     && ((puVar10 = (undefined4 *)FUN_006fd350(), (char)puVar10 == '\0' &&
         (iVar7 = *(int *)(DAT_00c71678 + 0x264f8) + *(int *)(in_ECX + 0x20),
         puVar10 = (undefined4 *)(iVar7 / iVar8), iVar7 % iVar8 == 0)))) {
    if (*(int *)(in_ECX + 0x2c) == 1) {
      uVar12 = FUN_006eef60();
      uVar12 = FUN_006fe410(1000,0x16,in_ECX + 0x33c,&DAT_00c7b640,in_ECX,0,uVar12,0);
      puVar10 = (undefined4 *)
                __RTDynamicCast(uVar12,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor,0);
      fVar17 = DAT_00c37940;
      fVar19 = DAT_00c3793c * 0.1;
      puVar10[0x11e] = 0x3f400000;
      puVar10[0x117] = 0x14;
      puVar10[0x39] = fVar19;
      puVar10[0x118] = 0x14;
      puVar10[0x3a] = fVar17 * 0.1;
      return puVar10;
    }
    if (*(int *)(in_ECX + 0x2c) == 2) {
      if (iVar8 == 1) {
        local_14c = -*(float *)(in_ECX + 3000);
        local_158 = (int *)(*(uint *)(in_ECX + 0xbbc) ^ 0x80000000);
        uVar12 = FUN_006eef60();
        iVar8 = FUN_006eef60();
        piVar20 = (int *)(((float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) *
                           2.3283064e-10 * 40.0 - 20.0) * 0.017453292);
        local_16c = piVar20;
        FUN_0041d540();
        local_160 = piVar20;
        FUN_0041d520();
        iVar8 = FUN_006eef60();
        local_170 = (float)local_158 * 4.0 + *(float *)(in_ECX + 0x340);
        fVar17 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) * 2.3283064e-10
                 * 8.0 + 2.0;
        local_174 = (undefined4 *)(local_14c * 4.0 + *(float *)(in_ECX + 0x33c));
        local_17c = (int *)(((float)local_160 * (float)local_158 + (float)local_16c * local_14c) *
                           fVar17);
        local_180 = (int *)(((float)local_160 * local_14c - (float)local_16c * (float)local_158) *
                           fVar17);
        piVar20 = (int *)FUN_006fe410(1000,99,&local_174,&local_180,0,1,uVar12,0);
        iVar8 = FUN_006eef60();
        fVar17 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) * 2.3283064e-10
                 * 1.5 + 1.0;
        piVar20[0x39] = (int)(fVar17 * (float)piVar20[0x39]);
        piVar20[0x3a] = (int)(fVar17 * (float)piVar20[0x3a]);
        uVar12 = FUN_004238f0(0x3f800000);
        FUN_004073d0(uVar12);
        (**(code **)(*piVar20 + 0xc))();
      }
      uVar12 = FUN_006eef60();
      uVar12 = FUN_006fe410(1000,0x1a,in_ECX + 0x33c,&DAT_00c7b640,in_ECX,0,uVar12,0);
      iVar8 = __RTDynamicCast(uVar12,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                              &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor,0);
      fVar17 = DAT_00c37940;
      fVar19 = DAT_00c3793c * 0.1;
      *(undefined4 *)(iVar8 + 0x478) = 0x3f400000;
      *(undefined4 *)(iVar8 + 0x45c) = 0x96;
      *(float *)(iVar8 + 0xe4) = fVar19;
      *(undefined4 *)(iVar8 + 0x460) = 0x96;
      *(float *)(iVar8 + 0xe8) = fVar17 * 0.1;
    }
    iVar8 = FUN_006eef60();
    piVar20 = (int *)FUN_006b64d0((float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)])
                                  * 2.3283064e-10 * 0.7);
    puVar10 = (undefined4 *)(**(code **)(*piVar20 + 0x3c))(in_ECX + 0x1e4,0xffffffff,0xff,0,1);
  }
  return puVar10;
}

