/* Static decompiler output; not original source. Address 0x00afd910 */

void Unwind_00afd910(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x58) & 1) != 0) {
    *(uint *)(unaff_EBP + -0x58) = *(uint *)(unaff_EBP + -0x58) & 0xfffffffe;
    FUN_00424420();
    return;
  }
  return;
}

