/* Static decompiler output; not original source. Address 0x00b07d5e */

void Unwind_00b07d5e(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x10560) & 4) != 0) {
    *(uint *)(unaff_EBP + -0x10560) = *(uint *)(unaff_EBP + -0x10560) & 0xfffffffb;
                    /* WARNING: Could not recover jumptable at 0x00b07d77. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    std::basic_ios<char,std::char_traits<char>_>::~basic_ios<char,std::char_traits<char>_>
              ((basic_ios<char,std::char_traits<char>_> *)(unaff_EBP + -0x60));
    return;
  }
  return;
}

