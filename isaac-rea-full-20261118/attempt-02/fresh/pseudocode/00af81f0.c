/* Static decompiler output; not original source. Address 0x00af81f0 */

void Unwind_00af81f0(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x44) & 1) != 0) {
    *(uint *)(unaff_EBP + -0x44) = *(uint *)(unaff_EBP + -0x44) & 0xfffffffe;
    thunk_FUN_004147f0();
    return;
  }
  return;
}

