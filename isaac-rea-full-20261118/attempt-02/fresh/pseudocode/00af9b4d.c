/* Static decompiler output; not original source. Address 0x00af9b4d */

void Unwind_00af9b4d(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x10218) & 8) != 0) {
    *(uint *)(unaff_EBP + -0x10218) = *(uint *)(unaff_EBP + -0x10218) & 0xfffffff7;
    thunk_FUN_004147f0();
    return;
  }
  return;
}

