/* Static decompiler output; not original source. Address 0x00afd189 */

void Unwind_00afd189(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x40) & 2) != 0) {
    *(uint *)(unaff_EBP + -0x40) = *(uint *)(unaff_EBP + -0x40) & 0xfffffffd;
    thunk_FUN_004147f0();
    return;
  }
  return;
}

