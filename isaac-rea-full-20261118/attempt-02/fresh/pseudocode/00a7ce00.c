/* Static decompiler output; not original source. Address 0x00a7ce00 */

void FUN_00a7ce00(byte param_1)

{
  char cVar1;
  uint uVar2;
  int *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00af6790;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_8 = 0;
  *in_ECX = (int)KAGE::Sound::StreamSourceOrg::vftable;
  FUN_00a2ba90(in_ECX);
  if (*(code **)(*in_ECX + 0x38) == FUN_00a9fde0) {
    cVar1 = FUN_00a9fde0();
  }
  else {
    cVar1 = (**(code **)(*in_ECX + 0x38))(uVar2);
  }
  if (cVar1 != '\0') {
    FUN_00a9fe40();
  }
  FUN_00a7aa70();
  in_ECX[0x81cf] = 0;
  in_ECX[0x81ce] = 0;
  FUN_00aa03e0();
  FUN_00a7aa70();
  local_8 = CONCAT31(local_8._1_3_,1);
  *in_ECX = (int)KAGE::Sound::StreamSourceBase::vftable;
  _eh_vector_destructor_iterator_(in_ECX + 0x17,0xc,4,FUN_00aa00b0);
  *in_ECX = (int)KAGE::Sound::SoundSourceBase::vftable;
  FUN_00752710();
  if ((param_1 & 1) != 0) {
    FUN_00aef15c();
  }
  ExceptionList = local_10;
  return;
}

