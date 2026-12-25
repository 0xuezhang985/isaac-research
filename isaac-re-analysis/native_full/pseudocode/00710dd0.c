/* Static decompiler output; not original source. Address 0x00710dd0 */

void FUN_00710dd0(void)

{
  undefined4 *puVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  int in_ECX;
  
  if (((*(uint *)(in_ECX + 0x3a0) & 0x10) != 0) && (*(int *)(in_ECX + 8) != 8)) {
    return;
  }
  if (((*(uint *)(in_ECX + 0x3a0) & 0x20) != 0) && (*(int *)(in_ECX + 8) == 4)) {
    return;
  }
  if (*(int *)(in_ECX + 0xc) == 2) {
    return;
  }
  iVar5 = *(int *)(in_ECX + 8);
  if (iVar5 == 7) {
    return;
  }
  iVar2 = *(int *)(in_ECX + 0x15c);
  if (*(int *)(in_ECX + 0x160) == 0xb) {
    if ((iVar2 == 7) || (iVar2 == 8)) {
      bVar3 = true;
    }
    else {
      bVar3 = false;
    }
    cVar4 = FUN_00748760(*(undefined4 *)(in_ECX + 0x394));
    if (((cVar4 == '\0') && (*(char *)(in_ECX + 0x392) == '\0')) && (!bVar3)) {
      return;
    }
    goto LAB_00710e57;
  }
  if (iVar2 == 0xb) {
    if ((*(char *)(DAT_00c71678 + 0x265e8) != '\0') && (*(char *)(in_ECX + 0x392) == '\0')) {
      return;
    }
  }
  else {
    cVar4 = FUN_005cd5f0(0);
    if (cVar4 != '\0') {
      return;
    }
    if (iVar5 != 4) {
      if (iVar5 == 6) {
        cVar4 = FUN_00710f70(*(undefined4 *)(DAT_00c71678 + 0x18334));
        if (cVar4 != '\0') {
LAB_00710f2b:
          if (*(int *)(in_ECX + 8) != 8) {
            return;
          }
        }
      }
      else if ((iVar5 != 1) ||
              (iVar5 = FUN_00740bc0(*(undefined4 *)(in_ECX + 0x394),0xffffffff),
              *(int *)(iVar5 + 0x40) == 0)) goto LAB_00710f2b;
    }
  }
  cVar4 = FUN_00711740();
  if (cVar4 == '\0') {
    *(undefined4 *)(in_ECX + 0xc) = 5;
    return;
  }
LAB_00710e57:
  iVar2 = DAT_00c71678;
  iVar5 = *(int *)(in_ECX + 8);
  if (iVar5 == 5) {
    puVar1 = (undefined4 *)(DAT_00c71678 + 0x26548);
    *(uint *)(DAT_00c71678 + 0x2654c) = *(uint *)(DAT_00c71678 + 0x2654c) | 0x20000;
    *(undefined4 *)(iVar2 + 0x26548) = *puVar1;
    iVar5 = *(int *)(in_ECX + 8);
  }
  if (((iVar5 == 6) && (*(int *)(in_ECX + 0x160) == 4)) &&
     (*(int *)(in_ECX + 0x394) == *(int *)(DAT_00c71678 + 0x18370))) {
    *(undefined4 *)(in_ECX + 8) = 1;
    FUN_0070ee40();
    return;
  }
  *(undefined4 *)(in_ECX + 0xc) = 2;
  *(undefined4 *)(in_ECX + 8) = 8;
  FUN_0070ee40();
  return;
}

