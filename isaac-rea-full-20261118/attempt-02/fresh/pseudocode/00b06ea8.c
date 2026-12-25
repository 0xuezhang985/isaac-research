/* Static decompiler output; not original source. Address 0x00b06ea8 */

void Unwind_00b06ea8(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x3c) & 1) != 0) {
    *(uint *)(unaff_EBP + -0x3c) = *(uint *)(unaff_EBP + -0x3c) & 0xfffffffe;
    FUN_008e24c0();
    return;
  }
  return;
}

