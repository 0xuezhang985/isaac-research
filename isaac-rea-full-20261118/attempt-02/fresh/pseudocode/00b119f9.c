/* Static decompiler output; not original source. Address 0x00b119f9 */

void Unwind_00b119f9(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x10) & 2) != 0) {
    *(uint *)(unaff_EBP + -0x10) = *(uint *)(unaff_EBP + -0x10) & 0xfffffffd;
    FUN_00a23ce0();
    return;
  }
  return;
}

