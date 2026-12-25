/* Static decompiler output; not original source. Address 0x004361d0 */

void FUN_004361d0(int param_1)

{
  int in_ECX;
  undefined4 *puVar1;
  
  puVar1 = &param_1;
  if (param_1 <= *(int *)(in_ECX + 0x13bc)) {
    puVar1 = (undefined4 *)(in_ECX + 0x13bc);
  }
  *(undefined4 *)(in_ECX + 0x13bc) = *puVar1;
  return;
}

