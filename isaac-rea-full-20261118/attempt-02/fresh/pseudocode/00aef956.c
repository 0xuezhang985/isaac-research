/* Static decompiler output; not original source. Address 0x00aef956 */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* Library Function - Single Match
    void __stdcall `eh vector copy constructor iterator'(void *,void *,unsigned int,unsigned
   int,void (__thiscall*)(void *,void *),void (__thiscall*)(void *))
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

void _eh_vector_copy_constructor_iterator_
               (void *param_1,void *param_2,uint param_3,uint param_4,
               _func_void_void_ptr_void_ptr *param_5,_func_void_void_ptr *param_6)

{
  uint uVar1;
  void *pvVar2;
  void *in_stack_ffffffcc;
  undefined4 local_14;
  
  for (uVar1 = 0; uVar1 != param_4; uVar1 = uVar1 + 1) {
    pvVar2 = param_2;
    guard_check_icall();
    (*param_5)(pvVar2,in_stack_ffffffcc);
    param_2 = (void *)((int)param_2 + param_3);
  }
  FUN_00aef9bc();
  ExceptionList = local_14;
  return;
}

