/* Static decompiler output; not original source. Address 0x00af75c4 */

void Unwind_00af75c4(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x358) & 1) != 0) {
    *(uint *)(unaff_EBP + -0x358) = *(uint *)(unaff_EBP + -0x358) & 0xfffffffe;
    guard_check_icall();
    return;
  }
  return;
}

