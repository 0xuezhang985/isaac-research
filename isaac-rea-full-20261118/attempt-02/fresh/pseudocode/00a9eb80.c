/* Static decompiler output; not original source. Address 0x00a9eb80 */

void FUN_00a9eb80(byte param_1)

{
  undefined4 *in_ECX;
  
  *in_ECX = KAGE::Network::Multiplayer::LobbyLocalhost::vftable;
  FUN_00426980();
  *in_ECX = KAGE::Network::Multiplayer::LobbyImplBase::vftable;
  FUN_00426980();
  if ((param_1 & 1) != 0) {
    FUN_00aef15c();
  }
  return;
}

