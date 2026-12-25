/* Static decompiler output; not original source. Address 0x00b0df9c */

void Unwind_00b0df9c(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x194) & 0x80) != 0) {
    *(uint *)(unaff_EBP + -0x194) = *(uint *)(unaff_EBP + -0x194) & 0xffffff7f;
    thunk_FUN_004147f0();
    return;
  }
  return;
}

