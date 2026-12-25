/* Static decompiler output; not original source. Address 0x005d23a0 */

void FUN_005d23a0(byte param_1)

{
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00af12a0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  _eh_vector_destructor_iterator_(in_ECX + 1,0x114,4,FUN_00408170);
  *in_ECX = IsaacRepentancePlus::Entity_Effect::ExtraData::vftable;
  if ((param_1 & 1) != 0) {
    FUN_00aef15c();
  }
  ExceptionList = local_10;
  return;
}

