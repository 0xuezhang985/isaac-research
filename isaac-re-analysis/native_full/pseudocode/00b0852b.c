/* Static decompiler output; not original source. Address 0x00b0852b */

void Unwind_00b0852b(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x424) & 1) != 0) {
    *(uint *)(unaff_EBP + -0x424) = *(uint *)(unaff_EBP + -0x424) & 0xfffffffe;
                    /* WARNING: Could not recover jumptable at 0x00b08547. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    std::basic_ios<char,std::char_traits<char>_>::~basic_ios<char,std::char_traits<char>_>
              ((basic_ios<char,std::char_traits<char>_> *)(unaff_EBP + -0x4bc));
    return;
  }
  return;
}

