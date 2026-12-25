/* Static decompiler output; not original source. Address 0x009e7480 */

void FUN_009e7480(void)

{
  bool bVar1;
  codecvt_base *this;
  basic_streambuf<char,std::char_traits<char>_> *in_ECX;
  
  this = (codecvt_base *)FUN_009e84e0();
  bVar1 = std::codecvt_base::always_noconv(this);
  if (bVar1) {
    *(undefined4 *)(in_ECX + 0x38) = 0;
    return;
  }
  *(codecvt_base **)(in_ECX + 0x38) = this;
  std::basic_streambuf<char,std::char_traits<char>_>::_Init(in_ECX);
  return;
}

