/* Static decompiler output; not original source. Address 0x009833c0 */

void FUN_009833c0(void)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  int in_ECX;
  char *pcVar9;
  byte *pbVar10;
  uint *puVar11;
  bool bVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  char local_28 [4];
  int local_24;
  uint local_1c;
  float local_18;
  float local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af245d;
  local_10 = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  iVar8 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc);
  local_18 = (float)(*(int *)(in_ECX + 0x24) % iVar8) * 40.0 + 40.0;
  local_14 = (float)(*(int *)(in_ECX + 0x24) / iVar8) * 40.0 + 120.0;
  FUN_0041a790(local_28,&local_18,0x28);
  local_8 = 0;
  local_14 = 0.0;
  if (local_1c != 0) {
    fVar15 = 900.0;
    fVar16 = 120.0;
    do {
      iVar8 = *(int *)(local_24 + (int)local_14 * 4);
      iVar2 = *(int *)(iVar8 + 0x28);
      if ((((iVar2 == 1) && (*(char *)(iVar8 + 0x20a9) != '\0')) ||
          ((*(char *)(iVar8 + 0x173) == '\0' &&
           ((((iVar2 == 1 && (*(char *)(iVar8 + 0x20a9) == '\0')) &&
             (cVar4 = FUN_007db700(uVar5), cVar4 == '\0')) ||
            (((*(int *)(DAT_00c71678 + 0x26614) < 2 || (iVar2 != 1)) &&
             ((iVar2 - 10U < 0x3de && ((iVar2 == 0x36d || (iVar2 == 0x35)))))))))))) &&
         ((iVar2 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc),
          fVar14 = ((float)(*(int *)(in_ECX + 0x24) / iVar2) * 40.0 + fVar16) -
                   *(float *)(iVar8 + 0x340),
          fVar13 = ((float)(*(int *)(in_ECX + 0x24) % iVar2) * 40.0 + 40.0) -
                   *(float *)(iVar8 + 0x33c), *(int *)(in_ECX + 0xc) == 0 &&
          (fVar14 * fVar14 + fVar13 * fVar13 < fVar15)))) {
        if ((*(int *)(in_ECX + 0x74) == 0) || (*(char *)(in_ECX + 0x84) == '\0')) goto LAB_00983599;
        pbVar6 = *(byte **)(in_ECX + 0x74);
        if (0xf < *(uint *)(pbVar6 + 0x14)) {
          pbVar6 = *(byte **)pbVar6;
        }
        pcVar9 = "Switched";
        goto LAB_00983570;
      }
      local_14 = (float)((int)local_14 + 1);
    } while ((uint)local_14 < local_1c);
  }
  goto LAB_00983648;
  while( true ) {
    bVar1 = pbVar6[1];
    bVar12 = bVar1 < (byte)pcVar9[1];
    if (bVar1 != pcVar9[1]) goto LAB_00983590;
    pbVar6 = pbVar6 + 2;
    pcVar9 = pcVar9 + 2;
    if (bVar1 == 0) break;
LAB_00983570:
    bVar1 = *pbVar6;
    bVar12 = bVar1 < (byte)*pcVar9;
    if (bVar1 != *pcVar9) {
LAB_00983590:
      uVar5 = -(uint)bVar12 | 1;
      goto LAB_00983595;
    }
    if (bVar1 == 0) break;
  }
  uVar5 = 0;
LAB_00983595:
  if (uVar5 != 0) {
LAB_00983599:
    local_14 = 6.57209e-43;
    FUN_00956780();
    FUN_0092dc30(local_14,0x3f800000,2,0,0x3f800000,0);
  }
  pbVar6 = *(byte **)(in_ECX + 0x74);
  if (pbVar6 != (byte *)0x0) {
    pbVar7 = pbVar6;
    if (0xf < *(uint *)(pbVar6 + 0x14)) {
      pbVar7 = *(byte **)pbVar6;
    }
    pcVar9 = "Switched";
    do {
      bVar1 = *pbVar7;
      bVar12 = bVar1 < (byte)*pcVar9;
      if (bVar1 != *pcVar9) {
LAB_00983610:
        uVar5 = -(uint)bVar12 | 1;
        goto LAB_00983615;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar7[1];
      bVar12 = bVar1 < (byte)pcVar9[1];
      if (bVar1 != pcVar9[1]) goto LAB_00983610;
      pbVar7 = pbVar7 + 2;
      pcVar9 = pcVar9 + 2;
    } while (bVar1 != 0);
    uVar5 = 0;
LAB_00983615:
    if ((uVar5 == 0) && ((pbVar6[0x34] == 0 || (*(char *)(in_ECX + 0x84) != '\0'))))
    goto LAB_00983648;
  }
  cVar4 = FUN_0040a5d0("Switched",1);
  if (cVar4 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0x84) = 1;
  }
LAB_00983648:
  if (((*(int *)(in_ECX + 0x74) == 0) || (*(char *)(in_ECX + 0x84) == '\0')) &&
     (*(int *)(in_ECX + 0xc) == 0)) {
    *(undefined4 *)(in_ECX + 0xc) = 3;
    pbVar6 = *(byte **)(in_ECX + 0x74);
    if (pbVar6 == (byte *)0x0) {
LAB_009836b8:
      cVar4 = FUN_0040a5d0(&DAT_00b7cf1c,1);
      if (cVar4 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x84) = 1;
      }
    }
    else {
      pbVar7 = pbVar6;
      if (0xf < *(uint *)(pbVar6 + 0x14)) {
        pbVar7 = *(byte **)pbVar6;
      }
      pbVar10 = &DAT_00b7cf1c;
      do {
        bVar1 = *pbVar7;
        bVar12 = bVar1 < *pbVar10;
        if (bVar1 != *pbVar10) {
LAB_009836a2:
          uVar5 = -(uint)bVar12 | 1;
          goto LAB_009836a7;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar7[1];
        bVar12 = bVar1 < pbVar10[1];
        if (bVar1 != pbVar10[1]) goto LAB_009836a2;
        pbVar7 = pbVar7 + 2;
        pbVar10 = pbVar10 + 2;
      } while (bVar1 != 0);
      uVar5 = 0;
LAB_009836a7:
      if ((uVar5 != 0) || ((pbVar6[0x34] != 0 && (*(char *)(in_ECX + 0x84) == '\0'))))
      goto LAB_009836b8;
    }
    FUN_00984550();
  }
  iVar2 = DAT_00c71678;
  iVar8 = *(int *)(in_ECX + 0xc);
  if (iVar8 == 0) {
    if (*(int *)(in_ECX + 8) != 0) goto LAB_00983750;
    *(undefined4 *)(*(int *)(DAT_00c71678 + 0x18300) + 0x11ec) = 10;
    iVar8 = *(int *)(in_ECX + 0xc);
  }
  if (((iVar8 == 4) && (*(int *)(in_ECX + 8) == 1)) &&
     (pcVar9 = *(char **)(iVar2 + 0x18300), *pcVar9 != '\0')) {
    iVar8 = *(int *)(iVar2 + 0x264f8) - *(int *)(pcVar9 + 0x11f0);
    if (iVar8 == 4) {
      FUN_00984550();
    }
    else if ((4 < iVar8) && ((*(byte *)(*(int *)(pcVar9 + 4) + 0x44) & 1) != 0)) {
      *(undefined4 *)(in_ECX + 0xc) = 3;
    }
  }
LAB_00983750:
  if (local_28[0] == '\0') {
    if (DAT_00c7de78 == 0) {
      puVar11 = &DAT_00c7f618;
    }
    else {
      puVar11 = (uint *)(DAT_00c7de78 + 0x30);
    }
    if (local_24 != 0) {
      uVar3 = *(uint *)(local_24 + -4);
      uVar5 = *puVar11;
      *puVar11 = *puVar11 - uVar3;
      puVar11[1] = puVar11[1] - (uint)(uVar5 < uVar3);
      free((void *)(local_24 + -4));
    }
  }
  ExceptionList = local_10;
  return;
}

