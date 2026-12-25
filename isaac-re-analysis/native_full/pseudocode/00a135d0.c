/* Static decompiler output; not original source. Address 0x00a135d0 */

void FUN_00a135d0(char param_1)

{
  int in_ECX;
  
  if (param_1 != '\0') {
    *(uint *)(in_ECX + 4) = *(uint *)(in_ECX + 4) | 4;
    return;
  }
  *(uint *)(in_ECX + 4) = *(uint *)(in_ECX + 4) & 0xfffffffb;
  return;
}

