/* Static decompiler output; not original source. Address 0x00af9a00 */

void Unwind_00af9a00(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x14) & 1) != 0) {
    *(uint *)(unaff_EBP + -0x14) = *(uint *)(unaff_EBP + -0x14) & 0xfffffffe;
    FUN_0069d5a0();
    return;
  }
  return;
}

