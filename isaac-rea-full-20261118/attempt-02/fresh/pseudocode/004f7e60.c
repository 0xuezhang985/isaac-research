/* Static decompiler output; not original source. Address 0x004f7e60 */

uint FUN_004f7e60(void)

{
  byte bVar1;
  byte *pbVar2;
  code *pcVar3;
  float fVar4;
  char cVar5;
  int *piVar6;
  byte *pbVar7;
  undefined4 uVar8;
  uint uVar9;
  int in_ECX;
  int iVar10;
  byte *pbVar11;
  int iVar12;
  uint uVar13;
  int *piVar14;
  bool bVar15;
  float fVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined8 local_24;
  undefined1 local_18 [8];
  int local_10;
  undefined4 local_c;
  uint local_8;
  
  piVar14 = (int *)(DAT_00c71678 + 0x1baa8);
  local_8 = local_8 & 0xffffff00;
  uVar13 = 0;
  local_10 = in_ECX;
  if (*(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8) >> 2 != 0) {
    iVar12 = DAT_00c71678;
    do {
      iVar10 = piVar14[1];
      if (iVar10 - *piVar14 >> 2 == 0) {
        FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
        iVar10 = piVar14[1];
        iVar12 = DAT_00c71678;
      }
      piVar6 = (int *)*piVar14;
      if (uVar13 < (uint)(iVar10 - (int)piVar6 >> 2)) {
        piVar6 = piVar6 + uVar13;
      }
      piVar14 = (int *)(iVar12 + 0x1baa8);
      local_8 = local_8 & 0xff;
      if (*(int *)(*piVar6 + 0x1624) != -1) {
        local_8 = 1;
      }
      uVar13 = uVar13 + 1;
    } while (uVar13 < (uint)(*(int *)(iVar12 + 0x1baac) - *piVar14 >> 2));
  }
  iVar10 = local_10;
  iVar12 = *(int *)(local_10 + 0xb64);
  if (iVar12 == 0) {
    uVar13 = 0;
    if (*(int *)(local_10 + 0x30) == 0) {
      uVar13 = *(uint *)(local_10 + 0x3ec);
      local_24 = 0x500000001;
      if (uVar13 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar3 = (code *)swi(3);
        uVar13 = (*pcVar3)();
        return uVar13;
      }
      uVar13 = uVar13 >> 1 ^ uVar13;
      uVar13 = uVar13 << 5 ^ uVar13;
      uVar13 = FUN_006c0f30(*(undefined4 *)(local_10 + 0x28),*(undefined4 *)(local_10 + 0x2c),
                            ((uVar13 >> 0x10 ^ uVar13) & 1) + 1,0xffffffff);
    }
  }
  else {
    if (iVar12 == 3) {
      *(float *)(local_10 + 0x36c) = *(float *)(local_10 + 0x36c) * 0.8;
      if ((*(int *)(local_10 + 0x7c) == 0) || (uVar13 = 0, *(char *)(local_10 + 0x8c) == '\0')) {
        pbVar2 = *(byte **)(local_10 + 0x7c);
        if (pbVar2 != (byte *)0x0) {
          pbVar7 = pbVar2;
          if (0xf < *(uint *)(pbVar2 + 0x14)) {
            pbVar7 = *(byte **)pbVar2;
          }
          pbVar11 = &DAT_00b1bc54;
          do {
            bVar1 = *pbVar7;
            bVar15 = bVar1 < *pbVar11;
            if (bVar1 != *pbVar11) {
LAB_004f8224:
              uVar13 = -(uint)bVar15 | 1;
              goto LAB_004f8229;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar7[1];
            bVar15 = bVar1 < pbVar11[1];
            if (bVar1 != pbVar11[1]) goto LAB_004f8224;
            pbVar7 = pbVar7 + 2;
            pbVar11 = pbVar11 + 2;
          } while (bVar1 != 0);
          uVar13 = 0;
LAB_004f8229:
          if ((uVar13 == 0) &&
             ((uVar13 = 0, pbVar2[0x34] == 0 || (*(char *)(local_10 + 0x8c) != '\0'))))
          goto LAB_004f825c;
        }
        uVar13 = FUN_0040a5d0(&DAT_00b1bc54,1);
        if ((char)uVar13 != '\0') {
          uVar13 = FUN_0040a1b0();
          *(undefined1 *)(local_10 + 0x8c) = 1;
        }
      }
LAB_004f825c:
      if ((char)local_8 == '\0') goto LAB_004f8363;
      pbVar2 = *(byte **)(local_10 + 0x7c);
      if (pbVar2 == (byte *)0x0) {
LAB_004f82b6:
        uVar13 = FUN_0040a5d0(&DAT_00b607ac,1);
        if ((char)uVar13 != '\0') {
          uVar13 = FUN_0040a1b0();
          *(undefined1 *)(local_10 + 0x8c) = 1;
        }
      }
      else {
        pbVar7 = pbVar2;
        if (0xf < *(uint *)(pbVar2 + 0x14)) {
          pbVar7 = *(byte **)pbVar2;
        }
        pbVar11 = &DAT_00b607ac;
        do {
          bVar1 = *pbVar7;
          bVar15 = bVar1 < *pbVar11;
          if (bVar1 != *pbVar11) {
LAB_004f82a0:
            uVar13 = -(uint)bVar15 | 1;
            goto LAB_004f82a5;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar7[1];
          bVar15 = bVar1 < pbVar11[1];
          if (bVar1 != pbVar11[1]) goto LAB_004f82a0;
          pbVar7 = pbVar7 + 2;
          pbVar11 = pbVar11 + 2;
        } while (bVar1 != 0);
        uVar13 = 0;
LAB_004f82a5:
        if ((uVar13 != 0) ||
           ((uVar13 = 0, pbVar2[0x34] != 0 && (*(char *)(local_10 + 0x8c) == '\0'))))
        goto LAB_004f82b6;
      }
      *(undefined4 *)(local_10 + 0xb64) = 4;
      *(undefined4 *)(local_10 + 0xbc0) = 10;
      *(undefined4 *)(local_10 + 0xbb0) = 0x3f333333;
      goto LAB_004f8363;
    }
    uVar13 = iVar12 - 4;
    if (uVar13 != 0) goto LAB_004f8363;
    if ((*(int *)(local_10 + 0x7c) == 0) || (*(char *)(local_10 + 0x8c) == '\0')) {
      pbVar2 = *(byte **)(local_10 + 0x7c);
      if (pbVar2 != (byte *)0x0) {
        pbVar7 = pbVar2;
        if (0xf < *(uint *)(pbVar2 + 0x14)) {
          pbVar7 = *(byte **)pbVar2;
        }
        pbVar11 = &DAT_00b1d6fc;
        do {
          bVar1 = *pbVar7;
          bVar15 = bVar1 < *pbVar11;
          if (bVar1 != *pbVar11) {
LAB_004f7f60:
            uVar13 = -(uint)bVar15 | 1;
            goto LAB_004f7f65;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar7[1];
          bVar15 = bVar1 < pbVar11[1];
          if (bVar1 != pbVar11[1]) goto LAB_004f7f60;
          pbVar7 = pbVar7 + 2;
          pbVar11 = pbVar11 + 2;
        } while (bVar1 != 0);
        uVar13 = 0;
LAB_004f7f65:
        if ((uVar13 == 0) && ((pbVar2[0x34] == 0 || (*(char *)(local_10 + 0x8c) != '\0'))))
        goto LAB_004f7f98;
      }
      cVar5 = FUN_0040a5d0(&DAT_00b1d6fc,1);
      if (cVar5 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(iVar10 + 0x8c) = 1;
      }
    }
LAB_004f7f98:
    if (((*(int *)(iVar10 + 0x7c) == 0) || (cVar5 = FUN_0040ae70("Shoot"), cVar5 == '\0')) &&
       ((*(int *)(iVar10 + 0x7c) == 0 || (*(char *)(*(int *)(iVar10 + 0x7c) + 0x34) == '\0')))) {
      uVar19 = 1;
      uVar18 = 900;
      uVar17 = 0x3e99999a;
      uVar8 = FUN_006bec40((int)&local_24 + 4,0);
      FUN_007e33c0(uVar8,uVar17,uVar18,uVar19);
    }
    else {
      local_10 = *(int *)(iVar10 + 0xbb0);
      uVar8 = FUN_006bec40(local_18,0);
      FUN_007e33c0(uVar8,local_10,900,1);
      fVar16 = *(float *)(iVar10 + 0x39c) * 0.01 + *(float *)(iVar10 + 0xbb0);
      fVar4 = 2.0;
      if (fVar16 <= 2.0) {
        fVar4 = fVar16;
      }
      *(float *)(iVar10 + 0xbb0) = fVar4;
    }
    if (*(int *)(iVar10 + 0xf1c) == -1) {
      uVar8 = FUN_006be840();
      uVar13 = FUN_006d7d60(uVar8);
      if (((char)uVar13 != '\0') && (*(char *)(iVar10 + 0xb40) != '\0')) {
        uVar9 = FUN_006eef60();
        uVar13 = uVar9 / 3;
        if (uVar9 % 3 == 0) goto LAB_004f80bb;
      }
    }
    else {
      uVar13 = FUN_009561e0(10,*(int *)(iVar10 + 0xf1c),iVar10,0);
      if ((char)uVar13 != '\0') {
LAB_004f80bb:
        local_c = 0x3f800000;
        if (*(int *)(iVar10 + 0xc64) == 0x12) {
          local_c = 0x3fc00000;
        }
        else if (*(int *)(iVar10 + 0xc64) == 0x13) {
          local_c = 0x3f000000;
        }
        local_10 = 0x74;
        FUN_00956780();
        uVar13 = FUN_0092dc30(local_10,0x3f800000,0x3c,0,local_c,0);
      }
    }
    if ((0 < *(int *)(iVar10 + 0xbc0)) || ((char)local_8 != '\0')) goto LAB_004f8363;
    pbVar2 = *(byte **)(iVar10 + 0x7c);
    if (pbVar2 == (byte *)0x0) {
LAB_004f8196:
      uVar13 = FUN_0040a5d0(&DAT_00b607b4,1);
      if ((char)uVar13 != '\0') {
        uVar13 = FUN_0040a1b0();
        *(undefined1 *)(iVar10 + 0x8c) = 1;
      }
    }
    else {
      pbVar7 = pbVar2;
      if (0xf < *(uint *)(pbVar2 + 0x14)) {
        pbVar7 = *(byte **)pbVar2;
      }
      pbVar11 = &DAT_00b607b4;
      do {
        bVar1 = *pbVar7;
        bVar15 = bVar1 < *pbVar11;
        if (bVar1 != *pbVar11) {
LAB_004f8180:
          uVar13 = -(uint)bVar15 | 1;
          goto LAB_004f8185;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar7[1];
        bVar15 = bVar1 < pbVar11[1];
        if (bVar1 != pbVar11[1]) goto LAB_004f8180;
        pbVar7 = pbVar7 + 2;
        pbVar11 = pbVar11 + 2;
      } while (bVar1 != 0);
      uVar13 = 0;
LAB_004f8185:
      if ((uVar13 != 0) || ((uVar13 = 0, pbVar2[0x34] != 0 && (*(char *)(iVar10 + 0x8c) == '\0'))))
      goto LAB_004f8196;
    }
    *(undefined4 *)(iVar10 + 0xbc0) = 10;
  }
  *(undefined4 *)(iVar10 + 0xb64) = 3;
LAB_004f8363:
  if (0 < *(int *)(iVar10 + 0xbc0)) {
    uVar13 = (uint)*(float *)(iVar10 + 0x3a4);
    *(uint *)(iVar10 + 0xbc0) =
         ((int)*(float *)(iVar10 + 0x3a0) - uVar13) + *(int *)(iVar10 + 0xbc0);
  }
  return uVar13;
}

