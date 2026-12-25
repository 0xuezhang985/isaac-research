/* Static decompiler output; not original source. Address 0x00b147b0 */

void Unwind_00b147b0(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x10) & 1) != 0) {
    *(uint *)(unaff_EBP + -0x10) = *(uint *)(unaff_EBP + -0x10) & 0xfffffffe;
    FUN_00a28730();
    return;
  }
  return;
}

