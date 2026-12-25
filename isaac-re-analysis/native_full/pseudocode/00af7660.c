/* Static decompiler output; not original source. Address 0x00af7660 */

void Unwind_00af7660(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0xd4) & 1) != 0) {
    *(uint *)(unaff_EBP + -0xd4) = *(uint *)(unaff_EBP + -0xd4) & 0xfffffffe;
    guard_check_icall();
    return;
  }
  return;
}

