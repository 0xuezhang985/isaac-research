/* Static decompiler output; not original source. Address 0x00a57730 */

void FUN_00a57730(int param_1)

{
  undefined4 *in_EDX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b12a08;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *in_EDX = KAGE::System::UserProfileBase::vftable;
  in_EDX[1] = *(undefined4 *)(param_1 + 4);
  *in_EDX = KAGE::System::UserProfile::vftable;
  in_EDX[2] = KAGE::Network::Multiplayer::ConstLobby::vftable;
  in_EDX[3] = 0;
  in_EDX[4] = 0;
  local_8 = 1;
  FUN_00a288a0(param_1 + 0xc);
  ExceptionList = local_10;
  return;
}

