/* Static decompiler output; not original source. Address 0x00b121d8 */

void Unwind_00b121d8(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x10) & 2) != 0) {
    *(uint *)(unaff_EBP + -0x10) = *(uint *)(unaff_EBP + -0x10) & 0xfffffffd;
    FUN_007e2740();
    return;
  }
  return;
}

