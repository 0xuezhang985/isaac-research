/* Static decompiler output; not original source. Address 0x00a13650 */

void FUN_00a13650(char param_1)

{
  int in_ECX;
  
  if (param_1 != '\0') {
    *(uint *)(in_ECX + 4) = *(uint *)(in_ECX + 4) | 0x10;
    return;
  }
  *(uint *)(in_ECX + 4) = *(uint *)(in_ECX + 4) & 0xffffffef;
  return;
}

