/* Static decompiler output; not original source. Address 0x00a13610 */

void FUN_00a13610(char param_1)

{
  int in_ECX;
  
  if (param_1 != '\0') {
    *(uint *)(in_ECX + 4) = *(uint *)(in_ECX + 4) | 8;
    return;
  }
  *(uint *)(in_ECX + 4) = *(uint *)(in_ECX + 4) & 0xfffffff7;
  return;
}

