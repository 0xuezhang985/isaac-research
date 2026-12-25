/* Static decompiler output; not original source. Address 0x00a98430 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00a98430(void)

{
  undefined1 uVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  int in_ECX;
  undefined1 *puVar7;
  uint *puVar8;
  byte *pbVar9;
  undefined1 *puVar10;
  byte bVar11;
  int iVar12;
  byte *pbVar13;
  int iVar14;
  int iVar15;
  undefined *puVar16;
  bool bVar17;
  undefined1 local_3c [52];
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  if (*(int *)(in_ECX + 0xe4) == 0) {
    FUN_00420a80(local_3c,"NULL row buffer for row %ld, pass %d",*(undefined4 *)(in_ECX + 0xdc),
                 *(undefined1 *)(in_ECX + 0x11c));
    FUN_00a64610();
LAB_00a98a09:
    FUN_00a64610();
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  if ((*(uint *)(in_ECX + 0x68) & 0x1000) != 0) {
    if (*(char *)(in_ECX + 0x100) == '\x03') {
      FUN_00a9a6d0(*(undefined4 *)(in_ECX + 0x10c),*(undefined4 *)(in_ECX + 0x180),
                   *(short *)(in_ECX + 0x112));
    }
    else {
      if (*(short *)(in_ECX + 0x112) == 0) {
        iVar15 = 0;
      }
      else {
        iVar15 = in_ECX + 0x184;
      }
      FUN_00a9a960(iVar15);
    }
  }
  uVar6 = *(uint *)(in_ECX + 0x68);
  if ((uVar6 & 0x40000) != 0) {
    FUN_00a64320(0x80);
    uVar6 = *(uint *)(in_ECX + 0x68);
  }
  if (((uVar6 & 0x4000) != 0) && ((*(uint *)(in_ECX + 100) & 0x20000) == 0)) {
    FUN_00a990f0();
    uVar6 = *(uint *)(in_ECX + 0x68);
  }
  if (((char)uVar6 < '\0') &&
     ((*(short *)(in_ECX + 0x112) != 0 || ((*(byte *)(in_ECX + 0x11e) & 4) != 0)))) {
    FUN_00a99280(in_ECX + 0x184,in_ECX + 0x130,in_ECX + 0x13a,*(undefined4 *)(in_ECX + 0x15c),
                 *(undefined4 *)(in_ECX + 0x160),*(undefined4 *)(in_ECX + 0x164),
                 *(undefined4 *)(in_ECX + 0x168),*(undefined4 *)(in_ECX + 0x16c),
                 *(undefined4 *)(in_ECX + 0x170),*(undefined4 *)(in_ECX + 0x150));
    uVar6 = *(uint *)(in_ECX + 0x68);
  }
  if (((uVar6 & 0x2000) != 0) &&
     (((-1 < (char)uVar6 ||
       ((*(short *)(in_ECX + 0x112) == 0 && ((*(byte *)(in_ECX + 0x11e) & 4) == 0)))) &&
      (*(char *)(in_ECX + 0x11e) != '\x03')))) {
    FUN_00a9a2f0(*(undefined4 *)(in_ECX + 0x15c),*(undefined4 *)(in_ECX + 0x168),
                 *(undefined4 *)(in_ECX + 0x150));
    uVar6 = *(uint *)(in_ECX + 0x68);
  }
  if (((uVar6 & 0x400) != 0) &&
     (puVar7 = (undefined1 *)(*(int *)(in_ECX + 0xe4) + 1), *(char *)(in_ECX + 0x101) == '\x10')) {
    bVar11 = *(byte *)(in_ECX + 0x102);
    iVar15 = (uint)bVar11 * *(int *)(in_ECX + 0xf8);
    puVar10 = puVar7;
    if (iVar15 != 0) {
      do {
        uVar1 = *puVar7;
        puVar7 = puVar7 + 2;
        *puVar10 = uVar1;
        puVar10 = puVar10 + 1;
        iVar15 = iVar15 + -1;
      } while (iVar15 != 0);
      bVar11 = *(byte *)(in_ECX + 0x102);
    }
    *(byte *)(in_ECX + 0x103) = bVar11 << 3;
    *(undefined1 *)(in_ECX + 0x101) = 8;
    *(uint *)(in_ECX + 0xfc) = (uint)bVar11 * *(int *)(in_ECX + 0xf8);
  }
  if (((*(byte *)(in_ECX + 0x68) & 0x40) != 0) &&
     (FUN_00a9ad20(*(undefined4 *)(in_ECX + 0x1e4),*(undefined4 *)(in_ECX + 0x1e8)),
     *(int *)(in_ECX + 0xfc) == 0)) goto LAB_00a98a09;
  if ((((*(byte *)(in_ECX + 0x68) & 0x20) != 0) && (*(char *)(in_ECX + 0x101) == '\x01')) &&
     (*(char *)(in_ECX + 0x100) == '\0')) {
    uVar4 = 0;
    uVar6 = *(uint *)(in_ECX + 0xfc);
    puVar8 = (uint *)(*(int *)(in_ECX + 0xe4) + 1);
    if (uVar6 != 0) {
      if (0x3f < uVar6) {
        do {
          uVar4 = uVar4 + 0x40;
          *puVar8 = ~*puVar8;
          puVar8[1] = ~puVar8[1];
          puVar8[2] = ~puVar8[2];
          puVar8[3] = ~puVar8[3];
          puVar8[4] = ~puVar8[4];
          puVar8[5] = ~puVar8[5];
          puVar8[6] = ~puVar8[6];
          puVar8[7] = ~puVar8[7];
          puVar8[8] = ~puVar8[8];
          puVar8[9] = ~puVar8[9];
          puVar8[10] = ~puVar8[10];
          puVar8[0xb] = ~puVar8[0xb];
          puVar8[0xc] = ~puVar8[0xc];
          puVar8[0xd] = ~puVar8[0xd];
          puVar8[0xe] = ~puVar8[0xe];
          puVar8[0xf] = ~puVar8[0xf];
          puVar8 = puVar8 + 0x10;
        } while (uVar4 < (uVar6 & 0xffffffc0));
        if (uVar6 <= uVar4) goto LAB_00a986da;
      }
      iVar15 = uVar6 - uVar4;
      do {
        *(byte *)puVar8 = ~(byte)*puVar8;
        puVar8 = (uint *)((int)puVar8 + 1);
        iVar15 = iVar15 + -1;
      } while (iVar15 != 0);
    }
  }
LAB_00a986da:
  uVar6 = *(uint *)(in_ECX + 0x68);
  if ((uVar6 & 8) != 0) {
    FUN_00a98a20(in_ECX + 0x179);
    uVar6 = *(uint *)(in_ECX + 0x68);
  }
  if ((uVar6 & 4) != 0) {
    iVar15 = *(int *)(in_ECX + 0xe4);
    bVar11 = *(byte *)(in_ECX + 0x101);
    iVar12 = iVar15 + 1;
    if (bVar11 < 8) {
      iVar2 = *(int *)(in_ECX + 0xf8);
      if (bVar11 == 1) {
        pbVar13 = (byte *)(iVar15 + iVar2);
        iVar14 = 7 - (iVar2 - 1U & 7);
        pbVar9 = (byte *)((iVar2 - 1U >> 3) + iVar12);
        for (iVar15 = iVar2; iVar15 != 0; iVar15 = iVar15 + -1) {
          *pbVar13 = *pbVar9 >> ((byte)iVar14 & 0x1f) & 1;
          pbVar13 = pbVar13 + -1;
          pbVar5 = pbVar9 + -1;
          if (iVar14 != 7) {
            pbVar5 = pbVar9;
          }
          bVar17 = iVar14 != 7;
          iVar12 = iVar14 + 1;
          iVar14 = 0;
          if (bVar17) {
            iVar14 = iVar12;
          }
          pbVar9 = pbVar5;
        }
      }
      else if (bVar11 == 2) {
        pbVar13 = (byte *)(iVar15 + iVar2);
        iVar15 = (3 - (iVar2 - 1U & 3)) * 2;
        pbVar9 = (byte *)((iVar2 - 1U >> 2) + iVar12);
        for (iVar14 = iVar2; iVar14 != 0; iVar14 = iVar14 + -1) {
          *pbVar13 = *pbVar9 >> ((byte)iVar15 & 0x1f) & 3;
          pbVar13 = pbVar13 + -1;
          pbVar5 = pbVar9 + -1;
          if (iVar15 != 6) {
            pbVar5 = pbVar9;
          }
          bVar17 = iVar15 != 6;
          iVar12 = iVar15 + 2;
          iVar15 = 0;
          if (bVar17) {
            iVar15 = iVar12;
          }
          pbVar9 = pbVar5;
        }
      }
      else if (bVar11 == 4) {
        pbVar9 = (byte *)((iVar2 - 1U >> 1) + iVar12);
        pbVar13 = (byte *)(iVar15 + iVar2);
        iVar15 = (1 - (iVar2 - 1U & 1)) * 4;
        for (iVar14 = iVar2; iVar14 != 0; iVar14 = iVar14 + -1) {
          *pbVar13 = *pbVar9 >> ((byte)iVar15 & 0x1f) & 0xf;
          pbVar5 = pbVar9 + -1;
          if (iVar15 != 4) {
            pbVar5 = pbVar9;
          }
          iVar12 = 0;
          if (iVar15 != 4) {
            iVar12 = 4;
          }
          pbVar9 = pbVar5;
          pbVar13 = pbVar13 + -1;
          iVar15 = iVar12;
        }
      }
      *(undefined1 *)(in_ECX + 0x101) = 8;
      *(byte *)(in_ECX + 0x103) = *(byte *)(in_ECX + 0x102) << 3;
      *(uint *)(in_ECX + 0xfc) = (uint)*(byte *)(in_ECX + 0x102) * iVar2;
      uVar6 = *(uint *)(in_ECX + 0x68);
    }
  }
  if ((uVar6 & 1) != 0) {
    FUN_00a64550();
    uVar6 = *(uint *)(in_ECX + 0x68);
  }
  if ((uVar6 & 0x10000) != 0) {
    bVar11 = *(byte *)(in_ECX + 0x101);
    pbVar9 = (byte *)(*(int *)(in_ECX + 0xe4) + 1);
    if (bVar11 < 8) {
      pbVar13 = (byte *)(*(int *)(in_ECX + 0xe4) + 1 + *(int *)(in_ECX + 0xfc));
      if (bVar11 == 1) {
        puVar16 = &DAT_00c5ac90;
      }
      else if (bVar11 == 2) {
        puVar16 = &DAT_00c5ad90;
      }
      else {
        if (bVar11 != 4) goto LAB_00a988f0;
        puVar16 = &DAT_00c5ae90;
      }
      if (pbVar9 < pbVar13) {
        do {
          *pbVar9 = puVar16[*pbVar9];
          pbVar9 = pbVar9 + 1;
        } while (pbVar9 < pbVar13);
        uVar6 = *(uint *)(in_ECX + 0x68);
      }
    }
  }
LAB_00a988f0:
  if (((uVar6 & 0x4000) != 0) && ((*(uint *)(in_ECX + 100) & 0x20000) != 0)) {
    FUN_00a990f0();
    uVar6 = *(uint *)(in_ECX + 0x68);
  }
  if ((uVar6 & 0x8000) != 0) {
    FUN_00a98e60(*(undefined2 *)(in_ECX + 0x126),*(undefined4 *)(in_ECX + 100));
    uVar6 = *(uint *)(in_ECX + 0x68);
  }
  if ((uVar6 & 0x80000) != 0) {
    FUN_00a98d50();
    uVar6 = *(uint *)(in_ECX + 0x68);
  }
  if ((uVar6 & 0x20000) != 0) {
    FUN_00a98c40();
    uVar6 = *(uint *)(in_ECX + 0x68);
  }
  if (((uVar6 & 0x10) != 0) && (*(char *)(in_ECX + 0x101) == '\x10')) {
    iVar15 = (uint)*(byte *)(in_ECX + 0x102) * *(int *)(in_ECX + 0xf8);
    puVar7 = (undefined1 *)(*(int *)(in_ECX + 0xe4) + 1);
    if (iVar15 != 0) {
      do {
        uVar1 = *puVar7;
        *puVar7 = puVar7[1];
        puVar7[1] = uVar1;
        iVar15 = iVar15 + -1;
        puVar7 = puVar7 + 2;
      } while (iVar15 != 0);
      uVar6 = *(uint *)(in_ECX + 0x68);
    }
  }
  if (((uVar6 & 0x100000) != 0) && (*(code **)(in_ECX + 0x54) != (code *)0x0)) {
    (**(code **)(in_ECX + 0x54))(in_ECX,in_ECX + 0xf8,*(int *)(in_ECX + 0xe4) + 1);
  }
  return;
}

