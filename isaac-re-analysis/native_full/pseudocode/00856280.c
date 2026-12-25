/* Static decompiler output; not original source. Address 0x00856280 */

void FUN_00856280(undefined4 param_1)

{
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != *(int *)(in_ECX + 8)) {
    FUN_008568a0(param_1);
    *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + 0x68;
    return;
  }
  FUN_00856650(*(int *)(in_ECX + 4),param_1);
  return;
}

