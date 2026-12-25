/* Static decompiler output; not original source. Address 0x00b14238 */

void Unwind_00b14238(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x1c) & 1) != 0) {
    *(uint *)(unaff_EBP + -0x1c) = *(uint *)(unaff_EBP + -0x1c) & 0xfffffffe;
    FUN_00708d40();
    return;
  }
  return;
}

