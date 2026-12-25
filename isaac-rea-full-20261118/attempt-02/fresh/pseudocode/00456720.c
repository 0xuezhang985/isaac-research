/* Static decompiler output; not original source. Address 0x00456720 */

void FUN_00456720(int param_1)

{
  int in_ECX;
  undefined4 *puVar1;
  
  puVar1 = &param_1;
  if (param_1 <= *(int *)(in_ECX + 0x722c)) {
    puVar1 = (undefined4 *)(in_ECX + 0x722c);
  }
  *(undefined4 *)(in_ECX + 0x722c) = *puVar1;
  return;
}

