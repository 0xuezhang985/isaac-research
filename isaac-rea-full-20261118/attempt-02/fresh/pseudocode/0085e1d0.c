/* Static decompiler output; not original source. Address 0x0085e1d0 */

void FUN_0085e1d0(char param_1)

{
  int in_ECX;
  byte bVar1;
  
  bVar1 = *(byte *)(in_ECX + 8) | 1;
  if (param_1 == '\0') {
    bVar1 = *(byte *)(in_ECX + 8) & 0xfe;
  }
  *(byte *)(in_ECX + 8) = bVar1;
  return;
}

