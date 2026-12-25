/* Static decompiler output; not original source. Address 0x0061c3f0 */

void FUN_0061c3f0(void)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  double dVar5;
  byte bVar6;
  char cVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  byte *pbVar11;
  undefined4 uVar12;
  int in_ECX;
  byte *pbVar13;
  char *pcVar14;
  byte *pbVar15;
  bool bVar16;
  float fVar17;
  
  if (*(int *)(in_ECX + 0x30) == 0) {
    iVar9 = *(int *)(in_ECX + 0xda8);
    *(int *)(in_ECX + 0xda8) = iVar9 + -1;
    if (iVar9 < 1) {
      *(undefined4 *)(in_ECX + 0x30) = 1;
      uVar8 = FUN_006eef60();
      iVar9 = DAT_00c71678;
      *(uint *)(in_ECX + 0xda8) = uVar8 % 0x1e + 0xf;
      iVar9 = *(int *)(iVar9 + 0x18300);
      fVar17 = *(float *)(iVar9 + 0x1c);
      fVar2 = *(float *)(iVar9 + 0x14);
      fVar3 = *(float *)(iVar9 + 0x20);
      fVar4 = *(float *)(iVar9 + 0x18);
      *(float *)(in_ECX + 0x334) = fVar2;
      *(undefined4 *)(in_ECX + 0x338) = *(undefined4 *)(iVar9 + 0x18);
      iVar9 = FUN_006eef60();
      dVar5 = (double)(&DAT_00bacb00)[-(iVar9 >> 0x1f)];
      iVar10 = FUN_006eef60();
      *(float *)(in_ECX + 0x334) =
           (float)((double)iVar10 + (double)(&DAT_00bacb00)[-(iVar10 >> 0x1f)]) * 2.3283064e-10 *
           (fVar17 - fVar2) + *(float *)(in_ECX + 0x334);
      *(float *)(in_ECX + 0x338) =
           (float)((double)iVar9 + dVar5) * 2.3283064e-10 * (fVar3 - fVar4) +
           *(float *)(in_ECX + 0x338);
    }
  }
  else if (*(int *)(in_ECX + 0x30) == 1) {
    if ((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(in_ECX + 0x8c) == '\0')) {
LAB_0061c581:
      FUN_007e33c0(in_ECX + 0x334,0x3f4ccccd,0,1);
    }
    else {
      pbVar11 = *(byte **)(in_ECX + 0x7c);
      if (0xf < *(uint *)(pbVar11 + 0x14)) {
        pbVar11 = *(byte **)pbVar11;
      }
      pbVar13 = &DAT_00b1de50;
      do {
        bVar6 = *pbVar11;
        bVar16 = bVar6 < *pbVar13;
        if (bVar6 != *pbVar13) {
LAB_0061c570:
          uVar8 = -(uint)bVar16 | 1;
          goto LAB_0061c575;
        }
        if (bVar6 == 0) break;
        bVar6 = pbVar11[1];
        bVar16 = bVar6 < pbVar13[1];
        if (bVar6 != pbVar13[1]) goto LAB_0061c570;
        pbVar11 = pbVar11 + 2;
        pbVar13 = pbVar13 + 2;
      } while (bVar6 != 0);
      uVar8 = 0;
LAB_0061c575:
      if (uVar8 != 0) goto LAB_0061c581;
    }
    iVar9 = *(int *)(in_ECX + 0xda8);
    *(int *)(in_ECX + 0xda8) = iVar9 + -1;
    if (iVar9 < 1) {
      uVar8 = FUN_006eef60();
      *(undefined4 *)(in_ECX + 0x30) = 0;
      *(uint *)(in_ECX + 0xda8) = uVar8 % 0x14 + 0xf;
      FUN_007e3260();
    }
  }
  if ((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(in_ECX + 0x8c) == '\0')) {
LAB_0061c62d:
    pbVar11 = *(byte **)(in_ECX + 0x7c);
    if (*(float *)(in_ECX + 0x360) * *(float *)(in_ECX + 0x360) +
        *(float *)(in_ECX + 0x364) * *(float *)(in_ECX + 0x364) <= 1.0) {
      if (pbVar11 != (byte *)0x0) {
        pbVar13 = pbVar11;
        if (0xf < *(uint *)(pbVar11 + 0x14)) {
          pbVar13 = *(byte **)pbVar11;
        }
        pbVar15 = &DAT_00b1bc54;
        do {
          bVar6 = *pbVar13;
          bVar16 = bVar6 < *pbVar15;
          if (bVar6 != *pbVar15) {
LAB_0061c708:
            uVar8 = -(uint)bVar16 | 1;
            goto LAB_0061c70d;
          }
          if (bVar6 == 0) break;
          bVar6 = pbVar13[1];
          bVar16 = bVar6 < pbVar15[1];
          if (bVar6 != pbVar15[1]) goto LAB_0061c708;
          pbVar13 = pbVar13 + 2;
          pbVar15 = pbVar15 + 2;
        } while (bVar6 != 0);
        uVar8 = 0;
LAB_0061c70d:
        if ((uVar8 == 0) && ((pbVar11[0x34] == 0 || (*(char *)(in_ECX + 0x8c) != '\0'))))
        goto LAB_0061c740;
      }
      cVar7 = FUN_0040a5d0(&DAT_00b1bc54,1);
      if (cVar7 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x8c) = 1;
      }
    }
    else {
      if (pbVar11 == (byte *)0x0) {
LAB_0061c69e:
        cVar7 = FUN_0040a5d0("Walking",1);
        if (cVar7 != '\0') {
          FUN_0040a1b0();
          *(undefined1 *)(in_ECX + 0x8c) = 1;
        }
      }
      else {
        pbVar13 = pbVar11;
        if (0xf < *(uint *)(pbVar11 + 0x14)) {
          pbVar13 = *(byte **)pbVar11;
        }
        pcVar14 = "Walking";
        do {
          bVar6 = *pbVar13;
          bVar16 = bVar6 < (byte)*pcVar14;
          if (bVar6 != *pcVar14) {
LAB_0061c688:
            uVar8 = -(uint)bVar16 | 1;
            goto LAB_0061c68d;
          }
          if (bVar6 == 0) break;
          bVar6 = pbVar13[1];
          bVar16 = bVar6 < (byte)pcVar14[1];
          if (bVar6 != pcVar14[1]) goto LAB_0061c688;
          pbVar13 = pbVar13 + 2;
          pcVar14 = pcVar14 + 2;
        } while (bVar6 != 0);
        uVar8 = 0;
LAB_0061c68d:
        if ((uVar8 != 0) || ((pbVar11[0x34] != 0 && (*(char *)(in_ECX + 0x8c) == '\0'))))
        goto LAB_0061c69e;
      }
      *(bool *)(in_ECX + 0x148) =
           *(float *)(in_ECX + 0x360) <= 0.0 && *(float *)(in_ECX + 0x360) != 0.0;
    }
  }
  else {
    pbVar11 = *(byte **)(in_ECX + 0x7c);
    if (0xf < *(uint *)(pbVar11 + 0x14)) {
      pbVar11 = *(byte **)pbVar11;
    }
    pbVar13 = &DAT_00b1de50;
    do {
      bVar6 = *pbVar11;
      bVar16 = bVar6 < *pbVar13;
      if (bVar6 != *pbVar13) {
LAB_0061c620:
        uVar8 = -(uint)bVar16 | 1;
        goto LAB_0061c625;
      }
      if (bVar6 == 0) break;
      bVar6 = pbVar11[1];
      bVar16 = bVar6 < pbVar13[1];
      if (bVar6 != pbVar13[1]) goto LAB_0061c620;
      pbVar11 = pbVar11 + 2;
      pbVar13 = pbVar13 + 2;
    } while (bVar6 != 0);
    uVar8 = 0;
LAB_0061c625:
    if (uVar8 != 0) goto LAB_0061c62d;
  }
LAB_0061c740:
  iVar9 = DAT_00c71678;
  fVar17 = *(float *)(in_ECX + 0x36c) * 0.7;
  *(undefined1 *)(in_ECX + 0x171) = 1;
  *(undefined4 *)(in_ECX + 0x184) = 5;
  *(float *)(in_ECX + 0x36c) = fVar17;
  *(undefined4 *)(in_ECX + 0x188) = 3;
  iVar10 = *(int *)(*(int *)(iVar9 + 0x18300) + 0x12c4) +
           *(int *)(*(int *)(iVar9 + 0x18300) + 0x12c0);
  iVar9 = 0;
  if (0 < iVar10) {
    iVar9 = iVar10;
  }
  if (iVar9 == 0) goto LAB_0061c8a0;
  piVar1 = (int *)(in_ECX + 0xd88);
  *piVar1 = *piVar1 + -1;
  if (-1 < *piVar1) goto LAB_0061c8a0;
  FUN_0060dc40();
  if (fVar17 <= 1.0) {
    uVar8 = FUN_006eef60();
    iVar9 = uVar8 % 300 + 0x96;
  }
  else {
    uVar8 = FUN_006eef60();
    iVar9 = uVar8 % 0xd2 + 0x78;
  }
  *(int *)(in_ECX + 0xd88) = iVar9;
  uVar8 = *(uint *)(*(int *)(in_ECX + 0x410) + 0x1370);
  if ((4 < uVar8) && ((cVar7 = FUN_007706e0(0xd9,0), cVar7 == '\0' || (9 < uVar8))))
  goto LAB_0061c8a0;
  pbVar11 = *(byte **)(in_ECX + 0x7c);
  if (pbVar11 == (byte *)0x0) {
LAB_0061c866:
    cVar7 = FUN_0040a5d0(&DAT_00b1de50,1);
    if (cVar7 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x8c) = 1;
    }
  }
  else {
    pbVar13 = pbVar11;
    if (0xf < *(uint *)(pbVar11 + 0x14)) {
      pbVar13 = *(byte **)pbVar11;
    }
    pbVar15 = &DAT_00b1de50;
    do {
      bVar6 = *pbVar13;
      bVar16 = bVar6 < *pbVar15;
      if (bVar6 != *pbVar15) {
LAB_0061c850:
        uVar8 = -(uint)bVar16 | 1;
        goto LAB_0061c855;
      }
      if (bVar6 == 0) break;
      bVar6 = pbVar13[1];
      bVar16 = bVar6 < pbVar15[1];
      if (bVar6 != pbVar15[1]) goto LAB_0061c850;
      pbVar13 = pbVar13 + 2;
      pbVar15 = pbVar15 + 2;
    } while (bVar6 != 0);
    uVar8 = 0;
LAB_0061c855:
    if ((uVar8 != 0) || ((pbVar11[0x34] != 0 && (*(char *)(in_ECX + 0x8c) == '\0'))))
    goto LAB_0061c866;
  }
  *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.6;
LAB_0061c8a0:
  if ((*(int *)(in_ECX + 0x7c) != 0) && (cVar7 = FUN_0040add0(&DAT_00b1de50), cVar7 != '\0')) {
    iVar9 = *(int *)(in_ECX + 0x410);
    piVar1 = (int *)(iVar9 + 0x1370);
    *piVar1 = *piVar1 + 1;
    uVar12 = FUN_006eef60();
    iVar9 = FUN_006fe410(3,0x49,in_ECX + 0x33c,&DAT_00c7b640,iVar9,0,uVar12,0);
    *(uint *)(iVar9 + 0x168) = *(uint *)(iVar9 + 0x168) & 0xfffffffb;
    *(undefined4 *)(iVar9 + 0x16c) = *(undefined4 *)(iVar9 + 0x16c);
    FUN_0064bb70(iVar9);
  }
  return;
}

