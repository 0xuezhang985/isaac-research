/* Static decompiler output; not original source. Address 0x00b12c38 */

void Unwind_00b12c38(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x10) & 1) != 0) {
    *(uint *)(unaff_EBP + -0x10) = *(uint *)(unaff_EBP + -0x10) & 0xfffffffe;
    FUN_00708d40();
    return;
  }
  return;
}

