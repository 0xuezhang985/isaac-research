/* Static decompiler output; not original source. Address 0x00b0e2a0 */

void Unwind_00b0e2a0(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x10) & 1) != 0) {
    *(uint *)(unaff_EBP + -0x10) = *(uint *)(unaff_EBP + -0x10) & 0xfffffffe;
    FID_conflict__Tidy();
    return;
  }
  return;
}

