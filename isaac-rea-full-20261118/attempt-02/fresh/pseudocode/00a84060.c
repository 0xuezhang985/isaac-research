/* Static decompiler output; not original source. Address 0x00a84060 */

void FUN_00a84060(void)

{
  uint uVar1;
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af09f0;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *in_ECX = KAGE::Network::Multiplayer::LobbyEOS::vftable;
  if (in_ECX[8] != 0) {
    local_8 = 0;
    FUN_00a648b0(0,0,uVar1);
    in_ECX[8] = 0;
  }
  _EOS_LobbyDetails_Release_4(in_ECX[10]);
  in_ECX[10] = 0;
  *in_ECX = KAGE::Network::Multiplayer::LobbyImplBase::vftable;
  FUN_00426980();
  ExceptionList = local_10;
  return;
}

