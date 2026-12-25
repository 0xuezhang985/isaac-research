/* Static decompiler output; not original source. Address 0x00aa0240 */

void FUN_00aa0240(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00af0d10;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *in_ECX = KAGE::Sound::StreamSourceBase::vftable;
  _eh_vector_destructor_iterator_(in_ECX + 0x17,0xc,4,FUN_00aa00b0);
  *in_ECX = KAGE::Sound::SoundSourceBase::vftable;
  FUN_00752710(uVar1);
  ExceptionList = local_10;
  return;
}

