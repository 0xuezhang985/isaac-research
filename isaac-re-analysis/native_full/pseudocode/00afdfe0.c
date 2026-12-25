/* Static decompiler output; not original source. Address 0x00afdfe0 */

void Unwind_00afdfe0(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x28) & 1) != 0) {
    *(uint *)(unaff_EBP + -0x28) = *(uint *)(unaff_EBP + -0x28) & 0xfffffffe;
    FUN_00424420();
    return;
  }
  return;
}

