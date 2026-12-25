/* Static decompiler output; not original source. Address 0x00a6c510 */

bool FUN_00a6c510(uint param_1)

{
  int in_ECX;
  
  if (((*(byte *)(in_ECX + 8) & 2) != 0) && (param_1 < 0x15d)) {
    return (&DAT_00c78c10)[param_1] != '\0';
  }
  return false;
}

