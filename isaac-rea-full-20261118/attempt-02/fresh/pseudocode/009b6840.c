/* Static decompiler output; not original source. Address 0x009b6840 */

void FUN_009b6840(void)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  int *in_ECX;
  char *pcVar7;
  undefined1 uVar8;
  int iVar9;
  uint uVar10;
  bool bVar11;
  int *local_1c;
  int *local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0e6d5;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  if (*in_ECX == 0) {
    return;
  }
  if ((*(int *)(DAT_00c71678 + 0x1b83c) != 0) && (*(int *)(DAT_00c71678 + 0x1ba74) != 0)) {
    return;
  }
  ExceptionList = &local_10;
  if ((*(int *)(DAT_00c7169c + 0x4b3d8) == *(int *)(DAT_00c7169c + 0x4b3dc)) &&
     (iVar4 = FUN_009be080(0x2b1,DAT_00c71678 + 0x1baa8,1), iVar4 != 0)) {
    uVar10 = 0;
    iVar4 = *(int *)(DAT_00c71678 + 0x18300);
    if (*(int *)(iVar4 + 0x1264) != 0) {
      do {
        iVar5 = *(int *)(*(int *)(iVar4 + 0x125c) + uVar10 * 4);
        if ((*(int *)(iVar5 + 0x28) == 5) && (*(int *)(iVar5 + 0x2c) == 100)) {
          FUN_006edfa0(0);
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < *(uint *)(iVar4 + 0x1264));
    }
  }
  FUN_00425130(uVar3);
  iVar4 = DAT_00c71678;
  if (*(int *)(DAT_00c71678 + 0x22ed4) != 2) {
    *(undefined4 *)(DAT_00c71678 + 0x22ed4) = 1;
    *(undefined4 *)(iVar4 + 0x22edc) = 2;
  }
  cVar2 = FUN_0040a5d0(&DAT_00b1bc54,1);
  if (((cVar2 != '\0') && (in_ECX[0xa2] != 0)) && (FUN_00408e00(), in_ECX[0xa2] != 0)) {
    *(undefined1 *)(in_ECX + 0xa6) = 0;
  }
  if (in_ECX[1] == 0) {
    local_14 = in_ECX[3];
    if ((in_ECX[0xa2] != 0) &&
       ((1 < *(int *)(in_ECX[0xa1] + 0x80) ||
        (FUN_00a112c0(0x10,"LayerId out of bounds\n"), 1 < *(int *)(in_ECX[0xa1] + 0x80))))) {
      iVar4 = in_ECX[0xa2];
      iVar5 = *(int *)(iVar4 + 0x3c);
      if ((iVar4 == 0) || ((iVar5 < 0 || (*(int *)(iVar4 + 0x1c) <= iVar5)))) {
        FUN_00a112c0(0x10,"id out of bounds\n");
      }
      *(undefined4 *)(in_ECX[0xa3] + iVar5 * 4) = 0;
      FUN_00408b90(iVar5);
    }
    local_14 = in_ECX[4];
    if ((in_ECX[0xa2] != 0) &&
       ((2 < *(int *)(in_ECX[0xa1] + 0x80) ||
        (FUN_00a112c0(0x10,"LayerId out of bounds\n"), 2 < *(int *)(in_ECX[0xa1] + 0x80))))) {
      iVar4 = in_ECX[0xa2];
      iVar5 = *(int *)(iVar4 + 0x40);
      if ((iVar4 == 0) || ((iVar5 < 0 || (*(int *)(iVar4 + 0x1c) <= iVar5)))) {
        FUN_00a112c0(0x10,"id out of bounds\n");
      }
      *(undefined4 *)(in_ECX[0xa3] + iVar5 * 4) = 0;
      FUN_00408b90(iVar5);
    }
    local_14 = in_ECX[5];
    if ((in_ECX[0xa2] != 0) &&
       ((3 < *(int *)(in_ECX[0xa1] + 0x80) ||
        (FUN_00a112c0(0x10,"LayerId out of bounds\n"), 3 < *(int *)(in_ECX[0xa1] + 0x80))))) {
      iVar4 = in_ECX[0xa2];
      iVar5 = *(int *)(iVar4 + 0x44);
      if ((iVar4 == 0) || ((iVar5 < 0 || (*(int *)(iVar4 + 0x1c) <= iVar5)))) {
        FUN_00a112c0(0x10,"id out of bounds\n");
      }
      *(undefined4 *)(in_ECX[0xa3] + iVar5 * 4) = 0;
      FUN_00408b90(iVar5);
    }
    local_14 = in_ECX[6];
    if ((in_ECX[0xa2] != 0) &&
       ((4 < *(int *)(in_ECX[0xa1] + 0x80) ||
        (FUN_00a112c0(0x10,"LayerId out of bounds\n"), 4 < *(int *)(in_ECX[0xa1] + 0x80))))) {
      iVar4 = in_ECX[0xa2];
      iVar5 = *(int *)(iVar4 + 0x48);
      if ((iVar4 == 0) || ((iVar5 < 0 || (*(int *)(iVar4 + 0x1c) <= iVar5)))) {
        FUN_00a112c0(0x10,"id out of bounds\n");
      }
      *(undefined4 *)(in_ECX[0xa3] + iVar5 * 4) = 0;
      FUN_00408b90(iVar5);
    }
    local_14 = in_ECX[7];
    if ((in_ECX[0xa2] != 0) &&
       ((5 < *(int *)(in_ECX[0xa1] + 0x80) ||
        (FUN_00a112c0(0x10,"LayerId out of bounds\n"), 5 < *(int *)(in_ECX[0xa1] + 0x80))))) {
      iVar4 = in_ECX[0xa2];
      iVar5 = *(int *)(iVar4 + 0x4c);
      if ((iVar4 == 0) || ((iVar5 < 0 || (*(int *)(iVar4 + 0x1c) <= iVar5)))) {
        FUN_00a112c0(0x10,"id out of bounds\n");
      }
      *(undefined4 *)(in_ECX[0xa3] + iVar5 * 4) = 0;
      FUN_00408b90(iVar5);
    }
    local_14 = in_ECX[8];
    if ((in_ECX[0xa2] != 0) &&
       ((6 < *(int *)(in_ECX[0xa1] + 0x80) ||
        (FUN_00a112c0(0x10,"LayerId out of bounds\n"), 6 < *(int *)(in_ECX[0xa1] + 0x80))))) {
      iVar4 = in_ECX[0xa2];
      iVar5 = *(int *)(iVar4 + 0x50);
      if ((iVar4 == 0) || ((iVar5 < 0 || (*(int *)(iVar4 + 0x1c) <= iVar5)))) {
        FUN_00a112c0(0x10,"id out of bounds\n");
      }
      *(undefined4 *)(in_ECX[0xa3] + iVar5 * 4) = 0;
      FUN_00408b90(iVar5);
    }
  }
  iVar4 = in_ECX[1];
  iVar9 = 0x174;
  iVar5 = 0x174;
  if (iVar4 != 1) {
    iVar5 = 0x60;
  }
  if (*(int *)(iVar5 + (int)in_ECX) != 0) {
    local_14 = 0x70;
    iVar5 = 0x184;
    if (iVar4 != 1) {
      iVar5 = 0x70;
    }
    if (*(char *)(iVar5 + (int)in_ECX) == '\0') {
      iVar5 = 0x174;
      if (iVar4 != 1) {
        iVar5 = 0x60;
      }
      pbVar6 = *(byte **)(iVar5 + (int)in_ECX);
      if (0xf < *(uint *)(pbVar6 + 0x14)) {
        pbVar6 = *(byte **)pbVar6;
      }
      pcVar7 = "Appear";
      do {
        bVar1 = *pbVar6;
        bVar11 = bVar1 < (byte)*pcVar7;
        if (bVar1 != *pcVar7) {
LAB_009b6cf0:
          uVar3 = -(uint)bVar11 | 1;
          goto LAB_009b6cf5;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar6[1];
        bVar11 = bVar1 < (byte)pcVar7[1];
        if (bVar1 != pcVar7[1]) goto LAB_009b6cf0;
        pbVar6 = pbVar6 + 2;
        pcVar7 = pcVar7 + 2;
      } while (bVar1 != 0);
      uVar3 = 0;
LAB_009b6cf5:
      if (uVar3 == 0) {
        FUN_0040a380(&DAT_00b1bc54,0);
        if (in_ECX[1] != 1) {
          iVar9 = 0x60;
        }
        if (*(int *)(iVar9 + (int)in_ECX) != 0) {
          iVar4 = 0x184;
          if (in_ECX[1] != 1) {
            iVar4 = local_14;
          }
          *(undefined1 *)(iVar4 + (int)in_ECX) = 0;
        }
        FUN_0040aaf0("Cursor",1);
        iVar4 = 0x194;
        if (in_ECX[1] != 1) {
          iVar4 = 0x80;
        }
        if (*(int *)(iVar4 + (int)in_ECX) != 0) {
          FUN_00408e00();
        }
        goto LAB_009b6dfb;
      }
      iVar4 = in_ECX[1];
    }
    iVar5 = 0x184;
    if (iVar4 != 1) {
      iVar5 = 0x70;
    }
    if (*(char *)(iVar5 + (int)in_ECX) == '\0') {
      if (iVar4 != 1) {
        iVar9 = 0x60;
      }
      pbVar6 = *(byte **)(iVar9 + (int)in_ECX);
      if (pbVar6 == (byte *)0x0) {
        pbVar6 = &DAT_00b1a4ec;
      }
      else if (0xf < *(uint *)(pbVar6 + 0x14)) {
        pbVar6 = *(byte **)pbVar6;
      }
      pcVar7 = "Dissapear";
      do {
        bVar1 = *pbVar6;
        bVar11 = bVar1 < (byte)*pcVar7;
        if (bVar1 != *pcVar7) {
LAB_009b6df0:
          uVar3 = -(uint)bVar11 | 1;
          goto LAB_009b6df5;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar6[1];
        bVar11 = bVar1 < (byte)pcVar7[1];
        if (bVar1 != pcVar7[1]) goto LAB_009b6df0;
        pbVar6 = pbVar6 + 2;
        pcVar7 = pcVar7 + 2;
      } while (bVar1 != 0);
      uVar3 = 0;
LAB_009b6df5:
      if (uVar3 == 0) {
        *in_ECX = 0;
      }
    }
  }
LAB_009b6dfb:
  if (*(int *)(DAT_00c7169c + 0x4b3d8) == *(int *)(DAT_00c7169c + 0x4b3dc)) {
    iVar4 = FUN_00417870(in_ECX[0x3eb]);
    local_14 = *(int *)(iVar4 + 0x1618);
  }
  else {
    local_14 = FUN_0090aeb0();
  }
  if ((*(int *)(DAT_00c7169c + 0x4b3d8) != *(int *)(DAT_00c7169c + 0x4b3dc)) &&
     (*(int *)(DAT_00c71678 + 0x26630) == 0)) {
    local_1c = (int *)0x0;
    local_18 = (int *)0x0;
    local_8 = 0;
    FUN_00a288a0(&DAT_00c79a74);
    local_8 = 1;
    if (local_1c == (int *)0x0) {
      bVar11 = false;
    }
    else {
      iVar4 = local_1c[5];
      iVar5 = local_1c[4];
      uVar3 = (**(code **)(*local_1c + 0x1c))();
      bVar11 = uVar3 <= (uint)(iVar4 - iVar5 >> 3);
    }
    local_8 = 2;
    if (((local_18 != (int *)0x0) && (cVar2 = (**(code **)(*local_18 + 0xc))(), cVar2 != '\0')) &&
       (DAT_00c7f60c != (code *)0x0)) {
      (*DAT_00c7f60c)(&local_1c);
    }
    local_8 = 0xffffffff;
    if (!bVar11) {
      uVar8 = 1;
      goto LAB_009b6ef1;
    }
  }
  uVar8 = 0;
LAB_009b6ef1:
  iVar5 = FUN_0040b430("Invite");
  iVar4 = DAT_00c7169c;
  *(undefined1 *)(iVar5 + 0x74) = uVar8;
  if ((*(int *)(iVar4 + 0x4b3d8) == *(int *)(iVar4 + 0x4b3dc)) ||
     (uVar3 = FUN_00907b60(), uVar3 < 2)) {
    uVar8 = 0;
  }
  else {
    uVar8 = 1;
  }
  iVar4 = FUN_0040b430(&DAT_00b79bb0);
  *(undefined1 *)(iVar4 + 0x74) = uVar8;
  iVar5 = FUN_0040b430("Invite");
  iVar4 = local_14;
  if ((*(char *)(iVar5 + 0x74) == '\0') || (local_14 != 0)) {
    uVar8 = 0;
  }
  else {
    uVar8 = 1;
  }
  iVar5 = FUN_0040b430("InviteKey");
  *(undefined1 *)(iVar5 + 0x74) = uVar8;
  iVar5 = FUN_0040b430(&DAT_00b79bb0);
  if ((*(char *)(iVar5 + 0x74) == '\0') || (iVar4 != 0)) {
    uVar8 = 0;
  }
  else {
    uVar8 = 1;
  }
  iVar4 = FUN_0040b430("KickKey");
  *(undefined1 *)(iVar4 + 0x74) = uVar8;
  FUN_009b7f90();
  if (*(int *)(DAT_00c7169c + 0x4b3d8) == *(int *)(DAT_00c7169c + 0x4b3dc)) {
    iVar4 = FUN_00417870(in_ECX[0x3eb]);
    local_14 = *(int *)(iVar4 + 0x1618);
  }
  else {
    local_14 = FUN_0090aeb0();
  }
  if ((*(int *)(DAT_00c7169c + 0x4b3d8) == *(int *)(DAT_00c7169c + 0x4b3dc)) ||
     (((iVar4 = FUN_00417870(0),
       *(int *)(DAT_00c7169c + 0x4b3d8) != *(int *)(DAT_00c7169c + 0x4b3dc) &&
       (cVar2 = FUN_0090b100(*(undefined4 *)(iVar4 + 0x1618)), cVar2 == '\0')) ||
      (*(int *)(DAT_00c7169c + 0x4b118) == 0)))) {
    cVar2 = '\0';
  }
  else {
    cVar2 = '\x01';
  }
  iVar4 = in_ECX[1];
  iVar5 = FUN_0040b430("PasswordPaper");
  if (iVar5 != 0) {
    *(char *)(iVar5 + 0x74) = cVar2;
    iVar4 = in_ECX[1];
  }
  iVar5 = FUN_0040b430("ShowPassword");
  if (iVar5 != 0) {
    if ((cVar2 == '\0') || ((char)in_ECX[0x515] != '\0')) {
      uVar8 = 0;
    }
    else {
      uVar8 = 1;
    }
    *(undefined1 *)(iVar5 + 0x74) = uVar8;
    iVar4 = in_ECX[1];
  }
  iVar5 = FUN_0040b430("ShowPasswordKey");
  if (iVar5 != 0) {
    if (((cVar2 == '\0') || (local_14 != 0)) || ((char)in_ECX[0x515] != '\0')) {
      uVar8 = 0;
    }
    else {
      uVar8 = 1;
    }
    *(undefined1 *)(iVar5 + 0x74) = uVar8;
    iVar4 = in_ECX[1];
  }
  iVar5 = 0x249;
  if (iVar4 != 1) {
    iVar5 = 0x135;
  }
  if (*(char *)(iVar5 + (int)in_ECX) != '\0') {
    FUN_00409030();
    FUN_00409030();
  }
  ExceptionList = local_10;
  return;
}

