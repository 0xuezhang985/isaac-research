/* Static decompiler output; not original source. Address 0x00afd168 */

void Unwind_00afd168(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x40) & 1) != 0) {
    *(uint *)(unaff_EBP + -0x40) = *(uint *)(unaff_EBP + -0x40) & 0xfffffffe;
    thunk_FUN_004147f0();
    return;
  }
  return;
}

