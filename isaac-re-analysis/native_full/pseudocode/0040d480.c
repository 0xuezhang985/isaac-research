/* Static decompiler output; not original source. Address 0x0040d480 */

void FUN_0040d480(void)

{
  basic_ios<char,std::char_traits<char>_> *this;
  int *in_ECX;
  
  this = (basic_ios<char,std::char_traits<char>_> *)(in_ECX + 0x1a);
  *(undefined ***)(this + *(int *)(*in_ECX + 4) + -0x68) =
       std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>_>::vftable;
  *(int *)(this + *(int *)(*in_ECX + 4) + -0x6c) = *(int *)(*in_ECX + 4) + -0x68;
  FUN_004141a0();
  std::basic_iostream<char,std::char_traits<char>_>::~basic_iostream<char,std::char_traits<char>_>
            ((basic_iostream<char,std::char_traits<char>_> *)(in_ECX + 8));
                    /* WARNING: Could not recover jumptable at 0x0040d4b2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  std::basic_ios<char,std::char_traits<char>_>::~basic_ios<char,std::char_traits<char>_>(this);
  return;
}

