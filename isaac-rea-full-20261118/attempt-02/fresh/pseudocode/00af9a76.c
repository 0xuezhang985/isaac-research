/* Static decompiler output; not original source. Address 0x00af9a76 */

void Unwind_00af9a76(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x10218) & 2) != 0) {
    *(uint *)(unaff_EBP + -0x10218) = *(uint *)(unaff_EBP + -0x10218) & 0xfffffffd;
    thunk_FUN_004147f0();
    return;
  }
  return;
}

