/* Static decompiler output; not original source. Address 0x009e7400 */

void FUN_009e7400(void)

{
  basic_ios<char,std::char_traits<char>_> *this;
  int *in_ECX;
  
  this = (basic_ios<char,std::char_traits<char>_> *)(in_ECX + 0x1a);
  *(undefined ***)(this + *(int *)(*in_ECX + 4) + -0x68) =
       std::basic_ofstream<char,std::char_traits<char>_>::vftable;
  *(int *)(this + *(int *)(*in_ECX + 4) + -0x6c) = *(int *)(*in_ECX + 4) + -0x68;
  FUN_009e7f30();
  std::basic_ostream<char,std::char_traits<char>_>::~basic_ostream<char,std::char_traits<char>_>
            ((basic_ostream<char,std::char_traits<char>_> *)(in_ECX + 2));
                    /* WARNING: Could not recover jumptable at 0x009e7432. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_ios<char,std::char_traits<char>_>::~basic_ios<char,std::char_traits<char>_>(this);
  return;
}

