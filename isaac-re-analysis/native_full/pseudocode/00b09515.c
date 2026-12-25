/* Static decompiler output; not original source. Address 0x00b09515 */

void Unwind_00b09515(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x24) & 4) != 0) {
    *(uint *)(unaff_EBP + -0x24) = *(uint *)(unaff_EBP + -0x24) & 0xfffffffb;
    FUN_008eee70();
    return;
  }
  return;
}

