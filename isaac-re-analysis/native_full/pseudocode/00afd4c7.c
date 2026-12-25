/* Static decompiler output; not original source. Address 0x00afd4c7 */

void Unwind_00afd4c7(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x1017c) & 2) != 0) {
    *(uint *)(unaff_EBP + -0x1017c) = *(uint *)(unaff_EBP + -0x1017c) & 0xfffffffd;
    thunk_FUN_004147f0();
    return;
  }
  return;
}

