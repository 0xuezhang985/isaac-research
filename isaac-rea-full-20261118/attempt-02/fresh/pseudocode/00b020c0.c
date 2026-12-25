/* Static decompiler output; not original source. Address 0x00b020c0 */

void Unwind_00b020c0(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x5c) & 2) != 0) {
    *(uint *)(unaff_EBP + -0x5c) = *(uint *)(unaff_EBP + -0x5c) & 0xfffffffd;
    FUN_0040c440();
    return;
  }
  return;
}

