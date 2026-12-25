/* Static decompiler output; not original source. Address 0x00af15a0 */

void Unwind_00af15a0(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x30) & 1) != 0) {
    *(uint *)(unaff_EBP + -0x30) = *(uint *)(unaff_EBP + -0x30) & 0xfffffffe;
    FUN_004175b0();
    return;
  }
  return;
}

