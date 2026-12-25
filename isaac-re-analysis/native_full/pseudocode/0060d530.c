/* Static decompiler output; not original source. Address 0x0060d530 */

void FUN_0060d530(byte param_1)

{
  uint uVar1;
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00af6790;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_8 = 0;
  *in_ECX = IsaacRepentancePlus::IsaacsBodyData::vftable;
  _eh_vector_destructor_iterator_(in_ECX + 0x46,0x114,4,FUN_00408170);
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_00407f10(uVar1);
  FUN_004087a0();
  FUN_004087a0();
  FUN_0040d040();
  FUN_0040d040();
  *in_ECX = IsaacRepentancePlus::Entity_Familiar::ExtraData::vftable;
  if ((param_1 & 1) != 0) {
    FUN_00aef15c();
  }
  ExceptionList = local_10;
  return;
}

