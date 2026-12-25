/* Static decompiler output; not original source. Address 0x006daca0 */

void FUN_006daca0(undefined4 param_1)

{
  int in_ECX;
  
  if (*(uint *)(in_ECX + 0x5c0) < 8) {
    *(undefined4 *)(in_ECX + 0x5a0 + *(uint *)(in_ECX + 0x5c0) * 4) = param_1;
    *(int *)(in_ECX + 0x5c0) = *(int *)(in_ECX + 0x5c0) + 1;
  }
  return;
}

