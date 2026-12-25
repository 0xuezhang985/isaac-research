/* Static decompiler output; not original source. Address 0x007c90b0 */

int FUN_007c90b0(void)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = *(int *)(in_ECX + 0x1934);
  if (0xe < iVar1) {
    if (0x1d < iVar1) {
      if (iVar1 < 0x3c) {
        return (iVar1 + -0x1e) / 10;
      }
      if (iVar1 < 0x5a) {
        return (iVar1 + -0x3c) / 10;
      }
      if (iVar1 < 99) {
        return (iVar1 + -0x5a) / 3;
      }
      return 0;
    }
    iVar1 = iVar1 + -0xf;
  }
  return iVar1 / 5;
}

