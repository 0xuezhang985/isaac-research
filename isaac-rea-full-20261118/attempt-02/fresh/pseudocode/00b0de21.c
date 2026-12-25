/* Static decompiler output; not original source. Address 0x00b0de21 */

void Unwind_00b0de21(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x10) & 1) != 0) {
    *(uint *)(unaff_EBP + -0x10) = *(uint *)(unaff_EBP + -0x10) & 0xfffffffe;
    FUN_007dc660();
    return;
  }
  return;
}

