/* Static decompiler output; not original source. Address 0x00b10a40 */

void Unwind_00b10a40(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x14) & 1) != 0) {
    *(uint *)(unaff_EBP + -0x14) = *(uint *)(unaff_EBP + -0x14) & 0xfffffffe;
    FUN_0040c440();
    return;
  }
  return;
}

