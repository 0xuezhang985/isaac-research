/* Static decompiler output; not original source. Address 0x0070c5c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int * FUN_0070c5c0(void)

{
  uint *puVar1;
  int *piVar2;
  byte bVar3;
  byte *pbVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  int in_ECX;
  char *pcVar13;
  uint uVar14;
  bool bVar15;
  double dVar16;
  undefined4 uVar17;
  undefined1 auStack_f4 [47];
  byte local_c5;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  undefined4 auStack_b4 [8];
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  float local_88 [17];
  uint local_44;
  
  local_44 = DAT_00bf93b4 ^ (uint)auStack_f4;
  *(int *)(in_ECX + 0x154) = *(int *)(in_ECX + 0x154) + 1;
  piVar11 = DAT_00c71678;
  if (*(int *)(in_ECX + 8) == 5) {
    puVar1 = (uint *)(DAT_00c71678 + 0x9953);
    if ((*puVar1 & 0x20000) != 0) {
      DAT_00c71678[0x9952] = DAT_00c71678[0x9952];
      piVar11[0x9953] = *puVar1 | 0x20000;
      *(undefined4 *)(in_ECX + 8) = 8;
      FUN_0070ee40();
      FUN_00710dd0();
    }
  }
  iVar6 = FUN_0070d360();
  piVar11 = DAT_00c71678;
  if ((iVar6 == 4) && ((DAT_00c71678[0x9953] & 0x100000U) != 0)) {
    iVar6 = *(int *)(in_ECX + 8);
    if ((iVar6 == 1) ||
       ((((iVar6 == 4 || (iVar6 == 3)) || (iVar6 == 2)) ||
        ((iVar6 == 5 || (*(int *)(in_ECX + 0xc) != 2)))))) {
      if ((*(byte *)(*(int *)(DAT_00c71678[0x60c0] + 4) + 0x44) & 1) != 0) {
        if (iVar6 != 4) {
          if (iVar6 == 5) {
            piVar2 = DAT_00c71678 + 0x9952;
            DAT_00c71678[0x9953] = DAT_00c71678[0x9953] | 0x20000;
            piVar11[0x9952] = *piVar2;
          }
          *(undefined4 *)(in_ECX + 8) = 8;
          FUN_0070ee40();
        }
        FUN_00710dd0();
      }
      goto LAB_0070c6c5;
    }
LAB_0070c6cb:
    if ((*(byte *)(in_ECX + 0x3a0) & 0x10) != 0) goto LAB_0070c737;
    if ((*(int *)(in_ECX + 0x394) == -7) || (DAT_00c71678[0x60c1] == -7)) {
LAB_0070c718:
      if ((*(int *)(in_ECX + 0x74) == 0) || (*(char *)(in_ECX + 0x84) == '\0')) {
LAB_0070c72b:
        *(undefined4 *)(in_ECX + 0x3c) = 5;
      }
    }
    else {
      if (*(int *)(in_ECX + 0x160) != 5) {
        if ((*(int *)(in_ECX + 0x160) == 0x1b) && (cVar5 = FUN_0074f030(), cVar5 != '\0'))
        goto LAB_0070c718;
        goto LAB_0070c72b;
      }
      if (*DAT_00c71678 == 9) goto LAB_0070c718;
      *(undefined4 *)(in_ECX + 0x3c) = 5;
    }
  }
  else {
LAB_0070c6c5:
    if (*(int *)(in_ECX + 0xc) == 2) goto LAB_0070c6cb;
LAB_0070c737:
    *(undefined4 *)(in_ECX + 0x3c) = 4;
    cVar5 = FUN_0040a4d0();
    if (((cVar5 != '\0') && (*(int *)(in_ECX + 0x74) != 0)) &&
       (*(char *)(*(int *)(in_ECX + 0x74) + 0x34) == '\0')) {
      dVar16 = floor((double)*(float *)(in_ECX + 0x80));
      local_c4 = (float)dVar16;
      if ((int)dVar16 == 2) {
        local_c4 = 6.44597e-44;
        if ((*(byte *)(in_ECX + 0x3a0) & 8) == 0) {
          local_c4 = 4.90454e-44;
        }
        FUN_00956780();
        FUN_0092dc30(local_c4,0x3f800000,10,0,0x3f800000,0);
      }
    }
  }
  uVar14 = *(uint *)(in_ECX + 0x3a0);
  uVar7 = uVar14 & 0xff;
  if (((uVar14 & 8) != 0) && (*(int *)(in_ECX + 0xc) == 2)) {
    uVar17 = 0x70c823;
    local_c5 = (byte)uVar14;
    cVar5 = FUN_0040a4d0();
    if (cVar5 == '\0') {
LAB_0070c871:
      uVar7 = (uint)local_c5;
    }
    else if ((*(int *)(in_ECX + 0x74) == 0) ||
            (uVar7 = *(uint *)(in_ECX + 0x3a0) & 0xff,
            *(char *)(*(int *)(in_ECX + 0x74) + 0x34) == '\0')) {
      local_c5 = (byte)*(uint *)(in_ECX + 0x3a0);
      iVar6 = FUN_0040a780();
      if (iVar6 != 2) goto LAB_0070c871;
      FUN_0070bfa0(0x2f,10,uVar17,0x3f800000);
      uVar7 = (uint)*(byte *)(in_ECX + 0x3a0);
    }
  }
  if (((*(int *)(in_ECX + 8) == 8) &&
      ((((uVar7 & 1) != 0 || (*(int *)(in_ECX + 0x160) == 0x17)) && (*(int *)(in_ECX + 0x15c) == 1))
      )) && ((*(int *)(in_ECX + 0x74) == 0 || (*(char *)(in_ECX + 0x84) == '\0')))) {
    if (*(int *)(in_ECX + 0xc) == 2) {
      FUN_0040a380("Opened",0);
    }
    else if (*(int *)(in_ECX + 0xc) == 1) {
      FUN_0040a380("Closed",0);
    }
  }
  else {
    iVar6 = *(int *)(in_ECX + 0x15c);
    if ((((iVar6 == 7) ||
         (((iVar12 = *(int *)(in_ECX + 0x160), iVar12 == 7 || (iVar6 == 8)) ||
          ((iVar12 == 8 || ((iVar6 == 0x1d || (iVar12 == 0x1d)))))))) ||
        ((iVar12 == 5 &&
         (iVar6 = FUN_00740bc0(*(undefined4 *)(in_ECX + 0x394),0xffffffff),
         (*(byte *)(iVar6 + 0x44) & 1) == 0)))) && (cVar5 = FUN_0040a550(), cVar5 != '\0')) {
      pbVar4 = *(byte **)(in_ECX + 0x74);
      if (pbVar4 != (byte *)0x0) {
        pbVar8 = pbVar4;
        if (0xf < *(uint *)(pbVar4 + 0x14)) {
          pbVar8 = *(byte **)pbVar4;
        }
        pcVar13 = "Opened";
        do {
          bVar3 = *pbVar8;
          bVar15 = bVar3 < (byte)*pcVar13;
          if (bVar3 != *pcVar13) {
LAB_0070c980:
            uVar14 = -(uint)bVar15 | 1;
            goto LAB_0070c985;
          }
          if (bVar3 == 0) break;
          bVar3 = pbVar8[1];
          bVar15 = bVar3 < (byte)pcVar13[1];
          if (bVar3 != pcVar13[1]) goto LAB_0070c980;
          pbVar8 = pbVar8 + 2;
          pcVar13 = pcVar13 + 2;
        } while (bVar3 != 0);
        uVar14 = 0;
LAB_0070c985:
        if ((uVar14 == 0) && ((pbVar4[0x34] == 0 || (*(char *)(in_ECX + 0x84) != '\0'))))
        goto LAB_0070c9b8;
      }
      cVar5 = FUN_0040a5d0("Opened",1);
      if (cVar5 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x84) = 1;
      }
    }
  }
LAB_0070c9b8:
  uVar14 = DAT_00c71678[0x9954];
  uVar7 = DAT_00c71678[3];
  uVar9 = FUN_006f9400();
  uVar10 = FUN_006f95a0();
  if ((((~uVar10 & (uVar9 | uVar14 | uVar7) & 0x10) == 0) || (*(int *)(in_ECX + 0x160) != 1)) ||
     (local_c5 = '\x01', *(int *)(in_ECX + 0x15c) != 1)) {
    local_c5 = '\0';
  }
  if ((((*(byte *)(in_ECX + 0x3a0) & 4) != 0) && (uVar14 = *(uint *)(in_ECX + 0x164), uVar14 < 4))
     && (*(int *)(in_ECX + 0x18) == 0)) {
    local_88[0] = -43.0;
    local_88[1] = -20.0;
    local_88[2] = 15.0;
    local_88[3] = 20.0;
    local_88[4] = -20.0;
    local_88[5] = -43.0;
    local_88[6] = 20.0;
    local_88[7] = 15.0;
    local_88[8] = -15.0;
    local_88[9] = -20.0;
    local_88[10] = 43.0;
    local_88[0xb] = 20.0;
    local_88[0xc] = -20.0;
    local_88[0xd] = -15.0;
    local_88[0xe] = 20.0;
    local_88[0xf] = 43.0;
    local_bc = (float)(*(int *)(in_ECX + 0x24) % *(int *)(DAT_00c71678[0x60c0] + 0xc)) * 40.0 + 40.0
    ;
    local_b8 = (float)(*(int *)(in_ECX + 0x24) / *(int *)(DAT_00c71678[0x60c0] + 0xc)) * 40.0 +
               120.0;
    local_c4 = local_bc + local_88[uVar14 * 4];
    local_bc = local_bc + local_88[uVar14 * 4 + 2];
    local_c0 = local_b8 + local_88[uVar14 * 4 + 1];
    local_b8 = local_b8 + local_88[uVar14 * 4 + 3];
    uVar14 = 0;
    if (DAT_00c71678[0x6eab] - DAT_00c71678[0x6eaa] >> 2 != 0) {
      do {
        piVar11 = (int *)FUN_00417870();
        if (((piVar11[0x61] == 5) || (*(int *)(DAT_00c71678[0x60c0] + 8) == 10)) ||
           (local_c5 != '\0')) {
          if ((((local_c4 <= (float)piVar11[0xcf]) && (local_c0 <= (float)piVar11[0xd0])) &&
              ((float)piVar11[0xcf] <= local_bc)) && ((float)piVar11[0xd0] <= local_b8)) {
            FUN_00705ee0();
            local_88[0] = 0.0;
            local_88[1] = 0.0;
            local_88[2] = 0.0;
            local_88[3] = 0.0;
            local_88[4] = (float)DAT_00c7b640;
            local_88[5] = DAT_00c7b644;
            local_88[6] = (float)DAT_00c7b640;
            local_88[7] = DAT_00c7b644;
            local_88[8] = 0.0;
            local_88[9] = 0.0;
            (**(code **)(*piVar11 + 0x20))(0x3f800000,0x10010000,0,local_88,0x1e);
          }
        }
        uVar14 = uVar14 + 1;
      } while (uVar14 < (uint)(DAT_00c71678[0x6eab] - DAT_00c71678[0x6eaa] >> 2));
    }
  }
  if (((*(int *)(in_ECX + 0x160) == 0xb) && ((*(byte *)(in_ECX + 0x3a0) & 8) != 0)) &&
     (((*(char *)(in_ECX + 0x391) == '\0' &&
       ((*(int *)(in_ECX + 0x15c) != 0x1d &&
        ((*(uint *)(*(int *)(DAT_00c71678[0x60c0] + 4) + 0x44) >> 10 & 1) == 0)))) &&
      ((*(int *)(in_ECX + 0xc) != 1 &&
       ((*(char *)(in_ECX + 0x392) == '\0' && (cVar5 = FUN_00748760(), cVar5 == '\0')))))))) {
    FUN_00710d30();
  }
  if (*(char *)(in_ECX + 0x149) != '\0') {
    FUN_00409030();
    FUN_00409030();
  }
  if (*(char *)(in_ECX + 0x385) != '\0') {
    FUN_00409030();
    FUN_00409030();
  }
  if (*(int *)(in_ECX + 0x74) != 0) {
    cVar5 = FUN_0040ae70();
    if (cVar5 == '\0') {
      if ((((*(int *)(in_ECX + 0x74) != 0) && (cVar5 = FUN_0040ae70(), cVar5 != '\0')) &&
          (FUN_00703670(), *(int *)(in_ECX + 0x74) != 0)) && (cVar5 = FUN_0040add0(), cVar5 != '\0')
         ) {
        local_c4 = 7.28675e-44;
        FUN_00956780();
        FUN_0092dc30(local_c4,0x3f800000,2,0,0x3ea8f5c3,0);
      }
    }
    else {
      FUN_00703670();
    }
  }
  if (((*(int *)(in_ECX + 0x160) == 0x1b) && (iVar6 = FUN_0070d360(), iVar6 == 3)) &&
     (*(int *)(in_ECX + 0x74) != 0)) {
    cVar5 = FUN_0040add0();
    if (cVar5 != '\0') {
      cVar5 = FUN_0074f030();
      if (cVar5 == '\0') {
        local_c4 = 9.52883e-44;
        FUN_00956780();
        uVar17 = 0x3f800000;
        FUN_0092dc30(local_c4,0x3f800000,2,0,0x3f800000,0);
        if (*(int *)(in_ECX + 8) == 8) {
          FUN_0070bfa0(0x9c,2,uVar17,0x3f800000);
        }
      }
      else {
        local_c4 = 7.28675e-44;
        FUN_00956780();
        FUN_0092dc30(local_c4,0x3f800000,2,0,0x3ea8f5c3,0);
      }
    }
    if ((*(int *)(in_ECX + 0x74) != 0) && (cVar5 = FUN_0040add0(), cVar5 != '\0')) {
      FUN_00703670();
      FUN_0070f810();
    }
  }
  iVar6 = FUN_00740bc0(*(undefined4 *)(in_ECX + 0x394),0xffffffff);
  if (((*(uint *)(iVar6 + 0x44) & 0x40000) != 0) && (iVar12 = FUN_0040b430(), iVar12 != 0)) {
    uStack_94 = 0;
    uStack_90 = 0;
    uStack_8c = 0;
    if ((undefined4 *)(iVar12 + 0x48) != auStack_b4) {
      *(undefined4 *)(iVar12 + 0x48) = 0x3f800000;
      *(undefined4 *)(iVar12 + 0x4c) = 0x3f800000;
      *(undefined4 *)(iVar12 + 0x50) = 0x3f800000;
      *(undefined4 *)(iVar12 + 0x54) = 0x3f800000;
      *(undefined8 *)(iVar12 + 0x68) = 0;
      *(undefined4 *)(iVar12 + 0x58) = 0x3f4ccccd;
      *(undefined4 *)(iVar12 + 0x5c) = 0x3f8ccccd;
      *(undefined4 *)(iVar12 + 0x60) = 0x3fe66666;
      *(undefined4 *)(iVar12 + 100) = 0x3f4ccccd;
      *(undefined4 *)(iVar12 + 0x70) = 0;
    }
  }
  piVar11 = *(int **)(*(int *)(DAT_00c71678[0x60c0] + 4) + 0x10);
  if ((((piVar11 != (int *)0x0) && (*piVar11 == 0x23)) &&
      (piVar11 = *(int **)(iVar6 + 0x10), piVar11 != (int *)0x0)) &&
     (((piVar11[2] == 1 && (piVar11[4] == 3)) && (DAT_00c71678[1] == 1)))) {
    iVar6 = FUN_006eef60();
    local_c4 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) * 2.3283064e-10 *
               0.2 + 0.5;
    iVar6 = FUN_0040b220();
    local_88[8] = 0.0;
    local_88[4] = 0.0;
    local_88[5] = 0.0;
    local_88[6] = 0.0;
    local_88[7] = 0.0;
    local_88[9] = 0.0;
    *(undefined1 *)(iVar6 + 0x74) = 1;
    local_88[10] = 0.0;
    local_88[0] = 0.9;
    local_88[1] = 0.93;
    local_88[2] = 1.0;
    local_88[3] = local_c4;
    FUN_0040b220(3);
    FUN_004071f0();
    local_88[0] = 1.0;
    local_88[1] = 1.0;
    local_88[2] = 1.0;
    local_88[3] = 1.0;
    local_88[4] = 3.0;
    local_88[5] = 3.0;
    local_88[6] = 3.2;
    local_88[7] = local_c4;
    local_88[8] = 0.0;
    local_88[9] = 0.0;
    local_88[10] = 0.0;
    FUN_0040b220(0);
    piVar11 = (int *)FUN_004071f0();
  }
  if (((*(int *)(in_ECX + 0xc) != 2) && (piVar11 = (int *)FUN_009bea80(), 1 < (int)piVar11)) &&
     (((*(int *)(in_ECX + 0x15c) == 7 || (*(int *)(in_ECX + 0x160) == 7)) ||
      ((piVar11 = (int *)FUN_009bea80(), 2 < (int)piVar11 &&
       ((*(int *)(in_ECX + 0x15c) == 8 || (*(int *)(in_ECX + 0x160) == 8)))))))) {
    iVar12 = 300;
    iVar6 = FUN_009bea80();
    if (2 < iVar6) {
      iVar12 = 0x96;
    }
    if (*(char *)DAT_00c71678[0x60c0] == '\0') {
      iVar6 = -1;
    }
    else {
      iVar6 = DAT_00c71678[0x993e] - *(int *)((char *)DAT_00c71678[0x60c0] + 0x11f0);
    }
    piVar11 = (int *)(iVar6 / iVar12);
    if ((iVar6 % iVar12 < 0xb) && (iVar6 % iVar12 == 0)) {
      local_c4 = 1.42092e-42;
      FUN_00956780();
      FUN_0092dc30(local_c4,0x3f800000,2,0,0x3f800000,0);
      piVar11 = (int *)FUN_0040a5d0("Sparkle",1);
      if ((char)piVar11 != '\0') {
        piVar11 = (int *)FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x1ac) = 1;
      }
    }
  }
  if (*(char *)(in_ECX + 0x271) != '\0') {
    FUN_00409030();
    piVar11 = (int *)FUN_00409030();
  }
  return piVar11;
}

