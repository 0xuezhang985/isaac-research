/* Static decompiler output; not original source. Address 0x009c7350 */

bool FUN_009c7350(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  uint in_EDX;
  
  if ((int)in_EDX < 1) {
    return true;
  }
  if (in_ECX == 0) {
    iVar1 = *(int *)(DAT_00c7169c + 0x2a41c);
    iVar2 = *(int *)(DAT_00c7169c + 0x2a420);
  }
  else {
    if (in_ECX != 2) {
      iVar1 = FUN_0072fd10(in_EDX);
      return iVar1 != 0;
    }
    in_EDX = in_EDX & 0x7fff;
    iVar1 = *(int *)(DAT_00c7169c + 0x2a410);
    iVar2 = *(int *)(DAT_00c7169c + 0x2a414);
  }
  if ((int)in_EDX < iVar2 - iVar1 >> 2) {
    return *(int *)(iVar1 + in_EDX * 4) != 0;
  }
  return false;
}

