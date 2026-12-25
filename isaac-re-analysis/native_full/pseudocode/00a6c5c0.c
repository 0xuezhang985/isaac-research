/* Static decompiler output; not original source. Address 0x00a6c5c0 */

uint FUN_00a6c5c0(void)

{
  uint uVar1;
  int in_ECX;
  
  if ((*(byte *)(in_ECX + 8) & 2) != 0) {
    uVar1 = 0;
    do {
      if (((&DAT_00c78c10)[uVar1] != '\0') && ((&DAT_00c78950)[uVar1] == '\0')) {
        return uVar1;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < 0x15d);
  }
  return 0xffffffff;
}

