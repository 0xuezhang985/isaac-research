/* Static decompiler output; not original source. Address 0x006b5b90 */

uint FUN_006b5b90(char param_1)

{
  int iVar1;
  uint uVar2;
  int in_ECX;
  bool bVar3;
  
  if ((*(int *)(DAT_00c71678 + 0x26614) < 2) || (uVar2 = DAT_00c71678, *(int *)(in_ECX + 0x28) != 1)
     ) {
    iVar1 = *(int *)(in_ECX + 0x28);
    uVar2 = iVar1 - 10;
    if ((0x3dd < uVar2) || (((iVar1 == 0x21 || (iVar1 == 0x11)) || (iVar1 == 0x124))))
    goto LAB_006b5c03;
    if (iVar1 == 0x375) {
      bVar3 = *(int *)(in_ECX + 0x2c) == 10;
    }
    else {
      if ((iVar1 == 0x3c0) || (iVar1 == 0x3c5)) goto LAB_006b5c03;
      bVar3 = iVar1 == 0xf5;
    }
    if (bVar3) goto LAB_006b5c03;
  }
  if ((*(char *)(in_ECX + 0x173) == '\0') || (param_1 != '\0')) {
    return CONCAT31((int3)(uVar2 >> 8),1);
  }
LAB_006b5c03:
  return uVar2 & 0xffffff00;
}

