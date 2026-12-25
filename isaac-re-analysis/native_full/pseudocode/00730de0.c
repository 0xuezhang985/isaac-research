/* Static decompiler output; not original source. Address 0x00730de0 */

void FUN_00730de0(undefined4 param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = *(undefined4 **)(in_ECX + 0x108);
  if (puVar1 != *(undefined4 **)(in_ECX + 0x10c)) {
    *puVar1 = param_1;
    *(int *)(in_ECX + 0x108) = *(int *)(in_ECX + 0x108) + 4;
    return;
  }
  FUN_00428590(puVar1,&param_1);
  return;
}

