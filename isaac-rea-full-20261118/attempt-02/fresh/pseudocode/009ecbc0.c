/* Static decompiler output; not original source. Address 0x009ecbc0 */

void FUN_009ecbc0(void)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  int iVar3;
  uint uVar4;
  
  if (((*(byte *)(DAT_00c7169c + 0x4abbc) & 1) == 0) && (*(char *)((int)in_ECX + 0x125) != '\0')) {
    FUN_00409030();
    FUN_00409030();
  }
  iVar1 = DAT_00c7169c;
  in_ECX[1] = 0;
  iVar3 = 0;
  do {
    if (*(char *)(iVar1 + 0xafc + iVar3) != '\0') {
      in_ECX[1] = in_ECX[1] + 1;
    }
    iVar2 = DAT_00c71678;
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x2dd);
  uVar4 = 0;
  *in_ECX = 0;
  do {
    if (((in_ECX[uVar4 * 0xd + 0x60e] == uVar4) && (uVar4 < 0x282)) &&
       (((uVar4 == 0 || (*(char *)(iVar1 + 0x4c + uVar4) != '\0')) ||
        (((*(int *)(iVar1 + 8) == 2 && (iVar2 != 0)) &&
         ((*(int *)(iVar2 + 0x26630) != 0 || (*(char *)(iVar2 + 0x26589) != '\0')))))))) {
      *in_ECX = *in_ECX + 1;
    }
    uVar4 = uVar4 + 1;
  } while ((int)uVar4 < 0x282);
  in_ECX[2] = *(int *)(iVar1 + 0x2f8);
  in_ECX[3] = *(int *)(iVar1 + 0x2d4);
  if (in_ECX[0x14] != 0) {
    if (*in_ECX < 1) {
      if ((*(int *)(in_ECX[0x13] + 0x80) < 9) &&
         (FUN_00a112c0(0x10,"LayerId out of bounds\n"), *(int *)(in_ECX[0x13] + 0x80) < 9))
      goto LAB_009ecd3e;
      iVar1 = in_ECX[0x14];
      iVar3 = *(int *)(iVar1 + 0x58);
      if ((iVar1 == 0) || ((iVar3 < 0 || (*(int *)(iVar1 + 0x1c) <= iVar3)))) {
        FUN_00a112c0(0x10,"id out of bounds\n");
      }
    }
    else {
      if ((*(int *)(in_ECX[0x13] + 0x80) < 9) &&
         (FUN_00a112c0(0x10,"LayerId out of bounds\n"), *(int *)(in_ECX[0x13] + 0x80) < 9))
      goto LAB_009ecd3e;
      iVar1 = in_ECX[0x14];
      iVar3 = *(int *)(iVar1 + 0x58);
      if ((iVar1 == 0) || ((iVar3 < 0 || (*(int *)(iVar1 + 0x1c) <= iVar3)))) {
        FUN_00a112c0(0x10,"id out of bounds\n");
      }
    }
    *(undefined4 *)(in_ECX[0x15] + iVar3 * 4) = 0;
    FUN_00408b90(iVar3);
  }
LAB_009ecd3e:
  if ((char)in_ECX[0x4c] == '\0') {
    FUN_009ede60();
  }
  else {
    FUN_009ee2a0();
  }
  if ((in_ECX[0x14] != 0) &&
     ((4 < *(int *)(in_ECX[0x13] + 0x80) ||
      (FUN_00a112c0(0x10,"LayerId out of bounds\n"), 4 < *(int *)(in_ECX[0x13] + 0x80))))) {
    iVar1 = in_ECX[0x14];
    iVar3 = *(int *)(iVar1 + 0x48);
    if ((iVar1 == 0) || ((iVar3 < 0 || (*(int *)(iVar1 + 0x1c) <= iVar3)))) {
      FUN_00a112c0(0x10,"id out of bounds\n");
    }
    *(undefined4 *)(in_ECX[0x15] + iVar3 * 4) = 0;
    FUN_00408b90(iVar3);
  }
  return;
}

