/* Static decompiler output; not original source. Address 0x00af9b23 */

void Unwind_00af9b23(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x10218) & 4) != 0) {
    *(uint *)(unaff_EBP + -0x10218) = *(uint *)(unaff_EBP + -0x10218) & 0xfffffffb;
    thunk_FUN_004147f0();
    return;
  }
  return;
}

