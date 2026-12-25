/* Static decompiler output; not original source. Address 0x009a18c0 */

/* Library Function - Multiple Matches With Different Base Names
    private: void __thiscall std::vector<struct `protected: int __thiscall GSI1::readHash(unsigned
   short,long,long)'::`2'::FileSymbolInfo,class std::allocator<struct `protected: int __thiscall
   GSI1::readHash(unsigned short,long,long)'::`2'::FileSymbolInfo> >::_Change_array(struct
   `protected: int __thiscall GSI1::readHash(unsigned short,long,long)'::`2'::FileSymbolInfo *
   const,unsigned int,unsigned int)
    private: void __thiscall std::vector<struct GSISymbolEntry,class std::allocator<struct
   GSISymbolEntry> >::_Change_array(struct GSISymbolEntry * const,unsigned int,unsigned int)
   
   Library: Visual Studio 2019 Release */

void FID_conflict__Change_array(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *in_ECX;
  uint uVar2;
  int iVar3;
  
  iVar1 = *in_ECX;
  if (iVar1 != 0) {
    uVar2 = ((in_ECX[2] - iVar1) / 0x18) * 0x18;
    iVar3 = iVar1;
    if (0xfff < uVar2) {
      iVar3 = *(int *)(iVar1 + -4);
      uVar2 = uVar2 + 0x23;
      if (0x1f < (iVar1 - iVar3) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar3,uVar2);
  }
  *in_ECX = param_1;
  in_ECX[1] = param_1 + param_2 * 0x18;
  in_ECX[2] = param_1 + param_3 * 0x18;
  return;
}

