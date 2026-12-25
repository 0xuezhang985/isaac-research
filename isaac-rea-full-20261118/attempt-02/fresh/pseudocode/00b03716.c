/* Static decompiler output; not original source. Address 0x00b03716 */

void Unwind_00b03716(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x528) & 1) != 0) {
    *(uint *)(unaff_EBP + -0x528) = *(uint *)(unaff_EBP + -0x528) & 0xfffffffe;
    FUN_0040c440();
    return;
  }
  return;
}

