/* Static decompiler output; not original source. Address 0x00a7b5e0 */

void FUN_00a7b5e0(byte param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00af6790;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_8 = 0;
  *in_ECX = KAGE::Sound::SampleSourceWav::vftable;
  FUN_00a9fe40(uVar2);
  in_ECX[0x14] = 0;
  in_ECX[0x13] = 0;
  FUN_00a9f980();
  *in_ECX = KAGE::Sound::SampleSourceBase::vftable;
  local_8 = CONCAT31(local_8._1_3_,1);
  if ((int *)in_ECX[0x12] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)in_ECX[0x12] + 0xc))();
    if ((cVar1 != '\0') && (DAT_00c7f624 != (code *)0x0)) {
      (*DAT_00c7f624)(in_ECX + 0x11);
    }
  }
  *in_ECX = KAGE::Sound::SoundSourceBase::vftable;
  FUN_00752710();
  if ((param_1 & 1) != 0) {
    FUN_00aef15c();
  }
  ExceptionList = local_10;
  return;
}

