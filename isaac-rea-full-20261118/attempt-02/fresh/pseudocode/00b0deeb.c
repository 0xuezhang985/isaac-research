/* Static decompiler output; not original source. Address 0x00b0deeb */

void Unwind_00b0deeb(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x194) & 1) != 0) {
    *(uint *)(unaff_EBP + -0x194) = *(uint *)(unaff_EBP + -0x194) & 0xfffffffe;
    thunk_FUN_004147f0();
    return;
  }
  return;
}

