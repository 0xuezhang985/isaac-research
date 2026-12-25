/* Static decompiler output; not original source. Address 0x0084bbc0 */

void FUN_0084bbc0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = *(undefined4 **)(in_ECX + 4);
  if (puVar1 != *(undefined4 **)(in_ECX + 8)) {
    *puVar1 = *param_1;
    FUN_0040c550(param_1 + 1);
    *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + 0xc;
    return;
  }
  FUN_0084bc30(puVar1,param_1);
  return;
}

