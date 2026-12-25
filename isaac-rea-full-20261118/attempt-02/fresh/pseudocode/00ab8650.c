/* Static decompiler output; not original source. Address 0x00ab8650 */

/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */
/* WARNING: Unable to track spacebase fully for stack */

undefined4 FUN_00ab8650(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint *puVar12;
  void *pvVar13;
  undefined4 uVar14;
  undefined4 *in_ECX;
  int iVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  char cVar22;
  undefined4 *in_EDX;
  uint *puVar23;
  int *piVar24;
  int iVar25;
  int aiStackY_50 [2];
  uint local_24;
  int local_1c;
  int local_14;
  
  local_14 = 0;
  aiStackY_50[1] = 0xab8671;
  memset(in_ECX,0,0x38);
  iVar18 = in_EDX[1];
  iVar15 = 0;
  if (0 < iVar18) {
    iVar25 = 0;
    do {
      local_14 = iVar25 + 1;
      if (*(char *)(in_EDX[2] + iVar15) < '\x01') {
        local_14 = iVar25;
      }
      iVar15 = iVar15 + 1;
      iVar25 = local_14;
    } while (iVar15 < iVar18);
  }
  in_ECX[1] = iVar18;
  in_ECX[2] = local_14;
  *in_ECX = *in_EDX;
  if (0 < local_14) {
    puVar12 = (uint *)FUN_00ab8090();
    iVar18 = local_14 * 4;
    iVar15 = local_14 * -4;
    if (puVar12 == (uint *)0x0) {
      *(undefined4 *)(&stack0xffffffc0 + iVar15) = 0xab86dc;
      FUN_00ab85c0();
      return 0xffffffff;
    }
    puVar23 = puVar12;
    iVar25 = local_14;
    do {
      uVar16 = *puVar23 << 0x10 | *puVar23 >> 0x10;
      uVar16 = (uVar16 >> 8 ^ uVar16 << 8) & 0xff00ff ^ uVar16 << 8;
      uVar16 = (uVar16 >> 4 ^ uVar16 << 4) & 0xf0f0f0f ^ uVar16 << 4;
      uVar16 = (uVar16 >> 2 ^ uVar16 * 4) & 0x33333333 ^ uVar16 * 4;
      *puVar23 = (uVar16 >> 1 ^ uVar16 * 2) & 0x55555555 ^ uVar16 * 2;
      *(uint **)(&stack0xffffffc4 + (iVar15 - (int)puVar12) + (int)puVar23) = puVar23;
      puVar23 = puVar23 + 1;
      iVar25 = iVar25 + -1;
    } while (iVar25 != 0);
    *(code **)(&stack0xffffffc0 + iVar15) = FUN_00ab8620;
    *(undefined4 *)(&stack0xffffffbc + iVar15) = 4;
    *(int *)(&stack0xffffffb8 + iVar15) = local_14;
    aiStackY_50[1 - local_14] = (int)(&stack0xffffffc4 + iVar15);
    aiStackY_50[-local_14] = 0xab8779;
    qsort((void *)aiStackY_50[1 - local_14],*(size_t *)(&stack0xffffffb8 + iVar15),
          *(size_t *)(&stack0xffffffbc + iVar15),*(_PtFuncCompare **)(&stack0xffffffc0 + iVar15));
    iVar25 = local_14 * -8;
    piVar24 = (int *)(&stack0xffffffc4 + local_14 * -8);
    iVar20 = local_14 * -8;
    iVar4 = local_14 * -8;
    iVar5 = local_14 * -8;
    iVar6 = local_14 * -8;
    iVar1 = local_14 * -8;
    iVar7 = local_14 * -8;
    iVar2 = local_14 * -8;
    iVar8 = local_14 * -8;
    iVar9 = local_14 * -8;
    iVar3 = local_14 * -8;
    iVar10 = local_14 * -8;
    iVar11 = local_14 * -8;
    *(undefined4 *)(&stack0xffffffc0 + iVar15) = 0xab878a;
    *(int *)(&stack0xffffffc0 + local_14 * -8) = local_14 * 4;
    *(undefined4 *)(&stack0xffffffbc + local_14 * -8) = 0xab8796;
    pvVar13 = malloc(*(size_t *)(&stack0xffffffc0 + local_14 * -8));
    iVar17 = 0;
    in_ECX[5] = pvVar13;
    do {
      *(int *)(&stack0xffffffc4 +
              (*(int *)(&stack0xffffffc4 + iVar17 * 4 + iVar15) - (int)puVar12 >> 2) * 4 +
              local_14 * -8) = iVar17;
      iVar17 = iVar17 + 1;
    } while (iVar17 < local_14);
    do {
      iVar15 = *piVar24;
      piVar24 = piVar24 + 1;
      *(undefined4 *)(in_ECX[5] + iVar15 * 4) =
           *(undefined4 *)((int)puVar12 + (-4 - (int)(&stack0xffffffc4 + iVar25)) + (int)piVar24);
      local_14 = local_14 + -1;
    } while (local_14 != 0);
    *(uint **)(&stack0xffffffc0 + iVar20) = puVar12;
    *(undefined4 *)(&stack0xffffffbc + iVar4) = 0xab87e5;
    free(*(void **)(&stack0xffffffc0 + iVar20));
    *(undefined1 **)(&stack0xffffffc0 + iVar5) = &stack0xffffffc4 + iVar25;
    *(undefined4 *)(&stack0xffffffbc + iVar6) = 0xab87f9;
    uVar14 = FUN_00ab82e0();
    in_ECX[4] = uVar14;
    *(int *)(&stack0xffffffc0 + iVar1) = iVar18;
    *(undefined4 *)(&stack0xffffffbc + iVar7) = 0xab8808;
    pvVar13 = malloc(*(size_t *)(&stack0xffffffc0 + iVar1));
    iVar18 = 0;
    in_ECX[6] = pvVar13;
    local_1c = 0;
    iVar15 = 0;
    if (0 < (int)in_EDX[1]) {
      do {
        if ('\0' < *(char *)(iVar15 + in_EDX[2])) {
          *(int *)(in_ECX[6] + *(int *)(&stack0xffffffc4 + iVar18 * 4 + iVar25) * 4) = iVar15;
          iVar18 = local_1c + 1;
          local_1c = iVar18;
        }
        iVar15 = iVar15 + 1;
      } while (iVar15 < (int)in_EDX[1]);
    }
    *(int *)(&stack0xffffffc0 + iVar2) = iVar18;
    *(undefined4 *)(&stack0xffffffbc + iVar8) = 0xab8846;
    pvVar13 = malloc(*(size_t *)(&stack0xffffffc0 + iVar2));
    iVar18 = 0;
    in_ECX[7] = pvVar13;
    iVar15 = 0;
    local_14 = 0;
    if (0 < (int)in_EDX[1]) {
      do {
        if ('\0' < *(char *)(iVar15 + in_EDX[2])) {
          *(char *)(*(int *)(&stack0xffffffc4 + iVar18 * 4 + iVar25) + in_ECX[7]) =
               *(char *)(iVar15 + in_EDX[2]);
          iVar18 = local_14 + 1;
          local_14 = iVar18;
        }
        iVar15 = iVar15 + 1;
      } while (iVar15 < (int)in_EDX[1]);
    }
    iVar15 = 0;
    for (uVar16 = in_ECX[2]; uVar16 != 0; uVar16 = uVar16 >> 1) {
      iVar15 = iVar15 + 1;
    }
    iVar15 = iVar15 + -4;
    in_ECX[9] = iVar15;
    if (iVar15 < 5) {
      in_ECX[9] = 5;
      iVar15 = 5;
    }
    else if (8 < iVar15) {
      in_ECX[9] = 8;
      iVar15 = 8;
    }
    iVar15 = 1 << ((byte)iVar15 & 0x1f);
    *(undefined4 *)(&stack0xffffffc0 + iVar9) = 4;
    *(int *)(&stack0xffffffbc + iVar3) = iVar15;
    *(undefined4 *)(&stack0xffffffb8 + iVar10) = 0xab88d4;
    pvVar13 = calloc(*(size_t *)(&stack0xffffffbc + iVar3),*(size_t *)(&stack0xffffffc0 + iVar11));
    in_ECX[8] = pvVar13;
    in_ECX[10] = 0;
    local_1c = 0;
    if (iVar18 < 1) {
      cVar22 = (char)in_ECX[9];
    }
    else {
      iVar25 = in_ECX[7];
      do {
        if ((int)in_ECX[10] < (int)*(char *)(iVar25 + local_1c)) {
          in_ECX[10] = (int)*(char *)(iVar25 + local_1c);
        }
        iVar20 = in_ECX[9];
        if (*(char *)(iVar25 + local_1c) <= iVar20) {
          uVar16 = *(uint *)(in_ECX[5] + local_1c * 4);
          uVar16 = uVar16 << 0x10 | uVar16 >> 0x10;
          uVar16 = (uVar16 >> 8 ^ uVar16 << 8) & 0xff00ff ^ uVar16 << 8;
          uVar16 = (uVar16 >> 4 ^ uVar16 << 4) & 0xf0f0f0f ^ uVar16 << 4;
          uVar16 = (uVar16 >> 2 ^ uVar16 * 4) & 0x33333333 ^ uVar16 * 4;
          local_24 = 0;
          iVar20 = in_ECX[9];
          if (0 < 1 << ((char)iVar20 - *(char *)(iVar25 + local_1c) & 0x1fU)) {
            do {
              *(int *)(in_ECX[8] +
                      (local_24 << (*(byte *)(local_1c + in_ECX[7]) & 0x1f) |
                      (uVar16 >> 1 ^ uVar16 * 2) & 0x55555555 ^ uVar16 * 2) * 4) = local_1c + 1;
              iVar25 = in_ECX[7];
              iVar20 = in_ECX[9];
              local_24 = local_24 + 1;
              iVar18 = local_14;
            } while ((int)local_24 < 1 << ((char)iVar20 - *(char *)(iVar25 + local_1c) & 0x1fU));
          }
        }
        cVar22 = (char)iVar20;
        local_1c = local_1c + 1;
      } while (local_1c < iVar18);
    }
    local_24 = 0;
    iVar25 = 0;
    local_1c = 0;
    if (0 < iVar15) {
      do {
        uVar16 = local_1c << (0x20U - (char)in_ECX[9] & 0x1f);
        uVar19 = uVar16 << 0x10 | uVar16 >> 0x10;
        uVar19 = (uVar19 >> 8 ^ uVar19 << 8) & 0xff00ff ^ uVar19 << 8;
        uVar19 = (uVar19 >> 4 ^ uVar19 << 4) & 0xf0f0f0f ^ uVar19 << 4;
        uVar19 = (uVar19 >> 2 ^ uVar19 * 4) & 0x33333333 ^ uVar19 * 4;
        uVar19 = (uVar19 >> 1 ^ uVar19 * 2) & 0x55555555 ^ uVar19 * 2;
        if (*(int *)(in_ECX[8] + uVar19 * 4) == 0) {
          iVar20 = local_24 + 1;
          if (iVar20 < iVar18) {
            puVar12 = (uint *)(in_ECX[5] + local_24 * 4);
            do {
              puVar12 = puVar12 + 1;
              if (uVar16 < *puVar12) break;
              iVar20 = iVar20 + 1;
              local_24 = local_24 + 1;
            } while (iVar20 < iVar18);
          }
          if (iVar25 < iVar18) {
            puVar12 = (uint *)(in_ECX[5] + iVar25 * 4);
            do {
              if (uVar16 < (*puVar12 & -2 << (0x1fU - cVar22 & 0x1f))) break;
              iVar25 = iVar25 + 1;
              puVar12 = puVar12 + 1;
            } while (iVar25 < iVar18);
          }
          uVar21 = iVar18 - iVar25;
          uVar16 = local_24;
          if (0x7fff < local_24) {
            uVar16 = 0x7fff;
          }
          if (0x7fff < uVar21) {
            uVar21 = 0x7fff;
          }
          *(uint *)(in_ECX[8] + uVar19 * 4) = (uVar16 | 0xffff0000) << 0xf | uVar21;
        }
        local_1c = local_1c + 1;
      } while (local_1c < iVar15);
    }
  }
  return 0;
}

