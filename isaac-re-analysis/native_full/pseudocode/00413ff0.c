/* Static decompiler output; not original source. Address 0x00413ff0 */

/* Library Function - Single Match
    protected: virtual int __thiscall std::basic_stringbuf<char,struct std::char_traits<char>,class
   std::allocator<char> >::pbackfail(int)
   
   Library: Visual Studio 2019 Release */

int __thiscall
std::basic_stringbuf<char,std::char_traits<char>,std::allocator<char>_>::pbackfail
          (basic_stringbuf<char,std::char_traits<char>,std::allocator<char>_> *this,int param_1)

{
  uint uVar1;
  
  uVar1 = **(uint **)(this + 0x1c);
  if (((uVar1 != 0) && (**(uint **)(this + 0xc) < uVar1)) &&
     ((param_1 == -1 || (((char)param_1 == *(char *)(uVar1 - 1) || (((byte)this[0x3c] & 2) == 0)))))
     ) {
    **(int **)(this + 0x2c) = **(int **)(this + 0x2c) + 1;
    **(int **)(this + 0x1c) = **(int **)(this + 0x1c) + -1;
    if (param_1 == -1) {
      param_1 = 0;
    }
    else {
      *(char *)**(undefined4 **)(this + 0x1c) = (char)param_1;
    }
    return param_1;
  }
  return -1;
}

