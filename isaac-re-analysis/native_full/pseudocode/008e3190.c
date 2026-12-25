/* Static decompiler output; not original source. Address 0x008e3190 */

void FUN_008e3190(int param_1)

{
  undefined4 uVar1;
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b067b8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *in_ECX = KAGE::System::UserProfileBase::vftable;
  in_ECX[1] = *(undefined4 *)(param_1 + 4);
  *in_ECX = KAGE::System::UserProfile::vftable;
  in_ECX[2] = KAGE::Network::Multiplayer::ConstLobby::vftable;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  local_8 = 1;
  FUN_00a288a0(param_1 + 0xc);
  uVar1 = *(undefined4 *)(param_1 + 0x1c);
  in_ECX[6] = *(undefined4 *)(param_1 + 0x18);
  in_ECX[7] = uVar1;
  ExceptionList = local_10;
  return;
}

