/* Static decompiler output; not original source. Address 0x004a2ce0 */

/* WARNING: Removing unreachable block (ram,0x004a2f55) */

void FUN_004a2ce0(void)

{
  float *pfVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  char cVar5;
  undefined4 uVar6;
  float *pfVar7;
  int iVar8;
  byte *pbVar9;
  uint uVar10;
  int in_ECX;
  byte *pbVar11;
  int iVar12;
  bool bVar13;
  float fVar14;
  int *piVar15;
  float fVar16;
  undefined1 local_34 [8];
  undefined1 local_2c [8];
  int *local_24;
  int *local_20;
  int *local_1c;
  uint local_18;
  int local_14;
  
  pfVar1 = (float *)(in_ECX + 0xbb0);
  *pfVar1 = DAT_00c7b640;
  *(undefined4 *)(in_ECX + 0xbb4) = DAT_00c7b644;
  local_18 = 0;
  local_14 = in_ECX;
  do {
    uVar6 = FUN_0081e9d0(local_2c,0);
    pfVar7 = (float *)FUN_00813520(local_34,uVar6,0,0,0,0);
    iVar12 = local_14;
    fVar16 = *pfVar7;
    *pfVar1 = fVar16;
    fVar14 = pfVar7[1];
    *(float *)(in_ECX + 0xbb4) = fVar14;
    fVar16 = *(float *)(local_14 + 0x33c) - fVar16;
    fVar14 = *(float *)(local_14 + 0x340) - fVar14;
    fVar16 = fVar14 * fVar14 + fVar16 * fVar16;
    FUN_00435a50();
    local_20 = (int *)fVar16;
    iVar8 = FUN_00703950(pfVar1);
    fVar16 = *(float *)(iVar8 + 0x340) - *(float *)(in_ECX + 0xbb4);
    fVar14 = *(float *)(iVar8 + 0x33c) - *pfVar1;
    piVar15 = (int *)(fVar16 * fVar16 + fVar14 * fVar14);
    FUN_00435a50();
    local_1c = (int *)(DAT_00c71678 + 0x18300);
    local_24 = piVar15;
    cVar5 = FUN_00813360(pfVar1,0x42700000);
    if (cVar5 != '\0') {
      iVar12 = (int)((*pfVar1 - 40.0) / 40.0 + 0.5);
      iVar8 = (int)((*(float *)(in_ECX + 0xbb4) - 120.0) / 40.0 + 0.5);
      if ((((iVar12 < 0) || (iVar3 = *(int *)(*local_1c + 0xc), iVar3 <= iVar12)) || (iVar8 < 0)) ||
         (*(int *)(*local_1c + 0x10) <= iVar8)) {
        iVar12 = -1;
      }
      else {
        iVar12 = iVar3 * iVar8 + iVar12;
      }
      iVar8 = FUN_007f0800(iVar12);
      iVar12 = local_14;
      if ((((iVar8 == 0) && (80.0 <= (float)local_20)) &&
          (((float)local_20 <= 200.0 && (120.0 < (float)local_24)))) &&
         ((iVar8 = *(int *)(local_14 + 0xbec), iVar8 == 0 ||
          (fVar16 = *(float *)(in_ECX + 0xbb4) - *(float *)(iVar8 + 0x340),
          fVar14 = *pfVar1 - *(float *)(iVar8 + 0x33c), 10000.0 < fVar16 * fVar16 + fVar14 * fVar14)
          ))) break;
    }
    local_18 = local_18 + 1;
  } while (local_18 < 0xf);
  piVar15 = (int *)(iVar12 + 0xbec);
  if (*(int *)(iVar12 + 0xbec) != 0) {
    local_20 = (int *)(*(int *)(iVar12 + 0xbec) + 0x3bc);
    if (*local_20 != 0) {
      local_24 = local_20;
      FUN_004cf210(&local_24);
    }
    *local_20 = 0;
    if (*piVar15 != 0) {
      local_24 = piVar15;
      FUN_004cf210(&local_24);
    }
    *piVar15 = 0;
  }
  local_20 = *(int **)(iVar12 + 0x3c0);
  if (local_20 != (int *)0x0) {
    *piVar15 = (int)local_20;
    FUN_004cdcf0(piVar15);
    if (*(int *)(iVar12 + 0x3c0) != 0) {
      local_24 = (int *)(iVar12 + 0x3c0);
      FUN_004cf210(&local_24);
    }
    *(int *)(iVar12 + 0x3c0) = 0;
  }
  pbVar4 = *(byte **)(iVar12 + 0x7c);
  if (pbVar4 != (byte *)0x0) {
    pbVar9 = pbVar4;
    if (0xf < *(uint *)(pbVar4 + 0x14)) {
      pbVar9 = *(byte **)pbVar4;
    }
    pbVar11 = &DAT_00b1d33c;
    do {
      bVar2 = *pbVar9;
      bVar13 = bVar2 < *pbVar11;
      if (bVar2 != *pbVar11) {
LAB_004a2fd4:
        uVar10 = -(uint)bVar13 | 1;
        goto LAB_004a2fd9;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar9[1];
      bVar13 = bVar2 < pbVar11[1];
      if (bVar2 != pbVar11[1]) goto LAB_004a2fd4;
      pbVar9 = pbVar9 + 2;
      pbVar11 = pbVar11 + 2;
    } while (bVar2 != 0);
    uVar10 = 0;
LAB_004a2fd9:
    if ((uVar10 == 0) && ((pbVar4[0x34] == 0 || (*(char *)(iVar12 + 0x8c) != '\0'))))
    goto LAB_004a2fed;
  }
  cVar5 = FUN_0040a5d0(&DAT_00b1d33c,1);
  if (cVar5 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(iVar12 + 0x8c) = 1;
    *(undefined4 *)(local_14 + 0xb64) = 6;
    return;
  }
LAB_004a2fed:
  *(undefined4 *)(iVar12 + 0xb64) = 6;
  return;
}

