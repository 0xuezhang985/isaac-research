/* Static decompiler output; not original source. Address 0x00a8bd30 */

void FUN_00a8bd30(byte param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00af6790;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_8 = 0;
  *in_ECX = KAGE::System::TheoraAudioInterfaceKAGE::vftable;
  in_ECX[4] = KAGE::System::TheoraAudioInterfaceKAGE::vftable;
  if (in_ECX[0xb] != 0) {
    local_8._0_1_ = 1;
    local_8._1_3_ = 0;
    FUN_00a648b0(0,0,uVar2);
    local_8 = (uint)local_8._1_3_ << 8;
    in_ECX[0xb] = 0;
  }
  if (in_ECX[8] != 0) {
    alDeleteSources(1,in_ECX + 8);
  }
  if (in_ECX[0x13] != 0) {
    while( true ) {
      alDeleteBuffers(1,*(int *)(in_ECX[0x10] + ((uint)in_ECX[0x12] >> 1 & in_ECX[0x11] - 1) * 4) +
                        (in_ECX[0x12] & 1) * 8);
      piVar1 = in_ECX + 0x13;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) break;
      in_ECX[0x12] = in_ECX[0x12] + 1;
    }
    in_ECX[0x12] = 0;
  }
  iVar3 = alGetError();
  if (iVar3 != 0) {
    FUN_00a112c0(1,"Error destroying Theora Audio Interface: %d\n",iVar3);
  }
  FUN_00557a60();
  in_ECX[4] = theoraplayer::Timer::vftable;
  *in_ECX = theoraplayer::AudioInterface::vftable;
  if ((param_1 & 1) != 0) {
    FUN_00aef15c();
  }
  ExceptionList = local_10;
  return;
}

