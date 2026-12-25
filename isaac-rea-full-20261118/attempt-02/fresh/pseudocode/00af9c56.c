/* Static decompiler output; not original source. Address 0x00af9c56 */

void Unwind_00af9c56(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x10238) & 0x4000) != 0) {
    *(uint *)(unaff_EBP + -0x10238) = *(uint *)(unaff_EBP + -0x10238) & 0xffffbfff;
    thunk_FUN_004147f0();
    return;
  }
  return;
}

