/* Static decompiler output; not original source. Address 0x00af7b50 */

void Unwind_00af7b50(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x10) & 1) != 0) {
    *(uint *)(unaff_EBP + -0x10) = *(uint *)(unaff_EBP + -0x10) & 0xfffffffe;
    thunk_FUN_004147f0();
    return;
  }
  return;
}

