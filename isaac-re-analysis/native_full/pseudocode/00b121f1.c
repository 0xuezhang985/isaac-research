/* Static decompiler output; not original source. Address 0x00b121f1 */

void Unwind_00b121f1(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x10) & 4) != 0) {
    *(uint *)(unaff_EBP + -0x10) = *(uint *)(unaff_EBP + -0x10) & 0xfffffffb;
    FUN_007e2740();
    return;
  }
  return;
}

