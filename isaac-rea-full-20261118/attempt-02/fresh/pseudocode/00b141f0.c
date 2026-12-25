/* Static decompiler output; not original source. Address 0x00b141f0 */

void Unwind_00b141f0(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x20) & 1) != 0) {
    *(uint *)(unaff_EBP + -0x20) = *(uint *)(unaff_EBP + -0x20) & 0xfffffffe;
    FUN_008ea350();
    return;
  }
  return;
}

