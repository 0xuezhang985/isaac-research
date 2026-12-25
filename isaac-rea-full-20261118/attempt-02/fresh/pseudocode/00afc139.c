/* Static decompiler output; not original source. Address 0x00afc139 */

void Unwind_00afc139(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x18) & 2) != 0) {
    *(uint *)(unaff_EBP + -0x18) = *(uint *)(unaff_EBP + -0x18) & 0xfffffffd;
    FUN_008ea350();
    return;
  }
  return;
}

