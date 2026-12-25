/* Static decompiler output; not original source. Address 0x00b0df58 */

void Unwind_00b0df58(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x194) & 0x20) != 0) {
    *(uint *)(unaff_EBP + -0x194) = *(uint *)(unaff_EBP + -0x194) & 0xffffffdf;
    thunk_FUN_004147f0();
    return;
  }
  return;
}

