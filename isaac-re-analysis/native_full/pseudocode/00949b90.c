/* Static decompiler output; not original source. Address 0x00949b90 */

undefined4 FUN_00949b90(void)

{
  uint in_ECX;
  int in_EDX;
  
  if (0x11 < in_EDX) {
    return *(undefined4 *)(DAT_00c79884 + -0x90 + ((in_ECX & 0xff) + in_EDX * 2) * 4);
  }
  return *(undefined4 *)(&DAT_00b24144 + (in_EDX + (in_ECX & 0xff) * 0x12) * 0x18);
}

