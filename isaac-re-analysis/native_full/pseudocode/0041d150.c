/* Static decompiler output; not original source. Address 0x0041d150 */

/* Library Function - Multiple Matches With Different Base Names
    private: void __thiscall std::vector<unsigned int,struct std::_Parallelism_allocator<unsigned
   int> >::_Change_array(unsigned int * const,unsigned int,unsigned int)
    private: void __thiscall std::vector<unsigned int,class std::allocator<unsigned int>
   >::_Change_array(unsigned int * const,unsigned int,unsigned int)
    private: void __thiscall std::vector<struct CHN *,class std::allocator<struct CHN *>
   >::_Change_array(struct CHN * * const,unsigned int,unsigned int)
   
   Library: Visual Studio 2019 Release */

void FID_conflict__Change_array(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  uint uVar3;
  
  iVar1 = *in_ECX;
  if (iVar1 != 0) {
    uVar3 = in_ECX[2] - iVar1 & 0xfffffffc;
    iVar2 = iVar1;
    if (0xfff < uVar3) {
      iVar2 = *(int *)(iVar1 + -4);
      uVar3 = uVar3 + 0x23;
      if (0x1f < (iVar1 - iVar2) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar2,uVar3);
  }
  *in_ECX = param_1;
  in_ECX[1] = param_1 + param_2 * 4;
  in_ECX[2] = param_1 + param_3 * 4;
  return;
}

