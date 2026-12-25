/* Static decompiler output; not original source. Address 0x006a1f30 */

void FUN_006a1f30(byte param_1)

{
  uint uVar1;
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00af12a0;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_8 = 0;
  *in_ECX = IsaacRepentancePlus::Entity_Bomb::vftable;
  FID_conflict__Tidy(uVar1);
  _eh_vector_destructor_iterator_(in_ECX + 0x119,0x114,5,FUN_00408170);
  FUN_006a8850();
  if ((param_1 & 1) != 0) {
    FUN_00aef15c();
  }
  ExceptionList = local_10;
  return;
}

