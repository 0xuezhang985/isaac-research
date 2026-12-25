/* Static decompiler output; not original source. Address 0x00af5aae */

void Unwind_00af5aae(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x5dc) & 1) != 0) {
    *(uint *)(unaff_EBP + -0x5dc) = *(uint *)(unaff_EBP + -0x5dc) & 0xfffffffe;
    guard_check_icall();
    return;
  }
  return;
}

