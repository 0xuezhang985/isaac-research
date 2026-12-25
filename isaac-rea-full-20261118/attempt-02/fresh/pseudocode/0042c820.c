/* Static decompiler output; not original source. Address 0x0042c820 */

/* Library Function - Single Match
    public: void __thiscall std::vector<unsigned int,class std::allocator<unsigned int>
   >::reserve(unsigned int)
   
   Library: Visual Studio 2019 Release */

void __thiscall
std::vector<unsigned_int,std::allocator<unsigned_int>_>::reserve
          (vector<unsigned_int,std::allocator<unsigned_int>_> *this,uint param_1)

{
  code *pcVar1;
  
  if (param_1 <= (uint)(*(int *)(this + 8) - *(int *)this >> 2)) {
    return;
  }
  if (param_1 < 0x40000000) {
    FUN_0042c880();
    return;
  }
  FUN_00415bc0();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

