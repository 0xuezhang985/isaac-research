/* Static decompiler output; not original source. Address 0x00aa08f0 */

int FUN_00aa08f0(void)

{
  uint in_ECX;
  
  if (0x3fff < in_ECX) {
    if (in_ECX < 0x1000000) {
      if (in_ECX < 0x80000) {
        return (char)(&DAT_00ba8c50)[(int)in_ECX >> 0xf] + 0xf;
      }
      return (char)(&DAT_00ba8c50)[(int)in_ECX >> 0x14] + 0x14;
    }
    if (in_ECX < 0x20000000) {
      return (char)(&DAT_00ba8c50)[(int)in_ECX >> 0x19] + 0x19;
    }
    if (in_ECX < 0x80000000) {
      return (char)(&DAT_00ba8c50)[(int)in_ECX >> 0x1e] + 0x1e;
    }
    return 0;
  }
  if (in_ECX < 0x10) {
    return (int)(char)(&DAT_00ba8c50)[in_ECX];
  }
  if (in_ECX < 0x200) {
    return (char)(&DAT_00ba8c50)[(int)in_ECX >> 5] + 5;
  }
  return (char)(&DAT_00ba8c50)[(int)in_ECX >> 10] + 10;
}

