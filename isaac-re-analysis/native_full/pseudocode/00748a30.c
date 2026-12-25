/* Static decompiler output; not original source. Address 0x00748a30 */

void FUN_00748a30(void)

{
  uint *puVar1;
  int in_ECX;
  
  if (-1 < *(int *)(in_ECX + 0x18314)) {
    puVar1 = (uint *)(*(int *)(in_ECX + 0x18314) * 0xb8 + 0x50 + in_ECX);
    *puVar1 = *puVar1 | 4;
  }
  FUN_0098db50();
  *(uint *)(in_ECX + 0x1839c) = *(uint *)(in_ECX + 0x1839c) | 0x40000;
  return;
}

