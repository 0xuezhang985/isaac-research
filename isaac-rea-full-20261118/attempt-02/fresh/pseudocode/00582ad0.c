/* Static decompiler output; not original source. Address 0x00582ad0 */

undefined4 FUN_00582ad0(void)

{
  int in_ECX;
  int iVar1;
  
  do {
    iVar1 = in_ECX;
    in_ECX = *(int *)(iVar1 + 0x3c0);
    if ((in_ECX == 0) || (*(int *)(in_ECX + 0x28) != 0x38d)) break;
  } while (*(int *)(in_ECX + 0x2c) == 10);
  return CONCAT31((int3)((uint)in_ECX >> 8),*(int *)(iVar1 + 0xb64) == 6);
}

