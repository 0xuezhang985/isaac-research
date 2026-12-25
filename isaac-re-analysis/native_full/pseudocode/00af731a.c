/* Static decompiler output; not original source. Address 0x00af731a */

void Unwind_00af731a(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0xf4) & 0x20) != 0) {
    *(uint *)(unaff_EBP + -0xf4) = *(uint *)(unaff_EBP + -0xf4) & 0xffffffdf;
    thunk_FUN_004147f0();
    return;
  }
  return;
}

