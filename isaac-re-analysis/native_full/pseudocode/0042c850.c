/* Static decompiler output; not original source. Address 0x0042c850 */

void FUN_0042c850(undefined4 *param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = *(undefined4 **)(in_ECX + 4);
  if (puVar1 != *(undefined4 **)(in_ECX + 8)) {
    *puVar1 = *param_1;
    *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + 4;
    return;
  }
  FUN_0042c920(puVar1,param_1);
  return;
}

