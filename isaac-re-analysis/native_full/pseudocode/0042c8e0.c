/* Static decompiler output; not original source. Address 0x0042c8e0 */

/* Library Function - Multiple Matches With Different Base Names
    public: void __thiscall std::_Tree_val<struct std::_Tree_simple_types<unsigned int>
   >::_Erase_tree<class fuzzer::fuzzer_allocator<struct std::_Tree_node<unsigned int,void *> >
   >(class fuzzer::fuzzer_allocator<struct std::_Tree_node<unsigned int,void *> > &,struct
   std::_Tree_node<unsigned int,void *> *)
    public: void __thiscall std::_Tree_val<struct std::_Tree_simple_types<struct
   fuzzer::TracePC::PCTableEntry const *> >::_Erase_tree<class fuzzer::fuzzer_allocator<struct
   std::_Tree_node<struct fuzzer::TracePC::PCTableEntry const *,void *> > >(class
   fuzzer::fuzzer_allocator<struct std::_Tree_node<struct fuzzer::TracePC::PCTableEntry const *,void
   *> > &,struct std::_Tree_node<struct fuzzer::TracePC::PCTableEntry const *,void *> *)
    public: void __thiscall std::_Tree_val<struct std::_Tree_simple_types<unsigned int>
   >::_Erase_tree_and_orphan<class fuzzer::fuzzer_allocator<struct std::_Tree_node<unsigned int,void
   *> > >(class fuzzer::fuzzer_allocator<struct std::_Tree_node<unsigned int,void *> > &,struct
   std::_Tree_node<unsigned int,void *> *)
   
   Library: Visual Studio 2019 Release */

void FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
               (undefined4 param_1,int *param_2)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = *(char *)((int)param_2 + 0xd);
  while (cVar1 == '\0') {
    FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
              (param_1,param_2[2]);
    piVar2 = (int *)*param_2;
    FUN_00aef15c(param_2,0x18);
    param_2 = piVar2;
    cVar1 = *(char *)((int)piVar2 + 0xd);
  }
  return;
}

