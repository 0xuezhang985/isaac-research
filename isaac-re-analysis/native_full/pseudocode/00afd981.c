/* Static decompiler output; not original source. Address 0x00afd981 */

void Unwind_00afd981(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x134) & 1) != 0) {
    *(uint *)(unaff_EBP + -0x134) = *(uint *)(unaff_EBP + -0x134) & 0xfffffffe;
    FUN_00424420();
    return;
  }
  return;
}

