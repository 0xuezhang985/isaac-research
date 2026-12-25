/* Static decompiler output; not original source. Address 0x00414330 */

void FUN_00414330(void)

{
  basic_streambuf<char,std::char_traits<char>_> *this;
  basic_iostream<char,std::char_traits<char>_> *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af124e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined **)in_ECX = &DAT_00b1b17c;
  *(undefined **)(in_ECX + 0x10) = &DAT_00b1b174;
  std::basic_ios<char,std::char_traits<char>_>::basic_ios<char,std::char_traits<char>_>
            ((basic_ios<char,std::char_traits<char>_> *)(in_ECX + 0x68));
  this = (basic_streambuf<char,std::char_traits<char>_> *)(in_ECX + 0x18);
  local_8 = 0;
  std::basic_iostream<char,std::char_traits<char>_>::basic_iostream<char,std::char_traits<char>_>
            (in_ECX,this);
  local_8 = 1;
  *(undefined ***)(in_ECX + *(int *)(*(int *)in_ECX + 4)) =
       std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>_>::vftable;
  *(int *)(in_ECX + *(int *)(*(int *)in_ECX + 4) + -4) = *(int *)(*(int *)in_ECX + 4) + -0x68;
  std::basic_streambuf<char,std::char_traits<char>_>::basic_streambuf<char,std::char_traits<char>_>
            (this);
  *(undefined ***)this =
       std::basic_stringbuf<char,std::char_traits<char>,std::allocator<char>_>::vftable;
  *(undefined4 *)(in_ECX + 0x50) = 0;
  *(undefined4 *)(in_ECX + 0x54) = 0;
  ExceptionList = local_10;
  return;
}

