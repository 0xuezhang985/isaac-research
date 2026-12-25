/* Static decompiler output; not original source. Address 0x00a97730 */

void FUN_00a97730(void)

{
  char *pcVar1;
  char *pcVar2;
  float fVar3;
  byte bVar4;
  char cVar5;
  byte bVar6;
  byte bVar7;
  ushort uVar8;
  char cVar9;
  char cVar10;
  char cVar11;
  char cVar12;
  char cVar13;
  char cVar14;
  char cVar15;
  char cVar16;
  char cVar17;
  char cVar18;
  char cVar19;
  char cVar20;
  char cVar21;
  char cVar22;
  byte bVar23;
  byte bVar24;
  ushort uVar25;
  short sVar26;
  int in_ECX;
  uint uVar27;
  int iVar28;
  uint uVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  ushort uVar33;
  ushort uVar34;
  byte *pbVar35;
  ushort uVar36;
  double dVar37;
  double dVar38;
  double dVar39;
  double dVar40;
  double dVar41;
  undefined2 local_48;
  byte local_30;
  byte local_18;
  byte local_10;
  
  bVar4 = *(byte *)(in_ECX + 0x11e);
  if ((*(uint *)(in_ECX + 0x68) & 0x100) == 0) goto switchD_00a97786_caseD_3;
  if ((bVar4 & 2) != 0) {
    if (bVar4 == 3) {
      iVar30 = *(int *)(in_ECX + 0x10c);
      iVar31 = (uint)*(byte *)(in_ECX + 0x130) * 3;
      *(ushort *)(in_ECX + 0x132) = (ushort)*(byte *)(iVar31 + iVar30);
      *(ushort *)(in_ECX + 0x134) = (ushort)*(byte *)(iVar31 + 1 + iVar30);
      *(ushort *)(in_ECX + 0x136) = (ushort)*(byte *)(iVar31 + 2 + iVar30);
      if ((*(uint *)(in_ECX + 0x68) & 0x81000) == 0x80000) {
        uVar29 = (uint)*(ushort *)(in_ECX + 0x112);
        iVar30 = 0;
        if ((uVar29 != 0) && (0x3f < uVar29)) {
          uVar27 = *(uint *)(in_ECX + 0x180);
          if ((in_ECX + 0x180U < uVar27) || ((uVar29 - 1) + uVar27 < in_ECX + 0x180U)) {
            do {
              pcVar1 = (char *)(uVar27 + iVar30);
              cVar5 = pcVar1[1];
              cVar9 = pcVar1[2];
              cVar10 = pcVar1[3];
              cVar11 = pcVar1[4];
              cVar12 = pcVar1[5];
              cVar13 = pcVar1[6];
              cVar14 = pcVar1[7];
              cVar15 = pcVar1[8];
              cVar16 = pcVar1[9];
              cVar17 = pcVar1[10];
              cVar18 = pcVar1[0xb];
              cVar19 = pcVar1[0xc];
              cVar20 = pcVar1[0xd];
              cVar21 = pcVar1[0xe];
              cVar22 = pcVar1[0xf];
              pcVar2 = (char *)(uVar27 + iVar30);
              *pcVar2 = -1 - *pcVar1;
              pcVar2[1] = -1 - cVar5;
              pcVar2[2] = -1 - cVar9;
              pcVar2[3] = -1 - cVar10;
              pcVar2[4] = -1 - cVar11;
              pcVar2[5] = -1 - cVar12;
              pcVar2[6] = -1 - cVar13;
              pcVar2[7] = -1 - cVar14;
              pcVar2[8] = -1 - cVar15;
              pcVar2[9] = -1 - cVar16;
              pcVar2[10] = -1 - cVar17;
              pcVar2[0xb] = -1 - cVar18;
              pcVar2[0xc] = -1 - cVar19;
              pcVar2[0xd] = -1 - cVar20;
              pcVar2[0xe] = -1 - cVar21;
              pcVar2[0xf] = -1 - cVar22;
              pcVar1 = (char *)(uVar27 + 0x10 + iVar30);
              cVar5 = pcVar1[1];
              cVar9 = pcVar1[2];
              cVar10 = pcVar1[3];
              cVar11 = pcVar1[4];
              cVar12 = pcVar1[5];
              cVar13 = pcVar1[6];
              cVar14 = pcVar1[7];
              cVar15 = pcVar1[8];
              cVar16 = pcVar1[9];
              cVar17 = pcVar1[10];
              cVar18 = pcVar1[0xb];
              cVar19 = pcVar1[0xc];
              cVar20 = pcVar1[0xd];
              cVar21 = pcVar1[0xe];
              cVar22 = pcVar1[0xf];
              pcVar2 = (char *)(uVar27 + 0x10 + iVar30);
              *pcVar2 = -1 - *pcVar1;
              pcVar2[1] = -1 - cVar5;
              pcVar2[2] = -1 - cVar9;
              pcVar2[3] = -1 - cVar10;
              pcVar2[4] = -1 - cVar11;
              pcVar2[5] = -1 - cVar12;
              pcVar2[6] = -1 - cVar13;
              pcVar2[7] = -1 - cVar14;
              pcVar2[8] = -1 - cVar15;
              pcVar2[9] = -1 - cVar16;
              pcVar2[10] = -1 - cVar17;
              pcVar2[0xb] = -1 - cVar18;
              pcVar2[0xc] = -1 - cVar19;
              pcVar2[0xd] = -1 - cVar20;
              pcVar2[0xe] = -1 - cVar21;
              pcVar2[0xf] = -1 - cVar22;
              pcVar1 = (char *)(uVar27 + 0x20 + iVar30);
              cVar5 = pcVar1[1];
              cVar9 = pcVar1[2];
              cVar10 = pcVar1[3];
              cVar11 = pcVar1[4];
              cVar12 = pcVar1[5];
              cVar13 = pcVar1[6];
              cVar14 = pcVar1[7];
              cVar15 = pcVar1[8];
              cVar16 = pcVar1[9];
              cVar17 = pcVar1[10];
              cVar18 = pcVar1[0xb];
              cVar19 = pcVar1[0xc];
              cVar20 = pcVar1[0xd];
              cVar21 = pcVar1[0xe];
              cVar22 = pcVar1[0xf];
              pcVar2 = (char *)(uVar27 + 0x20 + iVar30);
              *pcVar2 = -1 - *pcVar1;
              pcVar2[1] = -1 - cVar5;
              pcVar2[2] = -1 - cVar9;
              pcVar2[3] = -1 - cVar10;
              pcVar2[4] = -1 - cVar11;
              pcVar2[5] = -1 - cVar12;
              pcVar2[6] = -1 - cVar13;
              pcVar2[7] = -1 - cVar14;
              pcVar2[8] = -1 - cVar15;
              pcVar2[9] = -1 - cVar16;
              pcVar2[10] = -1 - cVar17;
              pcVar2[0xb] = -1 - cVar18;
              pcVar2[0xc] = -1 - cVar19;
              pcVar2[0xd] = -1 - cVar20;
              pcVar2[0xe] = -1 - cVar21;
              pcVar2[0xf] = -1 - cVar22;
              pcVar1 = (char *)(uVar27 + 0x30 + iVar30);
              cVar5 = pcVar1[1];
              cVar9 = pcVar1[2];
              cVar10 = pcVar1[3];
              cVar11 = pcVar1[4];
              cVar12 = pcVar1[5];
              cVar13 = pcVar1[6];
              cVar14 = pcVar1[7];
              cVar15 = pcVar1[8];
              cVar16 = pcVar1[9];
              cVar17 = pcVar1[10];
              cVar18 = pcVar1[0xb];
              cVar19 = pcVar1[0xc];
              cVar20 = pcVar1[0xd];
              cVar21 = pcVar1[0xe];
              cVar22 = pcVar1[0xf];
              pcVar2 = (char *)(uVar27 + 0x30 + iVar30);
              *pcVar2 = -1 - *pcVar1;
              pcVar2[1] = -1 - cVar5;
              pcVar2[2] = -1 - cVar9;
              pcVar2[3] = -1 - cVar10;
              pcVar2[4] = -1 - cVar11;
              pcVar2[5] = -1 - cVar12;
              pcVar2[6] = -1 - cVar13;
              pcVar2[7] = -1 - cVar14;
              pcVar2[8] = -1 - cVar15;
              pcVar2[9] = -1 - cVar16;
              pcVar2[10] = -1 - cVar17;
              pcVar2[0xb] = -1 - cVar18;
              pcVar2[0xc] = -1 - cVar19;
              pcVar2[0xd] = -1 - cVar20;
              pcVar2[0xe] = -1 - cVar21;
              pcVar2[0xf] = -1 - cVar22;
              iVar30 = iVar30 + 0x40;
            } while (iVar30 < (int)(uVar29 & 0xffffffc0));
          }
        }
        for (; iVar30 < (int)uVar29; iVar30 = iVar30 + 1) {
          pbVar35 = (byte *)(*(int *)(in_ECX + 0x180) + iVar30);
          *pbVar35 = ~*pbVar35;
        }
      }
    }
    goto switchD_00a97786_caseD_3;
  }
  switch(*(undefined1 *)(in_ECX + 0x11f)) {
  case 1:
    sVar26 = *(short *)(in_ECX + 0x138) * 0xff;
    break;
  case 2:
    sVar26 = *(short *)(in_ECX + 0x138) * 0x55;
    *(short *)(in_ECX + 0x138) = sVar26;
    goto LAB_00a977ed;
  default:
    goto switchD_00a97786_caseD_3;
  case 4:
    sVar26 = *(short *)(in_ECX + 0x138) * 0x11;
    break;
  case 8:
  case 0x10:
    sVar26 = *(short *)(in_ECX + 0x138);
LAB_00a977ed:
    *(short *)(in_ECX + 0x136) = sVar26;
    *(short *)(in_ECX + 0x134) = sVar26;
    *(short *)(in_ECX + 0x132) = sVar26;
    goto switchD_00a97786_caseD_3;
  }
  *(short *)(in_ECX + 0x138) = sVar26;
  *(short *)(in_ECX + 0x136) = sVar26;
  *(short *)(in_ECX + 0x134) = sVar26;
  *(short *)(in_ECX + 0x132) = sVar26;
switchD_00a97786_caseD_3:
  *(undefined8 *)(in_ECX + 0x13a) = *(undefined8 *)(in_ECX + 0x130);
  *(undefined2 *)(in_ECX + 0x142) = *(undefined2 *)(in_ECX + 0x138);
  if ((*(uint *)(in_ECX + 0x68) & 0x2000) == 0) {
    if (((char)*(uint *)(in_ECX + 0x68) < '\0') && (bVar4 == 3)) {
      bVar23 = *(byte *)(in_ECX + 0x132);
      iVar30 = 0;
      uVar8 = *(ushort *)(in_ECX + 0x112);
      bVar24 = *(byte *)(in_ECX + 0x134);
      local_48 = CONCAT11(bVar24,bVar23);
      bVar6 = *(byte *)(in_ECX + 0x136);
      if (uVar8 != 0) {
        pbVar35 = (byte *)(*(int *)(in_ECX + 0x10c) + 2);
        do {
          bVar7 = *(byte *)(iVar30 + *(int *)(in_ECX + 0x180));
          if (bVar7 == 0) {
            *(undefined2 *)(pbVar35 + -2) = local_48;
            *pbVar35 = bVar6;
          }
          else if (bVar7 != 0xff) {
            uVar34 = (0xff - (ushort)bVar7) * (ushort)bVar23 + (ushort)pbVar35[-2] * (ushort)bVar7 +
                     0x80;
            pbVar35[-2] = (byte)((uint)(uVar34 >> 8) + (uint)uVar34 >> 8);
            bVar7 = *(byte *)(*(int *)(in_ECX + 0x180) + iVar30);
            uVar34 = (0xff - (ushort)bVar7) * (ushort)bVar24 + (ushort)pbVar35[-1] * (ushort)bVar7 +
                     0x80;
            pbVar35[-1] = (byte)((uint)(uVar34 >> 8) + (uint)uVar34 >> 8);
            bVar7 = *(byte *)(*(int *)(in_ECX + 0x180) + iVar30);
            uVar34 = (0xff - (ushort)bVar7) * (ushort)bVar6 + (ushort)*pbVar35 * (ushort)bVar7 +
                     0x80;
            *pbVar35 = (byte)((uint)(uVar34 >> 8) + (uint)uVar34 >> 8);
          }
          iVar30 = iVar30 + 1;
          pbVar35 = pbVar35 + 3;
        } while (iVar30 < (int)(uint)uVar8);
      }
    }
    goto LAB_00a981da;
  }
  FUN_00a9ae80();
  if ((*(byte *)(in_ECX + 0x68) & 0x80) == 0) {
    if (bVar4 == 3) {
      uVar29 = (uint)*(ushort *)(in_ECX + 0x110);
      if (uVar29 != 0) {
        pbVar35 = (byte *)(*(int *)(in_ECX + 0x10c) + 2);
        do {
          pbVar35[-2] = *(byte *)((uint)pbVar35[-2] + *(int *)(in_ECX + 0x15c));
          pbVar35[-1] = *(byte *)((uint)pbVar35[-1] + *(int *)(in_ECX + 0x15c));
          *pbVar35 = *(byte *)((uint)*pbVar35 + *(int *)(in_ECX + 0x15c));
          uVar29 = uVar29 - 1;
          pbVar35 = pbVar35 + 3;
        } while (uVar29 != 0);
      }
    }
    goto LAB_00a981da;
  }
  cVar5 = *(char *)(in_ECX + 0x128);
  if (bVar4 != 3) {
    iVar30 = (1 << (*(byte *)(in_ECX + 0x11f) & 0x1f)) + -1;
    dVar38 = (double)iVar30 + (double)(&DAT_00bacb00)[-(iVar30 >> 0x1f)];
    if ((bVar4 & 2) == 0) {
      dVar39 = (double)*(ushort *)(in_ECX + 0x138) / dVar38;
      dVar37 = dVar39;
      libm_sse2_pow_precise();
      *(short *)(in_ECX + 0x142) = (short)(int)(dVar37 * dVar38 + 0.5);
      libm_sse2_pow_precise();
      *(short *)(in_ECX + 0x138) = (short)(int)(dVar39 * dVar38 + 0.5);
    }
    else {
      dVar39 = (double)*(ushort *)(in_ECX + 0x132) / dVar38;
      dVar37 = dVar39;
      libm_sse2_pow_precise();
      *(short *)(in_ECX + 0x13c) = (short)(int)(dVar37 * dVar38 + 0.5);
      dVar40 = (double)*(ushort *)(in_ECX + 0x134) / dVar38;
      dVar37 = dVar40;
      libm_sse2_pow_precise();
      *(short *)(in_ECX + 0x13e) = (short)(int)(dVar37 * dVar38 + 0.5);
      dVar41 = (double)*(ushort *)(in_ECX + 0x136) / dVar38;
      dVar37 = dVar41;
      libm_sse2_pow_precise();
      *(short *)(in_ECX + 0x140) = (short)(int)(dVar37 * dVar38 + 0.5);
      libm_sse2_pow_precise();
      *(short *)(in_ECX + 0x132) = (short)(int)(dVar39 * dVar38 + 0.5);
      libm_sse2_pow_precise();
      *(short *)(in_ECX + 0x134) = (short)(int)(dVar40 * dVar38 + 0.5);
      libm_sse2_pow_precise();
      *(short *)(in_ECX + 0x136) = (short)(int)(dVar41 * dVar38 + 0.5);
    }
    goto LAB_00a981da;
  }
  iVar30 = *(int *)(in_ECX + 0x10c);
  uVar8 = *(ushort *)(in_ECX + 0x110);
  if (cVar5 == '\x02') {
    iVar31 = *(int *)(in_ECX + 0x15c);
    local_48 = CONCAT11(*(undefined1 *)((uint)*(ushort *)(in_ECX + 0x134) + iVar31),
                        *(undefined1 *)(iVar31 + (uint)*(ushort *)(in_ECX + 0x132)));
    bVar23 = *(byte *)((uint)*(ushort *)(in_ECX + 0x136) + iVar31);
    iVar31 = *(int *)(in_ECX + 0x164);
    uVar25 = (ushort)*(byte *)(iVar31 + (uint)*(ushort *)(in_ECX + 0x132));
    uVar36 = (ushort)*(byte *)(iVar31 + (uint)*(ushort *)(in_ECX + 0x136));
    uVar34 = (ushort)*(byte *)(iVar31 + (uint)*(ushort *)(in_ECX + 0x134));
  }
  else {
    dVar38 = 1.0;
    if (cVar5 != '\x01') {
      if (cVar5 == '\x02') {
        fVar3 = *(float *)(in_ECX + 0x154);
      }
      else {
        if (cVar5 != '\x03') goto LAB_00a97a3b;
        fVar3 = *(float *)(in_ECX + 300);
      }
      dVar38 = 1.0 / (double)(fVar3 * *(float *)(in_ECX + 0x158));
    }
LAB_00a97a3b:
    if (0.05 <= ABS(dVar38 - 1.0)) {
      dVar38 = (double)*(ushort *)(in_ECX + 0x132) / 255.0;
      libm_sse2_pow_precise();
      uVar34 = *(ushort *)(in_ECX + 0x134);
      dVar37 = (double)uVar34 / 255.0;
      libm_sse2_pow_precise();
      local_48 = CONCAT11((char)(int)(dVar37 * 255.0 + 0.5),(char)(int)(dVar38 * 255.0 + 0.5));
      uVar36 = *(ushort *)(in_ECX + 0x136);
      dVar38 = (double)uVar36 / 255.0;
      libm_sse2_pow_precise();
      bVar23 = (byte)(int)(dVar38 * 255.0 + 0.5);
      uVar25 = *(ushort *)(in_ECX + 0x132);
    }
    else {
      uVar34 = *(ushort *)(in_ECX + 0x134);
      local_48 = CONCAT11(*(undefined1 *)(in_ECX + 0x134),*(undefined1 *)(in_ECX + 0x132));
      bVar23 = *(byte *)(in_ECX + 0x136);
      uVar25 = *(ushort *)(in_ECX + 0x132);
      uVar36 = *(ushort *)(in_ECX + 0x136);
    }
    dVar38 = (double)uVar25 / 255.0;
    libm_sse2_pow_precise();
    uVar25 = (ushort)(int)(dVar38 * 255.0 + 0.5);
    dVar38 = (double)uVar34 / 255.0;
    libm_sse2_pow_precise();
    uVar34 = (ushort)(int)(dVar38 * 255.0 + 0.5);
    dVar38 = (double)uVar36 / 255.0;
    libm_sse2_pow_precise();
    uVar36 = (ushort)(int)(dVar38 * 255.0 + 0.5);
  }
  uVar29 = 0;
  if (uVar8 != 0) {
    pbVar35 = (byte *)(iVar30 + 2);
    do {
      if ((uVar29 < *(ushort *)(in_ECX + 0x112)) &&
         (bVar24 = *(byte *)(uVar29 + *(int *)(in_ECX + 0x180)), bVar24 != 0xff)) {
        if (bVar24 != 0) {
          uVar33 = (ushort)*(byte *)((uint)pbVar35[-2] + *(int *)(in_ECX + 0x164)) * (ushort)bVar24
                   + (0xff - (ushort)bVar24) * (uVar25 & 0xff) + 0x80;
          pbVar35[-2] = *(byte *)(((uint)(uVar33 >> 8) + (uint)uVar33 >> 8 & 0xff) +
                                 *(int *)(in_ECX + 0x160));
          bVar24 = *(byte *)(*(int *)(in_ECX + 0x180) + uVar29);
          uVar33 = (ushort)*(byte *)((uint)pbVar35[-1] + *(int *)(in_ECX + 0x164)) * (ushort)bVar24
                   + (0xff - (ushort)bVar24) * (uVar34 & 0xff) + 0x80;
          pbVar35[-1] = *(byte *)(((uint)(uVar33 >> 8) + (uint)uVar33 >> 8 & 0xff) +
                                 *(int *)(in_ECX + 0x160));
          bVar24 = *(byte *)(*(int *)(in_ECX + 0x180) + uVar29);
          uVar33 = (ushort)*(byte *)((uint)*pbVar35 + *(int *)(in_ECX + 0x164)) * (ushort)bVar24 +
                   (0xff - (ushort)bVar24) * (uVar36 & 0xff) + 0x80;
          iVar30 = *(int *)(in_ECX + 0x160);
          uVar27 = (uint)(uVar33 >> 8) + (uint)uVar33 >> 8 & 0xff;
          goto LAB_00a97d91;
        }
        *(undefined2 *)(pbVar35 + -2) = local_48;
        bVar24 = bVar23;
      }
      else {
        pbVar35[-2] = *(byte *)((uint)pbVar35[-2] + *(int *)(in_ECX + 0x15c));
        uVar27 = (uint)*pbVar35;
        pbVar35[-1] = *(byte *)((uint)pbVar35[-1] + *(int *)(in_ECX + 0x15c));
        iVar30 = *(int *)(in_ECX + 0x15c);
LAB_00a97d91:
        bVar24 = *(byte *)(uVar27 + iVar30);
      }
      uVar29 = uVar29 + 1;
      *pbVar35 = bVar24;
      pbVar35 = pbVar35 + 3;
    } while ((int)uVar29 < (int)(uint)uVar8);
  }
LAB_00a981da:
  if (((*(byte *)(in_ECX + 0x68) & 8) != 0) && (bVar4 == 3)) {
    uVar29 = (uint)*(ushort *)(in_ECX + 0x110);
    iVar30 = 8 - (uint)*(byte *)(in_ECX + 0x174);
    iVar31 = 8 - (uint)*(byte *)(in_ECX + 0x175);
    iVar28 = 8 - (uint)*(byte *)(in_ECX + 0x176);
    if ((iVar30 < 0) || (8 < iVar30)) {
      iVar30 = 0;
    }
    if ((iVar31 < 0) || (8 < iVar31)) {
      iVar31 = 0;
    }
    if ((iVar28 < 0) || (8 < iVar28)) {
      iVar28 = 0;
    }
    if (*(ushort *)(in_ECX + 0x110) != 0) {
      iVar32 = 0;
      do {
        local_30 = (byte)iVar30;
        pbVar35 = (byte *)(iVar32 + *(int *)(in_ECX + 0x10c));
        *pbVar35 = *pbVar35 >> (local_30 & 0x1f);
        local_10 = (byte)iVar31;
        pbVar35 = (byte *)(iVar32 + 1 + *(int *)(in_ECX + 0x10c));
        *pbVar35 = *pbVar35 >> (local_10 & 0x1f);
        local_18 = (byte)iVar28;
        pbVar35 = (byte *)(iVar32 + 2 + *(int *)(in_ECX + 0x10c));
        *pbVar35 = *pbVar35 >> (local_18 & 0x1f);
        uVar29 = uVar29 - 1;
        iVar32 = iVar32 + 3;
      } while (uVar29 != 0);
    }
  }
  return;
}

