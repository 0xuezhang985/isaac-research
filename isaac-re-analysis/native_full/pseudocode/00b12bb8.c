/* Static decompiler output; not original source. Address 0x00b12bb8 */

void Unwind_00b12bb8(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x48) & 1) != 0) {
    *(uint *)(unaff_EBP + -0x48) = *(uint *)(unaff_EBP + -0x48) & 0xfffffffe;
    FUN_00708d40();
    return;
  }
  return;
}

