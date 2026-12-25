/* Static decompiler output; not original source. Address 0x00426940 */

/* Library Function - Multiple Matches With Same Base Name
    public: void __thiscall std::allocator<struct `void __cdecl
   phmap::container_internal::Deallocate<8,class std::allocator<struct std::pair<unsigned __int64
   const ,unsigned long> > >(class std::allocator<struct std::pair<unsigned __int64 const ,unsigned
   long> > *,void *,unsigned int)'::`2'::M>::deallocate(struct `void __cdecl
   phmap::container_internal::Deallocate<8,class std::allocator<struct std::pair<unsigned __int64
   const ,unsigned long> > >(class std::allocator<struct std::pair<unsigned __int64 const ,unsigned
   long> > *,void *,unsigned int)'::`2'::M * const,unsigned int)
    public: void __thiscall std::allocator<struct `void __cdecl
   phmap::container_internal::Deallocate<8,class std::allocator<struct PublicSymbolEntry> >(class
   std::allocator<struct PublicSymbolEntry> *,void *,unsigned int)'::`2'::M>::deallocate(struct
   `void __cdecl phmap::container_internal::Deallocate<8,class std::allocator<struct
   PublicSymbolEntry> >(class std::allocator<struct PublicSymbolEntry> *,void *,unsigned
   int)'::`2'::M * const,unsigned int)
    public: void __thiscall std::allocator<struct `void __cdecl
   phmap::container_internal::Deallocate<8,class std::allocator<struct SymbolEntry> >(class
   std::allocator<struct SymbolEntry> *,void *,unsigned int)'::`2'::M>::deallocate(struct `void
   __cdecl phmap::container_internal::Deallocate<8,class std::allocator<struct SymbolEntry> >(class
   std::allocator<struct SymbolEntry> *,void *,unsigned int)'::`2'::M * const,unsigned int)
    public: void __thiscall std::allocator<struct `void __cdecl
   phmap::container_internal::Deallocate<8,class std::allocator<struct SymbolEntryName> >(class
   std::allocator<struct SymbolEntryName> *,void *,unsigned int)'::`2'::M>::deallocate(struct `void
   __cdecl phmap::container_internal::Deallocate<8,class std::allocator<struct SymbolEntryName>
   >(class std::allocator<struct SymbolEntryName> *,void *,unsigned int)'::`2'::M * const,unsigned
   int)
   
   Library: Visual Studio 2019 Release */

void deallocate(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = param_2 * 8;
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

