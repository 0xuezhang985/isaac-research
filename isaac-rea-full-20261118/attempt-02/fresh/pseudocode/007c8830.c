/* Static decompiler output; not original source. Address 0x007c8830 */

uint FUN_007c8830(void)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int in_ECX;
  uint *puVar10;
  int iVar11;
  bool bVar12;
  bool bVar13;
  
  if ((*(int *)(in_ECX + 0x2ef8) == 0) || (*(int *)(in_ECX + 0x2ef8) != 0x71)) {
    iVar11 = FUN_007cb6e0(0x71);
    bVar13 = false;
    bVar12 = iVar11 == 0;
LAB_007c8868:
    if (!bVar12 && bVar13 == iVar11 < 0) goto LAB_007c8873;
  }
  else {
    if (*(char *)(in_ECX + 0x2ef0) == '\0') {
      iVar3 = FUN_007cb6e0(0x71);
      bVar13 = SBORROW4(iVar3,1);
      iVar11 = iVar3 + -1;
      bVar12 = iVar3 == 1;
      goto LAB_007c8868;
    }
LAB_007c8873:
    iVar3 = FUN_007cb6e0(0x71);
    iVar11 = 1;
    cVar2 = FUN_00771550(0x5e,0);
    if (cVar2 != '\0') {
      iVar11 = 2;
      iVar4 = FUN_007cb6e0(0x5e);
      if (iVar4 == 2) {
        uVar5 = FUN_006eef60();
        if (uVar5 % 5 == 0) {
          iVar11 = 3;
        }
      }
      else if ((iVar4 == 3) && (uVar5 = FUN_006eef60(), uVar5 % 5 == 0)) {
        iVar11 = 4;
      }
    }
    iVar11 = iVar11 * iVar3;
    if (0 < iVar11) {
      do {
        uVar6 = FUN_006eef60();
        iVar3 = FUN_006fe410(3,0x2b,in_ECX + 0x33c,&DAT_00c7b640,in_ECX,1,uVar6,0);
        *(uint *)(iVar3 + 0x168) = *(uint *)(iVar3 + 0x168) & 0xfffffffb;
        *(undefined4 *)(iVar3 + 0x16c) = *(undefined4 *)(iVar3 + 0x16c);
        iVar11 = iVar11 + -1;
      } while (iVar11 != 0);
    }
  }
  if ((*(int *)(in_ECX + 0x2ef8) == 0) || (*(int *)(in_ECX + 0x2ef8) != 0x72)) {
    iVar11 = FUN_007cb6e0(0x72);
    bVar13 = false;
    bVar12 = iVar11 == 0;
LAB_007c894d:
    if (!bVar12 && bVar13 == iVar11 < 0) goto LAB_007c8958;
  }
  else {
    if (*(char *)(in_ECX + 0x2ef0) == '\0') {
      iVar3 = FUN_007cb6e0(0x72);
      bVar13 = SBORROW4(iVar3,1);
      iVar11 = iVar3 + -1;
      bVar12 = iVar3 == 1;
      goto LAB_007c894d;
    }
LAB_007c8958:
    iVar3 = FUN_007cb6e0(0x72);
    iVar11 = 1;
    if ((*(int *)(in_ECX + 0x2ef8) == 0) || (*(int *)(in_ECX + 0x2ef8) != 0x5e)) {
      iVar4 = FUN_007cb6e0(0x5e);
      bVar13 = false;
      bVar12 = iVar4 == 0;
LAB_007c8997:
      if (!bVar12 && bVar13 == iVar4 < 0) goto LAB_007c899e;
    }
    else {
      if (*(char *)(in_ECX + 0x2ef0) == '\0') {
        iVar7 = FUN_007cb6e0(0x5e);
        bVar13 = SBORROW4(iVar7,1);
        iVar4 = iVar7 + -1;
        bVar12 = iVar7 == 1;
        goto LAB_007c8997;
      }
LAB_007c899e:
      iVar11 = 2;
      iVar4 = FUN_007cb6e0(0x5e);
      if (iVar4 == 2) {
        uVar5 = FUN_006eef60();
        if (uVar5 % 5 == 0) {
          iVar11 = 3;
        }
      }
      else if ((iVar4 == 3) && (uVar5 = FUN_006eef60(), uVar5 % 5 == 0)) {
        iVar11 = 4;
      }
    }
    iVar11 = iVar11 * iVar3;
    if (0 < iVar11) {
      do {
        uVar6 = FUN_006eef60();
        iVar3 = FUN_006fe410(3,0x2b,in_ECX + 0x33c,&DAT_00c7b640,in_ECX,2,uVar6,0);
        *(uint *)(iVar3 + 0x168) = *(uint *)(iVar3 + 0x168) & 0xfffffffb;
        *(undefined4 *)(iVar3 + 0x16c) = *(undefined4 *)(iVar3 + 0x16c);
        iVar11 = iVar11 + -1;
      } while (iVar11 != 0);
    }
  }
  if ((*(int *)(in_ECX + 0x2ef8) == 0) || (*(int *)(in_ECX + 0x2ef8) != 0x73)) {
    iVar11 = FUN_007cb6e0(0x73);
    bVar13 = false;
    bVar12 = iVar11 == 0;
LAB_007c8a59:
    if (!bVar12 && bVar13 == iVar11 < 0) goto LAB_007c8a64;
  }
  else {
    if (*(char *)(in_ECX + 0x2ef0) == '\0') {
      iVar3 = FUN_007cb6e0(0x73);
      bVar13 = SBORROW4(iVar3,1);
      iVar11 = iVar3 + -1;
      bVar12 = iVar3 == 1;
      goto LAB_007c8a59;
    }
LAB_007c8a64:
    iVar3 = FUN_007cb6e0(0x73);
    iVar11 = 1;
    if ((*(int *)(in_ECX + 0x2ef8) == 0) || (*(int *)(in_ECX + 0x2ef8) != 0x5e)) {
      iVar4 = FUN_007cb6e0(0x5e);
      bVar13 = false;
      bVar12 = iVar4 == 0;
LAB_007c8aa3:
      if (!bVar12 && bVar13 == iVar4 < 0) goto LAB_007c8aaa;
    }
    else {
      if (*(char *)(in_ECX + 0x2ef0) == '\0') {
        iVar7 = FUN_007cb6e0(0x5e);
        bVar13 = SBORROW4(iVar7,1);
        iVar4 = iVar7 + -1;
        bVar12 = iVar7 == 1;
        goto LAB_007c8aa3;
      }
LAB_007c8aaa:
      iVar11 = 2;
      iVar4 = FUN_007cb6e0(0x5e);
      if (iVar4 == 2) {
        uVar5 = FUN_006eef60();
        if (uVar5 % 5 == 0) {
          iVar11 = 3;
        }
      }
      else if ((iVar4 == 3) && (uVar5 = FUN_006eef60(), uVar5 % 5 == 0)) {
        iVar11 = 4;
      }
    }
    iVar11 = iVar11 * iVar3;
    if (0 < iVar11) {
      do {
        uVar6 = FUN_006eef60();
        iVar3 = FUN_006fe410(3,0x2b,in_ECX + 0x33c,&DAT_00c7b640,in_ECX,3,uVar6,0);
        *(uint *)(iVar3 + 0x168) = *(uint *)(iVar3 + 0x168) & 0xfffffffb;
        *(undefined4 *)(iVar3 + 0x16c) = *(undefined4 *)(iVar3 + 0x16c);
        iVar11 = iVar11 + -1;
      } while (iVar11 != 0);
    }
  }
  if ((*(int *)(in_ECX + 0x2ef8) == 0) || (*(int *)(in_ECX + 0x2ef8) != 0x74)) {
    iVar11 = FUN_007cb6e0(0x74);
    bVar13 = false;
    bVar12 = iVar11 == 0;
LAB_007c8b68:
    if (!bVar12 && bVar13 == iVar11 < 0) goto LAB_007c8b73;
  }
  else {
    if (*(char *)(in_ECX + 0x2ef0) == '\0') {
      iVar3 = FUN_007cb6e0(0x74);
      bVar13 = SBORROW4(iVar3,1);
      iVar11 = iVar3 + -1;
      bVar12 = iVar3 == 1;
      goto LAB_007c8b68;
    }
LAB_007c8b73:
    iVar3 = FUN_007cb6e0(0x74);
    iVar11 = 1;
    if ((*(int *)(in_ECX + 0x2ef8) == 0) || (*(int *)(in_ECX + 0x2ef8) != 0x5e)) {
      iVar4 = FUN_007cb6e0(0x5e);
      bVar13 = false;
      bVar12 = iVar4 == 0;
LAB_007c8bb2:
      if (!bVar12 && bVar13 == iVar4 < 0) goto LAB_007c8bb9;
    }
    else {
      if (*(char *)(in_ECX + 0x2ef0) == '\0') {
        iVar7 = FUN_007cb6e0(0x5e);
        bVar13 = SBORROW4(iVar7,1);
        iVar4 = iVar7 + -1;
        bVar12 = iVar7 == 1;
        goto LAB_007c8bb2;
      }
LAB_007c8bb9:
      iVar11 = 2;
      iVar4 = FUN_007cb6e0(0x5e);
      if (iVar4 == 2) {
        uVar5 = FUN_006eef60();
        if (uVar5 % 5 == 0) {
          iVar11 = 3;
        }
      }
      else if ((iVar4 == 3) && (uVar5 = FUN_006eef60(), uVar5 % 5 == 0)) {
        iVar11 = 4;
      }
    }
    iVar11 = iVar11 * iVar3;
    if (0 < iVar11) {
      do {
        uVar6 = FUN_006eef60();
        iVar3 = FUN_006fe410(3,0x2b,in_ECX + 0x33c,&DAT_00c7b640,in_ECX,4,uVar6,0);
        *(uint *)(iVar3 + 0x168) = *(uint *)(iVar3 + 0x168) & 0xfffffffb;
        *(undefined4 *)(iVar3 + 0x16c) = *(undefined4 *)(iVar3 + 0x16c);
        iVar11 = iVar11 + -1;
      } while (iVar11 != 0);
    }
  }
  if ((*(int *)(in_ECX + 0x2ef8) == 0) || (*(int *)(in_ECX + 0x2ef8) != 0x75)) {
    iVar11 = FUN_007cb6e0(0x75);
    bVar13 = false;
    bVar12 = iVar11 == 0;
LAB_007c8c78:
    bVar13 = bVar13 == iVar11 < 0;
    if (bVar12 || !bVar13) {
      return (uint)(!bVar12 && bVar13);
    }
  }
  else if (*(char *)(in_ECX + 0x2ef0) == '\0') {
    iVar3 = FUN_007cb6e0(0x75);
    bVar13 = SBORROW4(iVar3,1);
    iVar11 = iVar3 + -1;
    bVar12 = iVar3 == 1;
    goto LAB_007c8c78;
  }
  iVar3 = FUN_007cb6e0(0x75);
  iVar11 = *(int *)(in_ECX + 0x177c);
  puVar10 = (uint *)(iVar11 + 0x750);
  iVar4 = FUN_007cb6e0(0x75);
  uVar5 = *puVar10;
  if (uVar5 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    uVar5 = *puVar10;
    if (uVar5 == 0) {
      pcVar1 = (code *)swi(3);
      uVar5 = (*pcVar1)();
      return uVar5;
    }
  }
  uVar5 = uVar5 >> ((byte)*(undefined4 *)(iVar11 + 0x754) & 0x1f) ^ uVar5;
  uVar5 = uVar5 << ((byte)*(undefined4 *)(iVar11 + 0x758) & 0x1f) ^ uVar5;
  uVar5 = uVar5 >> ((byte)*(undefined4 *)(iVar11 + 0x75c) & 0x1f) ^ uVar5;
  *puVar10 = uVar5;
  uVar5 = uVar5 % (5 - (iVar4 != 2));
  if ((*(int *)(in_ECX + 0x2ef8) == 0) || (*(int *)(in_ECX + 0x2ef8) != 0x5e)) {
    iVar11 = FUN_007cb6e0(0x5e);
    bVar13 = false;
    bVar12 = iVar11 == 0;
LAB_007c8d1e:
    bVar13 = bVar13 == iVar11 < 0;
    uVar8 = (uint)(!bVar12 && bVar13);
    if (bVar12 || !bVar13) goto LAB_007c8d6e;
  }
  else if (*(char *)(in_ECX + 0x2ef0) == '\0') {
    iVar4 = FUN_007cb6e0(0x5e);
    bVar13 = SBORROW4(iVar4,1);
    iVar11 = iVar4 + -1;
    bVar12 = iVar4 == 1;
    goto LAB_007c8d1e;
  }
  iVar11 = 2;
  iVar4 = FUN_007cb6e0(0x5e);
  if (iVar4 == 2) {
    uVar9 = FUN_006eef60();
    uVar8 = 3;
    if (uVar9 % 5 == 0) {
      iVar11 = 3;
    }
  }
  else {
    uVar8 = iVar4 - 3;
    if (uVar8 == 0) {
      uVar9 = FUN_006eef60();
      uVar8 = uVar9 / 5;
      if (uVar9 % 5 == 0) {
        iVar11 = 4;
      }
    }
  }
  uVar5 = uVar5 * iVar11;
LAB_007c8d6e:
  iVar3 = iVar3 + uVar5;
  if (0 < iVar3) {
    do {
      uVar6 = FUN_006eef60();
      uVar8 = FUN_006fe410(3,0x2b,in_ECX + 0x33c,&DAT_00c7b640,in_ECX,5,uVar6,0);
      *(uint *)(uVar8 + 0x168) = *(uint *)(uVar8 + 0x168) & 0xfffffffb;
      *(undefined4 *)(uVar8 + 0x16c) = *(undefined4 *)(uVar8 + 0x16c);
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return uVar8;
}

