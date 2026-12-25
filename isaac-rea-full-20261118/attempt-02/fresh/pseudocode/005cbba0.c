/* Static decompiler output; not original source. Address 0x005cbba0 */

/* Library Function - Multiple Matches With Same Base Name
    public: struct CHN * & __thiscall std::vector<struct CHN *,class std::allocator<struct CHN *>
   >::emplace_back<struct CHN * &>(struct CHN * &)
    public: unsigned int & __thiscall std::vector<unsigned int,struct
   std::_Parallelism_allocator<unsigned int> >::emplace_back<unsigned int const &>(unsigned int
   const &)
    public: unsigned int & __thiscall std::vector<unsigned int,class std::allocator<unsigned int>
   >::emplace_back<unsigned int const &>(unsigned int const &)
   
   Library: Visual Studio 2019 Release */

void emplace_back<>(undefined4 *param_1)

{
  undefined4 *puVar1;
  int in_ECX;
  
  puVar1 = *(undefined4 **)(in_ECX + 4);
  if (puVar1 != *(undefined4 **)(in_ECX + 8)) {
    *puVar1 = *param_1;
    *(int *)(in_ECX + 4) = *(int *)(in_ECX + 4) + 4;
    return;
  }
  FUN_0042c920(puVar1,param_1);
  return;
}

