/* Static decompiler output; not original source. Address 0x00b00f4f */

void Unwind_00b00f4f(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x10) & 1) != 0) {
    *(uint *)(unaff_EBP + -0x10) = *(uint *)(unaff_EBP + -0x10) & 0xfffffffe;
    FUN_004d7130();
    return;
  }
  return;
}

