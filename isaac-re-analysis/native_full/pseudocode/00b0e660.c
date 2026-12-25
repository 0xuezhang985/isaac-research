/* Static decompiler output; not original source. Address 0x00b0e660 */

void Unwind_00b0e660(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x2c) & 1) != 0) {
    *(uint *)(unaff_EBP + -0x2c) = *(uint *)(unaff_EBP + -0x2c) & 0xfffffffe;
    FUN_008e24c0();
    return;
  }
  return;
}

