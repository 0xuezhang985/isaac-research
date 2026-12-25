/* Static decompiler output; not original source. Address 0x00af7869 */

void Unwind_00af7869(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x86c) & 1) != 0) {
    *(uint *)(unaff_EBP + -0x86c) = *(uint *)(unaff_EBP + -0x86c) & 0xfffffffe;
    guard_check_icall();
    return;
  }
  return;
}

