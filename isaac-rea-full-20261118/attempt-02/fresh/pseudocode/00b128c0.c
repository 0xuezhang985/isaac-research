/* Static decompiler output; not original source. Address 0x00b128c0 */

void Unwind_00b128c0(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x14) & 1) != 0) {
    *(uint *)(unaff_EBP + -0x14) = *(uint *)(unaff_EBP + -0x14) & 0xfffffffe;
    FUN_008ef120();
    return;
  }
  return;
}

