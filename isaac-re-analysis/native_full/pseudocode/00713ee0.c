/* Static decompiler output; not original source. Address 0x00713ee0 */

void FUN_00713ee0(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int in_ECX;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int local_c;
  
  iVar5 = *(int *)(DAT_00c71678 + 0x18300);
  uVar10 = 0;
  uVar4 = *(uint *)(iVar5 + 0xc);
  uVar2 = *(uint *)(in_ECX + 0x24) / uVar4;
  uVar6 = *(uint *)(in_ECX + 0x24) % uVar4;
  iVar7 = uVar6 - 1;
  if ((((((-1 < iVar7) && (iVar7 < (int)uVar4)) && (-1 < (int)uVar2)) &&
       (((int)uVar2 < *(int *)(iVar5 + 0x10) && (iVar9 = uVar4 * uVar2 + iVar7, -1 < iVar9)))) &&
      (iVar9 = *(int *)(iVar5 + 0x24 + iVar9 * 4), iVar9 != 0)) && (*(int *)(iVar9 + 4) == 7)) {
    uVar10 = 1;
  }
  iVar9 = uVar2 - 1;
  if ((((-1 < (int)uVar6) && ((int)uVar6 < *(int *)(iVar5 + 0xc))) &&
      ((-1 < iVar9 &&
       (((iVar9 < *(int *)(iVar5 + 0x10) &&
         (iVar3 = *(int *)(iVar5 + 0xc) * iVar9 + uVar6, -1 < iVar3)) &&
        (iVar3 = *(int *)(iVar5 + 0x24 + iVar3 * 4), iVar3 != 0)))))) && (*(int *)(iVar3 + 4) == 7))
  {
    uVar10 = uVar10 + 2;
  }
  iVar3 = uVar6 + 1;
  if ((((-1 < iVar3) && (iVar3 < *(int *)(iVar5 + 0xc))) &&
      ((-1 < (int)uVar2 &&
       (((int)uVar2 < *(int *)(iVar5 + 0x10) &&
        (iVar8 = *(int *)(iVar5 + 0xc) * uVar2 + iVar3, -1 < iVar8)))))) &&
     ((iVar8 = *(int *)(iVar5 + 0x24 + iVar8 * 4), iVar8 != 0 && (*(int *)(iVar8 + 4) == 7)))) {
    uVar10 = uVar10 + 4;
  }
  iVar8 = uVar2 + 1;
  if ((((-1 < (int)uVar6) && ((int)uVar6 < *(int *)(iVar5 + 0xc))) && (-1 < iVar8)) &&
     (((iVar8 < *(int *)(iVar5 + 0x10) &&
       (iVar11 = uVar6 + *(int *)(iVar5 + 0xc) * iVar8, -1 < iVar11)) &&
      ((iVar5 = *(int *)(iVar5 + 0x24 + iVar11 * 4), iVar5 != 0 && (*(int *)(iVar5 + 4) == 7)))))) {
    uVar10 = uVar10 + 8;
  }
  if (uVar10 == 0) {
    uVar4 = FUN_006eef60();
    uVar10 = (uVar4 & 1) << 4;
  }
  switch(uVar10) {
  case 3:
    iVar5 = FUN_00813420(iVar7,iVar9);
    if ((iVar5 == 0) || (*(int *)(iVar5 + 4) != 7)) {
      uVar10 = uVar10 + 0xe;
    }
    break;
  case 6:
    iVar5 = FUN_00813420(iVar3,iVar9);
    if ((iVar5 == 0) || (*(int *)(iVar5 + 4) != 7)) {
      uVar10 = uVar10 + 0xc;
    }
    break;
  case 7:
    iVar8 = 0;
    iVar5 = FUN_00813420(iVar3,iVar9);
    if ((iVar5 == 0) || (*(int *)(iVar5 + 4) != 7)) {
      iVar8 = 1;
    }
    iVar5 = FUN_00813420(iVar7,iVar9);
    if ((iVar5 == 0) || (*(int *)(iVar5 + 4) != 7)) {
      iVar8 = iVar8 + 2;
    }
    if (iVar8 == 0) {
      uVar10 = 7;
    }
    else {
      uVar10 = iVar8 + 0x1a;
    }
    break;
  case 9:
    iVar5 = FUN_00813420(iVar7,iVar8);
    if ((iVar5 == 0) || (*(int *)(iVar5 + 4) != 7)) {
      uVar10 = uVar10 + 10;
    }
    break;
  case 0xb:
    iVar5 = FUN_00813420(iVar7,iVar9);
    if ((iVar5 == 0) || (*(int *)(iVar5 + 4) != 7)) {
      uVar10 = uVar10 + 0xf;
    }
    break;
  case 0xc:
    iVar5 = FUN_00813420(iVar3,iVar8);
    if ((iVar5 == 0) || (*(int *)(iVar5 + 4) != 7)) {
      uVar10 = uVar10 + 8;
    }
    break;
  case 0xd:
    iVar9 = 0;
    iVar5 = FUN_00813420(iVar3,iVar8);
    if ((iVar5 == 0) || (*(int *)(iVar5 + 4) != 7)) {
      iVar9 = 1;
    }
    iVar5 = FUN_00813420(iVar7,iVar8);
    if ((iVar5 == 0) || (*(int *)(iVar5 + 4) != 7)) {
      iVar9 = iVar9 + 2;
    }
    if (iVar9 == 0) {
      uVar10 = 0xd;
    }
    else {
      uVar10 = iVar9 + 0x1d;
    }
    break;
  case 0xe:
    iVar5 = FUN_00813420(iVar3,iVar9);
    if ((iVar5 == 0) || (*(int *)(iVar5 + 4) != 7)) {
      uVar10 = uVar10 + 0xb;
    }
    break;
  case 0xf:
    iVar11 = 0;
    iVar5 = FUN_00813420(iVar7,iVar9);
    if ((iVar5 == 0) || (*(int *)(iVar5 + 4) != 7)) {
      iVar11 = 1;
    }
    iVar5 = FUN_00813420(iVar3,iVar9);
    if ((iVar5 == 0) || (*(int *)(iVar5 + 4) != 7)) {
      iVar11 = iVar11 + 2;
    }
    if (iVar11 == 0) {
      local_c = 0;
      iVar5 = FUN_00813420(iVar7,iVar8);
      if ((iVar5 == 0) || (*(int *)(iVar5 + 4) != 7)) {
        local_c = 1;
      }
      iVar5 = FUN_00813420(iVar3,iVar8);
      if ((iVar5 == 0) || (*(int *)(iVar5 + 4) != 7)) {
        local_c = local_c + 1;
      }
      uVar10 = 0x18;
      if (local_c != 2) {
        uVar10 = 0xf;
      }
    }
    else {
      uVar10 = iVar11 + 0x14;
    }
  }
  cVar1 = FUN_0040a5d0(&DAT_00b68fb8,1);
  if (((cVar1 != '\0') && (*(int *)(in_ECX + 0x74) != 0)) &&
     (FUN_00408e00(), *(int *)(in_ECX + 0x74) != 0)) {
    *(undefined1 *)(in_ECX + 0x84) = 0;
  }
  if (1 < *(uint *)(in_ECX + 0xc0)) {
    if ((*(int *)(in_ECX + 0x74) != 0) &&
       ((1 < *(int *)(*(int *)(in_ECX + 0x70) + 0x80) ||
        (FUN_00a112c0(0x10,"LayerId out of bounds\n"), 1 < *(int *)(*(int *)(in_ECX + 0x70) + 0x80))
        ))) {
      iVar5 = *(int *)(in_ECX + 0x74);
      iVar7 = *(int *)(iVar5 + 0x3c);
      if ((iVar5 == 0) || ((iVar7 < 0 || (*(int *)(iVar5 + 0x1c) <= iVar7)))) {
        FUN_00a112c0(0x10,"id out of bounds\n");
      }
      *(undefined4 *)(*(int *)(in_ECX + 0x78) + iVar7 * 4) = 0;
      FUN_00408b90(iVar7);
    }
    iVar5 = *(int *)(in_ECX + 0xc);
    iVar7 = FUN_0040b220(1);
    *(bool *)(iVar7 + 0x74) = 1 < iVar5;
  }
  *(uint *)(in_ECX + 8) = *(uint *)(in_ECX + 8) & 0xffffff00 | uVar10;
  return;
}

