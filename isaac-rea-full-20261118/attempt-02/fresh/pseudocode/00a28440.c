/* Static decompiler output; not original source. Address 0x00a28440 */

void FUN_00a28440(int param_1)

{
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b11c80;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *in_ECX = KAGE::Network::Multiplayer::ConstLobby::vftable;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  local_8 = 0;
  FUN_00a288a0(param_1 + 4);
  ExceptionList = local_10;
  return;
}

