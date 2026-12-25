/* Static decompiler output; not original source. Address 0x00a68160 */

int * FUN_00a68160(uint param_1)

{
  int *piVar1;
  uint uVar2;
  int *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00b10960;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if ((param_1 & 2) != 0) {
    piVar1 = in_ECX + -1;
    _eh_vector_destructor_iterator_(in_ECX,0x14,in_ECX[-1],(_func_void_void_ptr *)&LAB_00a67fd0);
    if ((param_1 & 1) != 0) {
      FUN_00aef15c(piVar1,*piVar1 * 0x14 + 4,uVar2);
    }
    ExceptionList = local_10;
    return piVar1;
  }
  *in_ECX = (int)KAGE::Graphics::GraphicsBufferObjectBase::InternalBufferObjectBase::vftable;
  if ((param_1 & 1) != 0) {
    FUN_00aef15c();
  }
  ExceptionList = local_10;
  return in_ECX;
}

