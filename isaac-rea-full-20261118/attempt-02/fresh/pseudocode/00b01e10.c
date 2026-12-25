/* Static decompiler output; not original source. Address 0x00b01e10 */

void Unwind_00b01e10(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x14) & 1) != 0) {
    *(uint *)(unaff_EBP + -0x14) = *(uint *)(unaff_EBP + -0x14) & 0xfffffffe;
    FID_conflict__Tidy();
    return;
  }
  return;
}

