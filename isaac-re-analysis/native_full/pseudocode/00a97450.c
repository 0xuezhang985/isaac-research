/* Static decompiler output; not original source. Address 0x00a97450 */

void FUN_00a97450(int param_1)

{
  void *pvVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  uint uVar21;
  void *pvVar22;
  undefined4 *in_ECX;
  int in_EDX;
  int iVar23;
  void *pvVar24;
  int iVar25;
  
  if (in_EDX != 0) {
    FUN_00a63000();
  }
  if (param_1 != 0) {
    FUN_00a63000();
  }
  if (in_ECX != (undefined4 *)0x0) {
    if ((void *)in_ECX[0x29] != (void *)0x0) {
      free((void *)in_ECX[0x29]);
    }
    if ((void *)in_ECX[0x39] != (void *)0x0) {
      free((void *)in_ECX[0x39]);
    }
    if ((void *)in_ECX[0x38] != (void *)0x0) {
      free((void *)in_ECX[0x38]);
    }
    if ((void *)in_ECX[0x79] != (void *)0x0) {
      free((void *)in_ECX[0x79]);
    }
    if ((void *)in_ECX[0x7a] != (void *)0x0) {
      free((void *)in_ECX[0x7a]);
    }
    if ((void *)in_ECX[0x57] != (void *)0x0) {
      free((void *)in_ECX[0x57]);
    }
    if ((void *)in_ECX[0x58] != (void *)0x0) {
      free((void *)in_ECX[0x58]);
    }
    if ((void *)in_ECX[0x59] != (void *)0x0) {
      free((void *)in_ECX[0x59]);
    }
  }
  uVar21 = in_ECX[0x19];
  if (((uVar21 & 0x1000) != 0) && ((void *)in_ECX[0x43] != (void *)0x0)) {
    free((void *)in_ECX[0x43]);
    uVar21 = in_ECX[0x19];
  }
  if (((uVar21 & 0x2000) != 0) && ((void *)in_ECX[0x60] != (void *)0x0)) {
    free((void *)in_ECX[0x60]);
    uVar21 = in_ECX[0x19];
  }
  if (((uVar21 & 0x4000) != 0) && ((void *)in_ECX[0x7b] != (void *)0x0)) {
    free((void *)in_ECX[0x7b]);
  }
  pvVar22 = (void *)in_ECX[0x5a];
  pvVar24 = pvVar22;
  if (pvVar22 == (void *)0x0) {
LAB_00a9759b:
    if (pvVar24 != (void *)0x0) goto LAB_00a9759f;
  }
  else {
    iVar25 = 0;
    iVar23 = 1 << (8U - (char)in_ECX[0x54] & 0x1f);
    if (0 < iVar23) {
      do {
        pvVar1 = *(void **)((int)pvVar22 + iVar25 * 4);
        if (pvVar1 != (void *)0x0) {
          free(pvVar1);
          pvVar22 = (void *)in_ECX[0x5a];
          pvVar24 = pvVar22;
        }
        iVar25 = iVar25 + 1;
      } while (iVar25 < iVar23);
      goto LAB_00a9759b;
    }
LAB_00a9759f:
    free(pvVar24);
  }
  pvVar22 = (void *)in_ECX[0x5b];
  pvVar24 = pvVar22;
  if (pvVar22 == (void *)0x0) {
LAB_00a975eb:
    if (pvVar24 != (void *)0x0) goto LAB_00a975ef;
  }
  else {
    iVar25 = 0;
    iVar23 = 1 << (8U - (char)in_ECX[0x54] & 0x1f);
    if (0 < iVar23) {
      do {
        pvVar1 = *(void **)((int)pvVar22 + iVar25 * 4);
        if (pvVar1 != (void *)0x0) {
          free(pvVar1);
          pvVar22 = (void *)in_ECX[0x5b];
          pvVar24 = pvVar22;
        }
        iVar25 = iVar25 + 1;
      } while (iVar25 < iVar23);
      goto LAB_00a975eb;
    }
LAB_00a975ef:
    free(pvVar24);
  }
  pvVar22 = (void *)in_ECX[0x5c];
  pvVar24 = pvVar22;
  if (pvVar22 == (void *)0x0) {
LAB_00a9763b:
    if (pvVar24 == (void *)0x0) goto LAB_00a97645;
  }
  else {
    iVar25 = 0;
    iVar23 = 1 << (8U - (char)in_ECX[0x54] & 0x1f);
    if (0 < iVar23) {
      do {
        pvVar1 = *(void **)((int)pvVar22 + iVar25 * 4);
        if (pvVar1 != (void *)0x0) {
          free(pvVar1);
          pvVar22 = (void *)in_ECX[0x5c];
          pvVar24 = pvVar22;
        }
        iVar25 = iVar25 + 1;
      } while (iVar25 < iVar23);
      goto LAB_00a9763b;
    }
  }
  free(pvVar24);
LAB_00a97645:
  if ((void *)in_ECX[0x82] != (void *)0x0) {
    free((void *)in_ECX[0x82]);
  }
  FUN_00aaf700();
  if ((void *)in_ECX[0x6a] != (void *)0x0) {
    free((void *)in_ECX[0x6a]);
  }
  uVar5 = *in_ECX;
  uVar6 = in_ECX[1];
  uVar7 = in_ECX[2];
  uVar8 = in_ECX[3];
  uVar2 = in_ECX[0x10];
  uVar3 = in_ECX[0x11];
  uVar9 = in_ECX[4];
  uVar10 = in_ECX[5];
  uVar11 = in_ECX[6];
  uVar12 = in_ECX[7];
  uVar13 = in_ECX[8];
  uVar14 = in_ECX[9];
  uVar15 = in_ECX[10];
  uVar16 = in_ECX[0xb];
  uVar17 = in_ECX[0xc];
  uVar18 = in_ECX[0xd];
  uVar19 = in_ECX[0xe];
  uVar20 = in_ECX[0xf];
  uVar4 = in_ECX[0x12];
  memset(in_ECX + 0x13,0,0x1c0);
  *in_ECX = uVar5;
  in_ECX[1] = uVar6;
  in_ECX[2] = uVar7;
  in_ECX[3] = uVar8;
  in_ECX[0x11] = uVar3;
  in_ECX[0x12] = uVar4;
  in_ECX[4] = uVar9;
  in_ECX[5] = uVar10;
  in_ECX[6] = uVar11;
  in_ECX[7] = uVar12;
  in_ECX[0x10] = uVar2;
  in_ECX[8] = uVar13;
  in_ECX[9] = uVar14;
  in_ECX[10] = uVar15;
  in_ECX[0xb] = uVar16;
  in_ECX[0xc] = uVar17;
  in_ECX[0xd] = uVar18;
  in_ECX[0xe] = uVar19;
  in_ECX[0xf] = uVar20;
  return;
}

