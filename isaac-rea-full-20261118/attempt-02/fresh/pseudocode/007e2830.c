/* Static decompiler output; not original source. Address 0x007e2830 */

/* Library Function - Multiple Matches With Same Base Name
    public: void __thiscall std::allocator<struct `protected: int __thiscall GSI1::readHash(unsigned
   short,long,long)'::`2'::FileSymbolInfo>::deallocate(struct `protected: int __thiscall
   GSI1::readHash(unsigned short,long,long)'::`2'::FileSymbolInfo * const,unsigned int)
    public: void __thiscall std::allocator<struct GSISymbolEntry>::deallocate(struct GSISymbolEntry
   * const,unsigned int)
   
   Library: Visual Studio 2019 Release */

void deallocate(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = param_2 * 0x60;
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

