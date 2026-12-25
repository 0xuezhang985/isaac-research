/* Static decompiler output; not original source. Address 0x005830e0 */

void FUN_005830e0(void)

{
  int in_ECX;
  int iVar1;
  
  do {
    iVar1 = in_ECX;
    in_ECX = *(int *)(iVar1 + 0x3c0);
    if ((in_ECX == 0) || (*(int *)(in_ECX + 0x28) != 0x38d)) break;
  } while (*(int *)(in_ECX + 0x2c) == 10);
  *(undefined4 *)(iVar1 + 0xbc4) = 0;
  return;
}

