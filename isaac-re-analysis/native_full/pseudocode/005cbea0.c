/* Static decompiler output; not original source. Address 0x005cbea0 */

/* Library Function - Single Match
    public: class std::_Vector_iterator<class std::_Vector_val<struct std::_Simple_types<struct CHN
   *> > > __thiscall std::vector<struct CHN *,class std::allocator<struct CHN *> >::erase(class
   std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<struct CHN *> > >)
   
   Library: Visual Studio 2019 Release */

void __thiscall
std::vector<CHN*,std::allocator<CHN*>_>::erase
          (vector<CHN*,std::allocator<CHN*>_> *this,undefined4 *param_2,void *param_3)

{
  memmove(param_3,(void *)((int)param_3 + 4),*(int *)(this + 4) - ((int)param_3 + 4));
  *(int *)(this + 4) = *(int *)(this + 4) + -4;
  *param_2 = param_3;
  return;
}

