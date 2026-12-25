/* Static decompiler output; not original source. Address 0x00a79ef0 */

int FUN_00a79ef0(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint in_ECX;
  uint in_EDX;
  
  if ((in_ECX != 0) && (in_EDX != 0)) {
    uVar1 = in_ECX & 0xffff | (in_ECX >> 0x10) % in_EDX << 0x10;
    uVar2 = uVar1 / in_EDX;
    if (((in_ECX >> 0x10) / in_EDX == 0) && (uVar2 < 0x10000)) {
      iVar3 = (uVar1 % in_EDX << 0x10) / in_EDX + uVar2 * 0x10000;
      if (iVar3 == 0) {
        iVar3 = 1;
      }
      return iVar3;
    }
  }
  return -1;
}

