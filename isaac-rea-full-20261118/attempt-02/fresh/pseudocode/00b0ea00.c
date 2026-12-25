/* Static decompiler output; not original source. Address 0x00b0ea00 */

void Unwind_00b0ea00(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x24) & 1) != 0) {
    *(uint *)(unaff_EBP + -0x24) = *(uint *)(unaff_EBP + -0x24) & 0xfffffffe;
    FID_conflict__Tidy();
    return;
  }
  return;
}

