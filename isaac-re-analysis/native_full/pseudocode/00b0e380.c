/* Static decompiler output; not original source. Address 0x00b0e380 */

void Unwind_00b0e380(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x15c) & 1) != 0) {
    *(uint *)(unaff_EBP + -0x15c) = *(uint *)(unaff_EBP + -0x15c) & 0xfffffffe;
    FUN_007527b0();
    return;
  }
  return;
}

