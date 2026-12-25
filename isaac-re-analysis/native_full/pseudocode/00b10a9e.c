/* Static decompiler output; not original source. Address 0x00b10a9e */

void Unwind_00b10a9e(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x10) & 1) != 0) {
    *(uint *)(unaff_EBP + -0x10) = *(uint *)(unaff_EBP + -0x10) & 0xfffffffe;
    FUN_0041c710();
    return;
  }
  return;
}

