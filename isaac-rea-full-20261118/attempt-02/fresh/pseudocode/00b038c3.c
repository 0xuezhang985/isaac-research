/* Static decompiler output; not original source. Address 0x00b038c3 */

void Unwind_00b038c3(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0xb0) & 1) != 0) {
    *(uint *)(unaff_EBP + -0xb0) = *(uint *)(unaff_EBP + -0xb0) & 0xfffffffe;
    thunk_FUN_004147f0();
    return;
  }
  return;
}

