/* Static decompiler output; not original source. Address 0x0070f680 */

undefined4 FUN_0070f680(void)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int in_ECX;
  
  if ((((DAT_00c71678[0x9a72] != 2) && (DAT_00c71678[0x9a72] != 3)) &&
      ((*DAT_00c71678 == 0xb || (*DAT_00c71678 == 0xc)))) &&
     ((*(byte *)(*(int *)(DAT_00c71678[0x60c0] + 4) + 0x44) & 1) == 0)) {
    return 0;
  }
  if (*(int *)(in_ECX + 0x160) == 0) {
    return 0;
  }
  if (*(int *)(in_ECX + 0xc) == 2) {
    return 0;
  }
  if (*DAT_00c71678 == 0xd) {
    return 0;
  }
  cVar3 = FUN_0044bfb0(0x88);
  piVar2 = DAT_00c71678;
  if (cVar3 != '\0') {
    if (*(int *)(in_ECX + 8) == 1) {
      return 1;
    }
    if (*(int *)(in_ECX + 8) == 2) {
      return 1;
    }
  }
  iVar4 = *(int *)(in_ECX + 0x15c);
  if (iVar4 == 1) {
    if (*(int *)(in_ECX + 0x160) == 1) {
      iVar1 = *(int *)(in_ECX + 8);
      if ((((iVar1 != 1) && (iVar1 != 4)) && (iVar1 != 2)) && (iVar1 != 5)) {
        return 1;
      }
LAB_0070f748:
      cVar3 = FUN_005cd5f0(8);
      if ((cVar3 == '\0') && (cVar3 = FUN_005cd5f0(0x1d), cVar3 == '\0')) goto LAB_0070f79f;
    }
    else {
LAB_0070f73f:
      if (*(int *)(in_ECX + 0x160) != 7) goto LAB_0070f748;
    }
    if (iVar4 == 5) goto LAB_0070f79f;
  }
  else if (iVar4 != 7) goto LAB_0070f73f;
  if ((*(int *)(in_ECX + 0x160) != 5) &&
     (((iVar1 = piVar2[0x60c0], *(char *)(iVar1 + 0x7228) == '\0' && (iVar4 != 6)) ||
      ((*(byte *)(*(int *)(iVar1 + 4) + 0x44) & 1) != 0)))) {
    if (iVar4 != 0xb) {
      return 1;
    }
    if ((*(uint *)(*(int *)(iVar1 + 4) + 0x44) >> 3 & 1) != 0) {
      return 1;
    }
  }
LAB_0070f79f:
  if (*(int *)(in_ECX + 8) == 3) {
    return 1;
  }
  if (((((*(byte *)(in_ECX + 0x3a0) & 9) != 0) || (*(int *)(in_ECX + 0x160) == 5)) ||
      (*(int *)(in_ECX + 8) == 5)) && (iVar4 = FUN_009be6b0(0x88), iVar4 != 0)) {
    iVar4 = FUN_007cb6e0(0x88);
    if (iVar4 == 2) {
      if ((*(byte *)(in_ECX + 0x3a0) & 9) != 0) {
        return 1;
      }
      iVar4 = *(int *)(in_ECX + 8);
    }
    else {
      if (iVar4 < 3) {
        return 0;
      }
      iVar4 = *(int *)(in_ECX + 0x160);
    }
    if (iVar4 == 5) {
      return 1;
    }
  }
  return 0;
}

