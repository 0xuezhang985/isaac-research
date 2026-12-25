/* Static decompiler output; not original source. Address 0x00af8feb */

void Unwind_00af8feb(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x218) & 4) != 0) {
    *(uint *)(unaff_EBP + -0x218) = *(uint *)(unaff_EBP + -0x218) & 0xfffffffb;
    thunk_FUN_004147f0();
    return;
  }
  return;
}

