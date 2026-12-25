/* Static decompiler output; not original source. Address 0x00a9ae80 */

void FUN_00a9ae80(void)

{
  size_t _Size;
  byte bVar1;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  byte bVar6;
  int in_ECX;
  uint uVar7;
  code *pcVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  double dVar14;
  uint local_10;
  
  if (*(byte *)(in_ECX + 0x11f) < 9) {
    pvVar2 = malloc(0x100);
    if (pvVar2 != (void *)0x0) {
      iVar10 = 0;
      *(void **)(in_ECX + 0x15c) = pvVar2;
      do {
        dVar14 = (double)iVar10 / 255.0;
        libm_sse2_pow_precise();
        *(char *)(iVar10 + *(int *)(in_ECX + 0x15c)) = (char)(int)(dVar14 * 255.0 + 0.5);
        iVar10 = iVar10 + 1;
      } while (iVar10 < 0x100);
      if ((*(byte *)(in_ECX + 0x68) & 0x80) == 0) {
        return;
      }
      pvVar2 = malloc(0x100);
      if (pvVar2 == (void *)0x0) {
LAB_00a9b50b:
        FUN_00a64610();
      }
      else {
        iVar10 = 0;
        *(void **)(in_ECX + 0x164) = pvVar2;
        do {
          dVar14 = (double)iVar10 / 255.0;
          libm_sse2_pow_precise();
          *(char *)(iVar10 + *(int *)(in_ECX + 0x164)) = (char)(int)(dVar14 * 255.0 + 0.5);
          iVar10 = iVar10 + 1;
        } while (iVar10 < 0x100);
        pvVar2 = malloc(0x100);
        if (pvVar2 != (void *)0x0) {
          iVar10 = 0;
          *(void **)(in_ECX + 0x160) = pvVar2;
          do {
            dVar14 = (double)iVar10 / 255.0;
            libm_sse2_pow_precise();
            *(char *)(iVar10 + *(int *)(in_ECX + 0x160)) = (char)(int)(dVar14 * 255.0 + 0.5);
            iVar10 = iVar10 + 1;
          } while (iVar10 < 0x100);
          return;
        }
      }
      FUN_00a64610();
    }
LAB_00a9b523:
    FUN_00a64610();
LAB_00a9b52f:
    FUN_00a64610();
LAB_00a9b53b:
    FUN_00a64610();
    pcVar8 = (code *)swi(3);
    (*pcVar8)();
    return;
  }
  if ((*(byte *)(in_ECX + 0x11e) & 2) == 0) {
    uVar7 = (uint)*(byte *)(in_ECX + 0x177);
  }
  else {
    bVar1 = *(byte *)(in_ECX + 0x175);
    if (*(byte *)(in_ECX + 0x175) <= *(byte *)(in_ECX + 0x174)) {
      bVar1 = *(byte *)(in_ECX + 0x174);
    }
    uVar7 = (uint)*(byte *)(in_ECX + 0x176);
    if ((uint)*(byte *)(in_ECX + 0x176) <= (uint)bVar1) {
      uVar7 = (uint)bVar1;
    }
  }
  uVar4 = *(uint *)(in_ECX + 0x68);
  uVar7 = -(uint)(uVar7 != 0) & 0x10 - uVar7;
  if (((uVar4 & 0x400) == 0) || (4 < (int)uVar7)) {
    if (8 < (int)uVar7) {
      uVar7 = 8;
    }
  }
  else {
    uVar7 = 5;
  }
  uVar9 = 0;
  if (-1 < (int)uVar7) {
    uVar9 = uVar7;
  }
  *(uint *)(in_ECX + 0x150) = uVar9 & 0xff;
  bVar1 = (byte)uVar9;
  bVar6 = 8 - bVar1;
  iVar10 = 1 << (bVar6 & 0x1f);
  _Size = iVar10 * 4;
  if (_Size == 0) {
    pvVar2 = (void *)0x0;
  }
  else {
    pvVar2 = malloc(_Size);
    if (pvVar2 == (void *)0x0) goto LAB_00a9b523;
    uVar4 = *(uint *)(in_ECX + 0x68);
  }
  pcVar8 = malloc_exref;
  *(void **)(in_ECX + 0x168) = pvVar2;
  iVar11 = 0;
  if ((uVar4 & 0x480) == 0x400) {
    if (0 < iVar10) {
      do {
        iVar3 = (*pcVar8)(0x200);
        if (iVar3 == 0) goto LAB_00a9b52f;
        *(int *)(*(int *)(in_ECX + 0x168) + iVar11 * 4) = iVar3;
        iVar11 = iVar11 + 1;
        pcVar8 = malloc_exref;
      } while (iVar11 < iVar10);
    }
    uVar7 = 0;
    local_10 = 0;
    do {
      libm_sse2_pow_precise();
      uVar4 = FUN_00aefcf0();
      if (uVar7 <= uVar4) {
        uVar12 = uVar7;
        do {
          uVar7 = uVar12 + 1;
          *(ushort *)
           (*(int *)(*(int *)(in_ECX + 0x168) + (0xff >> (bVar1 & 0x1f) & uVar12) * 4) +
           (uVar12 >> (bVar6 & 0x1f)) * 2) = (ushort)((local_10 & 0xffff) << 8) | (ushort)local_10;
          uVar12 = uVar7;
        } while (uVar7 <= uVar4);
      }
      local_10 = local_10 + 1;
    } while ((int)local_10 < 0x100);
    if (uVar7 < (uint)(iVar10 << 8)) {
      do {
        uVar12 = 0xff >> (bVar1 & 0x1f) & uVar7;
        uVar4 = uVar7 >> (bVar6 & 0x1f);
        uVar7 = uVar7 + 1;
        *(undefined2 *)(*(int *)(*(int *)(in_ECX + 0x168) + uVar12 * 4) + uVar4 * 2) = 0xffff;
      } while (uVar7 < (uint)(iVar10 << 8));
    }
  }
  else if (0 < iVar10) {
    do {
      iVar3 = (*pcVar8)(0x200);
      if (iVar3 == 0) goto LAB_00a9b52f;
      *(int *)(*(int *)(in_ECX + 0x168) + iVar11 * 4) = iVar3;
      iVar3 = *(int *)(&UNK_00b4e860 + uVar9 * 4);
      iVar13 = 0;
      do {
        iVar5 = iVar13 * 0x100 + ((uint)(iVar3 * iVar11) >> 4);
        dVar14 = ((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) / 65535.0;
        libm_sse2_pow_precise();
        *(short *)(*(int *)(*(int *)(in_ECX + 0x168) + iVar11 * 4) + iVar13 * 2) =
             (short)(int)(dVar14 * 65535.0 + 0.5);
        iVar13 = iVar13 + 1;
      } while (iVar13 < 0x100);
      iVar11 = iVar11 + 1;
      pcVar8 = malloc_exref;
    } while (iVar11 < iVar10);
  }
  if ((*(byte *)(in_ECX + 0x68) & 0x80) == 0) {
    return;
  }
  if (_Size == 0) {
    pvVar2 = (void *)0x0;
  }
  else {
    pvVar2 = malloc(_Size);
    if (pvVar2 == (void *)0x0) goto LAB_00a9b52f;
  }
  iVar11 = 0;
  *(void **)(in_ECX + 0x170) = pvVar2;
  if (0 < iVar10) {
    do {
      pvVar2 = malloc(0x200);
      if (pvVar2 == (void *)0x0) goto LAB_00a9b53b;
      *(void **)(*(int *)(in_ECX + 0x170) + iVar11 * 4) = pvVar2;
      iVar3 = *(int *)(&UNK_00b4e860 + uVar9 * 4);
      iVar13 = 0;
      do {
        iVar5 = iVar13 * 0x100 + ((uint)(iVar3 * iVar11) >> 4);
        dVar14 = ((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) / 65535.0;
        libm_sse2_pow_precise();
        *(short *)(*(int *)(*(int *)(in_ECX + 0x170) + iVar11 * 4) + iVar13 * 2) =
             (short)(int)(dVar14 * 65535.0 + 0.5);
        iVar13 = iVar13 + 1;
      } while (iVar13 < 0x100);
      iVar11 = iVar11 + 1;
    } while (iVar11 < iVar10);
  }
  if (iVar10 * 4 == 0) {
    pvVar2 = (void *)0x0;
  }
  else {
    pvVar2 = malloc(iVar10 * 4);
    if (pvVar2 == (void *)0x0) goto LAB_00a9b53b;
  }
  iVar11 = 0;
  *(void **)(in_ECX + 0x16c) = pvVar2;
  if (0 < iVar10) {
    do {
      pvVar2 = malloc(0x200);
      if (pvVar2 == (void *)0x0) goto LAB_00a9b50b;
      *(void **)(*(int *)(in_ECX + 0x16c) + iVar11 * 4) = pvVar2;
      iVar3 = *(int *)(&UNK_00b4e860 + uVar9 * 4);
      iVar13 = 0;
      do {
        iVar5 = iVar13 * 0x100 + ((uint)(iVar3 * iVar11) >> 4);
        dVar14 = ((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) / 65535.0;
        libm_sse2_pow_precise();
        *(short *)(*(int *)(*(int *)(in_ECX + 0x16c) + iVar11 * 4) + iVar13 * 2) =
             (short)(int)(dVar14 * 65535.0 + 0.5);
        iVar13 = iVar13 + 1;
      } while (iVar13 < 0x100);
      iVar11 = iVar11 + 1;
    } while (iVar11 < iVar10);
  }
  return;
}

