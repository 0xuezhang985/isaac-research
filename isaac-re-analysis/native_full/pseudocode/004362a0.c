/* Static decompiler output; not original source. Address 0x004362a0 */

int FUN_004362a0(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
  iVar2 = DAT_00c7169c;
  if (in_ECX < 0x10000) {
    iVar1 = FUN_0072fd10(in_ECX);
    if (iVar1 == 0) goto LAB_004362e9;
    iVar1 = *(int *)(iVar1 + 0xcc);
  }
  else {
    if (*(int *)(DAT_00c7169c + 0x2a520) - *(int *)(DAT_00c7169c + 0x2a51c) >> 2 <=
        in_ECX + -0x10000) goto LAB_004362e9;
    iVar1 = *(int *)(*(int *)(DAT_00c7169c + 0x2a51c) + (in_ECX + -0x10000) * 4);
  }
  if (iVar1 != 0) {
    return iVar1;
  }
LAB_004362e9:
  iVar1 = *(int *)(iVar2 + 0x2a404);
  if ((int)(*(int *)(iVar2 + 0x2a408) - iVar1 & 0xfffffffcU) < 0x921) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(iVar1 + 0x920);
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0xcc) != 0)) {
      return *(int *)(iVar2 + 0xcc);
    }
  }
  FUN_00a112c0(0x10,"Book of Virtues is missing default wisp config!\n");
  return *(int *)(iVar2 + 0xcc);
}

