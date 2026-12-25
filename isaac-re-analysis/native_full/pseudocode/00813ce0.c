/* Static decompiler output; not original source. Address 0x00813ce0 */

int FUN_00813ce0(void)

{
  char *in_ECX;
  
  if (*in_ECX == '\0') {
    return -1;
  }
  return *(int *)(DAT_00c71678 + 0x264f8) - *(int *)(in_ECX + 0x11f0);
}

