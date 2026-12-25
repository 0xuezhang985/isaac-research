/* Static decompiler output; not original source. Address 0x008baea0 */

/* Library Function - Single Match
    protected: virtual void * __thiscall MemMapBase::`scalar deleting destructor'(unsigned int)
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

void * __thiscall MemMapBase::_scalar_deleting_destructor_(MemMapBase *this,uint param_1)

{
  *(undefined ***)this = luabridge::Userdata::vftable;
  if ((param_1 & 1) != 0) {
    FUN_00aef15c(this,0xc);
  }
  return this;
}

