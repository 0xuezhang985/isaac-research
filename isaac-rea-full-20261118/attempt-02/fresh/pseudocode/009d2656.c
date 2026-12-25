/* Static decompiler output; not original source. Address 0x009d2656 */

undefined4 FUN_009d2656(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;
  byte bVar6;
  undefined4 uVar7;
  int iVar8;
  undefined1 uVar9;
  undefined4 extraout_ECX;
  uint uVar10;
  int iVar11;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  byte bVar12;
  uint uVar13;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  char *pcVar14;
  ushort *puVar15;
  undefined4 *puVar16;
  int iVar17;
  undefined4 *puVar18;
  int *piVar19;
  undefined1 *puVar20;
  uint *puVar21;
  undefined4 *unaff_EDI;
  
  *(undefined1 *)(unaff_EBP + -0x29) = 0;
  if (*(char *)(unaff_EBP + -0x1d) != '\0') {
    do {
      cVar5 = (**(code **)(*(int *)*unaff_EDI + 0x10))();
      if (cVar5 != '\0') {
        FUN_00a112c0(1,"[warn] Invalid co-player count %d. Save file %s might be corrupt.\n",
                     *(undefined1 *)(unaff_EBP + -0x1d),unaff_EDI[1]);
        goto LAB_009d459a;
      }
      cVar5 = FUN_009cff40(unaff_EDI);
      if (cVar5 == '\0') goto LAB_009d459a;
      bVar6 = *(char *)(unaff_EBP + -0x29) + 1;
      *(byte *)(unaff_EBP + -0x29) = bVar6;
    } while (bVar6 < *(byte *)(unaff_EBP + -0x1d));
  }
  pcVar14 = (char *)(unaff_ESI + 0x398);
  (**(code **)(*(int *)*unaff_EDI + 0x14))(pcVar14,1,1);
  *(char *)(unaff_EBP + -0x38) = *pcVar14;
  FUN_00683410(unaff_EBP + -0x38,1);
  iVar17 = *(int *)(unaff_EBP + -0x24);
  if ((*pcVar14 == '\0') || (cVar5 = FUN_009cff40(unaff_EDI), cVar5 != '\0')) {
    if ((uint)unaff_EDI[2] < 0x41) {
      uVar7 = *(undefined4 *)(unaff_EBP + -0x34);
      *(undefined4 *)(unaff_EBP + -0x34) = uVar7;
LAB_009d29c0:
      iVar17 = *(int *)(unaff_EBP + -0x24);
      *(undefined4 *)(unaff_EBP + -0x28) = uVar7;
    }
    else {
      puVar15 = (ushort *)(iVar17 + 0x3b8);
      (**(code **)(*(int *)*unaff_EDI + 0x14))(puVar15,2,1);
      *(uint *)(unaff_EBP + -0x1c) = (uint)*puVar15;
      FUN_00683410(unaff_EBP + -0x1c,2);
      uVar10 = unaff_EDI[2];
      if (0x57 < uVar10) {
        puVar16 = (undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x430);
        (**(code **)(*(int *)*unaff_EDI + 0x14))(puVar16,4,1);
        *(undefined4 *)(unaff_EBP + -0x1c) = *puVar16;
        FUN_00683410(unaff_EBP + -0x1c,4);
        uVar10 = unaff_EDI[2];
      }
      if (uVar10 < 0x72) {
        iVar17 = *(int *)(unaff_EBP + -0x24);
      }
      else {
        (**(code **)(*(int *)*unaff_EDI + 0x14))(unaff_EBP + -0x30,2,1);
        *(uint *)(unaff_EBP + -0x1c) = (uint)*(ushort *)(unaff_EBP + -0x30);
        FUN_00683410(unaff_EBP + -0x1c,2);
        iVar17 = *(int *)(unaff_EBP + -0x24);
        *(int *)(iVar17 + 0x434) = (int)*(short *)(unaff_EBP + -0x30);
        (**(code **)(*(int *)*unaff_EDI + 0x14))(unaff_EBP + -0x30,2,1);
        *(uint *)(unaff_EBP + -0x1c) = (uint)*(ushort *)(unaff_EBP + -0x30);
        FUN_00683410(unaff_EBP + -0x1c,2);
        *(undefined2 *)(iVar17 + 0x438) = *(undefined2 *)(unaff_EBP + -0x30);
        uVar10 = unaff_EDI[2];
      }
      *(undefined4 *)(unaff_EBP + -0x28) = *(undefined4 *)(unaff_EBP + -0x34);
      if (uVar10 < 0x4f) {
        uVar7 = *(undefined4 *)(unaff_EBP + -0x34);
      }
      else {
        (**(code **)(*(int *)*unaff_EDI + 0x14))((undefined4 *)(iVar17 + 0x43c),4,1);
        uVar7 = *(undefined4 *)(unaff_EBP + -0x34);
        *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(iVar17 + 0x43c);
        FUN_00683410(unaff_EBP + -0x1c,4);
        uVar10 = unaff_EDI[2];
      }
      if (0x4f < uVar10) {
        puVar16 = (undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x440);
        (**(code **)(*(int *)*unaff_EDI + 0x14))(puVar16,4,1);
        *(undefined4 *)(unaff_EBP + -0x1c) = *puVar16;
        FUN_00683410(unaff_EBP + -0x1c,4);
        puVar16 = (undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x444);
        (**(code **)(*(int *)*unaff_EDI + 0x14))(puVar16,4,1);
        uVar7 = *(undefined4 *)(unaff_EBP + -0x34);
        *(undefined4 *)(unaff_EBP + -0x1c) = *puVar16;
        FUN_00683410(unaff_EBP + -0x1c,4);
        uVar10 = unaff_EDI[2];
      }
      if (0x51 < uVar10) {
        puVar16 = (undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x448);
        (**(code **)(*(int *)*unaff_EDI + 0x14))(puVar16,4,1);
        uVar7 = *(undefined4 *)(unaff_EBP + -0x34);
        *(undefined4 *)(unaff_EBP + -0x1c) = *puVar16;
        FUN_00683410(unaff_EBP + -0x1c,4);
        uVar10 = unaff_EDI[2];
      }
      if (0x5a < uVar10) {
        iVar17 = *(int *)(unaff_EBP + -0x24) + 0x458;
        (**(code **)(*(int *)*unaff_EDI + 0x14))(iVar17,2,6);
        FUN_00683410(iVar17,0xc);
        iVar17 = *(int *)(unaff_EBP + -0x24) + 0x464;
        (**(code **)(*(int *)*unaff_EDI + 0x14))(iVar17,2,6);
        FUN_00683410(iVar17,0xc);
        puVar16 = (undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x470);
        (**(code **)(*(int *)*unaff_EDI + 0x14))(puVar16,4,1);
        uVar7 = *(undefined4 *)(unaff_EBP + -0x34);
        *(undefined4 *)(unaff_EBP + -0x1c) = *puVar16;
        FUN_00683410(unaff_EBP + -0x1c,4);
        uVar10 = unaff_EDI[2];
      }
      uVar1 = *(undefined4 *)(unaff_EBP + -0x34);
      *(undefined4 *)(unaff_EBP + -0x3c) = uVar1;
      *(undefined4 *)(unaff_EBP + -0x48) = uVar7;
      if (uVar10 < 0x5d) {
        iVar17 = *(int *)(unaff_EBP + -0x24);
        *(undefined4 *)(unaff_EBP + -0x34) = uVar7;
        *(undefined4 *)(unaff_EBP + -0x28) = uVar1;
        if (0x5b < uVar10) {
          (**(code **)(*(int *)*unaff_EDI + 0x14))((undefined4 *)(iVar17 + 0x44c),4,1);
          *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(iVar17 + 0x44c);
          FUN_00683410(unaff_EBP + -0x1c,4);
          uVar7 = *(undefined4 *)(unaff_EBP + -0x3c);
          *(undefined4 *)(unaff_EBP + -0x34) = extraout_ECX;
          goto LAB_009d29c0;
        }
      }
      else {
        (**(code **)(*(int *)*unaff_EDI + 0x14))(unaff_EBP + -0x1d,1,1);
        *(undefined1 *)(unaff_EBP + -0x38) = *(undefined1 *)(unaff_EBP + -0x1d);
        FUN_00683410(unaff_EBP + -0x38,1);
        iVar17 = *(int *)(unaff_EBP + -0x24);
        *(uint *)(iVar17 + 0x44c) = (uint)*(byte *)(unaff_EBP + -0x1d);
        (**(code **)(*(int *)*unaff_EDI + 0x14))(unaff_EBP + -0x1d,1,1);
        *(undefined1 *)(unaff_EBP + -0x38) = *(undefined1 *)(unaff_EBP + -0x1d);
        FUN_00683410(unaff_EBP + -0x38,1);
        *(uint *)(iVar17 + 0x454) = (uint)*(byte *)(unaff_EBP + -0x1d);
      }
    }
    uVar10 = unaff_EDI[2];
    if (0x62 < uVar10) {
      (**(code **)(*(int *)*unaff_EDI + 0x14))(unaff_EBP + -0x29,1,1);
      *(undefined1 *)(unaff_EBP + -0x38) = *(undefined1 *)(unaff_EBP + -0x29);
      FUN_00683410(unaff_EBP + -0x38,1);
      *(uint *)(iVar17 + 0x450) = (uint)*(byte *)(unaff_EBP + -0x29);
      uVar10 = unaff_EDI[2];
    }
    uVar7 = *(undefined4 *)(unaff_EBP + -0x28);
    if (0x5e < uVar10) {
      (**(code **)(*(int *)*unaff_EDI + 0x14))((undefined4 *)(iVar17 + 0x474),4,1);
      *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(iVar17 + 0x474);
      FUN_00683410(unaff_EBP + -0x1c,4);
      puVar16 = (undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x478);
      (**(code **)(*(int *)*unaff_EDI + 0x14))(puVar16,4,1);
      *(undefined4 *)(unaff_EBP + -0x1c) = *puVar16;
      FUN_00683410(unaff_EBP + -0x1c,4);
      puVar16 = (undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x47c);
      (**(code **)(*(int *)*unaff_EDI + 0x14))(puVar16,4,1);
      *(undefined4 *)(unaff_EBP + -0x1c) = *puVar16;
      FUN_00683410(unaff_EBP + -0x1c,4);
      puVar16 = (undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x480);
      (**(code **)(*(int *)*unaff_EDI + 0x14))(puVar16,4,1);
      *(undefined4 *)(unaff_EBP + -0x1c) = *puVar16;
      FUN_00683410(unaff_EBP + -0x1c,4);
      puVar16 = (undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x484);
      (**(code **)(*(int *)*unaff_EDI + 0x14))(puVar16,4,1);
      *(undefined4 *)(unaff_EBP + -0x1c) = *puVar16;
      FUN_00683410(unaff_EBP + -0x1c,4);
      puVar16 = (undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x488);
      (**(code **)(*(int *)*unaff_EDI + 0x14))(puVar16,4,1);
      *(undefined4 *)(unaff_EBP + -0x1c) = *puVar16;
      FUN_00683410(unaff_EBP + -0x1c,4);
      uVar10 = unaff_EDI[2];
      uVar7 = *(undefined4 *)(unaff_EBP + -0x28);
    }
    *(undefined4 *)(unaff_EBP + -0x40) = uVar7;
    *(undefined4 *)(unaff_EBP + -0x48) = uVar7;
    if (0x5f < uVar10) {
      puVar16 = (undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x48c);
      (**(code **)(*(int *)*unaff_EDI + 0x14))(puVar16,4,1);
      *(undefined4 *)(unaff_EBP + -0x1c) = *puVar16;
      FUN_00683410(unaff_EBP + -0x1c,4);
      (**(code **)(*(int *)*unaff_EDI + 0x14))(unaff_EBP + -0x30,2,1);
      *(uint *)(unaff_EBP + -0x1c) = (uint)*(ushort *)(unaff_EBP + -0x30);
      FUN_00683410(unaff_EBP + -0x1c,2);
      iVar17 = *(int *)(unaff_EBP + -0x24);
      *(undefined4 *)(unaff_EBP + -4) = 10;
      uVar10 = (uint)*(ushort *)(unaff_EBP + -0x30);
      iVar11 = *(int *)(iVar17 + 0x51c);
      iVar8 = *(int *)(iVar17 + 0x518);
      *(int *)(unaff_EBP + -0x44) = iVar11;
      uVar13 = iVar11 - iVar8 >> 4;
      *(int *)(unaff_EBP + -0x1c) = iVar8;
      puVar16 = *(undefined4 **)(unaff_EBX + 8);
      if (uVar10 < uVar13) {
        iVar11 = uVar10 * 0x10 + *(int *)(iVar17 + 0x518);
LAB_009d2c3f:
        *(int *)(iVar17 + 0x51c) = iVar11;
      }
      else if (uVar13 < uVar10) {
        if (uVar10 <= (uint)(*(int *)(iVar17 + 0x520) - *(int *)(unaff_EBP + -0x1c) >> 4)) {
          iVar11 = uVar10 - uVar13;
          *(int *)(unaff_EBP + -0x1c) = iVar11;
          if (iVar11 == 0) {
            iVar11 = *(int *)(unaff_EBP + -0x44);
          }
          else {
            memset(*(void **)(unaff_EBP + -0x44),0,iVar11 * 0x10);
            iVar11 = *(int *)(unaff_EBP + -0x44) + *(int *)(unaff_EBP + -0x1c) * 0x10;
          }
          goto LAB_009d2c3f;
        }
        FUN_009d8960(uVar10,uVar10);
      }
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      *(undefined4 *)(unaff_EBP + -0x44) = 0;
      if (*(short *)(unaff_EBP + -0x30) != 0) {
        while (cVar5 = (**(code **)(*(int *)*puVar16 + 0x10))(), cVar5 == '\0') {
          iVar11 = (*(uint *)(unaff_EBP + -0x44) & 0xffff) * 0x10;
          puVar16 = (undefined4 *)(*(int *)(iVar17 + 0x518) + iVar11);
          (**(code **)(*(int *)**(undefined4 **)(unaff_EBX + 8) + 0x14))(puVar16,4,1);
          *(undefined4 *)(unaff_EBP + -0x1c) = *puVar16;
          FUN_00683410(unaff_EBP + -0x1c,4);
          puVar16 = (undefined4 *)(*(int *)(*(int *)(unaff_EBP + -0x24) + 0x518) + 4 + iVar11);
          (**(code **)(*(int *)**(undefined4 **)(unaff_EBX + 8) + 0x14))(puVar16,4,1);
          *(undefined4 *)(unaff_EBP + -0x1c) = *puVar16;
          FUN_00683410(unaff_EBP + -0x1c,4);
          puVar16 = (undefined4 *)(*(int *)(*(int *)(unaff_EBP + -0x24) + 0x518) + 8 + iVar11);
          (**(code **)(*(int *)**(undefined4 **)(unaff_EBX + 8) + 0x14))(puVar16,4,1);
          *(undefined4 *)(unaff_EBP + -0x1c) = *puVar16;
          FUN_00683410(unaff_EBP + -0x1c,4);
          puVar16 = (undefined4 *)(*(int *)(*(int *)(unaff_EBP + -0x24) + 0x518) + 0xc + iVar11);
          (**(code **)(*(int *)**(undefined4 **)(unaff_EBX + 8) + 0x14))(puVar16,4,1);
          *(undefined4 *)(unaff_EBP + -0x1c) = *puVar16;
          FUN_00683410(unaff_EBP + -0x1c,4);
          iVar17 = *(int *)(unaff_EBP + -0x24);
          uVar7 = *(undefined4 *)(iVar11 + *(int *)(iVar17 + 0x518));
          *(undefined4 *)(unaff_EBP + -0x1c) =
               *(undefined4 *)(iVar11 + 4 + *(int *)(iVar17 + 0x518));
          cVar5 = FUN_009c7350();
          if (cVar5 == '\0') {
            FUN_00a112c0(1,"[warn] Invalid temporary effect (type: %d, ID: %d)\n",uVar7,
                         *(undefined4 *)(unaff_EBP + -0x1c));
            goto LAB_009d459a;
          }
          iVar11 = *(int *)(unaff_EBP + -0x44) + 1;
          *(int *)(unaff_EBP + -0x44) = iVar11;
          if (*(ushort *)(unaff_EBP + -0x30) <= (ushort)iVar11) goto LAB_009d2c5b;
          puVar16 = *(undefined4 **)(unaff_EBX + 8);
        }
        FUN_00a112c0(1,"[warn] Invalid costume count %d. Save file %s might be corrupt.\n",
                     *(undefined4 *)(iVar17 + 0x1d0),puVar16[1]);
        goto LAB_009d459a;
      }
    }
LAB_009d2c5b:
    puVar16 = *(undefined4 **)(unaff_EBX + 8);
    uVar10 = puVar16[2];
    if (0x60 < uVar10) {
      puVar18 = (undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x490);
      (**(code **)(*(int *)*puVar16 + 0x14))(puVar18,4,1);
      *(undefined4 *)(unaff_EBP + -0x1c) = *puVar18;
      FUN_00683410(unaff_EBP + -0x1c,4);
      uVar10 = puVar16[2];
    }
    if (0x61 < uVar10) {
      puVar18 = (undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x494);
      (**(code **)(*(int *)*puVar16 + 0x14))(puVar18,4,1);
      *(undefined4 *)(unaff_EBP + -0x1c) = *puVar18;
      FUN_00683410(unaff_EBP + -0x1c,4);
      uVar10 = puVar16[2];
    }
    if (uVar10 < 100) {
      uVar7 = *(undefined4 *)(unaff_EBP + -0x40);
      *(undefined4 *)(unaff_EBP + -0x40) = uVar7;
    }
    else {
      (**(code **)(*(int *)*puVar16 + 0x14))(unaff_EBP + -0x30,2,1);
      *(uint *)(unaff_EBP + -0x1c) = (uint)*(ushort *)(unaff_EBP + -0x30);
      FUN_00683410(unaff_EBP + -0x1c,2);
      iVar17 = *(int *)(unaff_EBP + -0x24);
      *(int *)(iVar17 + 0x498) = (int)*(short *)(unaff_EBP + -0x30);
      uVar10 = puVar16[2];
      if (0x69 < uVar10) {
        (**(code **)(*(int *)*puVar16 + 0x14))((undefined4 *)(iVar17 + 0x49c),4,1);
        *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(iVar17 + 0x49c);
        FUN_00683410(unaff_EBP + -0x1c,4);
        puVar18 = (undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x4a0);
        (**(code **)(*(int *)*puVar16 + 0x14))(puVar18,4,1);
        *(undefined4 *)(unaff_EBP + -0x1c) = *puVar18;
        FUN_00683410(unaff_EBP + -0x1c,4);
        puVar18 = (undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x4a4);
        (**(code **)(*(int *)*puVar16 + 0x14))(puVar18,4,1);
        *(undefined4 *)(unaff_EBP + -0x1c) = *puVar18;
        FUN_00683410(unaff_EBP + -0x1c,4);
        puVar18 = (undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x4a8);
        (**(code **)(*(int *)*puVar16 + 0x14))(puVar18,4,1);
        *(undefined4 *)(unaff_EBP + -0x1c) = *puVar18;
        FUN_00683410(unaff_EBP + -0x1c,4);
        uVar10 = puVar16[2];
        iVar17 = *(int *)(unaff_EBP + -0x24);
      }
      if (0x6b < uVar10) {
        (**(code **)(*(int *)*puVar16 + 0x14))((undefined4 *)(iVar17 + 0x4ac),4,1);
        *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(iVar17 + 0x4ac);
        FUN_00683410(unaff_EBP + -0x1c,4);
        if ((uint)puVar16[2] < 0x90) {
          *(undefined4 *)(unaff_EBP + -100) = 0;
          *(undefined4 *)(unaff_EBP + -0x60) = 0;
          *(undefined4 *)(unaff_EBP + -0x5c) = 0;
          *(undefined4 *)(unaff_EBP + -0x58) = 0;
          *(undefined4 *)(unaff_EBP + -4) = 0xc;
          *(undefined4 *)(unaff_EBP + -0x88) = 0;
          *(undefined4 *)(unaff_EBP + -0x84) = 0;
          *(undefined4 *)(unaff_EBP + -0x80) = 0;
          *(undefined4 *)(unaff_EBP + -0x7c) = 0;
          *(undefined1 *)(unaff_EBP + -4) = 0xd;
          FUN_009c84c0(0);
          FUN_009c84c0(0);
          iVar17 = *(int *)(unaff_EBP + -0x24);
          uVar10 = 0;
          *(undefined4 *)(unaff_EBP + -0x34) = 0;
          if (*(int *)(unaff_EBP + -0x58) != 0) {
            do {
              if (2 < *(uint *)(iVar17 + 0x4c0)) break;
              if ((*(uint *)(*(int *)(unaff_EBP + -100) + (uVar10 >> 5) * 4) &
                  1 << ((byte)uVar10 & 0x1f)) == 0) {
                iVar11 = *(int *)(unaff_EBP + -0x34);
              }
              else {
                uVar10 = *(uint *)(iVar17 + 0x4bc);
                *(uint *)(unaff_EBP + -0x44) = uVar10;
                if (((uVar10 & 1) == 0) &&
                   (*(uint *)(unaff_EBP + -0x44) = uVar10,
                   *(uint *)(iVar17 + 0x4b8) <= *(int *)(iVar17 + 0x4c0) + 2U >> 1)) {
                  FUN_00499410(*(int *)(unaff_EBP + -100));
                  *(undefined4 *)(unaff_EBP + -0x44) = *(undefined4 *)(iVar17 + 0x4bc);
                }
                iVar11 = *(int *)(iVar17 + 0x4b8);
                uVar10 = iVar11 * 2;
                uVar13 = uVar10 - 1 & *(uint *)(unaff_EBP + -0x44);
                *(uint *)(iVar17 + 0x4bc) = uVar13;
                if (uVar13 == 0) {
                  uVar13 = uVar10;
                }
                *(uint *)(unaff_EBP + -0x50) = uVar13;
                *(uint *)(unaff_EBP + -0x50) = uVar13 - 1;
                uVar10 = uVar13 - 1 >> 1 & iVar11 - 1U;
                iVar11 = *(int *)(iVar17 + 0x4b4);
                *(uint *)(unaff_EBP + -0x48) = uVar10;
                iVar8 = iVar17;
                if (*(int *)(iVar11 + uVar10 * 4) == 0) {
                  uVar7 = FUN_00a0f4c0(0x10);
                  *(undefined4 *)(*(int *)(iVar17 + 0x4b4) + uVar10 * 4) = uVar7;
                  iVar8 = *(int *)(unaff_EBP + -0x24);
                }
                uVar10 = *(uint *)(unaff_EBP + -0x50) & 1;
                iVar2 = *(int *)(*(int *)(iVar17 + 0x4b4) + *(int *)(unaff_EBP + -0x48) * 4);
                iVar11 = *(int *)(unaff_EBP + -0x34);
                *(int *)(iVar2 + uVar10 * 8) = iVar11;
                *(undefined4 *)(iVar2 + 4 + uVar10 * 8) = 1;
                *(int *)(iVar17 + 0x4c0) = *(int *)(iVar17 + 0x4c0) + 1;
                puVar16 = *(undefined4 **)(unaff_EBX + 8);
                *(undefined4 *)(iVar17 + 0x4bc) = *(undefined4 *)(unaff_EBP + -0x50);
                iVar17 = iVar8;
                if ((0 < iVar11) &&
                   ((*(int *)(DAT_00c7169c + 0x2a42c) - *(int *)(DAT_00c7169c + 0x2a428) >> 2 <=
                     iVar11 || (*(int *)(*(int *)(DAT_00c7169c + 0x2a428) + iVar11 * 4) == 0)))) {
                  FUN_00a112c0(1,"[warn] Invalid pocket item (type: %d, ID: %d)\n",1,iVar11);
                  iVar17 = *(int *)(unaff_EBP + -0x88);
                  if (iVar17 != 0) {
                    deallocate(iVar17,*(int *)(unaff_EBP + -0x80) - iVar17 >> 2);
                  }
                  iVar17 = *(int *)(unaff_EBP + -100);
                  if (iVar17 != 0) {
                    deallocate(iVar17,*(int *)(unaff_EBP + -0x5c) - iVar17 >> 2);
                  }
                  goto LAB_009d459a;
                }
              }
              uVar10 = iVar11 + 1;
              *(uint *)(unaff_EBP + -0x34) = uVar10;
            } while (uVar10 < *(uint *)(unaff_EBP + -0x58));
          }
          uVar10 = 0;
          *(undefined4 *)(unaff_EBP + -0x44) = 0;
          if (*(int *)(unaff_EBP + -0x7c) != 0) {
            do {
              if (2 < *(uint *)(iVar17 + 0x4c0)) break;
              if ((*(uint *)(*(int *)(unaff_EBP + -0x88) + (uVar10 >> 5) * 4) &
                  1 << ((byte)uVar10 & 0x1f)) != 0) {
                uVar10 = *(uint *)(iVar17 + 0x4bc);
                *(uint *)(unaff_EBP + -0x34) = uVar10;
                if (((uVar10 & 1) == 0) &&
                   (*(uint *)(unaff_EBP + -0x34) = uVar10,
                   *(uint *)(iVar17 + 0x4b8) <= *(int *)(iVar17 + 0x4c0) + 2U >> 1)) {
                  FUN_00499410(iVar17 + 0x4b0);
                  *(undefined4 *)(unaff_EBP + -0x34) = *(undefined4 *)(iVar17 + 0x4bc);
                }
                iVar11 = *(int *)(iVar17 + 0x4b8);
                iVar2 = iVar11 * 2;
                puVar21 = (uint *)(unaff_EBP + -0x34);
                *puVar21 = *puVar21 & iVar2 - 1U;
                uVar10 = *puVar21;
                iVar8 = *(int *)(unaff_EBP + -0x34);
                *(int *)(iVar17 + 0x4bc) = iVar8;
                if (uVar10 == 0) {
                  iVar8 = iVar2;
                }
                *(uint *)(unaff_EBP + -0x34) = iVar8 - 1U;
                uVar10 = iVar8 - 1U >> 1 & iVar11 - 1U;
                iVar11 = *(int *)(iVar17 + 0x4b4);
                *(uint *)(unaff_EBP + -0x48) = uVar10;
                if (*(int *)(iVar11 + uVar10 * 4) == 0) {
                  uVar7 = FUN_00a0f4c0(0x10);
                  *(undefined4 *)(*(int *)(iVar17 + 0x4b4) + *(int *)(unaff_EBP + -0x48) * 4) =
                       uVar7;
                }
                uVar10 = *(uint *)(unaff_EBP + -0x34);
                uVar13 = uVar10 & 1;
                iVar11 = *(int *)(*(int *)(iVar17 + 0x4b4) + *(int *)(unaff_EBP + -0x48) * 4);
                *(undefined4 *)(iVar11 + uVar13 * 8) = *(undefined4 *)(unaff_EBP + -0x44);
                puVar16 = *(undefined4 **)(unaff_EBX + 8);
                *(undefined4 *)(iVar11 + 4 + uVar13 * 8) = 0;
                *(int *)(iVar17 + 0x4c0) = *(int *)(iVar17 + 0x4c0) + 1;
                *(uint *)(iVar17 + 0x4bc) = uVar10;
              }
              uVar10 = *(int *)(unaff_EBP + -0x44) + 1;
              *(uint *)(unaff_EBP + -0x44) = uVar10;
            } while (uVar10 < *(uint *)(unaff_EBP + -0x7c));
          }
          iVar17 = *(int *)(unaff_EBP + -0x88);
          if (iVar17 != 0) {
            deallocate(iVar17,*(int *)(unaff_EBP + -0x80) - iVar17 >> 2);
          }
          *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
          iVar17 = *(int *)(unaff_EBP + -100);
          if (iVar17 != 0) {
            deallocate(iVar17,*(int *)(unaff_EBP + -0x5c) - iVar17 >> 2);
          }
        }
        else {
          (**(code **)(*(int *)*puVar16 + 0x14))(unaff_EBP + -0x29,1,1);
          *(undefined1 *)(unaff_EBP + -0x38) = *(undefined1 *)(unaff_EBP + -0x29);
          FUN_00683410(unaff_EBP + -0x38,1);
          *(undefined1 *)(unaff_EBP + -0x35) = 0;
          if (*(char *)(unaff_EBP + -0x29) != '\0') {
            do {
              (**(code **)(*(int *)*puVar16 + 0x14))(unaff_EBP + -0x4c,1,1);
              *(undefined1 *)(unaff_EBP + -0x30) = *(undefined1 *)(unaff_EBP + -0x4c);
              FUN_00683410(unaff_EBP + -0x30,1);
              (**(code **)(*(int *)*puVar16 + 0x14))(unaff_EBP + -0x48,4,1);
              *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(unaff_EBP + -0x48);
              FUN_00683410(unaff_EBP + -0x1c,4);
              if (((*(char *)(unaff_EBP + -0x4c) == '\x01') &&
                  (iVar17 = *(int *)(unaff_EBP + -0x48), 0 < iVar17)) &&
                 ((*(int *)(DAT_00c7169c + 0x2a42c) - *(int *)(DAT_00c7169c + 0x2a428) >> 2 <=
                   iVar17 || (*(int *)(*(int *)(DAT_00c7169c + 0x2a428) + iVar17 * 4) == 0)))) {
                FUN_00a112c0(1,"[warn] Invalid pocket item (type: %d, ID: %d)\n",1,iVar17);
                goto LAB_009d459a;
              }
              bVar6 = *(char *)(unaff_EBP + -0x35) + 1;
              *(byte *)(unaff_EBP + -0x35) = bVar6;
            } while (bVar6 < *(byte *)(unaff_EBP + -0x29));
          }
        }
        piVar19 = (int *)(*(int *)(unaff_EBP + -0x24) + 0x4c4);
        *(int **)(unaff_EBP + -0x1c) = piVar19;
        FUN_007dccd0(8);
        uVar10 = 0;
        *(undefined4 *)(unaff_EBP + -0x48) = 0;
        do {
          iVar17 = *piVar19;
          (**(code **)(*(int *)*puVar16 + 0x14))((undefined1 *)(iVar17 + uVar10),1,1);
          *(undefined1 *)(unaff_EBP + -0x30) = *(undefined1 *)(iVar17 + uVar10);
          FUN_00683410(unaff_EBP + -0x30,1);
          piVar19 = *(int **)(unaff_EBP + -0x1c);
          uVar10 = *(int *)(unaff_EBP + -0x48) + 1;
          *(uint *)(unaff_EBP + -0x48) = uVar10;
        } while (uVar10 < 8);
        puVar18 = (undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x4d0);
        (**(code **)(*(int *)*puVar16 + 0x14))(puVar18,4,1);
        *(undefined4 *)(unaff_EBP + -0x1c) = *puVar18;
        FUN_00683410(unaff_EBP + -0x1c,4);
        if (0x98 < (uint)puVar16[2]) {
          puVar18 = (undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x4d4);
          (**(code **)(*(int *)*puVar16 + 0x14))(puVar18,4,1);
          *(undefined4 *)(unaff_EBP + -0x1c) = *puVar18;
          FUN_00683410(unaff_EBP + -0x1c,4);
        }
        *(int *)(unaff_EBP + -0x1c) = *(int *)(unaff_EBP + -0x24) + 0x4dc;
        FUN_007dccd0(6);
        uVar10 = 0;
        *(undefined4 *)(unaff_EBP + -0x48) = 0;
        do {
          puVar20 = (undefined1 *)(**(int **)(unaff_EBP + -0x1c) + uVar10);
          (**(code **)(*(int *)*puVar16 + 0x14))(puVar20,1,1);
          *(undefined1 *)(unaff_EBP + -0x30) = *puVar20;
          FUN_00683410(unaff_EBP + -0x30,1);
          uVar10 = *(int *)(unaff_EBP + -0x48) + 1;
          *(uint *)(unaff_EBP + -0x48) = uVar10;
        } while (uVar10 < 6);
        (**(code **)(*(int *)*puVar16 + 0x14))(unaff_EBP + -0x1d,1,1);
        *(undefined1 *)(unaff_EBP + -0x30) = *(undefined1 *)(unaff_EBP + -0x1d);
        FUN_00683410(unaff_EBP + -0x30,1);
        uVar9 = *(undefined1 *)(unaff_EBP + -0x1d);
        if (0x14 < *(byte *)(unaff_EBP + -0x1d)) {
          uVar9 = 0x14;
        }
        piVar19 = (int *)(*(int *)(unaff_EBP + -0x24) + 0x4e8);
        *(undefined1 *)(unaff_EBP + -0x1d) = uVar9;
        *(int **)(unaff_EBP + -0x1c) = piVar19;
        FUN_007dccd0(uVar9);
        uVar10 = 0;
        *(undefined4 *)(unaff_EBP + -0x48) = 0;
        if (*(char *)(unaff_EBP + -0x1d) != '\0') {
          do {
            iVar17 = *piVar19;
            (**(code **)(*(int *)*puVar16 + 0x14))((undefined1 *)(iVar17 + uVar10),1,1);
            *(undefined1 *)(unaff_EBP + -0x30) = *(undefined1 *)(iVar17 + uVar10);
            FUN_00683410(unaff_EBP + -0x30,1);
            uVar10 = *(int *)(unaff_EBP + -0x48) + 1;
            piVar19 = *(int **)(unaff_EBP + -0x1c);
            *(uint *)(unaff_EBP + -0x48) = uVar10;
          } while (uVar10 < *(byte *)(unaff_EBP + -0x1d));
        }
        puVar20 = (undefined1 *)(*(int *)(unaff_EBP + -0x24) + 0x4f4);
        (**(code **)(*(int *)*puVar16 + 0x14))(puVar20,1,1);
        *(undefined1 *)(unaff_EBP + -0x30) = *puVar20;
        FUN_00683410(unaff_EBP + -0x30,1);
        puVar18 = (undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x4d8);
        (**(code **)(*(int *)*puVar16 + 0x14))(puVar18,4,1);
        *(undefined4 *)(unaff_EBP + -0x1c) = *puVar18;
        FUN_00683410(unaff_EBP + -0x1c,4);
        puVar18 = (undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x4f8);
        (**(code **)(*(int *)*puVar16 + 0x14))(puVar18,4,1);
        *(undefined4 *)(unaff_EBP + -0x1c) = *puVar18;
        FUN_00683410(unaff_EBP + -0x1c,4);
        puVar18 = (undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x4fc);
        (**(code **)(*(int *)*puVar16 + 0x14))(puVar18,4,1);
        *(undefined4 *)(unaff_EBP + -0x1c) = *puVar18;
        FUN_00683410(unaff_EBP + -0x1c,4);
        puVar18 = (undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x528);
        (**(code **)(*(int *)*puVar16 + 0x14))(puVar18,4,1);
        *(undefined4 *)(unaff_EBP + -0x1c) = *puVar18;
        FUN_00683410(unaff_EBP + -0x1c,4);
      }
      uVar7 = *(undefined4 *)(unaff_EBP + -0x40);
    }
    uVar10 = puVar16[2];
    *(undefined4 *)(unaff_EBP + -0x34) = uVar7;
    if (0x74 < uVar10) {
      puVar18 = (undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x52c);
      (**(code **)(*(int *)*puVar16 + 0x14))(puVar18,4,1);
      *(undefined4 *)(unaff_EBP + -0x1c) = *puVar18;
      FUN_00683410(unaff_EBP + -0x1c,4);
      uVar10 = puVar16[2];
      *(undefined4 *)(unaff_EBP + -0x40) = extraout_ECX_00;
    }
    if (0x75 < uVar10) {
      puVar18 = (undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x514);
      (**(code **)(*(int *)*puVar16 + 0x14))(puVar18,4,1);
      *(undefined4 *)(unaff_EBP + -0x1c) = *puVar18;
      FUN_00683410(unaff_EBP + -0x1c,4);
      uVar10 = puVar16[2];
    }
    if (0x77 < uVar10) {
      puVar18 = (undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x530);
      (**(code **)(*(int *)*puVar16 + 0x14))(puVar18,4,1);
      *(undefined4 *)(unaff_EBP + -0x1c) = *puVar18;
      FUN_00683410(unaff_EBP + -0x1c,4);
      uVar10 = puVar16[2];
    }
    iVar17 = *(int *)(unaff_EBP + -0x24);
    if (0x7d < uVar10) {
      FUN_009d02c0(puVar16);
      uVar10 = puVar16[2];
    }
    if (uVar10 < 0xa4) {
      *(undefined4 *)(iVar17 + 0x564) = *(undefined4 *)(iVar17 + 4);
    }
    else {
      piVar19 = (int *)*puVar16;
      *(undefined4 *)(unaff_EBP + -0x38) = 0;
      (**(code **)(*piVar19 + 0x14))(unaff_EBP + -0x38,4,1);
      *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(unaff_EBP + -0x38);
      FUN_00683410(unaff_EBP + -0x1c,4);
      *(undefined4 *)(unaff_EBP + -4) = 0xe;
      *(int *)(unaff_EBP + -0x40) = iVar17 + 0x558;
      FUN_009d83f0(*(undefined4 *)(unaff_EBP + -0x38));
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      *(undefined4 *)(unaff_EBP + -0x48) = 0;
      if (0 < *(int *)(unaff_EBP + -0x38)) {
        *(undefined4 *)(unaff_EBP + -0x28) = 0;
        do {
          cVar5 = (**(code **)(*(int *)*puVar16 + 0x10))();
          if (cVar5 != '\0') {
            FUN_00a112c0(1,"[warn] Invalid familiar count %d. Save file %s might be corrupt.\n",
                         *(undefined4 *)(unaff_EBP + -0x38),puVar16[1]);
            goto LAB_009d459a;
          }
          puVar18 = (undefined4 *)(**(int **)(unaff_EBP + -0x40) + *(int *)(unaff_EBP + -0x28));
          (**(code **)(*(int *)*puVar16 + 0x14))(puVar18,4,1);
          *(undefined4 *)(unaff_EBP + -0x1c) = *puVar18;
          FUN_00683410(unaff_EBP + -0x1c,4);
          puVar18 = (undefined4 *)(**(int **)(unaff_EBP + -0x40) + *(int *)(unaff_EBP + -0x28) + 4);
          (**(code **)(*(int *)*puVar16 + 0x14))(puVar18,4,1);
          *(undefined4 *)(unaff_EBP + -0x1c) = *puVar18;
          FUN_00683410(unaff_EBP + -0x1c,4);
          puVar18 = (undefined4 *)(**(int **)(unaff_EBP + -0x40) + *(int *)(unaff_EBP + -0x28) + 8);
          (**(code **)(*(int *)*puVar16 + 0x14))(puVar18,4,1);
          *(undefined4 *)(unaff_EBP + -0x1c) = *puVar18;
          FUN_00683410(unaff_EBP + -0x1c,4);
          puVar18 = (undefined4 *)
                    (**(int **)(unaff_EBP + -0x40) + *(int *)(unaff_EBP + -0x28) + 0xc);
          (**(code **)(*(int *)*puVar16 + 0x14))(puVar18,4,1);
          *(undefined4 *)(unaff_EBP + -0x1c) = *puVar18;
          FUN_00683410(unaff_EBP + -0x1c,4);
          puVar18 = (undefined4 *)
                    (**(int **)(unaff_EBP + -0x40) + *(int *)(unaff_EBP + -0x28) + 0x10);
          (**(code **)(*(int *)*puVar16 + 0x14))(puVar18,4,1);
          *(undefined4 *)(unaff_EBP + -0x1c) = *puVar18;
          FUN_00683410(unaff_EBP + -0x1c,4);
          puVar18 = (undefined4 *)
                    (**(int **)(unaff_EBP + -0x40) + *(int *)(unaff_EBP + -0x28) + 0x14);
          (**(code **)(*(int *)*puVar16 + 0x14))(puVar18,4,1);
          *(undefined4 *)(unaff_EBP + -0x1c) = *puVar18;
          FUN_00683410(unaff_EBP + -0x1c,4);
          puVar18 = (undefined4 *)
                    (**(int **)(unaff_EBP + -0x40) + *(int *)(unaff_EBP + -0x28) + 0x18);
          (**(code **)(*(int *)*puVar16 + 0x14))(puVar18,4,1);
          *(undefined4 *)(unaff_EBP + -0x1c) = *puVar18;
          FUN_00683410(unaff_EBP + -0x1c,4);
          puVar18 = (undefined4 *)
                    (**(int **)(unaff_EBP + -0x40) + *(int *)(unaff_EBP + -0x28) + 0x1c);
          (**(code **)(*(int *)*puVar16 + 0x14))(puVar18,4,1);
          *(undefined4 *)(unaff_EBP + -0x1c) = *puVar18;
          FUN_00683410(unaff_EBP + -0x1c,4);
          puVar18 = (undefined4 *)
                    (**(int **)(unaff_EBP + -0x40) + *(int *)(unaff_EBP + -0x28) + 0x20);
          (**(code **)(*(int *)*puVar16 + 0x14))(puVar18,4,1);
          *(undefined4 *)(unaff_EBP + -0x1c) = *puVar18;
          FUN_00683410(unaff_EBP + -0x1c,4);
          puVar18 = (undefined4 *)
                    (**(int **)(unaff_EBP + -0x40) + *(int *)(unaff_EBP + -0x28) + 0x24);
          (**(code **)(*(int *)*puVar16 + 0x14))(puVar18,4,1);
          *(undefined4 *)(unaff_EBP + -0x1c) = *puVar18;
          FUN_00683410(unaff_EBP + -0x1c,4);
          puVar18 = (undefined4 *)
                    (**(int **)(unaff_EBP + -0x40) + *(int *)(unaff_EBP + -0x28) + 0x28);
          (**(code **)(*(int *)*puVar16 + 0x14))(puVar18,4,1);
          *(undefined4 *)(unaff_EBP + -0x1c) = *puVar18;
          FUN_00683410(unaff_EBP + -0x1c,4);
          puVar18 = (undefined4 *)
                    (**(int **)(unaff_EBP + -0x40) + *(int *)(unaff_EBP + -0x28) + 0x2c);
          (**(code **)(*(int *)*puVar16 + 0x14))(puVar18,4,1);
          *(undefined4 *)(unaff_EBP + -0x1c) = *puVar18;
          FUN_00683410(unaff_EBP + -0x1c,4);
          piVar19 = (int *)*puVar16;
          *(undefined1 *)(unaff_EBP + -0x29) = 0;
          (**(code **)(*piVar19 + 0x14))(unaff_EBP + -0x29,1,1);
          *(undefined1 *)(unaff_EBP + -0x30) = *(undefined1 *)(unaff_EBP + -0x29);
          FUN_00683410(unaff_EBP + -0x30,1);
          *(bool *)(*(int *)(unaff_EBP + -0x28) + 0x30 + **(int **)(unaff_EBP + -0x40)) =
               *(char *)(unaff_EBP + -0x29) != '\0';
          piVar19 = (int *)*puVar16;
          *(undefined1 *)(unaff_EBP + -0x1d) = 0;
          (**(code **)(*piVar19 + 0x14))(unaff_EBP + -0x1d,1,1);
          *(undefined1 *)(unaff_EBP + -0x30) = *(undefined1 *)(unaff_EBP + -0x1d);
          FUN_00683410(unaff_EBP + -0x30,1);
          iVar17 = *(int *)(unaff_EBP + -0x28);
          *(bool *)(iVar17 + 0x31 + **(int **)(unaff_EBP + -0x40)) =
               *(char *)(unaff_EBP + -0x1d) != '\0';
          iVar11 = *(int *)(unaff_EBP + -0x48) + 1;
          *(int *)(unaff_EBP + -0x28) = iVar17 + 0x34;
          *(int *)(unaff_EBP + -0x48) = iVar11;
        } while (iVar11 < *(int *)(unaff_EBP + -0x38));
        iVar17 = *(int *)(unaff_EBP + -0x24);
      }
      (**(code **)(*(int *)*puVar16 + 0x14))((undefined4 *)(iVar17 + 0x564),4,1);
      *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(iVar17 + 0x564);
      FUN_00683410(unaff_EBP + -0x1c,4);
      iVar17 = *(int *)(unaff_EBP + -0x24);
      *(undefined4 *)(unaff_EBP + -0x40) = extraout_ECX_01;
    }
    uVar10 = puVar16[2];
    if (0x7f < uVar10) {
      *(undefined4 *)(unaff_EBP + -0x48) = 0;
      *(int *)(unaff_EBP + -0x50) = iVar17 + 0x568;
      do {
        (**(code **)(*(int *)*puVar16 + 0x14))(unaff_EBP + -0x29,1,1);
        *(undefined1 *)(unaff_EBP + -0x30) = *(undefined1 *)(unaff_EBP + -0x29);
        FUN_00683410(unaff_EBP + -0x30,1);
        *(undefined4 *)(unaff_EBP + -0x44) = 0;
        *(int *)(*(int *)(unaff_EBP + -0x50) + 4) = (int)*(char *)(unaff_EBP + -0x29);
        (**(code **)(*(int *)*puVar16 + 0x14))(unaff_EBP + -0x44,4,1);
        *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(unaff_EBP + -0x44);
        FUN_00683410(unaff_EBP + -0x1c,4);
        cVar5 = *(char *)(unaff_EBP + -0x29);
        piVar19 = *(int **)(unaff_EBP + -0x50);
        iVar11 = *(int *)(unaff_EBP + -0x44);
        *piVar19 = iVar11;
        if ((cVar5 == '\x01') && (0 < iVar11)) {
          iVar8 = *(int *)(DAT_00c7169c + 0x2a428);
          iVar2 = *(int *)(DAT_00c7169c + 0x2a42c);
          *(int *)(unaff_EBP + -0x1c) = iVar8;
          iVar17 = *(int *)(unaff_EBP + -0x24);
          if ((iVar2 - iVar8 >> 2 <= iVar11) ||
             (*(int *)(*(int *)(unaff_EBP + -0x1c) + iVar11 * 4) == 0)) {
            FUN_00a112c0(1,"[warn] Invalid pre curse pocket item (type: %d, ID: %d)\n",1,iVar11);
            goto LAB_009d459a;
          }
        }
        uVar10 = *(int *)(unaff_EBP + -0x48) + 1;
        *(int **)(unaff_EBP + -0x50) = piVar19 + 2;
        *(uint *)(unaff_EBP + -0x48) = uVar10;
      } while (uVar10 < *(uint *)(unaff_EBP + -0x74));
      (**(code **)(*(int *)*puVar16 + 0x14))(iVar17 + 0x588,4,2);
      FUN_00683410(iVar17 + 0x588,8);
      uVar10 = 0;
      puVar21 = (uint *)(iVar17 + 0x588);
      *(undefined4 *)(unaff_EBP + -0x48) = 0;
      do {
        uVar13 = *puVar21;
        *(uint *)(unaff_EBP + -0x1c) = uVar13;
        if (0 < (int)uVar13) {
          puVar16 = *(undefined4 **)(unaff_EBX + 8);
          if ((*(int *)(DAT_00c7169c + 0x2a414) - *(int *)(DAT_00c7169c + 0x2a410) >> 2 <=
               (int)(uVar13 & 0x7fff)) ||
             (iVar17 = *(int *)(unaff_EBP + -0x24),
             *(int *)(*(int *)(DAT_00c7169c + 0x2a410) + (uVar13 & 0x7fff) * 4) == 0)) {
            uVar10 = *(uint *)(unaff_EBP + -0x1c);
            pcVar14 = "[warn] Invalid pre curse trinket %d\n";
            goto LAB_009d4590;
          }
          uVar10 = *(uint *)(unaff_EBP + -0x48);
        }
        uVar10 = uVar10 + 1;
        puVar21 = puVar21 + 1;
        *(uint *)(unaff_EBP + -0x48) = uVar10;
      } while (uVar10 < 2);
      uVar10 = puVar16[2];
    }
    if (0x81 < uVar10) {
      (**(code **)(*(int *)*puVar16 + 0x14))(iVar17 + 0x590,1,1);
      *(undefined1 *)(unaff_EBP + -0x30) = *(undefined1 *)(iVar17 + 0x590);
      FUN_00683410(unaff_EBP + -0x30,1);
      *(undefined4 *)(unaff_EBP + -0x48) = 0;
      *(int *)(unaff_EBP + -0x50) = iVar17 + 0x598;
      do {
        (**(code **)(*(int *)*puVar16 + 0x14))(unaff_EBP + -0x35,1,1);
        *(undefined1 *)(unaff_EBP + -0x30) = *(undefined1 *)(unaff_EBP + -0x35);
        FUN_00683410(unaff_EBP + -0x30,1);
        *(undefined4 *)(unaff_EBP + -0x44) = 0;
        **(int **)(unaff_EBP + -0x50) = (int)*(char *)(unaff_EBP + -0x35);
        (**(code **)(*(int *)*puVar16 + 0x14))(unaff_EBP + -0x44,4,1);
        *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(unaff_EBP + -0x44);
        FUN_00683410(unaff_EBP + -0x1c,4);
        piVar19 = *(int **)(unaff_EBP + -0x50);
        iVar11 = *(int *)(unaff_EBP + -0x44);
        piVar19[-1] = iVar11;
        if (((*(char *)(iVar17 + 0x590) != '\0') &&
            (iVar8 = *piVar19, *(int *)(unaff_EBP + -0x3c) = iVar8, iVar8 == 1)) && (0 < iVar11)) {
          iVar8 = *(int *)(DAT_00c7169c + 0x2a428);
          iVar2 = *(int *)(DAT_00c7169c + 0x2a42c);
          *(int *)(unaff_EBP + -0x1c) = iVar8;
          iVar17 = *(int *)(unaff_EBP + -0x24);
          if ((iVar2 - iVar8 >> 2 <= iVar11) ||
             (*(int *)(*(int *)(unaff_EBP + -0x1c) + iVar11 * 4) == 0)) {
            FUN_00a112c0(1,"[warn] Invalid pre coop ghost pocket item (type: %d, ID: %d)\n",
                         *(undefined4 *)(unaff_EBP + -0x3c),iVar11);
            goto LAB_009d459a;
          }
        }
        uVar10 = *(int *)(unaff_EBP + -0x48) + 1;
        *(int **)(unaff_EBP + -0x50) = piVar19 + 2;
        *(uint *)(unaff_EBP + -0x48) = uVar10;
      } while (uVar10 < *(uint *)(unaff_EBP + -0x74));
      (**(code **)(*(int *)*puVar16 + 0x14))(iVar17 + 0x5b4,4,2);
      FUN_00683410(iVar17 + 0x5b4,8);
      cVar5 = *(char *)(iVar17 + 0x590);
      puVar21 = (uint *)(iVar17 + 0x5b4);
      uVar10 = 0;
      *(char *)(unaff_EBP + -0x35) = cVar5;
      *(undefined4 *)(unaff_EBP + -0x48) = 0;
      do {
        if (cVar5 != '\0') {
          uVar13 = *puVar21;
          *(uint *)(unaff_EBP + -0x1c) = uVar13;
          if (0 < (int)uVar13) {
            puVar16 = *(undefined4 **)(unaff_EBX + 8);
            if ((*(int *)(DAT_00c7169c + 0x2a414) - *(int *)(DAT_00c7169c + 0x2a410) >> 2 <=
                 (int)(uVar13 & 0x7fff)) ||
               (iVar17 = *(int *)(unaff_EBP + -0x24),
               *(int *)(*(int *)(DAT_00c7169c + 0x2a410) + (uVar13 & 0x7fff) * 4) == 0)) {
              uVar10 = *(uint *)(unaff_EBP + -0x1c);
              pcVar14 = "[warn] Invalid pre coop ghost trinket %d\n";
              goto LAB_009d4590;
            }
            uVar10 = *(uint *)(unaff_EBP + -0x48);
          }
          cVar5 = *(char *)(unaff_EBP + -0x35);
        }
        uVar10 = uVar10 + 1;
        puVar21 = puVar21 + 1;
        *(uint *)(unaff_EBP + -0x48) = uVar10;
      } while (uVar10 < 2);
      uVar10 = puVar16[2];
    }
    if (0x80 < uVar10) {
      (**(code **)(*(int *)*puVar16 + 0x14))((undefined4 *)(iVar17 + 0x5c8),4,1);
      *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(iVar17 + 0x5c8);
      FUN_00683410(unaff_EBP + -0x1c,4);
      uVar10 = puVar16[2];
    }
    if (uVar10 < 0x82) {
      *(undefined4 *)(unaff_EBP + -0x28) = *(undefined4 *)(unaff_EBP + -0x40);
    }
    else {
      puVar18 = (undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x5cc);
      (**(code **)(*(int *)*puVar16 + 0x14))(puVar18,4,1);
      *(undefined4 *)(unaff_EBP + -0x1c) = *puVar18;
      FUN_00683410(unaff_EBP + -0x1c,4);
      uVar10 = puVar16[2];
      if (0xa7 < uVar10) {
        puVar20 = (undefined1 *)(*(int *)(unaff_EBP + -0x24) + 0x5d0);
        (**(code **)(*(int *)*puVar16 + 0x14))(puVar20,1,1);
        *(undefined1 *)(unaff_EBP + -0x30) = *puVar20;
        FUN_00683410(unaff_EBP + -0x30,1);
        uVar10 = puVar16[2];
      }
      if (0xa8 < uVar10) {
        puVar20 = (undefined1 *)(*(int *)(unaff_EBP + -0x24) + 0x5d1);
        (**(code **)(*(int *)*puVar16 + 0x14))(puVar20,1,1);
        *(undefined1 *)(unaff_EBP + -0x30) = *puVar20;
        FUN_00683410(unaff_EBP + -0x30,1);
        uVar10 = puVar16[2];
      }
      *(undefined4 *)(unaff_EBP + -0x28) = *(undefined4 *)(unaff_EBP + -0x40);
      if (0x82 < uVar10) {
        puVar18 = (undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x524);
        (**(code **)(*(int *)*puVar16 + 0x14))(puVar18,4,1);
        *(undefined4 *)(unaff_EBP + -0x1c) = *puVar18;
        FUN_00683410(unaff_EBP + -0x1c,4);
        uVar10 = puVar16[2];
      }
    }
    if (uVar10 < 0x6e) {
LAB_009d3eb4:
      iVar17 = *(int *)(unaff_EBP + -0x24);
    }
    else {
      (**(code **)(*(int *)*puVar16 + 0x14))(unaff_EBP + -0x1d,1,1);
      *(undefined1 *)(unaff_EBP + -0x30) = *(undefined1 *)(unaff_EBP + -0x1d);
      FUN_00683410(unaff_EBP + -0x30,1);
      iVar17 = *(int *)(unaff_EBP + -0x24);
      *(int *)(unaff_EBP + -0x48) = iVar17 + 0x500;
      FUN_007310e0(*(undefined1 *)(unaff_EBP + -0x1d));
      bVar6 = 0;
      *(undefined1 *)(unaff_EBP + -0x35) = 0;
      if (*(char *)(unaff_EBP + -0x1d) != '\0') {
        iVar17 = **(int **)(unaff_EBP + -0x48);
        do {
          puVar16 = (undefined4 *)(iVar17 + (uint)bVar6 * 4);
          (**(code **)(*(int *)**(undefined4 **)(unaff_EBX + 8) + 0x14))(puVar16,4,1);
          *(undefined4 *)(unaff_EBP + -0x1c) = *puVar16;
          FUN_00683410(unaff_EBP + -0x1c,4);
          iVar17 = **(int **)(unaff_EBP + -0x48);
          *(int *)(unaff_EBP + -0x1c) = iVar17;
          uVar10 = *(uint *)(iVar17 + (uint)bVar6 * 4);
          if (0 < (int)uVar10) {
            iVar17 = FUN_0072fd10(uVar10);
            if (iVar17 == 0) {
              pcVar14 = "[warn] Invalid item card %d\n";
              goto LAB_009d4590;
            }
            iVar17 = *(int *)(unaff_EBP + -0x1c);
          }
          bVar6 = *(char *)(unaff_EBP + -0x35) + 1;
          *(byte *)(unaff_EBP + -0x35) = bVar6;
        } while (bVar6 < *(byte *)(unaff_EBP + -0x1d));
        puVar16 = *(undefined4 **)(unaff_EBX + 8);
        goto LAB_009d3eb4;
      }
    }
    if ((uint)puVar16[2] < 0x6f) {
LAB_009d3f14:
      uVar10 = puVar16[2];
      if (0x72 < uVar10) {
        puVar18 = (undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x510);
        (**(code **)(*(int *)*puVar16 + 0x14))(puVar18,4,1);
        *(undefined4 *)(unaff_EBP + -0x1c) = *puVar18;
        FUN_00683410(unaff_EBP + -0x1c,4);
        uVar10 = puVar16[2];
      }
      iVar17 = *(int *)(unaff_EBP + -0x24);
      if (0x7e < uVar10) {
        iVar11 = *(int *)*puVar16;
        *(int *)(unaff_EBP + -0x3c) = iVar17 + 0x5bc;
        (**(code **)(iVar11 + 0x14))(iVar17 + 0x5bc,1,1);
        *(undefined1 *)(unaff_EBP + -0x30) = *(undefined1 *)(iVar17 + 0x5bc);
        FUN_00683410(unaff_EBP + -0x30,1);
        if (*(char *)(iVar17 + 0x5bc) != -1) {
          iVar11 = *(int *)*puVar16;
          *(int *)(unaff_EBP + -0x48) = iVar17 + 0x5c0;
          (**(code **)(iVar11 + 0x14))(iVar17 + 0x5c0,4,1);
          *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(iVar17 + 0x5c0);
          FUN_00683410(unaff_EBP + -0x1c,4);
          (**(code **)(*(int *)*puVar16 + 0x14))((undefined4 *)(iVar17 + 0x5c4),4,1);
          *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(iVar17 + 0x5c4);
          FUN_00683410(unaff_EBP + -0x1c,4);
          cVar5 = **(char **)(unaff_EBP + -0x3c);
          *(char *)(unaff_EBP + -0x2d) = cVar5;
          iVar17 = DAT_00c7169c;
          if (cVar5 == '\x02') {
            iVar11 = **(int **)(unaff_EBP + -0x48);
            *(int *)(unaff_EBP + -0x1c) = iVar11;
            iVar17 = DAT_00c7169c;
            if (0 < iVar11) {
              iVar11 = FUN_0072fd10(iVar11);
              if (iVar11 == 0) {
                uVar10 = *(uint *)(unaff_EBP + -0x1c);
                pcVar14 = "[warn] Invalid active item wildcard effect %d\n";
                goto LAB_009d4590;
              }
              goto LAB_009d4022;
            }
          }
          else {
LAB_009d4022:
            iVar11 = **(int **)(unaff_EBP + -0x48);
            if (((*(char *)(unaff_EBP + -0x2d) == '\x01') && (0 < iVar11)) &&
               ((*(int *)(iVar17 + 0x2a42c) - *(int *)(iVar17 + 0x2a428) >> 2 <= iVar11 ||
                (*(int *)(*(int *)(iVar17 + 0x2a428) + iVar11 * 4) == 0)))) {
              FUN_00a112c0(1,"[warn] Invalid pocket item wildcard effect (type: %d, id: %d)\n",1,
                           iVar11);
              goto LAB_009d459a;
            }
          }
          iVar17 = *(int *)(unaff_EBP + -0x24);
        }
      }
      if (0x42 < (uint)puVar16[2]) {
        (**(code **)(*(int *)*puVar16 + 0x14))(unaff_EBP + -0x44,4,1);
        *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(unaff_EBP + -0x44);
        FUN_00683410(unaff_EBP + -0x1c,4);
        *(undefined4 *)(unaff_EBP + -0x48) = 0;
        if (*(int *)(unaff_EBP + -0x44) != 0) {
          do {
            cVar5 = (**(code **)(*(int *)*puVar16 + 0x10))();
            if (cVar5 != '\0') {
              FUN_00a112c0(1,"[warn] Invalid history count %d. Save file %s might be corrupt.\n",
                           *(undefined4 *)(unaff_EBP + -0x44),puVar16[1]);
            }
            (**(code **)(*(int *)*puVar16 + 0x14))(unaff_EBP + -0x3c,4,1);
            *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(unaff_EBP + -0x3c);
            FUN_00683410(unaff_EBP + -0x1c,4);
            (**(code **)(*(int *)*puVar16 + 0x14))(unaff_EBP + -0x74,4,1);
            *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(unaff_EBP + -0x74);
            FUN_00683410(unaff_EBP + -0x1c,4);
            (**(code **)(*(int *)*puVar16 + 0x14))(unaff_EBP + -0x34,4,1);
            *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(unaff_EBP + -0x34);
            FUN_00683410(unaff_EBP + -0x1c,4);
            (**(code **)(*(int *)*puVar16 + 0x14))(unaff_EBP + -0x30,4,1);
            *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(unaff_EBP + -0x30);
            FUN_00683410(unaff_EBP + -0x1c,4);
            (**(code **)(*(int *)*puVar16 + 0x14))(unaff_EBP + -0x50,4,1);
            *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(unaff_EBP + -0x50);
            FUN_00683410(unaff_EBP + -0x1c,4);
            (**(code **)(*(int *)*puVar16 + 0x14))(unaff_EBP + -0x38,4,1);
            *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(unaff_EBP + -0x38);
            FUN_00683410(unaff_EBP + -0x1c,4);
            uVar13 = *(uint *)(unaff_EBP + -0x3c);
            uVar10 = uVar13 & 0xffffff;
            *(uint *)(unaff_EBP + -0x1c) = uVar10;
            *(uint *)(unaff_EBP + -0x3c) = uVar10;
            cVar5 = (char)(uVar13 >> 0x18);
            if (cVar5 == '\x03') {
              *(undefined1 *)(unaff_EBP + -0x6c) = 1;
              uVar10 = -uVar10;
            }
            else {
              if (cVar5 == '\x02') {
                uVar10 = -uVar10;
              }
              else {
                if (cVar5 == '\x01') {
                  if (uVar10 != 0) {
                    iVar11 = *(int *)(DAT_00c7169c + 0x2a410);
                    iVar8 = *(int *)(DAT_00c7169c + 0x2a414);
                    *(int *)(unaff_EBP + -0x1c) = iVar11;
                    puVar16 = *(undefined4 **)(unaff_EBX + 8);
                    if ((iVar8 - iVar11 >> 2 <= (int)(uVar13 & 0x7fff)) ||
                       (*(int *)(*(int *)(unaff_EBP + -0x1c) + (uVar13 & 0x7fff) * 4) == 0)) {
                      pcVar14 = "[warn] Invalid history trinket %d\n";
                      goto LAB_009d4590;
                    }
                  }
                  *(undefined1 *)(unaff_EBP + -0x6c) = 1;
                  goto LAB_009d422f;
                }
                if (uVar10 != 0) {
                  iVar11 = FUN_0072fd10(uVar10);
                  if (iVar11 == 0) {
                    uVar10 = *(uint *)(unaff_EBP + -0x1c);
                    pcVar14 = "[warn] Invalid history collectible %d\n";
                    goto LAB_009d4590;
                  }
                  uVar10 = *(uint *)(unaff_EBP + -0x1c);
                }
              }
              *(undefined1 *)(unaff_EBP + -0x6c) = 0;
            }
LAB_009d422f:
            *(undefined4 *)(unaff_EBP + -100) = *(undefined4 *)(unaff_EBP + -0x74);
            *(undefined4 *)(unaff_EBP + -0x60) = *(undefined4 *)(unaff_EBP + -0x34);
            *(undefined4 *)(unaff_EBP + -0x5c) = *(undefined4 *)(unaff_EBP + -0x30);
            *(uint *)(unaff_EBP + -0x68) = uVar10;
            uVar7 = *(undefined4 *)(unaff_EBP + -0x50);
            *(undefined4 *)(unaff_EBP + -0x58) = uVar7;
            *(int *)(unaff_EBP + -0x70) = *(int *)(unaff_EBP + -0x38);
            if (*(int *)(unaff_EBP + -0x38) < 0) {
              *(undefined4 *)(unaff_EBP + -0x70) = *(undefined4 *)(DAT_00c71678 + 0x264f8);
            }
            puVar18 = *(undefined4 **)(iVar17 + 0x3c0);
            if (puVar18 == *(undefined4 **)(iVar17 + 0x3c4)) {
              FUN_00722330(puVar18,unaff_EBP + -0x70);
            }
            else {
              uVar1 = *(undefined4 *)(unaff_EBP + -0x6c);
              uVar3 = *(undefined4 *)(unaff_EBP + -0x68);
              uVar4 = *(undefined4 *)(unaff_EBP + -100);
              *puVar18 = *(undefined4 *)(unaff_EBP + -0x70);
              puVar18[1] = uVar1;
              puVar18[2] = uVar3;
              puVar18[3] = uVar4;
              uVar1 = *(undefined4 *)(unaff_EBP + -0x5c);
              puVar18[4] = *(undefined4 *)(unaff_EBP + -0x60);
              puVar18[5] = uVar1;
              puVar18[6] = uVar7;
              *(int *)(iVar17 + 0x3c0) = *(int *)(iVar17 + 0x3c0) + 0x1c;
            }
            uVar10 = *(int *)(unaff_EBP + -0x48) + 1;
            *(uint *)(unaff_EBP + -0x48) = uVar10;
          } while (uVar10 < *(uint *)(unaff_EBP + -0x44));
        }
        if (100 < (uint)puVar16[2]) {
          (**(code **)(*(int *)*puVar16 + 0x14))(unaff_EBP + -0x29,1,1);
          *(undefined1 *)(unaff_EBP + -0x30) = *(undefined1 *)(unaff_EBP + -0x29);
          FUN_00683410(unaff_EBP + -0x30,1);
          *(undefined1 *)(unaff_EBP + -0x35) = 0;
          if (*(char *)(unaff_EBP + -0x29) != '\0') {
            do {
              (**(code **)(*(int *)*puVar16 + 0x14))(unaff_EBP + -0x30,2,1);
              *(uint *)(unaff_EBP + -0x1c) = (uint)*(ushort *)(unaff_EBP + -0x30);
              FUN_00683410(unaff_EBP + -0x1c,2);
              bVar6 = *(byte *)(unaff_EBP + -0x35);
              bVar12 = bVar6 + 1;
              *(byte *)(unaff_EBP + -0x35) = bVar12;
              *(int *)(iVar17 + 0x3c8 + (uint)bVar6 * 4) = (int)*(short *)(unaff_EBP + -0x30);
            } while (bVar12 < *(byte *)(unaff_EBP + -0x29));
          }
        }
      }
      if (0x50 < (uint)puVar16[2]) {
        (**(code **)(*(int *)*puVar16 + 0x14))(unaff_EBP + -0x1d,1,1);
        *(undefined1 *)(unaff_EBP + -0x30) = *(undefined1 *)(unaff_EBP + -0x1d);
        FUN_00683410(unaff_EBP + -0x30,1);
        std::vector<unsigned_int,std::allocator<unsigned_int>_>::reserve
                  ((vector<unsigned_int,std::allocator<unsigned_int>_> *)(iVar17 + 0x424),
                   (uint)*(byte *)(unaff_EBP + -0x1d));
        *(undefined1 *)(unaff_EBP + -0x35) = 0;
        if (*(char *)(unaff_EBP + -0x1d) != '\0') {
          do {
            (**(code **)(*(int *)*puVar16 + 0x14))(unaff_EBP + -0x50,4,1);
            *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(unaff_EBP + -0x50);
            FUN_00683410(unaff_EBP + -0x1c,4);
            puVar18 = *(undefined4 **)(iVar17 + 0x428);
            if (puVar18 == *(undefined4 **)(iVar17 + 0x42c)) {
              FUN_0042c920(puVar18,unaff_EBP + -0x50);
            }
            else {
              *puVar18 = *(undefined4 *)(unaff_EBP + -0x50);
              *(int *)(iVar17 + 0x428) = *(int *)(iVar17 + 0x428) + 4;
            }
            if ((0 < *(int *)(unaff_EBP + -0x50)) &&
               (iVar11 = FUN_0072fd10(*(int *)(unaff_EBP + -0x50)), iVar11 == 0)) {
              uVar10 = *(uint *)(unaff_EBP + -0x50);
              pcVar14 = "[warn] Invalid Monster Manual collectible %d\n";
              goto LAB_009d4590;
            }
            bVar6 = *(char *)(unaff_EBP + -0x35) + 1;
            *(byte *)(unaff_EBP + -0x35) = bVar6;
          } while (bVar6 < *(byte *)(unaff_EBP + -0x1d));
        }
      }
      if (0x89 < (uint)puVar16[2]) {
        (**(code **)(*(int *)*puVar16 + 0x14))(unaff_EBP + -0x3c,4,1);
        *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(unaff_EBP + -0x3c);
        FUN_00683410(unaff_EBP + -0x1c,4);
        *(undefined4 *)(unaff_EBP + -0x1c) = 0;
        if (*(int *)(unaff_EBP + -0x3c) != 0) {
          *(int *)(unaff_EBP + -0x44) = iVar17 + 0x5d4;
          do {
            (**(code **)(*(int *)*puVar16 + 0x14))(unaff_EBP + -0x38,2,1);
            *(uint *)(unaff_EBP + -0x48) = (uint)*(ushort *)(unaff_EBP + -0x38);
            FUN_00683410(unaff_EBP + -0x48,2);
            (**(code **)(*(int *)*puVar16 + 0x14))(unaff_EBP + -0x30,2,1);
            *(uint *)(unaff_EBP + -0x48) = (uint)*(ushort *)(unaff_EBP + -0x30);
            FUN_00683410(unaff_EBP + -0x48,2);
            *(int *)(unaff_EBP + -0x54) = (int)*(short *)(unaff_EBP + -0x38);
            *(uint *)(unaff_EBP + -0x50) = (uint)*(ushort *)(unaff_EBP + -0x30);
            FUN_005cc710(unaff_EBP + -0x78,unaff_EBP + -0x54);
            uVar10 = *(int *)(unaff_EBP + -0x1c) + 1;
            *(uint *)(unaff_EBP + -0x1c) = uVar10;
          } while (uVar10 < *(uint *)(unaff_EBP + -0x3c));
          iVar17 = *(int *)(unaff_EBP + -0x24);
        }
      }
      *(int *)(unaff_EBP + -0x3c) = iVar17 + 0x4b0;
      FUN_00499380();
      if (0x9c < (uint)puVar16[2]) {
        piVar19 = (int *)*puVar16;
        *(undefined4 *)(unaff_EBP + -0x28) = 0;
        (**(code **)(*piVar19 + 0x14))(unaff_EBP + -0x28,4,1);
        *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(unaff_EBP + -0x28);
        FUN_00683410(unaff_EBP + -0x1c,4);
        *(undefined4 *)(unaff_EBP + -0x1c) = 0;
        if (*(int *)(unaff_EBP + -0x28) != 0) {
          do {
            (**(code **)(*(int *)*puVar16 + 0x14))(unaff_EBP + -0x80,4,1);
            *(undefined4 *)(unaff_EBP + -0x48) = *(undefined4 *)(unaff_EBP + -0x80);
            FUN_00683410(unaff_EBP + -0x48,4);
            (**(code **)(*(int *)*puVar16 + 0x14))(unaff_EBP + -0x7c,4,1);
            *(undefined4 *)(unaff_EBP + -0x48) = *(undefined4 *)(unaff_EBP + -0x7c);
            FUN_00683410(unaff_EBP + -0x48,4);
            FUN_004b0f50(unaff_EBP + -0x80);
            uVar10 = *(int *)(unaff_EBP + -0x1c) + 1;
            *(uint *)(unaff_EBP + -0x1c) = uVar10;
          } while (uVar10 < *(uint *)(unaff_EBP + -0x28));
        }
      }
      uVar7 = 1;
      goto LAB_009d459c;
    }
    puVar21 = (uint *)(iVar17 + 0x50c);
    (**(code **)(*(int *)*puVar16 + 0x14))(puVar21,4,1);
    *(uint *)(unaff_EBP + -0x1c) = *puVar21;
    FUN_00683410(unaff_EBP + -0x1c,4);
    uVar10 = *puVar21;
    if (((int)uVar10 < 1) || (iVar17 = FUN_0072fd10(uVar10), iVar17 != 0)) goto LAB_009d3f14;
    pcVar14 = "[warn] Invalid modeling clay effect %d\n";
LAB_009d4590:
    FUN_00a112c0(1,pcVar14,uVar10);
  }
LAB_009d459a:
  uVar7 = 0;
LAB_009d459c:
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return uVar7;
}

