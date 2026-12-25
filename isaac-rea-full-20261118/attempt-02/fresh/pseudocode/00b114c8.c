/* Static decompiler output; not original source. Address 0x00b114c8 */

void Unwind_00b114c8(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x10) & 1) != 0) {
    *(uint *)(unaff_EBP + -0x10) = *(uint *)(unaff_EBP + -0x10) & 0xfffffffe;
    FUN_004242b0();
    return;
  }
  return;
}

