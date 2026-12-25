/* Static decompiler output; not original source. Address 0x00a29f60 */

undefined4 * FUN_00a29f60(undefined4 *param_1)

{
  int in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b11f80;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = KAGE::Network::Multiplayer::ConstLobby::vftable;
  param_1[1] = 0;
  param_1[2] = 0;
  local_8 = 0;
  FUN_00a288a0(in_ECX + 0x24);
  *param_1 = KAGE::Network::Multiplayer::Lobby::vftable;
  ExceptionList = local_10;
  return param_1;
}

