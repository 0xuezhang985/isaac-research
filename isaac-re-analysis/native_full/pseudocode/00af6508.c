/* Static decompiler output; not original source. Address 0x00af6508 */

void Unwind_00af6508(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x1294) & 1) != 0) {
    *(uint *)(unaff_EBP + -0x1294) = *(uint *)(unaff_EBP + -0x1294) & 0xfffffffe;
    FUN_004175b0();
    return;
  }
  return;
}

