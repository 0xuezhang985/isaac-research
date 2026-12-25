/* Static decompiler output; not original source. Address 0x004145c0 */

basic_ios<char,std::char_traits<char>_> * FUN_004145c0(byte param_1)

{
  basic_ios<char,std::char_traits<char>_> *pbVar1;
  basic_ios<char,std::char_traits<char>_> *in_ECX;
  
  pbVar1 = in_ECX + -0x68;
  *(undefined ***)(in_ECX + *(int *)(*(int *)(in_ECX + -0x68) + 4) + -0x68) =
       std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>_>::vftable;
  *(int *)(in_ECX + *(int *)(*(int *)pbVar1 + 4) + -0x6c) = *(int *)(*(int *)pbVar1 + 4) + -0x68;
  FUN_004141a0();
  std::basic_iostream<char,std::char_traits<char>_>::~basic_iostream<char,std::char_traits<char>_>
            ((basic_iostream<char,std::char_traits<char>_> *)(in_ECX + -0x48));
  std::basic_ios<char,std::char_traits<char>_>::~basic_ios<char,std::char_traits<char>_>(in_ECX);
  if ((param_1 & 1) != 0) {
    FUN_00aef15c(pbVar1,0xb0);
  }
  return pbVar1;
}

