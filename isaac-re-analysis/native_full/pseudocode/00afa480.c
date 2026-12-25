/* Static decompiler output; not original source. Address 0x00afa480 */

void Unwind_00afa480(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x10) & 1) != 0) {
    *(uint *)(unaff_EBP + -0x10) = *(uint *)(unaff_EBP + -0x10) & 0xfffffffe;
    FUN_004175b0();
    return;
  }
  return;
}

