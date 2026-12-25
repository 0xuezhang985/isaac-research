/* Static decompiler output; not original source. Address 0x00a22190 */

void FUN_00a22190(undefined4 *param_1)

{
  char cVar1;
  byte bVar2;
  undefined4 uVar3;
  ushort uVar4;
  char *pcVar5;
  short *psVar6;
  byte *pbVar7;
  uint uVar8;
  short sVar9;
  int in_ECX;
  uint uVar10;
  byte *pbVar11;
  char *pcVar12;
  int iVar13;
  char *_Dest;
  undefined **ppuVar14;
  undefined4 *puVar15;
  bool bVar16;
  
  *(undefined4 *)(in_ECX + 0x370) = *param_1;
  pcVar12 = (char *)param_1[1];
  pcVar5 = pcVar12;
  if (pcVar12 == (char *)0x0) {
    _Dest = (char *)0x0;
  }
  else {
    do {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    _Dest = (char *)FUN_00a0f4e0();
    pcVar5 = pcVar12;
    do {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    strncpy(_Dest,pcVar12,(size_t)(pcVar5 + (1 - (int)(pcVar12 + 1))));
  }
  *(char **)(in_ECX + 0x374) = _Dest;
  if (*(char *)(param_1 + 2) == '\0') {
    uVar4 = *(ushort *)(in_ECX + 8) & 0xffef;
  }
  else {
    uVar4 = *(ushort *)(in_ECX + 8) | 0x10;
  }
  *(ushort *)(in_ECX + 8) = uVar4;
  if ((*(short *)((int)param_1 + 10) != 0) && (*(short *)(param_1 + 3) != 0)) {
    psVar6 = &DAT_00c57b76;
    uVar10 = 0;
LAB_00a22230:
    if (((psVar6[-1] != *(short *)((int)param_1 + 10)) || (*psVar6 != *(short *)(param_1 + 3))) ||
       ((*(int *)(psVar6 + 1) != 0 && (*(int *)(psVar6 + 1) != param_1[5])))) goto LAB_00a22250;
    psVar6 = psVar6 + -3;
    puVar15 = (undefined4 *)(in_ECX + 0x378);
    for (iVar13 = 0x5e; iVar13 != 0; iVar13 = iVar13 + -1) {
      *puVar15 = *(undefined4 *)psVar6;
      psVar6 = psVar6 + 2;
      puVar15 = puVar15 + 1;
    }
    uVar4 = *(ushort *)(in_ECX + 8);
    goto LAB_00a223bb;
  }
LAB_00a22266:
  ppuVar14 = &PTR_s_Unknown_Device_00c57b70;
  uVar10 = 0;
LAB_00a22270:
  pbVar7 = *ppuVar14;
  pbVar11 = (byte *)param_1[1];
  do {
    bVar2 = *pbVar7;
    bVar16 = bVar2 < *pbVar11;
    if (bVar2 != *pbVar11) {
LAB_00a222b5:
      uVar8 = -(uint)bVar16 | 1;
      goto LAB_00a222ba;
    }
    if (bVar2 == 0) break;
    bVar2 = pbVar7[1];
    bVar16 = bVar2 < pbVar11[1];
    if (bVar2 != pbVar11[1]) goto LAB_00a222b5;
    pbVar7 = pbVar7 + 2;
    pbVar11 = pbVar11 + 2;
  } while (bVar2 != 0);
  uVar8 = 0;
LAB_00a222ba:
  if (uVar8 != 0) goto code_r0x00a222c2;
  uVar3 = *(undefined4 *)(in_ECX + 0x374);
  puVar15 = (undefined4 *)(in_ECX + 0x378);
  for (iVar13 = 0x5e; iVar13 != 0; iVar13 = iVar13 + -1) {
    *puVar15 = *ppuVar14;
    ppuVar14 = ppuVar14 + 1;
    puVar15 = puVar15 + 1;
  }
  *(undefined4 *)(in_ECX + 0x378) = uVar3;
  *(undefined2 *)(in_ECX + 0x37c) = *(undefined2 *)((int)param_1 + 10);
  *(undefined2 *)(in_ECX + 0x37e) = *(undefined2 *)(param_1 + 3);
  uVar4 = *(ushort *)(in_ECX + 8);
LAB_00a223bb:
  sVar9 = 6;
  goto LAB_00a223c0;
LAB_00a22250:
  uVar10 = uVar10 + 0x178;
  psVar6 = psVar6 + 0xbc;
  if (0x2eff < uVar10) goto LAB_00a22266;
  goto LAB_00a22230;
code_r0x00a222c2:
  uVar10 = uVar10 + 0x178;
  ppuVar14 = ppuVar14 + 0x5e;
  if (0x2eff < uVar10) goto code_r0x00a222d6;
  goto LAB_00a22270;
code_r0x00a222d6:
  ppuVar14 = &PTR_s_Unknown_Device_00c57b70;
  uVar10 = 0;
  do {
    pbVar7 = *ppuVar14;
    pcVar12 = "Unknown Device";
    do {
      bVar2 = *pbVar7;
      bVar16 = bVar2 < (byte)*pcVar12;
      if (bVar2 != *pcVar12) {
LAB_00a22307:
        uVar8 = -(uint)bVar16 | 1;
        goto LAB_00a2230c;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar7[1];
      bVar16 = bVar2 < (byte)pcVar12[1];
      if (bVar2 != pcVar12[1]) goto LAB_00a22307;
      pbVar7 = pbVar7 + 2;
      pcVar12 = pcVar12 + 2;
    } while (bVar2 != 0);
    uVar8 = 0;
LAB_00a2230c:
    if (uVar8 == 0) {
      uVar3 = *(undefined4 *)(in_ECX + 0x374);
      puVar15 = (undefined4 *)(in_ECX + 0x378);
      for (iVar13 = 0x5e; iVar13 != 0; iVar13 = iVar13 + -1) {
        *puVar15 = *ppuVar14;
        ppuVar14 = ppuVar14 + 1;
        puVar15 = puVar15 + 1;
      }
      sVar9 = 5;
      *(undefined4 *)(in_ECX + 0x378) = uVar3;
      *(undefined2 *)(in_ECX + 0x37c) = *(undefined2 *)((int)param_1 + 10);
      *(undefined2 *)(in_ECX + 0x37e) = *(undefined2 *)(param_1 + 3);
      uVar4 = *(ushort *)(in_ECX + 8);
LAB_00a223c0:
      *(ushort *)(in_ECX + 8) = uVar4 | 1 << sVar9;
      goto LAB_00a223c8;
    }
    uVar10 = uVar10 + 0x178;
    ppuVar14 = ppuVar14 + 0x5e;
    if (0x2eff < uVar10) {
      FUN_00a112c0(0x10,"Could not find hardware descriptor for gamepad\n");
LAB_00a223c8:
      iVar13 = *(int *)(in_ECX + 900);
      if (iVar13 == 0) {
        pcVar12 = "Xbox";
      }
      else if (iVar13 == 1) {
        pcVar12 = "PlayStation";
      }
      else if (iVar13 == 2) {
        pcVar12 = "Nintendo";
      }
      else {
        pcVar12 = "Unrecognized";
      }
      FUN_00a112c0(1,"Gamepad identified as \'%s\', VendorId = %d, ProductId = %d, Family = %s\n",
                   *(undefined4 *)(in_ECX + 0x378),*(undefined2 *)(in_ECX + 0x37c),
                   *(undefined2 *)(in_ECX + 0x37e),pcVar12);
      FUN_00a1e210(param_1);
      return;
    }
  } while( true );
}

