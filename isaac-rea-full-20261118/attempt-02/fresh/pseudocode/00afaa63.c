/* Static decompiler output; not original source. Address 0x00afaa63 */

void Unwind_00afaa63(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x294) & 0x40) != 0) {
    *(uint *)(unaff_EBP + -0x294) = *(uint *)(unaff_EBP + -0x294) & 0xffffffbf;
    guard_check_icall();
    return;
  }
  return;
}

