/* Static decompiler output; not original source. Address 0x00b134d0 */

void Unwind_00b134d0(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x18) & 1) != 0) {
    *(uint *)(unaff_EBP + -0x18) = *(uint *)(unaff_EBP + -0x18) & 0xfffffffe;
    FUN_00a23ce0();
    return;
  }
  return;
}

