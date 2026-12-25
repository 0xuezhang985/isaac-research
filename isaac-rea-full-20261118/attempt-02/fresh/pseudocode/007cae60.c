/* Static decompiler output; not original source. Address 0x007cae60 */

int FUN_007cae60(char param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  
  if (1 < *(int *)(DAT_00c71678 + 0x26614)) {
    return 0xa0;
  }
  if (*(int *)(in_ECX + 0x2c) == 0) {
    iVar2 = *(int *)(in_ECX + 0x13c0);
    if ((iVar2 == 0x10) && (cVar1 = FUN_00930680(0x78), cVar1 != '\0')) {
      return 6;
    }
    if ((iVar2 == 0x14) && (cVar1 = FUN_00930680(0x79), cVar1 != '\0')) {
      return 4;
    }
LAB_007caedc:
    iVar2 = *(int *)(in_ECX + 0x13c0);
    if ((iVar2 != 0x10) && (iVar2 != 0x11)) {
      iVar4 = 0x18;
      goto LAB_007caefe;
    }
  }
  else if (*(int *)(in_ECX + 0x2c) != 1) goto LAB_007caedc;
  iVar2 = *(int *)(in_ECX + 0x13c0);
  iVar4 = 0xc;
LAB_007caefe:
  if ((iVar2 == 1) && (cVar1 = FUN_007706e0(0x26b,0), cVar1 != '\0')) {
    iVar4 = iVar4 + 0xc;
  }
  iVar2 = *(int *)(in_ECX + 0x13c0);
  if ((iVar2 == 0xe) || (iVar2 == 0x21)) {
    if (param_1 != '\0') {
      return iVar4;
    }
    iVar4 = FUN_007ce390();
    iVar2 = (uint)(iVar2 != 0x21) * 2 + 4 + iVar4 * 2;
    iVar4 = 0x18;
    if (iVar2 < 0x18) {
      iVar4 = iVar2;
    }
    if ((*(int *)(in_ECX + 0x13c0) == 0xe) && (cVar1 = FUN_007706e0(0x26b,0), cVar1 != '\0')) {
      iVar4 = iVar4 + 2;
    }
    cVar1 = FUN_007706e0(0x1f5,0);
    if (cVar1 != '\0') {
      iVar2 = *(int *)(in_ECX + 0x1368) / 0x19;
      iVar3 = iVar2 + 1;
      if (*(int *)(in_ECX + 0x1368) != 99) {
        iVar3 = iVar2;
      }
      iVar4 = iVar4 + iVar3 * 2;
    }
  }
  else if (param_1 != '\0') {
    return iVar4;
  }
  iVar4 = iVar4 + *(int *)(in_ECX + 0x1da0) * -2;
  iVar2 = 0;
  if (0 < iVar4) {
    iVar2 = iVar4;
  }
  return iVar2;
}

