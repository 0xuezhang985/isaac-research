/* Static decompiler output; not original source. Address 0x00af96f0 */

void Unwind_00af96f0(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x218) & 1) != 0) {
    *(uint *)(unaff_EBP + -0x218) = *(uint *)(unaff_EBP + -0x218) & 0xfffffffe;
    FUN_004242b0();
    return;
  }
  return;
}

