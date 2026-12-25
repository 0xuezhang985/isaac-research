/* Static decompiler output; not original source. Address 0x00a13590 */

void FUN_00a13590(char param_1)

{
  int in_ECX;
  
  if (param_1 != '\0') {
    *(uint *)(in_ECX + 4) = *(uint *)(in_ECX + 4) | 2;
    return;
  }
  *(uint *)(in_ECX + 4) = *(uint *)(in_ECX + 4) & 0xfffffffd;
  return;
}

