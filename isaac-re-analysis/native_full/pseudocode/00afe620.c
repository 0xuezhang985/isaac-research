/* Static decompiler output; not original source. Address 0x00afe620 */

void Unwind_00afe620(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x1c) & 1) != 0) {
    *(uint *)(unaff_EBP + -0x1c) = *(uint *)(unaff_EBP + -0x1c) & 0xfffffffe;
    FUN_00424420();
    return;
  }
  return;
}

