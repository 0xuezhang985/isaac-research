/* Static decompiler output; not original source. Address 0x009dad30 */

void FUN_009dad30(void)

{
  byte bVar1;
  byte *pbVar2;
  undefined4 uVar3;
  char cVar4;
  undefined1 uVar5;
  byte *pbVar6;
  uint uVar7;
  int iVar8;
  undefined4 *in_ECX;
  byte *pbVar9;
  char *pcVar10;
  undefined4 extraout_ECX;
  undefined4 uVar11;
  undefined4 extraout_ECX_00;
  undefined4 *puVar12;
  int iVar13;
  undefined4 *puVar14;
  undefined1 *puVar15;
  bool bVar16;
  int local_1c;
  
  *in_ECX = 0;
  pbVar2 = (byte *)in_ECX[0x129];
  if (pbVar2 == (byte *)0x0) {
LAB_009dad97:
    cVar4 = FUN_0040a5d0(&DAT_00b1bc54,1);
    if (cVar4 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x12d) = 1;
    }
  }
  else {
    pbVar6 = pbVar2;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar6 = *(byte **)pbVar2;
    }
    pbVar9 = &DAT_00b1bc54;
    do {
      bVar1 = *pbVar6;
      bVar16 = bVar1 < *pbVar9;
      if (bVar1 != *pbVar9) {
LAB_009dad84:
        uVar7 = -(uint)bVar16 | 1;
        goto LAB_009dad89;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar6[1];
      bVar16 = bVar1 < pbVar9[1];
      if (bVar1 != pbVar9[1]) goto LAB_009dad84;
      pbVar6 = pbVar6 + 2;
      pbVar9 = pbVar9 + 2;
    } while (bVar1 != 0);
    uVar7 = 0;
LAB_009dad89:
    if ((uVar7 != 0) || ((pbVar2[0x34] != 0 && (*(char *)(in_ECX + 0x12d) == '\0'))))
    goto LAB_009dad97;
  }
  pbVar2 = (byte *)in_ECX[0x16e];
  if (pbVar2 == (byte *)0x0) {
LAB_009dae14:
    cVar4 = FUN_0040a5d0(&DAT_00b1bc54,1);
    if (cVar4 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x172) = 1;
    }
  }
  else {
    pbVar6 = pbVar2;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar6 = *(byte **)pbVar2;
    }
    pbVar9 = &DAT_00b1bc54;
    do {
      bVar1 = *pbVar6;
      bVar16 = bVar1 < *pbVar9;
      if (bVar1 != *pbVar9) {
LAB_009dadf0:
        uVar7 = -(uint)bVar16 | 1;
        goto LAB_009dadf5;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar6[1];
      bVar16 = bVar1 < pbVar9[1];
      if (bVar1 != pbVar9[1]) goto LAB_009dadf0;
      pbVar6 = pbVar6 + 2;
      pbVar9 = pbVar9 + 2;
    } while (bVar1 != 0);
    uVar7 = 0;
LAB_009dadf5:
    if ((uVar7 != 0) || ((pbVar2[0x34] != 0 && (*(char *)(in_ECX + 0x172) == '\0'))))
    goto LAB_009dae14;
  }
  iVar13 = 0;
  if (0 < (int)in_ECX[0x13c]) {
    do {
      iVar8 = FUN_0040b220(iVar13);
      iVar13 = iVar13 + 1;
      *(undefined1 *)(iVar8 + 0x74) = 0;
    } while (iVar13 < (int)in_ECX[0x13c]);
  }
  iVar13 = FUN_0040b220(5);
  *(undefined1 *)(iVar13 + 0x74) = 1;
  iVar13 = FUN_0040b220(5);
  *(undefined1 *)(iVar13 + 0x74) = 0;
  iVar13 = FUN_0040b220(9);
  *(undefined1 *)(iVar13 + 0x74) = 1;
  iVar13 = FUN_0040b220(9);
  *(undefined1 *)(iVar13 + 0x74) = 0;
  iVar13 = FUN_0040b220(9);
  *(undefined1 *)(iVar13 + 0x74) = 0;
  iVar8 = *(int *)(DAT_00c7169c + 0x10) + -1;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  iVar13 = 0;
  if (0 < iVar8) {
    iVar13 = iVar8;
  }
  in_ECX[1] = iVar13;
  if (iVar13 != 0) {
    if (iVar13 != 1) {
      if (iVar13 != 2) goto LAB_009db19e;
      pbVar2 = (byte *)in_ECX[0x13];
      if (pbVar2 == (byte *)0x0) {
LAB_009daf23:
        cVar4 = FUN_0040a5d0("File3Select",1);
        if (cVar4 != '\0') {
          FUN_0040a1b0();
          *(undefined1 *)(in_ECX + 0x17) = 1;
        }
      }
      else {
        pbVar6 = pbVar2;
        if (0xf < *(uint *)(pbVar2 + 0x14)) {
          pbVar6 = *(byte **)pbVar2;
        }
        pcVar10 = "File3Select";
        do {
          bVar1 = *pbVar6;
          bVar16 = bVar1 < (byte)*pcVar10;
          if (bVar1 != *pcVar10) {
LAB_009daf10:
            uVar7 = -(uint)bVar16 | 1;
            goto LAB_009daf15;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar6[1];
          bVar16 = bVar1 < (byte)pcVar10[1];
          if (bVar1 != pcVar10[1]) goto LAB_009daf10;
          pbVar6 = pbVar6 + 2;
          pcVar10 = pcVar10 + 2;
        } while (bVar1 != 0);
        uVar7 = 0;
LAB_009daf15:
        if ((uVar7 != 0) || ((pbVar2[0x34] != 0 && (*(char *)(in_ECX + 0x17) == '\0'))))
        goto LAB_009daf23;
      }
      pbVar2 = (byte *)in_ECX[0xe2];
      if (pbVar2 != (byte *)0x0) {
        pbVar6 = pbVar2;
        if (0xf < *(uint *)(pbVar2 + 0x14)) {
          pbVar6 = *(byte **)pbVar2;
        }
        pcVar10 = "Animated";
        do {
          bVar1 = *pbVar6;
          bVar16 = bVar1 < (byte)*pcVar10;
          if (bVar1 != *pcVar10) {
LAB_009daf80:
            uVar7 = -(uint)bVar16 | 1;
            goto LAB_009daf85;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar6[1];
          bVar16 = bVar1 < (byte)pcVar10[1];
          if (bVar1 != pcVar10[1]) goto LAB_009daf80;
          pbVar6 = pbVar6 + 2;
          pcVar10 = pcVar10 + 2;
        } while (bVar1 != 0);
        uVar7 = 0;
LAB_009daf85:
        if ((uVar7 == 0) && ((pbVar2[0x34] == 0 || (*(char *)(in_ECX + 0xe6) != '\0'))))
        goto LAB_009db19e;
      }
      cVar4 = FUN_0040a5d0("Animated",1);
      if (cVar4 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0xe6) = 1;
      }
      goto LAB_009db19e;
    }
    pbVar2 = (byte *)in_ECX[0x13];
    if (pbVar2 == (byte *)0x0) {
LAB_009db018:
      cVar4 = FUN_0040a5d0("File2Select",1);
      if (cVar4 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x17) = 1;
      }
    }
    else {
      pbVar6 = pbVar2;
      if (0xf < *(uint *)(pbVar2 + 0x14)) {
        pbVar6 = *(byte **)pbVar2;
      }
      pcVar10 = "File2Select";
      do {
        bVar1 = *pbVar6;
        bVar16 = bVar1 < (byte)*pcVar10;
        if (bVar1 != *pcVar10) {
LAB_009db005:
          uVar7 = -(uint)bVar16 | 1;
          goto LAB_009db00a;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar6[1];
        bVar16 = bVar1 < (byte)pcVar10[1];
        if (bVar1 != pcVar10[1]) goto LAB_009db005;
        pbVar6 = pbVar6 + 2;
        pcVar10 = pcVar10 + 2;
      } while (bVar1 != 0);
      uVar7 = 0;
LAB_009db00a:
      if ((uVar7 != 0) || ((pbVar2[0x34] != 0 && (*(char *)(in_ECX + 0x17) == '\0'))))
      goto LAB_009db018;
    }
    pbVar2 = (byte *)in_ECX[0x9d];
    if (pbVar2 != (byte *)0x0) {
      pbVar6 = pbVar2;
      if (0xf < *(uint *)(pbVar2 + 0x14)) {
        pbVar6 = *(byte **)pbVar2;
      }
      pcVar10 = "Animated";
      do {
        bVar1 = *pbVar6;
        bVar16 = bVar1 < (byte)*pcVar10;
        if (bVar1 != *pcVar10) {
LAB_009db070:
          uVar7 = -(uint)bVar16 | 1;
          goto LAB_009db075;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar6[1];
        bVar16 = bVar1 < (byte)pcVar10[1];
        if (bVar1 != pcVar10[1]) goto LAB_009db070;
        pbVar6 = pbVar6 + 2;
        pcVar10 = pcVar10 + 2;
      } while (bVar1 != 0);
      uVar7 = 0;
LAB_009db075:
      if ((uVar7 == 0) && ((pbVar2[0x34] == 0 || (*(char *)(in_ECX + 0xa1) != '\0'))))
      goto LAB_009db19e;
    }
    cVar4 = FUN_0040a5d0("Animated",1);
    if (cVar4 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0xa1) = 1;
    }
    goto LAB_009db19e;
  }
  pbVar2 = (byte *)in_ECX[0x13];
  if (pbVar2 == (byte *)0x0) {
LAB_009db108:
    cVar4 = FUN_0040a5d0("File1Select",1);
    if (cVar4 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x17) = 1;
    }
  }
  else {
    pbVar6 = pbVar2;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar6 = *(byte **)pbVar2;
    }
    pcVar10 = "File1Select";
    do {
      bVar1 = *pbVar6;
      bVar16 = bVar1 < (byte)*pcVar10;
      if (bVar1 != *pcVar10) {
LAB_009db0f5:
        uVar7 = -(uint)bVar16 | 1;
        goto LAB_009db0fa;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar6[1];
      bVar16 = bVar1 < (byte)pcVar10[1];
      if (bVar1 != pcVar10[1]) goto LAB_009db0f5;
      pbVar6 = pbVar6 + 2;
      pcVar10 = pcVar10 + 2;
    } while (bVar1 != 0);
    uVar7 = 0;
LAB_009db0fa:
    if ((uVar7 != 0) || ((pbVar2[0x34] != 0 && (*(char *)(in_ECX + 0x17) == '\0'))))
    goto LAB_009db108;
  }
  pbVar2 = (byte *)in_ECX[0x58];
  if (pbVar2 != (byte *)0x0) {
    pbVar6 = pbVar2;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar6 = *(byte **)pbVar2;
    }
    pcVar10 = "Animated";
    do {
      bVar1 = *pbVar6;
      bVar16 = bVar1 < (byte)*pcVar10;
      if (bVar1 != *pcVar10) {
LAB_009db160:
        uVar7 = -(uint)bVar16 | 1;
        goto LAB_009db165;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar6[1];
      bVar16 = bVar1 < (byte)pcVar10[1];
      if (bVar1 != pcVar10[1]) goto LAB_009db160;
      pbVar6 = pbVar6 + 2;
      pcVar10 = pcVar10 + 2;
    } while (bVar1 != 0);
    uVar7 = 0;
LAB_009db165:
    if ((uVar7 == 0) && ((pbVar2[0x34] == 0 || (*(char *)(in_ECX + 0x5c) != '\0'))))
    goto LAB_009db19e;
  }
  cVar4 = FUN_0040a5d0("Animated",1);
  if (cVar4 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0x5c) = 1;
  }
LAB_009db19e:
  puVar15 = (undefined1 *)((int)in_ECX + 0x46b);
  puVar12 = &DAT_00b244b8;
  puVar14 = in_ECX + 0x4b;
  local_1c = 3;
  uVar3 = *(undefined4 *)(DAT_00c7169c + 0x10);
  do {
    FUN_00959e70(*puVar12);
    FUN_00919980();
    FUN_009db2d0(puVar14);
    uVar5 = FUN_009d8be0();
    puVar15[-3] = uVar5;
    uVar5 = FUN_009d8ca0();
    puVar14 = puVar14 + 0x45;
    *puVar15 = uVar5;
    local_1c = local_1c + -1;
    puVar12 = puVar12 + 1;
    puVar15 = puVar15 + 1;
  } while (local_1c != 0);
  FUN_009dbdd0();
  iVar13 = 3;
  uVar11 = extraout_ECX;
  do {
    FUN_0040c000(uVar11);
    iVar13 = iVar13 + -1;
    uVar11 = extraout_ECX_00;
  } while (iVar13 != 0);
  FUN_00959e70(uVar3);
  return;
}

