/* Static decompiler output; not original source. Address 0x00436220 */

void FUN_00436220(char param_1)

{
  int in_ECX;
  
  if ((param_1 != '\0') && ((*(uint *)(in_ECX + 0x168) & 0x20000000) == 0)) {
    *(undefined1 *)(in_ECX + 0xc3c) = 1;
    return;
  }
  *(undefined1 *)(in_ECX + 0xc3c) = 0;
  return;
}

