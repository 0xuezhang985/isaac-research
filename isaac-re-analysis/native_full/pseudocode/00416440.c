/* Static decompiler output; not original source. Address 0x00416440 */

/* Library Function - Multiple Matches With Same Base Name
    protected: struct std::_Tree_find_result<struct std::_Tree_node<unsigned int,void *> *>
   __thiscall std::_Tree<class std::_Tset_traits<unsigned int,struct std::less<unsigned int>,class
   fuzzer::fuzzer_allocator<unsigned int>,0> >::_Find_lower_bound<unsigned int>(unsigned int const
   &)const 
    protected: struct std::_Tree_find_result<struct std::_Tree_node<struct
   fuzzer::TracePC::PCTableEntry const *,void *> *> __thiscall std::_Tree<class
   std::_Tset_traits<struct fuzzer::TracePC::PCTableEntry const *,struct std::less<struct
   fuzzer::TracePC::PCTableEntry const *>,class fuzzer::fuzzer_allocator<struct
   fuzzer::TracePC::PCTableEntry const *>,0> >::_Find_lower_bound<struct
   fuzzer::TracePC::PCTableEntry const *>(struct fuzzer::TracePC::PCTableEntry const * const &)const
   
   
   Library: Visual Studio 2019 Release */

int * _Find_lower_bound<>(int *param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *in_ECX;
  
  iVar1 = *in_ECX;
  puVar4 = *(undefined4 **)(iVar1 + 4);
  *param_1 = (int)puVar4;
  param_1[1] = 0;
  param_1[2] = iVar1;
  if (*(char *)((int)puVar4 + 0xd) == '\0') {
    uVar2 = *param_2;
    do {
      *param_1 = (int)puVar4;
      uVar3 = puVar4[4];
      if (uVar2 <= uVar3) {
        param_1[2] = (int)puVar4;
        puVar4 = (undefined4 *)*puVar4;
      }
      else {
        puVar4 = (undefined4 *)puVar4[2];
      }
      param_1[1] = (uint)(uVar2 <= uVar3);
    } while (*(char *)((int)puVar4 + 0xd) == '\0');
  }
  return param_1;
}

