/* Static decompiler output; not original source. Address 0x00aa01c0 */

void FUN_00aa01c0(byte param_1)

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
  *in_ECX = KAGE::Sound::StreamSourceBase::vftable;
  _eh_vector_destructor_iterator_(in_ECX + 0x17,0xc,4,FUN_00aa00b0);
  *in_ECX = KAGE::Sound::SoundSourceBase::vftable;
  FUN_00752710(uVar1);
  if ((param_1 & 1) != 0) {
    FUN_00aef15c();
  }
  ExceptionList = local_10;
  return;
}

