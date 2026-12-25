/* Static decompiler output; not original source. Address 0x00b11a12 */

void Unwind_00b11a12(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x10) & 4) != 0) {
    *(uint *)(unaff_EBP + -0x10) = *(uint *)(unaff_EBP + -0x10) & 0xfffffffb;
    FUN_00a23ce0();
    return;
  }
  return;
}

