/* Static decompiler output; not original source. Address 0x00b020d9 */

void Unwind_00b020d9(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x5c) & 4) != 0) {
    *(uint *)(unaff_EBP + -0x5c) = *(uint *)(unaff_EBP + -0x5c) & 0xfffffffb;
    FUN_0040c440();
    return;
  }
  return;
}

