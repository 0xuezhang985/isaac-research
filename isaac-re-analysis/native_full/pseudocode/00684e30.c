/* Static decompiler output; not original source. Address 0x00684e30 */

/* Library Function - Single Match
    public: class std::_String_iterator<class std::_String_val<struct std::_Simple_types<char> > >
   __thiscall std::basic_string<char,struct std::char_traits<char>,class std::allocator<char>
   >::end(void)
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

void __thiscall
std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::end
          (basic_string<char,std::char_traits<char>,std::allocator<char>_> *this)

{
  basic_string<char,std::char_traits<char>,std::allocator<char>_> *pbVar1;
  undefined4 *in_stack_00000004;
  
  pbVar1 = this;
  if (0xf < *(uint *)(this + 0x14)) {
    pbVar1 = *(basic_string<char,std::char_traits<char>,std::allocator<char>_> **)this;
  }
  *in_stack_00000004 = pbVar1 + *(int *)(this + 0x10);
  return;
}

