/* Static decompiler output; not original source. Address 0x00b114fa */

void Unwind_00b114fa(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x10) & 4) != 0) {
    *(uint *)(unaff_EBP + -0x10) = *(uint *)(unaff_EBP + -0x10) & 0xfffffffb;
    FUN_004242b0();
    return;
  }
  return;
}

