/* Static decompiler output; not original source. Address 0x00afd49d */

void Unwind_00afd49d(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x1017c) & 1) != 0) {
    *(uint *)(unaff_EBP + -0x1017c) = *(uint *)(unaff_EBP + -0x1017c) & 0xfffffffe;
    thunk_FUN_004147f0();
    return;
  }
  return;
}

