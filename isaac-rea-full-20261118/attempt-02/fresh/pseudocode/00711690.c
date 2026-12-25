/* Static decompiler output; not original source. Address 0x00711690 */

undefined4 FUN_00711690(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x160);
  if (iVar1 == 9) {
    return 1;
  }
  if ((((((iVar1 == 2) || (iVar1 == 4)) || (iVar1 == 0x18)) || ((iVar1 == 0x14 || (iVar1 == 0x15))))
      || ((iVar1 = FUN_0070d360(), iVar1 == 1 || (*(int *)(in_ECX + 0x160) == 0xc)))) &&
     (iVar1 = FUN_009be080(0x17c,DAT_00c71678 + 0x1baa8,1), iVar1 != 0)) {
    return 1;
  }
  if (((*(int *)(DAT_00c71678 + 0x26584) == 0x18) && (iVar1 = *(int *)(in_ECX + 0x160), iVar1 != 7))
     && ((iVar1 != 8 && ((iVar1 != 0xb && (iVar1 != 0x1d)))))) {
    return 1;
  }
  return 0;
}

