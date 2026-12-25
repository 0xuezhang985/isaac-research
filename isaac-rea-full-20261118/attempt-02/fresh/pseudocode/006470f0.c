/* Static decompiler output; not original source. Address 0x006470f0 */

int FUN_006470f0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 in_ECX;
  int iVar4;
  int in_EDX;
  
  iVar2 = DAT_00c7169c;
  iVar3 = FUN_0072fd10(in_ECX);
  if (iVar3 != 0) {
    iVar4 = *(int *)(iVar3 + 0xd4) - *(int *)(iVar3 + 0xd0);
    iVar1 = iVar4 >> 0x1f;
    if (iVar4 / 0xb8 + iVar1 != iVar1) {
      return in_EDX * 0xb8 + *(int *)(iVar3 + 0xd0);
    }
  }
  iVar3 = *(int *)(iVar2 + 0x2a404);
  if ((int)(*(int *)(iVar2 + 0x2a408) - iVar3 & 0xfffffffcU) < 0x65) {
    return iRam000000d0;
  }
  return *(int *)(*(int *)(iVar3 + 100) + 0xd0);
}

