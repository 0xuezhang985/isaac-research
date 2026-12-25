/* Static decompiler output; not original source. Address 0x00a5aa80 */

undefined4 FUN_00a5aa80(void)

{
  undefined4 uVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x40) != 0) {
    return 0x86000000;
  }
  if (*(int *)(in_ECX + 8) != 0) {
    uVar1 = 0x6cf0000;
    if (*(int *)(in_ECX + 4) == 0) {
      uVar1 = 0x6ca0000;
    }
    return uVar1;
  }
  return 0x860a0000;
}

