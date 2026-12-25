/* Static decompiler output; not original source. Address 0x004d7100 */

void FUN_004d7100(undefined4 param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != *(int *)(in_ECX + 8)) {
    FUN_004d3130(param_1);
    *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + 0x78;
    return;
  }
  FUN_004d7530(*(int *)(in_ECX + 4),param_1);
  return;
}

