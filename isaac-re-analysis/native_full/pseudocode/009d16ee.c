/* Static decompiler output; not original source. Address 0x009d16ee */

undefined4 FUN_009d16ee(void)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char cVar6;
  byte bVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  undefined1 uVar12;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  byte bVar13;
  uint uVar14;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  undefined4 *puVar15;
  undefined4 *puVar16;
  ushort *puVar17;
  int *piVar18;
  undefined1 *puVar19;
  uint *puVar20;
  undefined4 *unaff_EDI;
  int iVar21;
  char *pcVar22;
  
  iVar21 = *(int *)(unaff_ESI + 0x1d0);
  *(undefined4 *)(unaff_EBP + -0x44) = 0;
  if (iVar21 != 0) {
    do {
      cVar6 = (**(code **)(*(int *)*unaff_EDI + 0x10))();
      if (cVar6 != '\0') goto LAB_009d1988;
      iVar21 = *(int *)(unaff_EBP + -0x44) * 8;
      puVar15 = (undefined4 *)(*(int *)(unaff_ESI + 0x1d4) + iVar21);
      (**(code **)(*(int *)**(undefined4 **)(unaff_EBX + 8) + 0x14))(puVar15,4,1);
      *(undefined4 *)(unaff_EBP + -0x1c) = *puVar15;
      FUN_00683410(unaff_EBP + -0x1c,4);
      puVar15 = (undefined4 *)(*(int *)(*(int *)(unaff_EBP + -0x24) + 0x1d4) + 4 + iVar21);
      (**(code **)(*(int *)**(undefined4 **)(unaff_EBX + 8) + 0x14))(puVar15,4,1);
      *(undefined4 *)(unaff_EBP + -0x1c) = *puVar15;
      FUN_00683410(unaff_EBP + -0x1c,4);
      unaff_ESI = *(int *)(unaff_EBP + -0x24);
      uVar10 = *(undefined4 *)(*(int *)(unaff_ESI + 0x1d4) + iVar21);
      *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(*(int *)(unaff_ESI + 0x1d4) + 4 + iVar21)
      ;
      cVar6 = FUN_009c7350();
      if (cVar6 == '\0') {
        FUN_00a112c0(1,"[warn] Invalid costume (type: %d, ID: %d)\n",uVar10,
                     *(undefined4 *)(unaff_EBP + -0x1c));
        goto LAB_009d459a;
      }
      unaff_EDI = *(undefined4 **)(unaff_EBX + 8);
      uVar8 = *(int *)(unaff_EBP + -0x44) + 1;
      *(uint *)(unaff_EBP + -0x44) = uVar8;
    } while (uVar8 < *(uint *)(unaff_ESI + 0x1d0));
  }
  puVar15 = *(undefined4 **)(unaff_EBX + 8);
  uVar8 = puVar15[2];
  if (0x2f < uVar8) {
    FUN_009d8580(unaff_ESI + 0x194);
    FUN_009d8580(unaff_ESI + 0x1a0);
    FUN_009d8580(unaff_ESI + 0x1ac);
    FUN_009d8580(unaff_ESI + 0x1b8);
    uVar8 = puVar15[2];
  }
  if (0x2e < uVar8) {
    FUN_009d8580((int *)(unaff_ESI + 0x1c4));
    uVar8 = 0;
    iVar21 = *(int *)(unaff_ESI + 0x1c8) - *(int *)(unaff_ESI + 0x1c4) >> 2;
    *(int *)(unaff_EBP + -0x1c) = iVar21;
    if (0 < iVar21) {
      do {
        if (0 < (int)uVar8) {
          if ((*(int *)(DAT_00c7169c + 0x2a438) - *(int *)(DAT_00c7169c + 0x2a434) >> 2 <=
               (int)uVar8) || (*(int *)(*(int *)(DAT_00c7169c + 0x2a434) + uVar8 * 4) == 0)) {
            pcVar22 = "Invalid pill effect %d\n";
            goto LAB_009d4590;
          }
          iVar21 = *(int *)(unaff_EBP + -0x1c);
        }
        uVar8 = uVar8 + 1;
      } while ((int)uVar8 < iVar21);
    }
  }
  puVar16 = (undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x1ec);
  (**(code **)(*(int *)*puVar15 + 0x14))(puVar16,4,1);
  *(undefined4 *)(unaff_EBP + -0x1c) = *puVar16;
  FUN_00683410(unaff_EBP + -0x1c,4);
  puVar16 = (undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x204);
  (**(code **)(*(int *)*puVar15 + 0x14))(puVar16,4,1);
  *(undefined4 *)(unaff_EBP + -0x1c) = *puVar16;
  FUN_00683410(unaff_EBP + -0x1c,4);
  iVar21 = *(int *)(unaff_EBP + -0x24) + 0x1f0;
  *(undefined4 *)(unaff_EBP + -0x3c) = 5;
  *(int *)(unaff_EBP + -0x44) = iVar21;
  do {
    (**(code **)(*(int *)*puVar15 + 0x14))(iVar21,4,1);
    *(undefined4 *)(unaff_EBP + -0x1c) = **(undefined4 **)(unaff_EBP + -0x44);
    FUN_00683410(unaff_EBP + -0x1c,4);
    iVar21 = *(int *)(unaff_EBP + -0x44) + 4;
    piVar18 = (int *)(unaff_EBP + -0x3c);
    *piVar18 = *piVar18 + -1;
    *(int *)(unaff_EBP + -0x44) = iVar21;
  } while (*piVar18 != 0);
  puVar16 = (undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x208);
  (**(code **)(*(int *)*puVar15 + 0x14))(puVar16,4,1);
  *(undefined4 *)(unaff_EBP + -0x1c) = *puVar16;
  FUN_00683410(unaff_EBP + -0x1c,4);
  iVar21 = *(int *)(unaff_EBP + -0x24);
  if ((uint)puVar15[2] < 0x4d) {
    (**(code **)(*(int *)*puVar15 + 0x14))(unaff_EBP + -0x3c,4,1);
    *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(unaff_EBP + -0x3c);
    FUN_00683410(unaff_EBP + -0x1c,4);
    *(undefined2 *)(iVar21 + 0x20c) = *(undefined2 *)(unaff_EBP + -0x3c);
  }
  else {
    (**(code **)(*(int *)*puVar15 + 0x14))(iVar21 + 0x20c,2,1);
    *(uint *)(unaff_EBP + -0x1c) = (uint)*(ushort *)(iVar21 + 0x20c);
    FUN_00683410(unaff_EBP + -0x1c,2);
    (**(code **)(*(int *)*puVar15 + 0x14))((ushort *)(iVar21 + 0x20e),2,1);
    *(uint *)(unaff_EBP + -0x1c) = (uint)*(ushort *)(iVar21 + 0x20e);
    FUN_00683410(unaff_EBP + -0x1c,2);
    iVar21 = *(int *)(unaff_EBP + -0x24);
  }
  (**(code **)(*(int *)*puVar15 + 0x14))((undefined4 *)(iVar21 + 0x210),4,1);
  *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(iVar21 + 0x210);
  FUN_00683410(unaff_EBP + -0x1c,4);
  puVar16 = (undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x214);
  (**(code **)(*(int *)*puVar15 + 0x14))(puVar16,4,1);
  *(undefined4 *)(unaff_EBP + -0x1c) = *puVar16;
  FUN_00683410(unaff_EBP + -0x1c,4);
  puVar16 = (undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x218);
  (**(code **)(*(int *)*puVar15 + 0x14))(puVar16,4,1);
  *(undefined4 *)(unaff_EBP + -0x1c) = *puVar16;
  FUN_00683410(unaff_EBP + -0x1c,4);
  uVar8 = puVar15[2];
  if (0x1e < uVar8) {
    puVar16 = (undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x21c);
    (**(code **)(*(int *)*puVar15 + 0x14))(puVar16,4,1);
    *(undefined4 *)(unaff_EBP + -0x1c) = *puVar16;
    FUN_00683410(unaff_EBP + -0x1c,4);
    puVar16 = (undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x220);
    (**(code **)(*(int *)*puVar15 + 0x14))(puVar16,4,1);
    *(undefined4 *)(unaff_EBP + -0x1c) = *puVar16;
    FUN_00683410(unaff_EBP + -0x1c,4);
    puVar16 = (undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x224);
    (**(code **)(*(int *)*puVar15 + 0x14))(puVar16,4,1);
    *(undefined4 *)(unaff_EBP + -0x1c) = *puVar16;
    FUN_00683410(unaff_EBP + -0x1c,4);
    uVar8 = puVar15[2];
  }
  iVar21 = *(int *)(unaff_EBP + -0x24);
  if (0x1d < uVar8) {
    iVar9 = *(int *)*puVar15;
    *(int *)(unaff_EBP + -0x50) = iVar21 + 0x22c;
    (**(code **)(iVar9 + 0x14))(iVar21 + 0x22c,4,1);
    *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(iVar21 + 0x22c);
    FUN_00683410(unaff_EBP + -0x1c,4);
    iVar9 = *(int *)(iVar21 + 0x22c);
    *(undefined4 *)(unaff_EBP + -0x1c) = 10;
    piVar18 = (int *)(unaff_EBP + -0x1c);
    if (iVar9 < 0xb) {
      piVar18 = (int *)(iVar21 + 0x22c);
    }
    *(undefined4 *)(unaff_EBP + -0x44) = 0;
    iVar9 = *piVar18;
    *(int *)(iVar21 + 0x22c) = iVar9;
    if (0 < iVar9) {
      iVar21 = iVar21 + 0x234;
      *(int *)(unaff_EBP + -0x40) = iVar21;
      do {
        (**(code **)(*(int *)*puVar15 + 0x14))((undefined4 *)(iVar21 + -4),4,1);
        *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(iVar21 + -4);
        FUN_00683410(unaff_EBP + -0x1c,4);
        (**(code **)(*(int *)*puVar15 + 0x14))(*(undefined4 *)(unaff_EBP + -0x40),4,1);
        *(undefined4 *)(unaff_EBP + -0x1c) = **(undefined4 **)(unaff_EBP + -0x40);
        FUN_00683410(unaff_EBP + -0x1c,4);
        puVar16 = (undefined4 *)(*(int *)(unaff_EBP + -0x40) + 4);
        (**(code **)(*(int *)*puVar15 + 0x14))(puVar16,4,1);
        *(undefined4 *)(unaff_EBP + -0x1c) = *puVar16;
        FUN_00683410(unaff_EBP + -0x1c,4);
        puVar16 = (undefined4 *)(*(int *)(unaff_EBP + -0x40) + 8);
        (**(code **)(*(int *)*puVar15 + 0x14))(puVar16,4,1);
        *(undefined4 *)(unaff_EBP + -0x1c) = *puVar16;
        FUN_00683410(unaff_EBP + -0x1c,4);
        puVar16 = (undefined4 *)(*(int *)(unaff_EBP + -0x40) + 0xc);
        (**(code **)(*(int *)*puVar15 + 0x14))(puVar16,4,1);
        *(undefined4 *)(unaff_EBP + -0x1c) = *puVar16;
        FUN_00683410(unaff_EBP + -0x1c,4);
        puVar16 = (undefined4 *)(*(int *)(unaff_EBP + -0x40) + 0x10);
        (**(code **)(*(int *)*puVar15 + 0x14))(puVar16,4,1);
        *(undefined4 *)(unaff_EBP + -0x1c) = *puVar16;
        FUN_00683410(unaff_EBP + -0x1c,4);
        uVar8 = puVar15[2];
        iVar21 = *(int *)(unaff_EBP + -0x40);
        *(undefined1 **)(unaff_EBP + -0x3c) = (undefined1 *)(iVar21 + 0x14);
        if (uVar8 < 0x74) {
          *(undefined1 *)(iVar21 + 0x14) = 0;
        }
        else {
          (**(code **)(*(int *)*puVar15 + 0x14))(*(undefined4 *)(unaff_EBP + -0x3c),1,1);
          *(undefined1 *)(unaff_EBP + -0x38) = **(undefined1 **)(unaff_EBP + -0x3c);
          FUN_00683410(unaff_EBP + -0x38,1);
          iVar21 = *(int *)(unaff_EBP + -0x40);
        }
        iVar21 = iVar21 + 0x1c;
        iVar9 = *(int *)(unaff_EBP + -0x44) + 1;
        *(int *)(unaff_EBP + -0x44) = iVar9;
        *(int *)(unaff_EBP + -0x40) = iVar21;
      } while (iVar9 < **(int **)(unaff_EBP + -0x50));
      iVar21 = *(int *)(unaff_EBP + -0x24);
    }
  }
  if (0x38 < (uint)puVar15[2]) {
    (**(code **)(*(int *)*puVar15 + 0x14))(unaff_EBP + -0x50,4,1);
    *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(unaff_EBP + -0x50);
    FUN_00683410(unaff_EBP + -0x1c,4);
    iVar9 = *(int *)(iVar21 + 0x1e8);
    iVar11 = *(int *)(iVar21 + 0x1e0);
    *(int **)(unaff_EBP + -0x3c) = (int *)(iVar21 + 0x1e0);
    uVar8 = *(uint *)(unaff_EBP + -0x50);
    if ((uint)((iVar9 - iVar11) / 0x78) < uVar8) {
      if (0x2222222 < uVar8) {
        FUN_00415bc0();
        pcVar3 = (code *)swi(3);
        uVar10 = (*pcVar3)();
        return uVar10;
      }
      FUN_00708eb0(uVar8);
      uVar8 = *(uint *)(unaff_EBP + -0x50);
    }
    *(undefined4 *)(unaff_EBP + -0x44) = 0;
    if (uVar8 != 0) {
      do {
        *(undefined4 *)(unaff_EBP + -0xf0) = 0;
        *(undefined4 *)(unaff_EBP + -0xec) = 0;
        *(undefined4 *)(unaff_EBP + -0xe8) = 0xffffffff;
        *(undefined4 *)(unaff_EBP + -0xe4) = 0xffffffff;
        *(undefined4 *)(unaff_EBP + -0x100) = 0;
        *(undefined4 *)(unaff_EBP + -0xd8) = DAT_00c7b640;
        *(undefined4 *)(unaff_EBP + -0xd4) = DAT_00c7b644;
        *(undefined4 *)(unaff_EBP + -0xfc) = 0;
        *(undefined4 *)(unaff_EBP + -0xf8) = 0;
        *(undefined4 *)(unaff_EBP + -0xf4) = 0;
        *(undefined4 *)(unaff_EBP + -0xe0) = 0;
        *(undefined4 *)(unaff_EBP + -0xdc) = 0;
        *(undefined4 *)(unaff_EBP + -0xd0) = 0;
        *(undefined4 *)(unaff_EBP + -0xcc) = 0;
        *(undefined4 *)(unaff_EBP + -200) = 0;
        *(undefined4 *)(unaff_EBP + -0xc4) = 0;
        *(undefined4 *)(unaff_EBP + -0xc0) = 0;
        *(undefined4 *)(unaff_EBP + -0xb8) = 0xffffffff;
        *(undefined4 *)(unaff_EBP + -0xb4) = 0xffffffff;
        *(undefined4 *)(unaff_EBP + -0xb0) = 0x42700000;
        *(undefined4 *)(unaff_EBP + -0xac) = 0x3f800000;
        *(undefined4 *)(unaff_EBP + -0xa8) = 0x3f800000;
        *(undefined4 *)(unaff_EBP + -0xa4) = 0;
        *(undefined1 *)(unaff_EBP + -0xa0) = 1;
        *(undefined4 *)(unaff_EBP + -0x9c) = 0;
        *(undefined4 *)(unaff_EBP + -0x98) = 0;
        *(undefined4 *)(unaff_EBP + -0x94) = 0;
        *(undefined4 *)(unaff_EBP + -0x90) = 0;
        *(undefined4 *)(unaff_EBP + -4) = 3;
        if ((uint)puVar15[2] < 0x67) {
          (**(code **)(*(int *)*puVar15 + 0x14))(unaff_EBP + -0x100,4,1);
          *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(unaff_EBP + -0x100);
          FUN_00683410(unaff_EBP + -0x1c,4);
          (**(code **)(*(int *)*puVar15 + 0x14))(unaff_EBP + -0xfc,4,1);
          *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(unaff_EBP + -0xfc);
          FUN_00683410(unaff_EBP + -0x1c,4);
          (**(code **)(*(int *)*puVar15 + 0x14))(unaff_EBP + -0xf8,4,1);
          *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(unaff_EBP + -0xf8);
          FUN_00683410(unaff_EBP + -0x1c,4);
          (**(code **)(*(int *)*puVar15 + 0x14))(unaff_EBP + -0xf0,4,1);
          *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(unaff_EBP + -0xf0);
          FUN_00683410(unaff_EBP + -0x1c,4);
          (**(code **)(*(int *)*puVar15 + 0x14))(unaff_EBP + -0xcc,4,1);
          *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(unaff_EBP + -0xcc);
          FUN_00683410(unaff_EBP + -0x1c,4);
          uVar8 = puVar15[2];
          if (0x5a < uVar8) {
            (**(code **)(*(int *)*puVar15 + 0x14))(unaff_EBP + -0xd0,4,1);
            *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(unaff_EBP + -0xd0);
            FUN_00683410(unaff_EBP + -0x1c,4);
            (**(code **)(*(int *)*puVar15 + 0x14))(unaff_EBP + -0xde,1,1);
            *(undefined1 *)(unaff_EBP + -0x38) = *(undefined1 *)(unaff_EBP + -0xde);
            FUN_00683410(unaff_EBP + -0x38,1);
            uVar8 = puVar15[2];
          }
          if (0x5d < uVar8) {
            (**(code **)(*(int *)*puVar15 + 0x14))(unaff_EBP + -0xdd,1,1);
            *(undefined1 *)(unaff_EBP + -0x38) = *(undefined1 *)(unaff_EBP + -0xdd);
            FUN_00683410(unaff_EBP + -0x38,1);
            (**(code **)(*(int *)*puVar15 + 0x14))(unaff_EBP + -0x30,2,1);
            *(uint *)(unaff_EBP + -0x1c) = (uint)*(ushort *)(unaff_EBP + -0x30);
            FUN_00683410(unaff_EBP + -0x1c,2);
            *(int *)(unaff_EBP + -0xf4) = (int)*(short *)(unaff_EBP + -0x30);
          }
        }
        else {
          FUN_009cb020();
        }
        iVar21 = *(int *)(*(int *)(unaff_EBP + -0x3c) + 4);
        if (iVar21 == *(int *)(*(int *)(unaff_EBP + -0x3c) + 8)) {
          FUN_004d7530(iVar21,unaff_EBP + -0x100);
        }
        else {
          FUN_004d3130(unaff_EBP + -0x100);
          piVar18 = (int *)(*(int *)(unaff_EBP + -0x3c) + 4);
          *piVar18 = *piVar18 + 0x78;
        }
        *(undefined4 *)(unaff_EBP + -4) = 4;
        if (((*(int **)(unaff_EBP + -0x90) != (int *)0x0) &&
            (cVar6 = (**(code **)(**(int **)(unaff_EBP + -0x90) + 0xc))(), cVar6 != '\0')) &&
           (DAT_00c7e84c != (code *)0x0)) {
          (*DAT_00c7e84c)(unaff_EBP + -0x94);
        }
        *(undefined4 *)(unaff_EBP + -4) = 5;
        if (((*(int **)(unaff_EBP + -0x98) != (int *)0x0) &&
            (cVar6 = (**(code **)(**(int **)(unaff_EBP + -0x98) + 0xc))(), cVar6 != '\0')) &&
           (DAT_00c7e850 != (code *)0x0)) {
          (*DAT_00c7e850)(unaff_EBP + -0x9c);
        }
        *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
        uVar8 = *(int *)(unaff_EBP + -0x44) + 1;
        *(uint *)(unaff_EBP + -0x44) = uVar8;
      } while (uVar8 < *(uint *)(unaff_EBP + -0x50));
      iVar21 = *(int *)(unaff_EBP + -0x24);
    }
  }
  (**(code **)(*(int *)*puVar15 + 0x14))((undefined4 *)(iVar21 + 0x348),4,1);
  *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(iVar21 + 0x348);
  FUN_00683410(unaff_EBP + -0x1c,4);
  puVar16 = (undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x34c);
  (**(code **)(*(int *)*puVar15 + 0x14))(puVar16,4,1);
  *(undefined4 *)(unaff_EBP + -0x1c) = *puVar16;
  FUN_00683410(unaff_EBP + -0x1c,4);
  puVar16 = (undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x350);
  (**(code **)(*(int *)*puVar15 + 0x14))(puVar16,4,1);
  *(undefined4 *)(unaff_EBP + -0x1c) = *puVar16;
  FUN_00683410(unaff_EBP + -0x1c,4);
  puVar16 = (undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x354);
  (**(code **)(*(int *)*puVar15 + 0x14))(puVar16,4,1);
  *(undefined4 *)(unaff_EBP + -0x1c) = *puVar16;
  FUN_00683410(unaff_EBP + -0x1c,4);
  puVar16 = (undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x358);
  (**(code **)(*(int *)*puVar15 + 0x14))(puVar16,4,1);
  *(undefined4 *)(unaff_EBP + -0x1c) = *puVar16;
  FUN_00683410(unaff_EBP + -0x1c,4);
  puVar16 = (undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x35c);
  (**(code **)(*(int *)*puVar15 + 0x14))(puVar16,4,1);
  *(undefined4 *)(unaff_EBP + -0x1c) = *puVar16;
  FUN_00683410(unaff_EBP + -0x1c,4);
  puVar16 = (undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x360);
  (**(code **)(*(int *)*puVar15 + 0x14))(puVar16,4,1);
  *(undefined4 *)(unaff_EBP + -0x1c) = *puVar16;
  FUN_00683410(unaff_EBP + -0x1c,4);
  puVar16 = (undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x364);
  (**(code **)(*(int *)*puVar15 + 0x14))(puVar16,4,1);
  *(undefined4 *)(unaff_EBP + -0x1c) = *puVar16;
  FUN_00683410(unaff_EBP + -0x1c,4);
  puVar16 = (undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x368);
  (**(code **)(*(int *)*puVar15 + 0x14))(puVar16,4,1);
  *(undefined4 *)(unaff_EBP + -0x1c) = *puVar16;
  FUN_00683410(unaff_EBP + -0x1c,4);
  iVar21 = *(int *)(unaff_EBP + -0x24);
  if ((uint)puVar15[2] < 0x8c) {
    (**(code **)(*(int *)*puVar15 + 0x14))(unaff_EBP + -0x1c,4,1);
    *(undefined4 *)(unaff_EBP + -0x3c) = *(undefined4 *)(unaff_EBP + -0x1c);
    FUN_00683410(unaff_EBP + -0x3c,4);
    *(undefined4 *)(iVar21 + 0x36c) = 0;
  }
  else {
    (**(code **)(*(int *)*puVar15 + 0x14))(iVar21 + 0x36c,4,1);
    *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(iVar21 + 0x36c);
    FUN_00683410(unaff_EBP + -0x1c,4);
  }
  if ((uint)puVar15[2] < 0x23) {
    *(undefined4 *)(iVar21 + 0x370) = 0;
  }
  else {
    (**(code **)(*(int *)*puVar15 + 0x14))((undefined4 *)(iVar21 + 0x370),4,1);
    *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(iVar21 + 0x370);
    FUN_00683410(unaff_EBP + -0x1c,4);
  }
  if (0x1f < (uint)puVar15[2]) {
    iVar9 = *(int *)*puVar15;
    *(int *)(unaff_EBP + -0x44) = iVar21 + 0x37c;
    (**(code **)(iVar9 + 0x14))(iVar21 + 0x37c,4,1);
    *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(iVar21 + 0x37c);
    FUN_00683410(unaff_EBP + -0x1c,4);
    *(undefined4 *)(unaff_EBP + -4) = 6;
    uVar10 = *(undefined4 *)(iVar21 + 0x37c);
    *(int *)(unaff_EBP + -0x40) = iVar21 + 0x380;
    FUN_009d83f0(uVar10);
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    iVar21 = *(int *)(iVar21 + 0x37c);
    *(undefined4 *)(unaff_EBP + -0x3c) = 0;
    if (iVar21 != 0) {
      puVar20 = *(uint **)(unaff_EBP + -0x44);
      *(undefined4 *)(unaff_EBP + -0x30) = 0;
      do {
        cVar6 = (**(code **)(*(int *)*puVar15 + 0x10))();
        if (cVar6 != '\0') {
          FUN_00a112c0(1,"[warn] Invalid familiar count %d. Save file %s might be corrupt.\n",
                       *puVar20,puVar15[1]);
          goto LAB_009d459a;
        }
        puVar16 = (undefined4 *)(**(int **)(unaff_EBP + -0x40) + *(int *)(unaff_EBP + -0x30));
        (**(code **)(*(int *)*puVar15 + 0x14))(puVar16,4,1);
        *(undefined4 *)(unaff_EBP + -0x1c) = *puVar16;
        FUN_00683410(unaff_EBP + -0x1c,4);
        puVar16 = (undefined4 *)(**(int **)(unaff_EBP + -0x40) + 4 + *(int *)(unaff_EBP + -0x30));
        (**(code **)(*(int *)*puVar15 + 0x14))(puVar16,4,1);
        *(undefined4 *)(unaff_EBP + -0x1c) = *puVar16;
        FUN_00683410(unaff_EBP + -0x1c,4);
        puVar16 = (undefined4 *)(**(int **)(unaff_EBP + -0x40) + 8 + *(int *)(unaff_EBP + -0x30));
        (**(code **)(*(int *)*puVar15 + 0x14))(puVar16,4,1);
        *(undefined4 *)(unaff_EBP + -0x1c) = *puVar16;
        FUN_00683410(unaff_EBP + -0x1c,4);
        puVar16 = (undefined4 *)(**(int **)(unaff_EBP + -0x40) + 0xc + *(int *)(unaff_EBP + -0x30));
        (**(code **)(*(int *)*puVar15 + 0x14))(puVar16,4,1);
        *(undefined4 *)(unaff_EBP + -0x1c) = *puVar16;
        FUN_00683410(unaff_EBP + -0x1c,4);
        puVar16 = (undefined4 *)(**(int **)(unaff_EBP + -0x40) + 0x10 + *(int *)(unaff_EBP + -0x30))
        ;
        (**(code **)(*(int *)*puVar15 + 0x14))(puVar16,4,1);
        *(undefined4 *)(unaff_EBP + -0x1c) = *puVar16;
        FUN_00683410(unaff_EBP + -0x1c,4);
        puVar16 = (undefined4 *)(**(int **)(unaff_EBP + -0x40) + 0x14 + *(int *)(unaff_EBP + -0x30))
        ;
        (**(code **)(*(int *)*puVar15 + 0x14))(puVar16,4,1);
        *(undefined4 *)(unaff_EBP + -0x1c) = *puVar16;
        FUN_00683410(unaff_EBP + -0x1c,4);
        puVar16 = (undefined4 *)(**(int **)(unaff_EBP + -0x40) + 0x18 + *(int *)(unaff_EBP + -0x30))
        ;
        (**(code **)(*(int *)*puVar15 + 0x14))(puVar16,4,1);
        *(undefined4 *)(unaff_EBP + -0x1c) = *puVar16;
        FUN_00683410(unaff_EBP + -0x1c,4);
        puVar16 = (undefined4 *)(**(int **)(unaff_EBP + -0x40) + 0x1c + *(int *)(unaff_EBP + -0x30))
        ;
        (**(code **)(*(int *)*puVar15 + 0x14))(puVar16,4,1);
        *(undefined4 *)(unaff_EBP + -0x1c) = *puVar16;
        FUN_00683410(unaff_EBP + -0x1c,4);
        uVar8 = puVar15[2];
        if (0x54 < uVar8) {
          puVar16 = (undefined4 *)
                    (**(int **)(unaff_EBP + -0x40) + 0x20 + *(int *)(unaff_EBP + -0x30));
          (**(code **)(*(int *)*puVar15 + 0x14))(puVar16,4,1);
          *(undefined4 *)(unaff_EBP + -0x1c) = *puVar16;
          FUN_00683410(unaff_EBP + -0x1c,4);
          puVar16 = (undefined4 *)
                    (**(int **)(unaff_EBP + -0x40) + 0x24 + *(int *)(unaff_EBP + -0x30));
          (**(code **)(*(int *)*puVar15 + 0x14))(puVar16,4,1);
          *(undefined4 *)(unaff_EBP + -0x1c) = *puVar16;
          FUN_00683410(unaff_EBP + -0x1c,4);
          uVar8 = puVar15[2];
        }
        if (0x59 < uVar8) {
          puVar16 = (undefined4 *)
                    (**(int **)(unaff_EBP + -0x40) + 0x28 + *(int *)(unaff_EBP + -0x30));
          (**(code **)(*(int *)*puVar15 + 0x14))(puVar16,4,1);
          *(undefined4 *)(unaff_EBP + -0x1c) = *puVar16;
          FUN_00683410(unaff_EBP + -0x1c,4);
          uVar8 = puVar15[2];
        }
        iVar21 = **(int **)(unaff_EBP + -0x40);
        if (uVar8 < 0x8f) {
          *(undefined4 *)(iVar21 + 0x2c + *(int *)(unaff_EBP + -0x30)) =
               *(undefined4 *)(iVar21 + *(int *)(unaff_EBP + -0x30));
        }
        else {
          puVar16 = (undefined4 *)(*(int *)(unaff_EBP + -0x30) + 0x2c + iVar21);
          (**(code **)(*(int *)*puVar15 + 0x14))(puVar16,4,1);
          *(undefined4 *)(unaff_EBP + -0x1c) = *puVar16;
          FUN_00683410(unaff_EBP + -0x1c,4);
        }
        cVar6 = '\0';
        uVar8 = puVar15[2];
        *(undefined1 *)(unaff_EBP + -0x1d) = 0;
        if (0x9b < uVar8) {
          (**(code **)(*(int *)*puVar15 + 0x14))(unaff_EBP + -0x1d,1,1);
          *(undefined1 *)(unaff_EBP + -0x38) = *(undefined1 *)(unaff_EBP + -0x1d);
          FUN_00683410(unaff_EBP + -0x38,1);
          cVar6 = *(char *)(unaff_EBP + -0x1d);
        }
        *(bool *)(**(int **)(unaff_EBP + -0x40) + *(int *)(unaff_EBP + -0x30) + 0x30) =
             cVar6 != '\0';
        cVar6 = '\0';
        uVar8 = puVar15[2];
        *(undefined1 *)(unaff_EBP + -0x29) = 0;
        if (0x9f < uVar8) {
          (**(code **)(*(int *)*puVar15 + 0x14))(unaff_EBP + -0x29,1,1);
          *(undefined1 *)(unaff_EBP + -0x38) = *(undefined1 *)(unaff_EBP + -0x29);
          FUN_00683410(unaff_EBP + -0x38,1);
          cVar6 = *(char *)(unaff_EBP + -0x29);
        }
        iVar21 = *(int *)(unaff_EBP + -0x30);
        *(bool *)(**(int **)(unaff_EBP + -0x40) + 0x31 + iVar21) = cVar6 != '\0';
        *(int *)(unaff_EBP + -0x30) = iVar21 + 0x34;
        uVar8 = *(int *)(unaff_EBP + -0x3c) + 1;
        puVar20 = *(uint **)(unaff_EBP + -0x44);
        *(uint *)(unaff_EBP + -0x3c) = uVar8;
      } while (uVar8 < *puVar20);
    }
  }
  if (0x3f < (uint)puVar15[2]) {
    (**(code **)(*(int *)*puVar15 + 0x14))(unaff_EBP + -0x1d,1,1);
    *(undefined1 *)(unaff_EBP + -0x38) = *(undefined1 *)(unaff_EBP + -0x1d);
    FUN_00683410(unaff_EBP + -0x38,1);
    *(undefined4 *)(unaff_EBP + -4) = 8;
    FUN_007dc840(*(undefined1 *)(unaff_EBP + -0x1d));
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    uVar10 = FUN_009d2656();
    return uVar10;
  }
  if ((uint)puVar15[2] < 0x41) {
    uVar10 = *(undefined4 *)(unaff_EBP + -0x34);
    *(undefined4 *)(unaff_EBP + -0x34) = uVar10;
LAB_009d29c0:
    iVar21 = *(int *)(unaff_EBP + -0x24);
    *(undefined4 *)(unaff_EBP + -0x28) = uVar10;
  }
  else {
    puVar17 = (ushort *)(*(int *)(unaff_EBP + -0x24) + 0x3b8);
    (**(code **)(*(int *)*puVar15 + 0x14))(puVar17,2,1);
    *(uint *)(unaff_EBP + -0x1c) = (uint)*puVar17;
    FUN_00683410(unaff_EBP + -0x1c,2);
    uVar8 = puVar15[2];
    if (0x57 < uVar8) {
      puVar16 = (undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x430);
      (**(code **)(*(int *)*puVar15 + 0x14))(puVar16,4,1);
      *(undefined4 *)(unaff_EBP + -0x1c) = *puVar16;
      FUN_00683410(unaff_EBP + -0x1c,4);
      uVar8 = puVar15[2];
    }
    if (uVar8 < 0x72) {
      iVar21 = *(int *)(unaff_EBP + -0x24);
    }
    else {
      (**(code **)(*(int *)*puVar15 + 0x14))(unaff_EBP + -0x30,2,1);
      *(uint *)(unaff_EBP + -0x1c) = (uint)*(ushort *)(unaff_EBP + -0x30);
      FUN_00683410(unaff_EBP + -0x1c,2);
      iVar21 = *(int *)(unaff_EBP + -0x24);
      *(int *)(iVar21 + 0x434) = (int)*(short *)(unaff_EBP + -0x30);
      (**(code **)(*(int *)*puVar15 + 0x14))(unaff_EBP + -0x30,2,1);
      *(uint *)(unaff_EBP + -0x1c) = (uint)*(ushort *)(unaff_EBP + -0x30);
      FUN_00683410(unaff_EBP + -0x1c,2);
      *(undefined2 *)(iVar21 + 0x438) = *(undefined2 *)(unaff_EBP + -0x30);
      uVar8 = puVar15[2];
    }
    *(undefined4 *)(unaff_EBP + -0x28) = *(undefined4 *)(unaff_EBP + -0x34);
    if (uVar8 < 0x4f) {
      uVar10 = *(undefined4 *)(unaff_EBP + -0x34);
    }
    else {
      (**(code **)(*(int *)*puVar15 + 0x14))((undefined4 *)(iVar21 + 0x43c),4,1);
      uVar10 = *(undefined4 *)(unaff_EBP + -0x34);
      *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(iVar21 + 0x43c);
      FUN_00683410(unaff_EBP + -0x1c,4);
      uVar8 = puVar15[2];
    }
    if (0x4f < uVar8) {
      puVar16 = (undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x440);
      (**(code **)(*(int *)*puVar15 + 0x14))(puVar16,4,1);
      *(undefined4 *)(unaff_EBP + -0x1c) = *puVar16;
      FUN_00683410(unaff_EBP + -0x1c,4);
      puVar16 = (undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x444);
      (**(code **)(*(int *)*puVar15 + 0x14))(puVar16,4,1);
      uVar10 = *(undefined4 *)(unaff_EBP + -0x34);
      *(undefined4 *)(unaff_EBP + -0x1c) = *puVar16;
      FUN_00683410(unaff_EBP + -0x1c,4);
      uVar8 = puVar15[2];
    }
    if (0x51 < uVar8) {
      puVar16 = (undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x448);
      (**(code **)(*(int *)*puVar15 + 0x14))(puVar16,4,1);
      uVar10 = *(undefined4 *)(unaff_EBP + -0x34);
      *(undefined4 *)(unaff_EBP + -0x1c) = *puVar16;
      FUN_00683410(unaff_EBP + -0x1c,4);
      uVar8 = puVar15[2];
    }
    if (0x5a < uVar8) {
      iVar21 = *(int *)(unaff_EBP + -0x24) + 0x458;
      (**(code **)(*(int *)*puVar15 + 0x14))(iVar21,2,6);
      FUN_00683410(iVar21,0xc);
      iVar21 = *(int *)(unaff_EBP + -0x24) + 0x464;
      (**(code **)(*(int *)*puVar15 + 0x14))(iVar21,2,6);
      FUN_00683410(iVar21,0xc);
      puVar16 = (undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x470);
      (**(code **)(*(int *)*puVar15 + 0x14))(puVar16,4,1);
      uVar10 = *(undefined4 *)(unaff_EBP + -0x34);
      *(undefined4 *)(unaff_EBP + -0x1c) = *puVar16;
      FUN_00683410(unaff_EBP + -0x1c,4);
      uVar8 = puVar15[2];
    }
    uVar1 = *(undefined4 *)(unaff_EBP + -0x34);
    *(undefined4 *)(unaff_EBP + -0x3c) = uVar1;
    *(undefined4 *)(unaff_EBP + -0x48) = uVar10;
    if (uVar8 < 0x5d) {
      iVar21 = *(int *)(unaff_EBP + -0x24);
      *(undefined4 *)(unaff_EBP + -0x34) = uVar10;
      *(undefined4 *)(unaff_EBP + -0x28) = uVar1;
      if (0x5b < uVar8) {
        (**(code **)(*(int *)*puVar15 + 0x14))((undefined4 *)(iVar21 + 0x44c),4,1);
        *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(iVar21 + 0x44c);
        FUN_00683410(unaff_EBP + -0x1c,4);
        uVar10 = *(undefined4 *)(unaff_EBP + -0x3c);
        *(undefined4 *)(unaff_EBP + -0x34) = extraout_ECX;
        goto LAB_009d29c0;
      }
    }
    else {
      (**(code **)(*(int *)*puVar15 + 0x14))(unaff_EBP + -0x1d,1,1);
      *(undefined1 *)(unaff_EBP + -0x38) = *(undefined1 *)(unaff_EBP + -0x1d);
      FUN_00683410(unaff_EBP + -0x38,1);
      iVar21 = *(int *)(unaff_EBP + -0x24);
      *(uint *)(iVar21 + 0x44c) = (uint)*(byte *)(unaff_EBP + -0x1d);
      (**(code **)(*(int *)*puVar15 + 0x14))(unaff_EBP + -0x1d,1,1);
      *(undefined1 *)(unaff_EBP + -0x38) = *(undefined1 *)(unaff_EBP + -0x1d);
      FUN_00683410(unaff_EBP + -0x38,1);
      *(uint *)(iVar21 + 0x454) = (uint)*(byte *)(unaff_EBP + -0x1d);
    }
  }
  uVar8 = puVar15[2];
  if (0x62 < uVar8) {
    (**(code **)(*(int *)*puVar15 + 0x14))(unaff_EBP + -0x29,1,1);
    *(undefined1 *)(unaff_EBP + -0x38) = *(undefined1 *)(unaff_EBP + -0x29);
    FUN_00683410(unaff_EBP + -0x38,1);
    *(uint *)(iVar21 + 0x450) = (uint)*(byte *)(unaff_EBP + -0x29);
    uVar8 = puVar15[2];
  }
  uVar10 = *(undefined4 *)(unaff_EBP + -0x28);
  if (0x5e < uVar8) {
    (**(code **)(*(int *)*puVar15 + 0x14))((undefined4 *)(iVar21 + 0x474),4,1);
    *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(iVar21 + 0x474);
    FUN_00683410(unaff_EBP + -0x1c,4);
    puVar16 = (undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x478);
    (**(code **)(*(int *)*puVar15 + 0x14))(puVar16,4,1);
    *(undefined4 *)(unaff_EBP + -0x1c) = *puVar16;
    FUN_00683410(unaff_EBP + -0x1c,4);
    puVar16 = (undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x47c);
    (**(code **)(*(int *)*puVar15 + 0x14))(puVar16,4,1);
    *(undefined4 *)(unaff_EBP + -0x1c) = *puVar16;
    FUN_00683410(unaff_EBP + -0x1c,4);
    puVar16 = (undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x480);
    (**(code **)(*(int *)*puVar15 + 0x14))(puVar16,4,1);
    *(undefined4 *)(unaff_EBP + -0x1c) = *puVar16;
    FUN_00683410(unaff_EBP + -0x1c,4);
    puVar16 = (undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x484);
    (**(code **)(*(int *)*puVar15 + 0x14))(puVar16,4,1);
    *(undefined4 *)(unaff_EBP + -0x1c) = *puVar16;
    FUN_00683410(unaff_EBP + -0x1c,4);
    puVar16 = (undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x488);
    (**(code **)(*(int *)*puVar15 + 0x14))(puVar16,4,1);
    *(undefined4 *)(unaff_EBP + -0x1c) = *puVar16;
    FUN_00683410(unaff_EBP + -0x1c,4);
    uVar8 = puVar15[2];
    uVar10 = *(undefined4 *)(unaff_EBP + -0x28);
  }
  *(undefined4 *)(unaff_EBP + -0x40) = uVar10;
  *(undefined4 *)(unaff_EBP + -0x48) = uVar10;
  if (uVar8 < 0x60) {
LAB_009d2c5b:
    puVar15 = *(undefined4 **)(unaff_EBX + 8);
    uVar8 = puVar15[2];
    if (0x60 < uVar8) {
      puVar16 = (undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x490);
      (**(code **)(*(int *)*puVar15 + 0x14))(puVar16,4,1);
      *(undefined4 *)(unaff_EBP + -0x1c) = *puVar16;
      FUN_00683410(unaff_EBP + -0x1c,4);
      uVar8 = puVar15[2];
    }
    if (0x61 < uVar8) {
      puVar16 = (undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x494);
      (**(code **)(*(int *)*puVar15 + 0x14))(puVar16,4,1);
      *(undefined4 *)(unaff_EBP + -0x1c) = *puVar16;
      FUN_00683410(unaff_EBP + -0x1c,4);
      uVar8 = puVar15[2];
    }
    if (uVar8 < 100) {
      uVar10 = *(undefined4 *)(unaff_EBP + -0x40);
      *(undefined4 *)(unaff_EBP + -0x40) = uVar10;
    }
    else {
      (**(code **)(*(int *)*puVar15 + 0x14))(unaff_EBP + -0x30,2,1);
      *(uint *)(unaff_EBP + -0x1c) = (uint)*(ushort *)(unaff_EBP + -0x30);
      FUN_00683410(unaff_EBP + -0x1c,2);
      iVar21 = *(int *)(unaff_EBP + -0x24);
      *(int *)(iVar21 + 0x498) = (int)*(short *)(unaff_EBP + -0x30);
      uVar8 = puVar15[2];
      if (0x69 < uVar8) {
        (**(code **)(*(int *)*puVar15 + 0x14))((undefined4 *)(iVar21 + 0x49c),4,1);
        *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(iVar21 + 0x49c);
        FUN_00683410(unaff_EBP + -0x1c,4);
        puVar16 = (undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x4a0);
        (**(code **)(*(int *)*puVar15 + 0x14))(puVar16,4,1);
        *(undefined4 *)(unaff_EBP + -0x1c) = *puVar16;
        FUN_00683410(unaff_EBP + -0x1c,4);
        puVar16 = (undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x4a4);
        (**(code **)(*(int *)*puVar15 + 0x14))(puVar16,4,1);
        *(undefined4 *)(unaff_EBP + -0x1c) = *puVar16;
        FUN_00683410(unaff_EBP + -0x1c,4);
        puVar16 = (undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x4a8);
        (**(code **)(*(int *)*puVar15 + 0x14))(puVar16,4,1);
        *(undefined4 *)(unaff_EBP + -0x1c) = *puVar16;
        FUN_00683410(unaff_EBP + -0x1c,4);
        uVar8 = puVar15[2];
        iVar21 = *(int *)(unaff_EBP + -0x24);
      }
      if (0x6b < uVar8) {
        (**(code **)(*(int *)*puVar15 + 0x14))((undefined4 *)(iVar21 + 0x4ac),4,1);
        *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(iVar21 + 0x4ac);
        FUN_00683410(unaff_EBP + -0x1c,4);
        if ((uint)puVar15[2] < 0x90) {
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
          iVar21 = *(int *)(unaff_EBP + -0x24);
          uVar8 = 0;
          *(undefined4 *)(unaff_EBP + -0x34) = 0;
          if (*(int *)(unaff_EBP + -0x58) != 0) {
            do {
              if (2 < *(uint *)(iVar21 + 0x4c0)) break;
              if ((*(uint *)(*(int *)(unaff_EBP + -100) + (uVar8 >> 5) * 4) &
                  1 << ((byte)uVar8 & 0x1f)) == 0) {
                iVar9 = *(int *)(unaff_EBP + -0x34);
              }
              else {
                uVar8 = *(uint *)(iVar21 + 0x4bc);
                *(uint *)(unaff_EBP + -0x44) = uVar8;
                if (((uVar8 & 1) == 0) &&
                   (*(uint *)(unaff_EBP + -0x44) = uVar8,
                   *(uint *)(iVar21 + 0x4b8) <= *(int *)(iVar21 + 0x4c0) + 2U >> 1)) {
                  FUN_00499410(*(int *)(unaff_EBP + -100));
                  *(undefined4 *)(unaff_EBP + -0x44) = *(undefined4 *)(iVar21 + 0x4bc);
                }
                iVar9 = *(int *)(iVar21 + 0x4b8);
                uVar8 = iVar9 * 2;
                uVar14 = uVar8 - 1 & *(uint *)(unaff_EBP + -0x44);
                *(uint *)(iVar21 + 0x4bc) = uVar14;
                if (uVar14 == 0) {
                  uVar14 = uVar8;
                }
                *(uint *)(unaff_EBP + -0x50) = uVar14;
                *(uint *)(unaff_EBP + -0x50) = uVar14 - 1;
                uVar8 = uVar14 - 1 >> 1 & iVar9 - 1U;
                iVar9 = *(int *)(iVar21 + 0x4b4);
                *(uint *)(unaff_EBP + -0x48) = uVar8;
                iVar11 = iVar21;
                if (*(int *)(iVar9 + uVar8 * 4) == 0) {
                  uVar10 = FUN_00a0f4c0(0x10);
                  *(undefined4 *)(*(int *)(iVar21 + 0x4b4) + uVar8 * 4) = uVar10;
                  iVar11 = *(int *)(unaff_EBP + -0x24);
                }
                uVar8 = *(uint *)(unaff_EBP + -0x50) & 1;
                iVar2 = *(int *)(*(int *)(iVar21 + 0x4b4) + *(int *)(unaff_EBP + -0x48) * 4);
                iVar9 = *(int *)(unaff_EBP + -0x34);
                *(int *)(iVar2 + uVar8 * 8) = iVar9;
                *(undefined4 *)(iVar2 + 4 + uVar8 * 8) = 1;
                *(int *)(iVar21 + 0x4c0) = *(int *)(iVar21 + 0x4c0) + 1;
                puVar15 = *(undefined4 **)(unaff_EBX + 8);
                *(undefined4 *)(iVar21 + 0x4bc) = *(undefined4 *)(unaff_EBP + -0x50);
                iVar21 = iVar11;
                if ((0 < iVar9) &&
                   ((*(int *)(DAT_00c7169c + 0x2a42c) - *(int *)(DAT_00c7169c + 0x2a428) >> 2 <=
                     iVar9 || (*(int *)(*(int *)(DAT_00c7169c + 0x2a428) + iVar9 * 4) == 0)))) {
                  FUN_00a112c0(1,"[warn] Invalid pocket item (type: %d, ID: %d)\n",1,iVar9);
                  iVar21 = *(int *)(unaff_EBP + -0x88);
                  if (iVar21 != 0) {
                    deallocate(iVar21,*(int *)(unaff_EBP + -0x80) - iVar21 >> 2);
                  }
                  iVar21 = *(int *)(unaff_EBP + -100);
                  if (iVar21 != 0) {
                    deallocate(iVar21,*(int *)(unaff_EBP + -0x5c) - iVar21 >> 2);
                  }
                  goto LAB_009d459a;
                }
              }
              uVar8 = iVar9 + 1;
              *(uint *)(unaff_EBP + -0x34) = uVar8;
            } while (uVar8 < *(uint *)(unaff_EBP + -0x58));
          }
          uVar8 = 0;
          *(undefined4 *)(unaff_EBP + -0x44) = 0;
          if (*(int *)(unaff_EBP + -0x7c) != 0) {
            do {
              if (2 < *(uint *)(iVar21 + 0x4c0)) break;
              if ((*(uint *)(*(int *)(unaff_EBP + -0x88) + (uVar8 >> 5) * 4) &
                  1 << ((byte)uVar8 & 0x1f)) != 0) {
                uVar8 = *(uint *)(iVar21 + 0x4bc);
                *(uint *)(unaff_EBP + -0x34) = uVar8;
                if (((uVar8 & 1) == 0) &&
                   (*(uint *)(unaff_EBP + -0x34) = uVar8,
                   *(uint *)(iVar21 + 0x4b8) <= *(int *)(iVar21 + 0x4c0) + 2U >> 1)) {
                  FUN_00499410(iVar21 + 0x4b0);
                  *(undefined4 *)(unaff_EBP + -0x34) = *(undefined4 *)(iVar21 + 0x4bc);
                }
                iVar9 = *(int *)(iVar21 + 0x4b8);
                iVar2 = iVar9 * 2;
                puVar20 = (uint *)(unaff_EBP + -0x34);
                *puVar20 = *puVar20 & iVar2 - 1U;
                uVar8 = *puVar20;
                iVar11 = *(int *)(unaff_EBP + -0x34);
                *(int *)(iVar21 + 0x4bc) = iVar11;
                if (uVar8 == 0) {
                  iVar11 = iVar2;
                }
                *(uint *)(unaff_EBP + -0x34) = iVar11 - 1U;
                uVar8 = iVar11 - 1U >> 1 & iVar9 - 1U;
                iVar9 = *(int *)(iVar21 + 0x4b4);
                *(uint *)(unaff_EBP + -0x48) = uVar8;
                if (*(int *)(iVar9 + uVar8 * 4) == 0) {
                  uVar10 = FUN_00a0f4c0(0x10);
                  *(undefined4 *)(*(int *)(iVar21 + 0x4b4) + *(int *)(unaff_EBP + -0x48) * 4) =
                       uVar10;
                }
                uVar8 = *(uint *)(unaff_EBP + -0x34);
                uVar14 = uVar8 & 1;
                iVar9 = *(int *)(*(int *)(iVar21 + 0x4b4) + *(int *)(unaff_EBP + -0x48) * 4);
                *(undefined4 *)(iVar9 + uVar14 * 8) = *(undefined4 *)(unaff_EBP + -0x44);
                puVar15 = *(undefined4 **)(unaff_EBX + 8);
                *(undefined4 *)(iVar9 + 4 + uVar14 * 8) = 0;
                *(int *)(iVar21 + 0x4c0) = *(int *)(iVar21 + 0x4c0) + 1;
                *(uint *)(iVar21 + 0x4bc) = uVar8;
              }
              uVar8 = *(int *)(unaff_EBP + -0x44) + 1;
              *(uint *)(unaff_EBP + -0x44) = uVar8;
            } while (uVar8 < *(uint *)(unaff_EBP + -0x7c));
          }
          iVar21 = *(int *)(unaff_EBP + -0x88);
          if (iVar21 != 0) {
            deallocate(iVar21,*(int *)(unaff_EBP + -0x80) - iVar21 >> 2);
          }
          *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
          iVar21 = *(int *)(unaff_EBP + -100);
          if (iVar21 != 0) {
            deallocate(iVar21,*(int *)(unaff_EBP + -0x5c) - iVar21 >> 2);
          }
        }
        else {
          (**(code **)(*(int *)*puVar15 + 0x14))(unaff_EBP + -0x29,1,1);
          *(undefined1 *)(unaff_EBP + -0x38) = *(undefined1 *)(unaff_EBP + -0x29);
          FUN_00683410(unaff_EBP + -0x38,1);
          *(undefined1 *)(unaff_EBP + -0x35) = 0;
          if (*(char *)(unaff_EBP + -0x29) != '\0') {
            do {
              (**(code **)(*(int *)*puVar15 + 0x14))(unaff_EBP + -0x4c,1,1);
              *(undefined1 *)(unaff_EBP + -0x30) = *(undefined1 *)(unaff_EBP + -0x4c);
              FUN_00683410(unaff_EBP + -0x30,1);
              (**(code **)(*(int *)*puVar15 + 0x14))(unaff_EBP + -0x48,4,1);
              *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(unaff_EBP + -0x48);
              FUN_00683410(unaff_EBP + -0x1c,4);
              if (((*(char *)(unaff_EBP + -0x4c) == '\x01') &&
                  (iVar21 = *(int *)(unaff_EBP + -0x48), 0 < iVar21)) &&
                 ((*(int *)(DAT_00c7169c + 0x2a42c) - *(int *)(DAT_00c7169c + 0x2a428) >> 2 <=
                   iVar21 || (*(int *)(*(int *)(DAT_00c7169c + 0x2a428) + iVar21 * 4) == 0)))) {
                FUN_00a112c0(1,"[warn] Invalid pocket item (type: %d, ID: %d)\n",1,iVar21);
                goto LAB_009d459a;
              }
              bVar7 = *(char *)(unaff_EBP + -0x35) + 1;
              *(byte *)(unaff_EBP + -0x35) = bVar7;
            } while (bVar7 < *(byte *)(unaff_EBP + -0x29));
          }
        }
        piVar18 = (int *)(*(int *)(unaff_EBP + -0x24) + 0x4c4);
        *(int **)(unaff_EBP + -0x1c) = piVar18;
        FUN_007dccd0(8);
        uVar8 = 0;
        *(undefined4 *)(unaff_EBP + -0x48) = 0;
        do {
          iVar21 = *piVar18;
          (**(code **)(*(int *)*puVar15 + 0x14))((undefined1 *)(iVar21 + uVar8),1,1);
          *(undefined1 *)(unaff_EBP + -0x30) = *(undefined1 *)(iVar21 + uVar8);
          FUN_00683410(unaff_EBP + -0x30,1);
          piVar18 = *(int **)(unaff_EBP + -0x1c);
          uVar8 = *(int *)(unaff_EBP + -0x48) + 1;
          *(uint *)(unaff_EBP + -0x48) = uVar8;
        } while (uVar8 < 8);
        puVar16 = (undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x4d0);
        (**(code **)(*(int *)*puVar15 + 0x14))(puVar16,4,1);
        *(undefined4 *)(unaff_EBP + -0x1c) = *puVar16;
        FUN_00683410(unaff_EBP + -0x1c,4);
        if (0x98 < (uint)puVar15[2]) {
          puVar16 = (undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x4d4);
          (**(code **)(*(int *)*puVar15 + 0x14))(puVar16,4,1);
          *(undefined4 *)(unaff_EBP + -0x1c) = *puVar16;
          FUN_00683410(unaff_EBP + -0x1c,4);
        }
        *(int *)(unaff_EBP + -0x1c) = *(int *)(unaff_EBP + -0x24) + 0x4dc;
        FUN_007dccd0(6);
        uVar8 = 0;
        *(undefined4 *)(unaff_EBP + -0x48) = 0;
        do {
          puVar19 = (undefined1 *)(**(int **)(unaff_EBP + -0x1c) + uVar8);
          (**(code **)(*(int *)*puVar15 + 0x14))(puVar19,1,1);
          *(undefined1 *)(unaff_EBP + -0x30) = *puVar19;
          FUN_00683410(unaff_EBP + -0x30,1);
          uVar8 = *(int *)(unaff_EBP + -0x48) + 1;
          *(uint *)(unaff_EBP + -0x48) = uVar8;
        } while (uVar8 < 6);
        (**(code **)(*(int *)*puVar15 + 0x14))(unaff_EBP + -0x1d,1,1);
        *(undefined1 *)(unaff_EBP + -0x30) = *(undefined1 *)(unaff_EBP + -0x1d);
        FUN_00683410(unaff_EBP + -0x30,1);
        uVar12 = *(undefined1 *)(unaff_EBP + -0x1d);
        if (0x14 < *(byte *)(unaff_EBP + -0x1d)) {
          uVar12 = 0x14;
        }
        piVar18 = (int *)(*(int *)(unaff_EBP + -0x24) + 0x4e8);
        *(undefined1 *)(unaff_EBP + -0x1d) = uVar12;
        *(int **)(unaff_EBP + -0x1c) = piVar18;
        FUN_007dccd0(uVar12);
        uVar8 = 0;
        *(undefined4 *)(unaff_EBP + -0x48) = 0;
        if (*(char *)(unaff_EBP + -0x1d) != '\0') {
          do {
            iVar21 = *piVar18;
            (**(code **)(*(int *)*puVar15 + 0x14))((undefined1 *)(iVar21 + uVar8),1,1);
            *(undefined1 *)(unaff_EBP + -0x30) = *(undefined1 *)(iVar21 + uVar8);
            FUN_00683410(unaff_EBP + -0x30,1);
            uVar8 = *(int *)(unaff_EBP + -0x48) + 1;
            piVar18 = *(int **)(unaff_EBP + -0x1c);
            *(uint *)(unaff_EBP + -0x48) = uVar8;
          } while (uVar8 < *(byte *)(unaff_EBP + -0x1d));
        }
        puVar19 = (undefined1 *)(*(int *)(unaff_EBP + -0x24) + 0x4f4);
        (**(code **)(*(int *)*puVar15 + 0x14))(puVar19,1,1);
        *(undefined1 *)(unaff_EBP + -0x30) = *puVar19;
        FUN_00683410(unaff_EBP + -0x30,1);
        puVar16 = (undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x4d8);
        (**(code **)(*(int *)*puVar15 + 0x14))(puVar16,4,1);
        *(undefined4 *)(unaff_EBP + -0x1c) = *puVar16;
        FUN_00683410(unaff_EBP + -0x1c,4);
        puVar16 = (undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x4f8);
        (**(code **)(*(int *)*puVar15 + 0x14))(puVar16,4,1);
        *(undefined4 *)(unaff_EBP + -0x1c) = *puVar16;
        FUN_00683410(unaff_EBP + -0x1c,4);
        puVar16 = (undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x4fc);
        (**(code **)(*(int *)*puVar15 + 0x14))(puVar16,4,1);
        *(undefined4 *)(unaff_EBP + -0x1c) = *puVar16;
        FUN_00683410(unaff_EBP + -0x1c,4);
        puVar16 = (undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x528);
        (**(code **)(*(int *)*puVar15 + 0x14))(puVar16,4,1);
        *(undefined4 *)(unaff_EBP + -0x1c) = *puVar16;
        FUN_00683410(unaff_EBP + -0x1c,4);
      }
      uVar10 = *(undefined4 *)(unaff_EBP + -0x40);
    }
    uVar8 = puVar15[2];
    *(undefined4 *)(unaff_EBP + -0x34) = uVar10;
    if (0x74 < uVar8) {
      puVar16 = (undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x52c);
      (**(code **)(*(int *)*puVar15 + 0x14))(puVar16,4,1);
      *(undefined4 *)(unaff_EBP + -0x1c) = *puVar16;
      FUN_00683410(unaff_EBP + -0x1c,4);
      uVar8 = puVar15[2];
      *(undefined4 *)(unaff_EBP + -0x40) = extraout_ECX_00;
    }
    if (0x75 < uVar8) {
      puVar16 = (undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x514);
      (**(code **)(*(int *)*puVar15 + 0x14))(puVar16,4,1);
      *(undefined4 *)(unaff_EBP + -0x1c) = *puVar16;
      FUN_00683410(unaff_EBP + -0x1c,4);
      uVar8 = puVar15[2];
    }
    if (0x77 < uVar8) {
      puVar16 = (undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x530);
      (**(code **)(*(int *)*puVar15 + 0x14))(puVar16,4,1);
      *(undefined4 *)(unaff_EBP + -0x1c) = *puVar16;
      FUN_00683410(unaff_EBP + -0x1c,4);
      uVar8 = puVar15[2];
    }
    iVar21 = *(int *)(unaff_EBP + -0x24);
    if (0x7d < uVar8) {
      FUN_009d02c0(puVar15);
      uVar8 = puVar15[2];
    }
    if (uVar8 < 0xa4) {
      *(undefined4 *)(iVar21 + 0x564) = *(undefined4 *)(iVar21 + 4);
    }
    else {
      piVar18 = (int *)*puVar15;
      *(undefined4 *)(unaff_EBP + -0x38) = 0;
      (**(code **)(*piVar18 + 0x14))(unaff_EBP + -0x38,4,1);
      *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(unaff_EBP + -0x38);
      FUN_00683410(unaff_EBP + -0x1c,4);
      *(undefined4 *)(unaff_EBP + -4) = 0xe;
      *(int *)(unaff_EBP + -0x40) = iVar21 + 0x558;
      FUN_009d83f0(*(undefined4 *)(unaff_EBP + -0x38));
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
      *(undefined4 *)(unaff_EBP + -0x48) = 0;
      if (0 < *(int *)(unaff_EBP + -0x38)) {
        *(undefined4 *)(unaff_EBP + -0x28) = 0;
        do {
          cVar6 = (**(code **)(*(int *)*puVar15 + 0x10))();
          if (cVar6 != '\0') {
            FUN_00a112c0(1,"[warn] Invalid familiar count %d. Save file %s might be corrupt.\n",
                         *(undefined4 *)(unaff_EBP + -0x38),puVar15[1]);
            goto LAB_009d459a;
          }
          puVar16 = (undefined4 *)(**(int **)(unaff_EBP + -0x40) + *(int *)(unaff_EBP + -0x28));
          (**(code **)(*(int *)*puVar15 + 0x14))(puVar16,4,1);
          *(undefined4 *)(unaff_EBP + -0x1c) = *puVar16;
          FUN_00683410(unaff_EBP + -0x1c,4);
          puVar16 = (undefined4 *)(**(int **)(unaff_EBP + -0x40) + *(int *)(unaff_EBP + -0x28) + 4);
          (**(code **)(*(int *)*puVar15 + 0x14))(puVar16,4,1);
          *(undefined4 *)(unaff_EBP + -0x1c) = *puVar16;
          FUN_00683410(unaff_EBP + -0x1c,4);
          puVar16 = (undefined4 *)(**(int **)(unaff_EBP + -0x40) + *(int *)(unaff_EBP + -0x28) + 8);
          (**(code **)(*(int *)*puVar15 + 0x14))(puVar16,4,1);
          *(undefined4 *)(unaff_EBP + -0x1c) = *puVar16;
          FUN_00683410(unaff_EBP + -0x1c,4);
          puVar16 = (undefined4 *)
                    (**(int **)(unaff_EBP + -0x40) + *(int *)(unaff_EBP + -0x28) + 0xc);
          (**(code **)(*(int *)*puVar15 + 0x14))(puVar16,4,1);
          *(undefined4 *)(unaff_EBP + -0x1c) = *puVar16;
          FUN_00683410(unaff_EBP + -0x1c,4);
          puVar16 = (undefined4 *)
                    (**(int **)(unaff_EBP + -0x40) + *(int *)(unaff_EBP + -0x28) + 0x10);
          (**(code **)(*(int *)*puVar15 + 0x14))(puVar16,4,1);
          *(undefined4 *)(unaff_EBP + -0x1c) = *puVar16;
          FUN_00683410(unaff_EBP + -0x1c,4);
          puVar16 = (undefined4 *)
                    (**(int **)(unaff_EBP + -0x40) + *(int *)(unaff_EBP + -0x28) + 0x14);
          (**(code **)(*(int *)*puVar15 + 0x14))(puVar16,4,1);
          *(undefined4 *)(unaff_EBP + -0x1c) = *puVar16;
          FUN_00683410(unaff_EBP + -0x1c,4);
          puVar16 = (undefined4 *)
                    (**(int **)(unaff_EBP + -0x40) + *(int *)(unaff_EBP + -0x28) + 0x18);
          (**(code **)(*(int *)*puVar15 + 0x14))(puVar16,4,1);
          *(undefined4 *)(unaff_EBP + -0x1c) = *puVar16;
          FUN_00683410(unaff_EBP + -0x1c,4);
          puVar16 = (undefined4 *)
                    (**(int **)(unaff_EBP + -0x40) + *(int *)(unaff_EBP + -0x28) + 0x1c);
          (**(code **)(*(int *)*puVar15 + 0x14))(puVar16,4,1);
          *(undefined4 *)(unaff_EBP + -0x1c) = *puVar16;
          FUN_00683410(unaff_EBP + -0x1c,4);
          puVar16 = (undefined4 *)
                    (**(int **)(unaff_EBP + -0x40) + *(int *)(unaff_EBP + -0x28) + 0x20);
          (**(code **)(*(int *)*puVar15 + 0x14))(puVar16,4,1);
          *(undefined4 *)(unaff_EBP + -0x1c) = *puVar16;
          FUN_00683410(unaff_EBP + -0x1c,4);
          puVar16 = (undefined4 *)
                    (**(int **)(unaff_EBP + -0x40) + *(int *)(unaff_EBP + -0x28) + 0x24);
          (**(code **)(*(int *)*puVar15 + 0x14))(puVar16,4,1);
          *(undefined4 *)(unaff_EBP + -0x1c) = *puVar16;
          FUN_00683410(unaff_EBP + -0x1c,4);
          puVar16 = (undefined4 *)
                    (**(int **)(unaff_EBP + -0x40) + *(int *)(unaff_EBP + -0x28) + 0x28);
          (**(code **)(*(int *)*puVar15 + 0x14))(puVar16,4,1);
          *(undefined4 *)(unaff_EBP + -0x1c) = *puVar16;
          FUN_00683410(unaff_EBP + -0x1c,4);
          puVar16 = (undefined4 *)
                    (**(int **)(unaff_EBP + -0x40) + *(int *)(unaff_EBP + -0x28) + 0x2c);
          (**(code **)(*(int *)*puVar15 + 0x14))(puVar16,4,1);
          *(undefined4 *)(unaff_EBP + -0x1c) = *puVar16;
          FUN_00683410(unaff_EBP + -0x1c,4);
          piVar18 = (int *)*puVar15;
          *(undefined1 *)(unaff_EBP + -0x29) = 0;
          (**(code **)(*piVar18 + 0x14))(unaff_EBP + -0x29,1,1);
          *(undefined1 *)(unaff_EBP + -0x30) = *(undefined1 *)(unaff_EBP + -0x29);
          FUN_00683410(unaff_EBP + -0x30,1);
          *(bool *)(*(int *)(unaff_EBP + -0x28) + 0x30 + **(int **)(unaff_EBP + -0x40)) =
               *(char *)(unaff_EBP + -0x29) != '\0';
          piVar18 = (int *)*puVar15;
          *(undefined1 *)(unaff_EBP + -0x1d) = 0;
          (**(code **)(*piVar18 + 0x14))(unaff_EBP + -0x1d,1,1);
          *(undefined1 *)(unaff_EBP + -0x30) = *(undefined1 *)(unaff_EBP + -0x1d);
          FUN_00683410(unaff_EBP + -0x30,1);
          iVar21 = *(int *)(unaff_EBP + -0x28);
          *(bool *)(iVar21 + 0x31 + **(int **)(unaff_EBP + -0x40)) =
               *(char *)(unaff_EBP + -0x1d) != '\0';
          iVar9 = *(int *)(unaff_EBP + -0x48) + 1;
          *(int *)(unaff_EBP + -0x28) = iVar21 + 0x34;
          *(int *)(unaff_EBP + -0x48) = iVar9;
        } while (iVar9 < *(int *)(unaff_EBP + -0x38));
        iVar21 = *(int *)(unaff_EBP + -0x24);
      }
      (**(code **)(*(int *)*puVar15 + 0x14))((undefined4 *)(iVar21 + 0x564),4,1);
      *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(iVar21 + 0x564);
      FUN_00683410(unaff_EBP + -0x1c,4);
      iVar21 = *(int *)(unaff_EBP + -0x24);
      *(undefined4 *)(unaff_EBP + -0x40) = extraout_ECX_01;
    }
    uVar8 = puVar15[2];
    if (0x7f < uVar8) {
      *(undefined4 *)(unaff_EBP + -0x48) = 0;
      *(int *)(unaff_EBP + -0x50) = iVar21 + 0x568;
      do {
        (**(code **)(*(int *)*puVar15 + 0x14))(unaff_EBP + -0x29,1,1);
        *(undefined1 *)(unaff_EBP + -0x30) = *(undefined1 *)(unaff_EBP + -0x29);
        FUN_00683410(unaff_EBP + -0x30,1);
        *(undefined4 *)(unaff_EBP + -0x44) = 0;
        *(int *)(*(int *)(unaff_EBP + -0x50) + 4) = (int)*(char *)(unaff_EBP + -0x29);
        (**(code **)(*(int *)*puVar15 + 0x14))(unaff_EBP + -0x44,4,1);
        *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(unaff_EBP + -0x44);
        FUN_00683410(unaff_EBP + -0x1c,4);
        cVar6 = *(char *)(unaff_EBP + -0x29);
        piVar18 = *(int **)(unaff_EBP + -0x50);
        iVar9 = *(int *)(unaff_EBP + -0x44);
        *piVar18 = iVar9;
        if ((cVar6 == '\x01') && (0 < iVar9)) {
          iVar11 = *(int *)(DAT_00c7169c + 0x2a428);
          iVar2 = *(int *)(DAT_00c7169c + 0x2a42c);
          *(int *)(unaff_EBP + -0x1c) = iVar11;
          iVar21 = *(int *)(unaff_EBP + -0x24);
          if ((iVar2 - iVar11 >> 2 <= iVar9) ||
             (*(int *)(*(int *)(unaff_EBP + -0x1c) + iVar9 * 4) == 0)) {
            FUN_00a112c0(1,"[warn] Invalid pre curse pocket item (type: %d, ID: %d)\n",1,iVar9);
            goto LAB_009d459a;
          }
        }
        uVar8 = *(int *)(unaff_EBP + -0x48) + 1;
        *(int **)(unaff_EBP + -0x50) = piVar18 + 2;
        *(uint *)(unaff_EBP + -0x48) = uVar8;
      } while (uVar8 < *(uint *)(unaff_EBP + -0x74));
      (**(code **)(*(int *)*puVar15 + 0x14))(iVar21 + 0x588,4,2);
      FUN_00683410(iVar21 + 0x588,8);
      uVar8 = 0;
      puVar20 = (uint *)(iVar21 + 0x588);
      *(undefined4 *)(unaff_EBP + -0x48) = 0;
      do {
        uVar14 = *puVar20;
        *(uint *)(unaff_EBP + -0x1c) = uVar14;
        if (0 < (int)uVar14) {
          puVar15 = *(undefined4 **)(unaff_EBX + 8);
          if ((*(int *)(DAT_00c7169c + 0x2a414) - *(int *)(DAT_00c7169c + 0x2a410) >> 2 <=
               (int)(uVar14 & 0x7fff)) ||
             (iVar21 = *(int *)(unaff_EBP + -0x24),
             *(int *)(*(int *)(DAT_00c7169c + 0x2a410) + (uVar14 & 0x7fff) * 4) == 0)) {
            uVar8 = *(uint *)(unaff_EBP + -0x1c);
            pcVar22 = "[warn] Invalid pre curse trinket %d\n";
            goto LAB_009d4590;
          }
          uVar8 = *(uint *)(unaff_EBP + -0x48);
        }
        uVar8 = uVar8 + 1;
        puVar20 = puVar20 + 1;
        *(uint *)(unaff_EBP + -0x48) = uVar8;
      } while (uVar8 < 2);
      uVar8 = puVar15[2];
    }
    if (0x81 < uVar8) {
      (**(code **)(*(int *)*puVar15 + 0x14))(iVar21 + 0x590,1,1);
      *(undefined1 *)(unaff_EBP + -0x30) = *(undefined1 *)(iVar21 + 0x590);
      FUN_00683410(unaff_EBP + -0x30,1);
      *(undefined4 *)(unaff_EBP + -0x48) = 0;
      *(int *)(unaff_EBP + -0x50) = iVar21 + 0x598;
      do {
        (**(code **)(*(int *)*puVar15 + 0x14))(unaff_EBP + -0x35,1,1);
        *(undefined1 *)(unaff_EBP + -0x30) = *(undefined1 *)(unaff_EBP + -0x35);
        FUN_00683410(unaff_EBP + -0x30,1);
        *(undefined4 *)(unaff_EBP + -0x44) = 0;
        **(int **)(unaff_EBP + -0x50) = (int)*(char *)(unaff_EBP + -0x35);
        (**(code **)(*(int *)*puVar15 + 0x14))(unaff_EBP + -0x44,4,1);
        *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(unaff_EBP + -0x44);
        FUN_00683410(unaff_EBP + -0x1c,4);
        piVar18 = *(int **)(unaff_EBP + -0x50);
        iVar9 = *(int *)(unaff_EBP + -0x44);
        piVar18[-1] = iVar9;
        if (((*(char *)(iVar21 + 0x590) != '\0') &&
            (iVar11 = *piVar18, *(int *)(unaff_EBP + -0x3c) = iVar11, iVar11 == 1)) && (0 < iVar9))
        {
          iVar11 = *(int *)(DAT_00c7169c + 0x2a428);
          iVar2 = *(int *)(DAT_00c7169c + 0x2a42c);
          *(int *)(unaff_EBP + -0x1c) = iVar11;
          iVar21 = *(int *)(unaff_EBP + -0x24);
          if ((iVar2 - iVar11 >> 2 <= iVar9) ||
             (*(int *)(*(int *)(unaff_EBP + -0x1c) + iVar9 * 4) == 0)) {
            FUN_00a112c0(1,"[warn] Invalid pre coop ghost pocket item (type: %d, ID: %d)\n",
                         *(undefined4 *)(unaff_EBP + -0x3c),iVar9);
            goto LAB_009d459a;
          }
        }
        uVar8 = *(int *)(unaff_EBP + -0x48) + 1;
        *(int **)(unaff_EBP + -0x50) = piVar18 + 2;
        *(uint *)(unaff_EBP + -0x48) = uVar8;
      } while (uVar8 < *(uint *)(unaff_EBP + -0x74));
      (**(code **)(*(int *)*puVar15 + 0x14))(iVar21 + 0x5b4,4,2);
      FUN_00683410(iVar21 + 0x5b4,8);
      cVar6 = *(char *)(iVar21 + 0x590);
      puVar20 = (uint *)(iVar21 + 0x5b4);
      uVar8 = 0;
      *(char *)(unaff_EBP + -0x35) = cVar6;
      *(undefined4 *)(unaff_EBP + -0x48) = 0;
      do {
        if (cVar6 != '\0') {
          uVar14 = *puVar20;
          *(uint *)(unaff_EBP + -0x1c) = uVar14;
          if (0 < (int)uVar14) {
            puVar15 = *(undefined4 **)(unaff_EBX + 8);
            if ((*(int *)(DAT_00c7169c + 0x2a414) - *(int *)(DAT_00c7169c + 0x2a410) >> 2 <=
                 (int)(uVar14 & 0x7fff)) ||
               (iVar21 = *(int *)(unaff_EBP + -0x24),
               *(int *)(*(int *)(DAT_00c7169c + 0x2a410) + (uVar14 & 0x7fff) * 4) == 0)) {
              uVar8 = *(uint *)(unaff_EBP + -0x1c);
              pcVar22 = "[warn] Invalid pre coop ghost trinket %d\n";
              goto LAB_009d4590;
            }
            uVar8 = *(uint *)(unaff_EBP + -0x48);
          }
          cVar6 = *(char *)(unaff_EBP + -0x35);
        }
        uVar8 = uVar8 + 1;
        puVar20 = puVar20 + 1;
        *(uint *)(unaff_EBP + -0x48) = uVar8;
      } while (uVar8 < 2);
      uVar8 = puVar15[2];
    }
    if (0x80 < uVar8) {
      (**(code **)(*(int *)*puVar15 + 0x14))((undefined4 *)(iVar21 + 0x5c8),4,1);
      *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(iVar21 + 0x5c8);
      FUN_00683410(unaff_EBP + -0x1c,4);
      uVar8 = puVar15[2];
    }
    if (uVar8 < 0x82) {
      *(undefined4 *)(unaff_EBP + -0x28) = *(undefined4 *)(unaff_EBP + -0x40);
    }
    else {
      puVar16 = (undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x5cc);
      (**(code **)(*(int *)*puVar15 + 0x14))(puVar16,4,1);
      *(undefined4 *)(unaff_EBP + -0x1c) = *puVar16;
      FUN_00683410(unaff_EBP + -0x1c,4);
      uVar8 = puVar15[2];
      if (0xa7 < uVar8) {
        puVar19 = (undefined1 *)(*(int *)(unaff_EBP + -0x24) + 0x5d0);
        (**(code **)(*(int *)*puVar15 + 0x14))(puVar19,1,1);
        *(undefined1 *)(unaff_EBP + -0x30) = *puVar19;
        FUN_00683410(unaff_EBP + -0x30,1);
        uVar8 = puVar15[2];
      }
      if (0xa8 < uVar8) {
        puVar19 = (undefined1 *)(*(int *)(unaff_EBP + -0x24) + 0x5d1);
        (**(code **)(*(int *)*puVar15 + 0x14))(puVar19,1,1);
        *(undefined1 *)(unaff_EBP + -0x30) = *puVar19;
        FUN_00683410(unaff_EBP + -0x30,1);
        uVar8 = puVar15[2];
      }
      *(undefined4 *)(unaff_EBP + -0x28) = *(undefined4 *)(unaff_EBP + -0x40);
      if (0x82 < uVar8) {
        puVar16 = (undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x524);
        (**(code **)(*(int *)*puVar15 + 0x14))(puVar16,4,1);
        *(undefined4 *)(unaff_EBP + -0x1c) = *puVar16;
        FUN_00683410(unaff_EBP + -0x1c,4);
        uVar8 = puVar15[2];
      }
    }
    if (uVar8 < 0x6e) {
LAB_009d3eb4:
      iVar21 = *(int *)(unaff_EBP + -0x24);
    }
    else {
      (**(code **)(*(int *)*puVar15 + 0x14))(unaff_EBP + -0x1d,1,1);
      *(undefined1 *)(unaff_EBP + -0x30) = *(undefined1 *)(unaff_EBP + -0x1d);
      FUN_00683410(unaff_EBP + -0x30,1);
      iVar21 = *(int *)(unaff_EBP + -0x24);
      *(int *)(unaff_EBP + -0x48) = iVar21 + 0x500;
      FUN_007310e0(*(undefined1 *)(unaff_EBP + -0x1d));
      bVar7 = 0;
      *(undefined1 *)(unaff_EBP + -0x35) = 0;
      if (*(char *)(unaff_EBP + -0x1d) != '\0') {
        iVar21 = **(int **)(unaff_EBP + -0x48);
        do {
          puVar15 = (undefined4 *)(iVar21 + (uint)bVar7 * 4);
          (**(code **)(*(int *)**(undefined4 **)(unaff_EBX + 8) + 0x14))(puVar15,4,1);
          *(undefined4 *)(unaff_EBP + -0x1c) = *puVar15;
          FUN_00683410(unaff_EBP + -0x1c,4);
          iVar21 = **(int **)(unaff_EBP + -0x48);
          *(int *)(unaff_EBP + -0x1c) = iVar21;
          uVar8 = *(uint *)(iVar21 + (uint)bVar7 * 4);
          if (0 < (int)uVar8) {
            iVar21 = FUN_0072fd10(uVar8);
            if (iVar21 == 0) {
              pcVar22 = "[warn] Invalid item card %d\n";
              goto LAB_009d4590;
            }
            iVar21 = *(int *)(unaff_EBP + -0x1c);
          }
          bVar7 = *(char *)(unaff_EBP + -0x35) + 1;
          *(byte *)(unaff_EBP + -0x35) = bVar7;
        } while (bVar7 < *(byte *)(unaff_EBP + -0x1d));
        puVar15 = *(undefined4 **)(unaff_EBX + 8);
        goto LAB_009d3eb4;
      }
    }
    if ((uint)puVar15[2] < 0x6f) {
LAB_009d3f14:
      uVar8 = puVar15[2];
      if (0x72 < uVar8) {
        puVar16 = (undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x510);
        (**(code **)(*(int *)*puVar15 + 0x14))(puVar16,4,1);
        *(undefined4 *)(unaff_EBP + -0x1c) = *puVar16;
        FUN_00683410(unaff_EBP + -0x1c,4);
        uVar8 = puVar15[2];
      }
      iVar21 = *(int *)(unaff_EBP + -0x24);
      if (0x7e < uVar8) {
        iVar9 = *(int *)*puVar15;
        *(int *)(unaff_EBP + -0x3c) = iVar21 + 0x5bc;
        (**(code **)(iVar9 + 0x14))(iVar21 + 0x5bc,1,1);
        *(undefined1 *)(unaff_EBP + -0x30) = *(undefined1 *)(iVar21 + 0x5bc);
        FUN_00683410(unaff_EBP + -0x30,1);
        if (*(char *)(iVar21 + 0x5bc) != -1) {
          iVar9 = *(int *)*puVar15;
          *(int *)(unaff_EBP + -0x48) = iVar21 + 0x5c0;
          (**(code **)(iVar9 + 0x14))(iVar21 + 0x5c0,4,1);
          *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(iVar21 + 0x5c0);
          FUN_00683410(unaff_EBP + -0x1c,4);
          (**(code **)(*(int *)*puVar15 + 0x14))((undefined4 *)(iVar21 + 0x5c4),4,1);
          *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(iVar21 + 0x5c4);
          FUN_00683410(unaff_EBP + -0x1c,4);
          cVar6 = **(char **)(unaff_EBP + -0x3c);
          *(char *)(unaff_EBP + -0x2d) = cVar6;
          iVar21 = DAT_00c7169c;
          if (cVar6 == '\x02') {
            iVar9 = **(int **)(unaff_EBP + -0x48);
            *(int *)(unaff_EBP + -0x1c) = iVar9;
            iVar21 = DAT_00c7169c;
            if (0 < iVar9) {
              iVar9 = FUN_0072fd10(iVar9);
              if (iVar9 == 0) {
                uVar8 = *(uint *)(unaff_EBP + -0x1c);
                pcVar22 = "[warn] Invalid active item wildcard effect %d\n";
                goto LAB_009d4590;
              }
              goto LAB_009d4022;
            }
          }
          else {
LAB_009d4022:
            iVar9 = **(int **)(unaff_EBP + -0x48);
            if (((*(char *)(unaff_EBP + -0x2d) == '\x01') && (0 < iVar9)) &&
               ((*(int *)(iVar21 + 0x2a42c) - *(int *)(iVar21 + 0x2a428) >> 2 <= iVar9 ||
                (*(int *)(*(int *)(iVar21 + 0x2a428) + iVar9 * 4) == 0)))) {
              FUN_00a112c0(1,"[warn] Invalid pocket item wildcard effect (type: %d, id: %d)\n",1,
                           iVar9);
              goto LAB_009d459a;
            }
          }
          iVar21 = *(int *)(unaff_EBP + -0x24);
        }
      }
      if (0x42 < (uint)puVar15[2]) {
        (**(code **)(*(int *)*puVar15 + 0x14))(unaff_EBP + -0x44,4,1);
        *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(unaff_EBP + -0x44);
        FUN_00683410(unaff_EBP + -0x1c,4);
        *(undefined4 *)(unaff_EBP + -0x48) = 0;
        if (*(int *)(unaff_EBP + -0x44) != 0) {
          do {
            cVar6 = (**(code **)(*(int *)*puVar15 + 0x10))();
            if (cVar6 != '\0') {
              FUN_00a112c0(1,"[warn] Invalid history count %d. Save file %s might be corrupt.\n",
                           *(undefined4 *)(unaff_EBP + -0x44),puVar15[1]);
            }
            (**(code **)(*(int *)*puVar15 + 0x14))(unaff_EBP + -0x3c,4,1);
            *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(unaff_EBP + -0x3c);
            FUN_00683410(unaff_EBP + -0x1c,4);
            (**(code **)(*(int *)*puVar15 + 0x14))(unaff_EBP + -0x74,4,1);
            *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(unaff_EBP + -0x74);
            FUN_00683410(unaff_EBP + -0x1c,4);
            (**(code **)(*(int *)*puVar15 + 0x14))(unaff_EBP + -0x34,4,1);
            *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(unaff_EBP + -0x34);
            FUN_00683410(unaff_EBP + -0x1c,4);
            (**(code **)(*(int *)*puVar15 + 0x14))(unaff_EBP + -0x30,4,1);
            *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(unaff_EBP + -0x30);
            FUN_00683410(unaff_EBP + -0x1c,4);
            (**(code **)(*(int *)*puVar15 + 0x14))(unaff_EBP + -0x50,4,1);
            *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(unaff_EBP + -0x50);
            FUN_00683410(unaff_EBP + -0x1c,4);
            (**(code **)(*(int *)*puVar15 + 0x14))(unaff_EBP + -0x38,4,1);
            *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(unaff_EBP + -0x38);
            FUN_00683410(unaff_EBP + -0x1c,4);
            uVar14 = *(uint *)(unaff_EBP + -0x3c);
            uVar8 = uVar14 & 0xffffff;
            *(uint *)(unaff_EBP + -0x1c) = uVar8;
            *(uint *)(unaff_EBP + -0x3c) = uVar8;
            cVar6 = (char)(uVar14 >> 0x18);
            if (cVar6 == '\x03') {
              *(undefined1 *)(unaff_EBP + -0x6c) = 1;
              uVar8 = -uVar8;
            }
            else {
              if (cVar6 == '\x02') {
                uVar8 = -uVar8;
              }
              else {
                if (cVar6 == '\x01') {
                  if (uVar8 != 0) {
                    iVar9 = *(int *)(DAT_00c7169c + 0x2a410);
                    iVar11 = *(int *)(DAT_00c7169c + 0x2a414);
                    *(int *)(unaff_EBP + -0x1c) = iVar9;
                    puVar15 = *(undefined4 **)(unaff_EBX + 8);
                    if ((iVar11 - iVar9 >> 2 <= (int)(uVar14 & 0x7fff)) ||
                       (*(int *)(*(int *)(unaff_EBP + -0x1c) + (uVar14 & 0x7fff) * 4) == 0)) {
                      pcVar22 = "[warn] Invalid history trinket %d\n";
                      goto LAB_009d4590;
                    }
                  }
                  *(undefined1 *)(unaff_EBP + -0x6c) = 1;
                  goto LAB_009d422f;
                }
                if (uVar8 != 0) {
                  iVar9 = FUN_0072fd10(uVar8);
                  if (iVar9 == 0) {
                    uVar8 = *(uint *)(unaff_EBP + -0x1c);
                    pcVar22 = "[warn] Invalid history collectible %d\n";
                    goto LAB_009d4590;
                  }
                  uVar8 = *(uint *)(unaff_EBP + -0x1c);
                }
              }
              *(undefined1 *)(unaff_EBP + -0x6c) = 0;
            }
LAB_009d422f:
            *(undefined4 *)(unaff_EBP + -100) = *(undefined4 *)(unaff_EBP + -0x74);
            *(undefined4 *)(unaff_EBP + -0x60) = *(undefined4 *)(unaff_EBP + -0x34);
            *(undefined4 *)(unaff_EBP + -0x5c) = *(undefined4 *)(unaff_EBP + -0x30);
            *(uint *)(unaff_EBP + -0x68) = uVar8;
            uVar10 = *(undefined4 *)(unaff_EBP + -0x50);
            *(undefined4 *)(unaff_EBP + -0x58) = uVar10;
            *(int *)(unaff_EBP + -0x70) = *(int *)(unaff_EBP + -0x38);
            if (*(int *)(unaff_EBP + -0x38) < 0) {
              *(undefined4 *)(unaff_EBP + -0x70) = *(undefined4 *)(DAT_00c71678 + 0x264f8);
            }
            puVar16 = *(undefined4 **)(iVar21 + 0x3c0);
            if (puVar16 == *(undefined4 **)(iVar21 + 0x3c4)) {
              FUN_00722330(puVar16,unaff_EBP + -0x70);
            }
            else {
              uVar1 = *(undefined4 *)(unaff_EBP + -0x6c);
              uVar4 = *(undefined4 *)(unaff_EBP + -0x68);
              uVar5 = *(undefined4 *)(unaff_EBP + -100);
              *puVar16 = *(undefined4 *)(unaff_EBP + -0x70);
              puVar16[1] = uVar1;
              puVar16[2] = uVar4;
              puVar16[3] = uVar5;
              uVar1 = *(undefined4 *)(unaff_EBP + -0x5c);
              puVar16[4] = *(undefined4 *)(unaff_EBP + -0x60);
              puVar16[5] = uVar1;
              puVar16[6] = uVar10;
              *(int *)(iVar21 + 0x3c0) = *(int *)(iVar21 + 0x3c0) + 0x1c;
            }
            uVar8 = *(int *)(unaff_EBP + -0x48) + 1;
            *(uint *)(unaff_EBP + -0x48) = uVar8;
          } while (uVar8 < *(uint *)(unaff_EBP + -0x44));
        }
        if (100 < (uint)puVar15[2]) {
          (**(code **)(*(int *)*puVar15 + 0x14))(unaff_EBP + -0x29,1,1);
          *(undefined1 *)(unaff_EBP + -0x30) = *(undefined1 *)(unaff_EBP + -0x29);
          FUN_00683410(unaff_EBP + -0x30,1);
          *(undefined1 *)(unaff_EBP + -0x35) = 0;
          if (*(char *)(unaff_EBP + -0x29) != '\0') {
            do {
              (**(code **)(*(int *)*puVar15 + 0x14))(unaff_EBP + -0x30,2,1);
              *(uint *)(unaff_EBP + -0x1c) = (uint)*(ushort *)(unaff_EBP + -0x30);
              FUN_00683410(unaff_EBP + -0x1c,2);
              bVar7 = *(byte *)(unaff_EBP + -0x35);
              bVar13 = bVar7 + 1;
              *(byte *)(unaff_EBP + -0x35) = bVar13;
              *(int *)(iVar21 + 0x3c8 + (uint)bVar7 * 4) = (int)*(short *)(unaff_EBP + -0x30);
            } while (bVar13 < *(byte *)(unaff_EBP + -0x29));
          }
        }
      }
      if (0x50 < (uint)puVar15[2]) {
        (**(code **)(*(int *)*puVar15 + 0x14))(unaff_EBP + -0x1d,1,1);
        *(undefined1 *)(unaff_EBP + -0x30) = *(undefined1 *)(unaff_EBP + -0x1d);
        FUN_00683410(unaff_EBP + -0x30,1);
        std::vector<unsigned_int,std::allocator<unsigned_int>_>::reserve
                  ((vector<unsigned_int,std::allocator<unsigned_int>_> *)(iVar21 + 0x424),
                   (uint)*(byte *)(unaff_EBP + -0x1d));
        *(undefined1 *)(unaff_EBP + -0x35) = 0;
        if (*(char *)(unaff_EBP + -0x1d) != '\0') {
          do {
            (**(code **)(*(int *)*puVar15 + 0x14))(unaff_EBP + -0x50,4,1);
            *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(unaff_EBP + -0x50);
            FUN_00683410(unaff_EBP + -0x1c,4);
            puVar16 = *(undefined4 **)(iVar21 + 0x428);
            if (puVar16 == *(undefined4 **)(iVar21 + 0x42c)) {
              FUN_0042c920(puVar16,unaff_EBP + -0x50);
            }
            else {
              *puVar16 = *(undefined4 *)(unaff_EBP + -0x50);
              *(int *)(iVar21 + 0x428) = *(int *)(iVar21 + 0x428) + 4;
            }
            if ((0 < *(int *)(unaff_EBP + -0x50)) &&
               (iVar9 = FUN_0072fd10(*(int *)(unaff_EBP + -0x50)), iVar9 == 0)) {
              uVar8 = *(uint *)(unaff_EBP + -0x50);
              pcVar22 = "[warn] Invalid Monster Manual collectible %d\n";
              goto LAB_009d4590;
            }
            bVar7 = *(char *)(unaff_EBP + -0x35) + 1;
            *(byte *)(unaff_EBP + -0x35) = bVar7;
          } while (bVar7 < *(byte *)(unaff_EBP + -0x1d));
        }
      }
      if (0x89 < (uint)puVar15[2]) {
        (**(code **)(*(int *)*puVar15 + 0x14))(unaff_EBP + -0x3c,4,1);
        *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(unaff_EBP + -0x3c);
        FUN_00683410(unaff_EBP + -0x1c,4);
        *(undefined4 *)(unaff_EBP + -0x1c) = 0;
        if (*(int *)(unaff_EBP + -0x3c) != 0) {
          *(int *)(unaff_EBP + -0x44) = iVar21 + 0x5d4;
          do {
            (**(code **)(*(int *)*puVar15 + 0x14))(unaff_EBP + -0x38,2,1);
            *(uint *)(unaff_EBP + -0x48) = (uint)*(ushort *)(unaff_EBP + -0x38);
            FUN_00683410(unaff_EBP + -0x48,2);
            (**(code **)(*(int *)*puVar15 + 0x14))(unaff_EBP + -0x30,2,1);
            *(uint *)(unaff_EBP + -0x48) = (uint)*(ushort *)(unaff_EBP + -0x30);
            FUN_00683410(unaff_EBP + -0x48,2);
            *(int *)(unaff_EBP + -0x54) = (int)*(short *)(unaff_EBP + -0x38);
            *(uint *)(unaff_EBP + -0x50) = (uint)*(ushort *)(unaff_EBP + -0x30);
            FUN_005cc710(unaff_EBP + -0x78,unaff_EBP + -0x54);
            uVar8 = *(int *)(unaff_EBP + -0x1c) + 1;
            *(uint *)(unaff_EBP + -0x1c) = uVar8;
          } while (uVar8 < *(uint *)(unaff_EBP + -0x3c));
          iVar21 = *(int *)(unaff_EBP + -0x24);
        }
      }
      *(int *)(unaff_EBP + -0x3c) = iVar21 + 0x4b0;
      FUN_00499380();
      if (0x9c < (uint)puVar15[2]) {
        piVar18 = (int *)*puVar15;
        *(undefined4 *)(unaff_EBP + -0x28) = 0;
        (**(code **)(*piVar18 + 0x14))(unaff_EBP + -0x28,4,1);
        *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(unaff_EBP + -0x28);
        FUN_00683410(unaff_EBP + -0x1c,4);
        *(undefined4 *)(unaff_EBP + -0x1c) = 0;
        if (*(int *)(unaff_EBP + -0x28) != 0) {
          do {
            (**(code **)(*(int *)*puVar15 + 0x14))(unaff_EBP + -0x80,4,1);
            *(undefined4 *)(unaff_EBP + -0x48) = *(undefined4 *)(unaff_EBP + -0x80);
            FUN_00683410(unaff_EBP + -0x48,4);
            (**(code **)(*(int *)*puVar15 + 0x14))(unaff_EBP + -0x7c,4,1);
            *(undefined4 *)(unaff_EBP + -0x48) = *(undefined4 *)(unaff_EBP + -0x7c);
            FUN_00683410(unaff_EBP + -0x48,4);
            FUN_004b0f50(unaff_EBP + -0x80);
            uVar8 = *(int *)(unaff_EBP + -0x1c) + 1;
            *(uint *)(unaff_EBP + -0x1c) = uVar8;
          } while (uVar8 < *(uint *)(unaff_EBP + -0x28));
        }
      }
      uVar10 = 1;
      goto LAB_009d459c;
    }
    puVar20 = (uint *)(iVar21 + 0x50c);
    (**(code **)(*(int *)*puVar15 + 0x14))(puVar20,4,1);
    *(uint *)(unaff_EBP + -0x1c) = *puVar20;
    FUN_00683410(unaff_EBP + -0x1c,4);
    uVar8 = *puVar20;
    if (((int)uVar8 < 1) || (iVar21 = FUN_0072fd10(uVar8), iVar21 != 0)) goto LAB_009d3f14;
    pcVar22 = "[warn] Invalid modeling clay effect %d\n";
LAB_009d4590:
    FUN_00a112c0(1,pcVar22,uVar8);
  }
  else {
    puVar16 = (undefined4 *)(*(int *)(unaff_EBP + -0x24) + 0x48c);
    (**(code **)(*(int *)*puVar15 + 0x14))(puVar16,4,1);
    *(undefined4 *)(unaff_EBP + -0x1c) = *puVar16;
    FUN_00683410(unaff_EBP + -0x1c,4);
    (**(code **)(*(int *)*puVar15 + 0x14))(unaff_EBP + -0x30,2,1);
    *(uint *)(unaff_EBP + -0x1c) = (uint)*(ushort *)(unaff_EBP + -0x30);
    FUN_00683410(unaff_EBP + -0x1c,2);
    unaff_ESI = *(int *)(unaff_EBP + -0x24);
    *(undefined4 *)(unaff_EBP + -4) = 10;
    uVar8 = (uint)*(ushort *)(unaff_EBP + -0x30);
    iVar21 = *(int *)(unaff_ESI + 0x51c);
    iVar9 = *(int *)(unaff_ESI + 0x518);
    *(int *)(unaff_EBP + -0x44) = iVar21;
    uVar14 = iVar21 - iVar9 >> 4;
    *(int *)(unaff_EBP + -0x1c) = iVar9;
    unaff_EDI = *(undefined4 **)(unaff_EBX + 8);
    if (uVar8 < uVar14) {
      iVar21 = uVar8 * 0x10 + *(int *)(unaff_ESI + 0x518);
LAB_009d2c3f:
      *(int *)(unaff_ESI + 0x51c) = iVar21;
    }
    else if (uVar14 < uVar8) {
      if (uVar8 <= (uint)(*(int *)(unaff_ESI + 0x520) - *(int *)(unaff_EBP + -0x1c) >> 4)) {
        iVar21 = uVar8 - uVar14;
        *(int *)(unaff_EBP + -0x1c) = iVar21;
        if (iVar21 == 0) {
          iVar21 = *(int *)(unaff_EBP + -0x44);
        }
        else {
          memset(*(void **)(unaff_EBP + -0x44),0,iVar21 * 0x10);
          iVar21 = *(int *)(unaff_EBP + -0x44) + *(int *)(unaff_EBP + -0x1c) * 0x10;
        }
        goto LAB_009d2c3f;
      }
      FUN_009d8960(uVar8,uVar8);
    }
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    *(undefined4 *)(unaff_EBP + -0x44) = 0;
    if (*(short *)(unaff_EBP + -0x30) == 0) goto LAB_009d2c5b;
    while (cVar6 = (**(code **)(*(int *)*unaff_EDI + 0x10))(), cVar6 == '\0') {
      iVar21 = (*(uint *)(unaff_EBP + -0x44) & 0xffff) * 0x10;
      puVar15 = (undefined4 *)(*(int *)(unaff_ESI + 0x518) + iVar21);
      (**(code **)(*(int *)**(undefined4 **)(unaff_EBX + 8) + 0x14))(puVar15,4,1);
      *(undefined4 *)(unaff_EBP + -0x1c) = *puVar15;
      FUN_00683410(unaff_EBP + -0x1c,4);
      puVar15 = (undefined4 *)(*(int *)(*(int *)(unaff_EBP + -0x24) + 0x518) + 4 + iVar21);
      (**(code **)(*(int *)**(undefined4 **)(unaff_EBX + 8) + 0x14))(puVar15,4,1);
      *(undefined4 *)(unaff_EBP + -0x1c) = *puVar15;
      FUN_00683410(unaff_EBP + -0x1c,4);
      puVar15 = (undefined4 *)(*(int *)(*(int *)(unaff_EBP + -0x24) + 0x518) + 8 + iVar21);
      (**(code **)(*(int *)**(undefined4 **)(unaff_EBX + 8) + 0x14))(puVar15,4,1);
      *(undefined4 *)(unaff_EBP + -0x1c) = *puVar15;
      FUN_00683410(unaff_EBP + -0x1c,4);
      puVar15 = (undefined4 *)(*(int *)(*(int *)(unaff_EBP + -0x24) + 0x518) + 0xc + iVar21);
      (**(code **)(*(int *)**(undefined4 **)(unaff_EBX + 8) + 0x14))(puVar15,4,1);
      *(undefined4 *)(unaff_EBP + -0x1c) = *puVar15;
      FUN_00683410(unaff_EBP + -0x1c,4);
      unaff_ESI = *(int *)(unaff_EBP + -0x24);
      uVar10 = *(undefined4 *)(iVar21 + *(int *)(unaff_ESI + 0x518));
      *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(iVar21 + 4 + *(int *)(unaff_ESI + 0x518))
      ;
      cVar6 = FUN_009c7350();
      if (cVar6 == '\0') {
        FUN_00a112c0(1,"[warn] Invalid temporary effect (type: %d, ID: %d)\n",uVar10,
                     *(undefined4 *)(unaff_EBP + -0x1c));
        goto LAB_009d459a;
      }
      iVar21 = *(int *)(unaff_EBP + -0x44) + 1;
      *(int *)(unaff_EBP + -0x44) = iVar21;
      if (*(ushort *)(unaff_EBP + -0x30) <= (ushort)iVar21) goto LAB_009d2c5b;
      unaff_EDI = *(undefined4 **)(unaff_EBX + 8);
    }
LAB_009d1988:
    FUN_00a112c0(1,"[warn] Invalid costume count %d. Save file %s might be corrupt.\n",
                 *(undefined4 *)(unaff_ESI + 0x1d0),unaff_EDI[1]);
  }
LAB_009d459a:
  uVar10 = 0;
LAB_009d459c:
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return uVar10;
}

