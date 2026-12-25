/* Static decompiler output; not original source. Address 0x0040c740 */

/* Library Function - Multiple Matches With Same Base Name
    public: void __thiscall std::_Parallelism_allocator<unsigned int>::deallocate(unsigned int *
   const,unsigned int)
    public: void __thiscall std::allocator<unsigned int>::deallocate(unsigned int * const,unsigned
   int)
    public: void __thiscall std::allocator<struct CHN *>::deallocate(struct CHN * * const,unsigned
   int)
    public: void __thiscall std::allocator<struct `void __cdecl
   phmap::container_internal::Deallocate<4,class std::allocator<unsigned long> >(class
   std::allocator<unsigned long> *,void *,unsigned int)'::`2'::M>::deallocate(struct `void __cdecl
   phmap::container_internal::Deallocate<4,class std::allocator<unsigned long> >(class
   std::allocator<unsigned long> *,void *,unsigned int)'::`2'::M * const,unsigned int)
     8 names - too many to list
   
   Library: Visual Studio 2019 Release */

void deallocate(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = param_2 * 4;
  iVar1 = param_1;
  if (0xfff < uVar2) {
    iVar1 = *(int *)(param_1 + -4);
    uVar2 = uVar2 + 0x23;
    if (0x1f < (param_1 - iVar1) - 4U) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
  }
  FUN_00aef15c(iVar1,uVar2);
  return;
}

